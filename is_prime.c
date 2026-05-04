#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <math.h>

// Проверка дали число е просто
bool isPrime(int x)
{
    // Числа по-малки от 2 не са прости
    if (x < 2)
    {
        return false;
    }

    // Проверяваме само до корен квадратен от x
    for (int i = 2; i <= sqrt(x); i++)
    {
        if (x % i == 0)
        {
            return false; // намерен е делител → не е просто
        }
    }

    return true; // няма делители → просто число
}

int main()
{
    int x;

    // Въвеждане на число
    printf("Enter number: ");
    scanf("%d", &x);

    // Проверка и резултат
    if (isPrime(x))
    {
        printf("%d is prime\n", x);
    }
    else
    {
        printf("%d is not prime\n", x);
    }

    return EXIT_SUCCESS;
}