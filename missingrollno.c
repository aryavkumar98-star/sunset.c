#include <stdio.h>

int main()
{
    int n = 6;
    int a[] = {4, 1, 6, 2, 5};
    int sum = 0;

    for (int i = 0; i < n - 1; i++)
    {
        sum = sum + a[i];
    }

    int total = n * (n + 1) / 2;
    int missing = total - sum;

    printf("Missing Roll Number = %d", missing);

    return 0;
}