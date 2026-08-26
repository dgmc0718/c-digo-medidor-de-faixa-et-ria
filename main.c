#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade;

    printf("Digite a sua idade: \n");
    scanf("%d", &idade);
    if(idade < 18) {
            printf("Menor de idade \n");
    } else if(60> idade >= 18) {
        printf("Maior de idade \n");
    } else if(idade >=60) {
        printf("Idoso \n");
    }

    return 0;
}
