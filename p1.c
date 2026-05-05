#include <stdio.h>
#include <string.h>

int main() {
    char s[200005];
    scanf("%s", s);

    int n = strlen(s);

    char t[400010];
    strcpy(t, s);
    strcat(t, s);

    int visited[26] = {0};

    int left = 0;
    int current_sum = 0;
    int max_sum = 0;

    for (int right = 0; right < 2 * n; right++) {
        int idx = t[right] - 'a';


        while (visited[idx] == 1 || (right - left + 1) > n) {
            int left_idx = t[left] - 'a';
            visited[left_idx] = 0;
            current_sum -= (left_idx + 1);
            left++;
        }

        visited[idx] = 1;
        current_sum += (idx + 1);

        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }

    printf("%d\n", max_sum);

    return 0;
}
