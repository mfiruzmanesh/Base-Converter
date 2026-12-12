#include <stdio.h>

void print_triangle(int size)
{
    for (int i = size; i > 0; i--)
    {
        for (int k = size; k > i; k--)
            printf("  ");

        for (int j = 0; j < i; j++)
            printf("  * ");

        printf("\n");
    }
}

void print_square(int size)
{
    for (int i = size; i > 0; i--)
    {
        for (int j = 0; j < size; j++)
            printf(" * ");

        printf("\n");
    }
}

void print_diamond(int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int k = size; k > i; k--)
            printf("  ");

        for (int j = 0; j < i; j++)
            printf("  * ");

        printf("\n");
    }
    printf("  ");
    for (int i = size; i > 1; i--)
    {
        for (int k = size; k > i; k--)
            printf("  ");

        for (int j = 0; j < i; j++)
            printf("  * ");

        printf("\n");
    }
}

int main()
{
    int select, size;
    printf("Choose a option : \n");
    printf(" 1 - triangle\n");
    printf(" 2 - square\n");
    printf(" 3 - diamond\n");
    printf("\nClose Application\n");

    printf("\nEnter what shpae do you like to create :");
    scanf("%d", &select);

    if (select == 0)
        return 0;

    printf("\nEnter the size of shape :");
    scanf("%d", &size);
    if (size < 1)
        printf("Size must be a Nat number :(");
    else
    {
        switch (select)
        {
        case 1:
            print_triangle(size);
            break;
        case 2:
            print_square(size);
            break;
        case 3:
            print_diamond(size);
            break;

        default:
            printf("Wrong input ...");
        }
    }

    return 0;
}