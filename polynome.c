//exe 2x + 1 pour x=5
/* Commande pour calculer une fonction affine*/
/*
VARIABLES :
    a,b,c,result :type reel
    argc: type entier
    argv[][]: type tableau de chaines de caractères
    
DEBUT:
    SI(argc != 6) ALORS
        AFFICHER   "Syntaxe de la commande :"./polynome.c ax + b pour x=nombre""
        SINON
        a<--argv[1]
        b<--argv[1]
        c<--argv[5][2]
        SI (argv[1][1]='x') ALORS
            result <-- a*b
            Si (argv[1][1]='+') ALORS
                result <-- result+b
            FINSI
             Si (argv[1][1]='-') ALORS
                result <-- result-b
            FINSI
        FINSI
        AFFICHER "Le resultat est",result
        FINSINON
    FINSI   
*/


#include<stdio.h>
#include<stdlib.h>
float multiply (float nbr1,float nbr2);
float sum (float nb1,float nb2);
float soustraction(float nb1,float nb2);
void condition_argc(float arc,char *arv[],float a,float b,float c,float result);

float soustraction(float nb1,float nb2)
{
    return (nb1-nb2);
}
void  condition_argc(float arc,char *arv[],float a,float b,float c,float result)
{
    if (arc!=6)
    {
        printf("Syntaxe de la commande :\"./polynome.c ax + b pour x=nombre\"\n");
    }
    else
    {
        a = atof(arv[1]);
        b = atof(arv[3]);
        c = atof (&arv[5][2]);
        if (arv[1][1]=='x')
        {
            result = multiply(a,c);
            if (arv[2][0]=='+')
            {
                result=sum(result,b);
            }
            else if(arv[2][0]=='-')
            {
                result=soustraction(result,b);
            }
        }
        printf("Le résultat  est %f\n",result);
   }
}

float sum(float nb1,float nb2)
{
    return nb1+nb2;
}
float multiply (float nbr1,float nbr2)
{
    return nbr1*nbr2;
}


int main(int argc,char *argv[])
{   
    float result;
    float a,b,c;
    condition_argc(argc,argv,a,b,c,result);
    return 0;
}

