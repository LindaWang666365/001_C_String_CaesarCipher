#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char s[100];
    scanf("%d", &n);
    scanf("%s", s);
    
    int len = strlen(s);
    for (int i = 0; i < len; i++) {
        s[i] = (s[i] - 'a' + n) % 26 + 'a';
    }
    
    printf("%s\n", s);
    return 0;
}
