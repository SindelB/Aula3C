#include <stdio.h>
int main () {
    float nota;
    printf("Qual a nota do aluno:");
    scanf("%d", &nota);
     if (nota <= 6){
         printf("voce foi reprovado");
          if (nota >= 6)
             printf("voce foi aprovado");
     }