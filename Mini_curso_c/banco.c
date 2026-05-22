#include <stdio.h>

void main() {

// 1 - Consultar saldo, vou precisar dar um saldo para a conta do usuario
//2 - Depositar dinheiro, valor do saldo q eu apliquei + o dinheiro que o usuario vai colocar
//3 - Sacar dinheiro, valor do saldo - oq ele quer tirar, aqui eu uso o if pra se ele tirar o dinheiro aparecer q deu certo e o novo saldo ou aparecer uma mensagem de saldo insuficiente
//4 - Encerrar sessão, break
int saldo;
int op;
int valor;
int finall;
int sacar;

printf("Escolha uma das opções: 1 - Consultar saldo /  2 - Depositar dinheiro / 3 - Sacar dinheiro / 4 - Encerrar sessão");
scanf("%d", &op);


   switch (op){
case 1: saldo = 1000; // dando um valor pra ficar armazenado dentro de saldo
printf("%d", &saldo); // imprimindo
   break;

case 2: saldo = 1000;
printf("Digite o valor que deseja depositar:");
scanf("%d", &valor);
finall = saldo + valor;
    printf("Seu saldo é:  %d", finall);  // o %d é sempre no final do print, e no print NÃO se usa & só "," msm

    break; // força a parada do laço

case 3: saldo = 1000;
printf("Quanto deseja sacar:");
scanf("%d", &sacar);
finall = saldo - sacar;
if (saldo >= sacar){
    printf("Seu saque foi concluido, o valor final em sua conta é:  %d", finall);
} else {
    printf("Saldo insuficiente");

}
    break;

case 4: printf("Sessão encerrada");
    break;



}

}
