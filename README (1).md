Crescimento Populacional (Laboratório CS50)
Este projeto foi desenvolvido como parte do CS50 de Harvard. O objetivo é criar um programa em C que determine quanto tempo (em anos) leva para uma população de lhamas atingir um tamanho específico, com base em taxas anuais de natalidade e mortalidade.

🚀 Como Funciona:
O programa solicita ao usuário um tamanho inicial e um tamanho final. A cada ano, a população cresce da seguinte forma:
Nascimentos: 1/3 da população atual.
Mortes: 1/4 da população atual.

Exemplo de Lógica:
Se começarmos com n = 1200 lhamas:
No primeiro ano, 1200 / 3 = 400 nascem e 1200 / 4 = 300 morrem.
A nova população será: 1200 + 400 - 300 = 1300.

🛠️ Conceitos Programação Utilizados
Validação de Input: Uso de loops do-while para garantir que o usuário não insira valores inválidos (como populações menores que 9).

Estrutura de Repetição: Uso do loop while para processar o crescimento ano a ano até que a meta seja atingida.

Aritmética Inteira: Aplicação de truncamento automático da linguagem C ao dividir números inteiros.
