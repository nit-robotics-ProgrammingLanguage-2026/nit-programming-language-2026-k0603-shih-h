#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    if (n < 0)
    {
        printf("NG");
    }
    else
    {
        long long sum = 0;
        for (int i = 1; i <= n; i++)
        {
            sum += i;
        }
        printf("%lld", sum);
    }

    return 0;
}