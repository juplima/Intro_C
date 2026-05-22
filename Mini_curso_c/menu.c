#include <stdio.h>

void main () {
    int i;
    int op;

    printf("Escolha uma das opções: 1 - Apresentar do 0 ao 5 / 2 - apresentar somente os numeros pares dentre 0 e 10 / 3 - Encerrar ");
    scanf("%d", &op);

    switch (op){
case 1: for(i = 0; i <= 5; i++)
printf("%d", i);
    break;

case 2: for(i = 0; i <= 10; i++)
if(i % 2 == 0){
    printf("%d", i);
}
    break;

case 3:
    break;


}

}
