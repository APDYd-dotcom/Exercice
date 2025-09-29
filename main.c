#include <stdio.h>
#include <stdlib.h>

int main()
{
int v[100], i,n,neg,m,p,t=0;

    printf("Entrez la taille de la tableu:");
    scanf("%d",&n);

    for(i= 0; i <n; i++){
        printf("Entrez V[%d]",i);
        scanf("%d", &v[i]);
    }

    printf("\n");

    for(i=0; i<n; i++){
        printf("%d  ",v[i]);
    }
     printf("\n");

    n=v[0];
    for(i=0; i<n; i++){
        if(v[i]<n){
            n= v[i];
            t= i;
        }
    }
     printf("min %d",n);
     printf("\n");

    p=0;
    for(i=0; i <t; i++){
        if(v[i]%2==0){
            p=+1;
        }

    }

     printf("paire %d",p);
     printf("\n");

    neg=0;
    for(i=t+1; i <=n ; i++){
        if(v[i]<0){
            neg=+1;
        }

    }
    printf("negatif %d",neg);
    printf("\n");

   if(p>neg){
    printf("Les element pair est superieure a le nombre des element negatife");
   }else{
    printf("Les element negatif est superieure a le nombre des element pair");
   }


    return 0;
}
