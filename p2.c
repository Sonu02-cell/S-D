#include <stdio.h>
#include <stdlib.h>
int compare(const void *a, const void *b) {
    long long x = *(long long*)a;
    long long y = *(long long*)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}
int main() {
    int n;
    scanf("%d", &n);
    long long a[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
    }
    long long k;
    scanf("%lld", &k);
    for (int i = 1; i < n; i++) {
        if (llabs(a[i] - a[0]) % k != 0) {
            printf("-1\n");
            return 0;
        }
    }
    qsort(a, n, sizeof(long long), compare);
    long long target = a[n / 2];
    long long operations = 0;
    for (int i = 0; i < n; i++) {
        operations += llabs(a[i] - target) / k;
    }
    printf("%lld\n", operations);
    return 0;
}
