#include <stdio.h>

void
StringConcat(char *src1, char *src2)
{
    int i = 0, j = 0;
    while (src1[i] != '\0') { ++i; }
    while (src2[j] != '\0')
    {
        src1[i] = src2[j];
        ++i;
        ++j;
    }
    src1[i] = '\0';
}

int
main()
{
    char src1[1024], src2[1024];

    printf("String 1: ");
    scanf("%s", src1);
    printf("String 2: ");
    scanf("%s", src2);

    StringConcat(src1, src2);
    printf("Concatenated string: \"%s\"\n", src1);

    return 0;
}
