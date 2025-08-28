#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    int i, aux, n1, n2, n3;

    for (i = 1; i <= 3; i++) //Uso de loop para que o Usuário digite números
    {
        printf("DIGITE O %do VALOR: ", i);
        scanf("%d", &aux);
        if (i == 1)
        {
           n1 = aux; 
        }
        else if (i == 2)
        {
            n2 = aux;
        }
        else 
        {
            n3 = aux;
        }
    }

    
    //Colocando os números em ordem crescente
    if (n1 > n2)
    {
        aux = n1;
        n1 = n2;
        n2 = aux;
    }
    if(n1 > n3)
    {
        aux = n1;
        n1 = n3;
        n3 = aux;
    }
    if(n2 > n3)
    {
        aux = n2;
        n2 = n3;
        n3 = aux;
    }


    printf("ORDEM CRESCENTE: %d %d %d", n1, n2, n3);



    return EXIT_SUCCESS;
}