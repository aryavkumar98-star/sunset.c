#include <stdio.h>

int main()
{
    int a[] = {3, 7, 8, 3, 6, 1};
    int n = 6;
    int max = -1, count = 0;

    for (int i = n - 1; i >= 0; i--)
    {
        if (a[i] > max)
        {
            count++;
            max = a[i];
        }
    }

    printf("Buildings that can see sunset: %d", count);

    return 0;
}