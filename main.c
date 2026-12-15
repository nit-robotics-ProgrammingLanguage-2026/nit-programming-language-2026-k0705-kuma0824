#include <stdio.h>
#include <stdlib.h>

int gcd(int m, int x);

int main(void)
{
    int inputNumber;
    const int baseNumber = 9966990;

    scanf("%d", &inputNumber);

    if (inputNumber > baseNumber)
    {
        printf("NG");
        return 0;
    }

    printf("%d", gcd(baseNumber, inputNumber));

    return 0;
}

int gcd(int m, int x)
{
    int remainder;
    int a = m;
    int b = x;

    while (b != 0)
    {
        remainder = a % b;
        a = b;
        b = remainder;
    }

    return abs(a);
}
