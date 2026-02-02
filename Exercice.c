#include <stdio.h>
main()
{
    int N, entier, moy_ent_pairs, som_entier_neg, nbre_ent_imp, i, somme, som_ent_pairs, nbre_ent_positif;
    moy_ent_pairs=0;som_entier_neg=0;nbre_ent_imp=0;som_ent_pairs=0;nbre_ent_positif=0;
    printf("saisis N entiers et appuyer et saisissez 0 pour arreter la saisie\n");
    do{
        scanf("%d",&N);
        if (N%2==1){
        somme+=1;
        }
        else if(N<0){
                som_entier_neg+=N;
        }
        else if (N%2==0){
            som_ent_pairs+=N;
            nbre_ent_positif+=1;
    moy_ent_pairs=som_ent_pairs/nbre_ent_positif;
        }
    } while (N!=0);
    printf("le nombre d'entier impairs est %d\n",somme);
    printf("le somme des entier negatifs est %d\n",som_entier_neg);
    printf("la moyenne des entiers pairs est %d\n",moy_ent_pairs);







}
