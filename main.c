#include <stdio.h>
#include <string.h>

long long countUpTo(long long n, int target)
{
    if (n < 0)
        return 0;

    char str[25];
    sprintf(str, "%lld", n);

    int len = strlen(str);
    int digit[25];

    for (int i = 0; i < len; i++)
        digit[i] = str[i] - '0';

    long long dp[25][82][2] = {0};

    // Initial state
    dp[0][0][1] = 1;

    // Tabulation
    for (int pos = 0; pos < len; pos++)
    {
        for (int sum = 0; sum <= target; sum++)
        {
            for (int tight = 0; tight <= 1; tight++)
            {
                long long ways = dp[pos][sum][tight];

                if (ways == 0)
                    continue;

                int limit = tight ? digit[pos] : 9;

                for (int d = 0; d <= limit; d++)
                {
                    int newSum = sum + d;

                    if (newSum > target)
                        continue;

                    int newTight =
                        tight && (d == digit[pos]);

                    dp[pos + 1][newSum][newTight] += ways;
                }
            }
        }
    }

    return dp[len][target][0] +
           dp[len][target][1];
}

int main()
{
    FILE *fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return 1;
    }

    long long L, R;
    int S;

    fscanf(fp, "%lld %lld %d", &L, &R, &S);

    fclose(fp);

    long long ans = countUpTo(R, S)
                  - countUpTo(L - 1, S);

    printf("Count: %lld\n", ans);

    return 0;
}
