#include "app.h"

// 5 task
#define MAX_LEN 256

int main() {
    char src[MAX_LEN];
    char temp[MAX_LEN];
    int minNeg = 0;
    int found = 0;

    fgets(src, sizeof(src), stdin);
    src[strcspn(src, "\n")] = '\0';

    strncpy_s(temp, src, sizeof(temp));
    temp[sizeof(temp) - 1] = '\0';

    char* token = strtok_s(temp, " ");
    while (token != NULL) {
        int val = atoi(token);
        if (val < 0) {
            if (!found || val < minNeg) {
                minNeg = val;
            }
            found = 1;
        }
        token = strtok_s(NULL, " ");
    }

    if (found)
        printf("%d\n", minNeg);
    else
        printf("No negative numbers\n");

    return 0;
}