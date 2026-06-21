#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main(int argc, char** argv)
{
    int oculto;
    int li;
    int ls;
    int vez;
    int palpite;
    int qtde;
    int erros[5] = {0};
    bool perdeu = false;

    li = 1;
    ls = 100;
    vez = 1;

    srand(time(NULL));
    oculto = rand() % 100;

    do
    {
        cout << "Quantos jogadores vao participar? (2..5): ";
        cin >> qtde;
    }
    while (qtde < 2 || qtde > 5);

    do
    {
        do
        {
            cout << "Jogador " << vez
                 << ", informe numero entre "
                 << li << " e " << ls << ": ";
            cin >> palpite;

            if (palpite <= li || palpite >= ls)
            {
                erros[vez - 1]++;

                if (erros[vez - 1] == 1)
                {
                    cout << "Palpite invalido. Verifique" << endl;
                }
                else if (erros[vez - 1] == 2)
                {
                    cout << "Palpite continua invalido. Preste atencao no intervalo" << endl;
                }
                else if (erros[vez - 1] == 3)
                {
                    cout << "Sem condicao. Voce nao tem condicao de continuar participando. Voce perdeu!" << endl;
                    perdeu = true;
                }
            }

        }
        while ((palpite <= li || palpite >= ls) && !perdeu);

        if (perdeu)
        {
            break;
        }

        if (palpite < oculto)
        {
            li = palpite;
        }
        else if (palpite > oculto)
        {
            ls = palpite;
        }
        else
        {
            cout << "Parabens jogador " << vez << ", voce perdeu!!!" << endl;
        }

        vez = vez + 1;

        if (vez > qtde)
        {
            vez = 1;
        }

    }
    while (palpite != oculto);

    return 0;
}