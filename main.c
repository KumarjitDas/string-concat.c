#include <stdio.h>

void
StringConcat(char *src1, char *src2, char *dst)
{
    int i = 0, j = 0;
    while (src1[i] != '\0')
    {
        dst[i] = src1[i];
        ++i;
    }
    while (src2[j] != '\0')
    {
        dst[i] = src2[j];
        ++i;
        ++j;
    }
}

int
main()
{
    char src1[1024], src2[1024], dst[2048];

    printf("String 1: ");
    scanf("%s", src1);
    printf("String 2: ");
    scanf("%s", src2);

    StringConcat(src1, src2, dst);
    printf("Concatenated string: \"%s\"\n", dst);
}
