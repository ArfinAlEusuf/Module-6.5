#include <stdio.h>
int main()
{
    char ch;
    scanf("%c", &ch);
    if ('a' <= ch && ch <= 'y')
    {
        char out = ch + 1;
        printf("%c", out);
    }
    else if (ch = 'z')
    {
        printf("a");
    }

    return 0;
}