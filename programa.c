# include <stdio.h>
int main(){
    // imprime o cabeçalho do jogo.
    printf("******************************************\n");
    printf("* Bem Vindo ao nosso jogo de adivinhação *\n");
    printf("******************************************\n");

    //Gardando o número secreto.(int (%d),doble,float(%f),char(%c),_Boll(%d))
    
    int numerosecreto = 42;
    // %d cria uma mascara para exibir a variavel
    //printf("O número %d é o secreto. Não conta para ninguém",numerosecreto);
    int chute;
    printf("Qual é o seu chute? ");
    //função que lê
    scanf("%d", &chute);
    printf("Seu chute foi : %d \n",chute);

    //printf("%d %d\n", numerosecreto,chute);
}