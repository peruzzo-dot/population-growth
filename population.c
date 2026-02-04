#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // TODO: Solicite o valor inicial ao usuário
    int n;
    do
    {
        n = get_int("Start size: ");
    }
    while (n < 9); // Repete se for menor que 9
    // TODO: Solicite o valor final ao usuário
    int final;
    do
    {
        final = get_int("End size: ");
    }
    while (final < n); // Repete se o final for menor que o inicial
    // TODO: Calcule o número de anos até o limite
    int anos = 0;

    while (n < final)
    {
        // A cada ano, a população cresce
        n = n + (n / 3) - (n / 4);
        anos++; // Aumenta a contagem de anos
    }
    // TODO: Imprima o número de anos
    printf("Years: %i\n", anos);
}
