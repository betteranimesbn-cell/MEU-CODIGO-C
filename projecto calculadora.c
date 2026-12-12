#include<stdio.h>

int main(){


float numero1,numero2,resultado;

int opcao;

printf("scientific calculator\n");

printf("Insira o numero1\n");

scanf("%f",&numero1);

printf("Insira o numero2\n");

scanf("%f",&numero2);

printf("digite uma opcao\n");

scanf("%d",&opcao);

if (opcao==1)
{
    resultado= numero1+numero2;

    printf("%.2f",resultado);
}

 else if (opcao==2)
{
    resultado= numero1-numero2;

    printf("%.2f",resultado);
}

else if (opcao==3)
{
    resultado= numero1*numero2;

    printf("%.2f",resultado);
}

else if (opcao==4)
{
    resultado= numero1/numero2;

    printf("%.2f",resultado);

}
else
{
    printf("invalido!\n");
}
}
