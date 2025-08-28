#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    int i = 1; 
    int aux = 0;
    int n1, n2, n3;

    while (i <= 3)
    {
        printf("DIGITE O %do VALOR: ", i);
        scanf("%d", &aux);

        if(i == 1)
        {
            n1 = aux;
        }
        else if (i ==2)
        {
            n2 = aux;
        }
        else
            n3 = aux;
        
        i++;
    }

    if ((n1 > n2) && (n1 > n3))
    {
        printf("%d", n1);
    }
    else if ((n2 > n1) && (n2 > n3))
    {
        printf("%d", n2);
    }
    else if ((n3 > n1) && (n3 > n2))
    {
        printf("%d", n3);
    }
    else
        printf("OS VALORES SAO IGUAIS!");
        

    return EXIT_SUCCESS;
}