#include <stdio.h>
int main () {
    int x, y;
printf("Digite o primeiro numero: ");
scanf("%d", &x);
printf("Digite o segundo numero: ");
scanf("%d", &y);
 
 if(x == y) {
     printf("os numeros coincidem");
 }
 if(x != y){
     printf("os numero nao coincidem");
 }
 return 0;
}