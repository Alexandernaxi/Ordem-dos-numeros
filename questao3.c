#include <stdio.h>

int ordem(int vetor[5])
{

int i;

for (i=0;i<5;i++)
{
    if (vetor[i] > vetor[i+1])
    {
        return 1;
    }
}
return 0;
}

void main()
{

int vetor[5];
int i, resp;

for (i=0;i<5;i++)
{
    printf ("Informe os numeros: ");
    scanf ("%d", &vetor[i]);
}

resp = ordem(vetor);

if (resp == 1)
{
    printf ("Os numeros nao estao ordenados.");
}
else
{
    printf ("Os numeros estao ordenados.");
}

}