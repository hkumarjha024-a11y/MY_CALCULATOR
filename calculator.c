#include <cs50.h>
#include <stdio.h>
int main(void)
{
    float x = get_float("What is your first number? ");
    float y = get_float("What is your second numnber? ");
    int n;
    do
    {
        n = get_int("Press 1 for add,2 for subtract,3 for multiply and 4 for division. ");
    }
    while (n < 1 || n > 4);
    if (n == 1)
    {
        printf("Add: %f\n", x + y);
    }
    else if (n == 2)
    {
        printf("Subtract: %f\n", x - y);
    }
    else if (n == 3)
    {
        printf("Multiply: %f\n", x * y);
    }
    else if (n == 4)
    {
        printf("Division: %f\n", x / y);
    }
}
