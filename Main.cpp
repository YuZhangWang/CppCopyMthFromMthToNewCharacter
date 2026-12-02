/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:30:03
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

void Copy(char* String, int N, int M);

int main()
{
    int N, M;
    char String[100];

    printf("请输入字符串长度:\n");
    scanf("%d", &N);
    printf("请输入一个字符串:\n");
    scanf("%s", &String);
    printf("请输入从第几个开始复制:\n");
    scanf("%d", &M);

    Copy(String, N, M);
    return 0;
}

void Copy(char* Str, int N, int M)
{
    int I, J;
    char String[100];
    char* P = String;
    for (I = M - 1, J = 0; I < N; I++, J++)
    {
        *(P + J) = *(Str + I);
        printf("%c ", *(P + J));
    }
    printf("\n");
}
