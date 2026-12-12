#include <stdio.h>

int power(int number, int pow)
{
    int res = 1;

    for (int i = 0; i < pow; i++)
        res *= number;

    return res;
}

bool check_number(int number, int base)
{
    int temp;
    while (number > 0)
    {
        if ((number % 10) >= base)
            return false;
        number /= 10;
    }

    return true;
}

int main()
{
    int input, from_base, to_base;
    printf("Enter number : ");
    scanf("%d", &input);

    printf("From base : ");
    scanf("%d", &from_base);

    if (!check_number(input, from_base))
    {
        printf("\a\nWrong input ...");
        return 0;
    }

    printf("To base : ");
    scanf("%d", &to_base);

    if (to_base > 16)
    {
        printf("This app can't calculate more than 16 :(");
        return 0;
    }

    int input_backup = input;
    int base10 = 0;

    for (int i = 0; input > 0; i++)
    {
        base10 += (input % 10) * power(from_base, i);
        input /= 10;
    }

    int res = 0;

    for (int i = 0; base10 > 0; i++)
    {
        res += (base10 % to_base) * power(10, i);
        base10 /= to_base;
    }

    printf("%d", res);

    return 0;
}