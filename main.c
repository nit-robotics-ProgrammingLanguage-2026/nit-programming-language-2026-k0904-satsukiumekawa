#include <stdio.h>

int main(void)
{
    char inputString[100];

    /* 文字列を入力する */
    scanf("%99s", inputString);

    /* 
       ASCIIコードでは
       'A'～'Z' と 'a'～'z' の差は32である。
       小文字なら32を引いて大文字に変換する。
    */
    for (int index = 0; inputString[index] != '\0'; index++)
    {
        if ('a' <= inputString[index] && inputString[index] <= 'z')
        {
            inputString[index] -= 32;
        }
        /*
           大文字なら32を足して小文字に変換する。
           英字以外の文字は変更しない。
        */
        else if ('A' <= inputString[index] && inputString[index] <= 'Z')
        {
            inputString[index] += 32;
        }
    }

    printf("%s\n", inputString);

    return 0;
}
