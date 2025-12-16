#include "app.h"

// 31 task
#define MAX_LEN 256
#define MAX_WORDS 50

int is_vowel(char c) {
    c = (char)tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='y';
}

char toggle_case(char c) {
    if (islower(c)) return toupper(c);
    if (isupper(c)) return tolower(c);
    return c;
}

int main() {
    char src[MAX_LEN];
    char dest[MAX_LEN] = "";
    char *words[MAX_WORDS];
    int count = 0;

    fgets(src, sizeof(src), stdin);
    src[strcspn(src, "\n")] = '\0';

    char *token = strtok(src, " ");
    while (token != NULL && count < MAX_WORDS) {
        words[count++] = token;
        token = strtok(NULL, " ");
    }

    for (int i = 0; i < count; i++) {
        int len = strlen(words[i]);
        if (is_vowel(words[i][0]) && is_vowel(words[i][len - 1])) {
            words[i][0] = toggle_case(words[i][0]);
            if (len > 1)
                words[i][len - 1] = toggle_case(words[i][len - 1]);
        }
        strcat(dest, words[i]);
        if (i < count - 1) strcat(dest, " ");
    }

    printf("%s\n", dest);
    return 0;
}