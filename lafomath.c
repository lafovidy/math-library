#include "lafomath.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
float racine_carre(float nombre)
{
	int i;
	float d;
	if (nombre<0)
	{
		for(i=0;i<5;i+=1)
		{
			d=(d+(-nombre/d))/2;
			if(i==0)
			{
				d=-nombre;
			}
		}
		printf("%fi\n",d);
		exit(0);
	}
	else
	{
		for(i=0;i<5;i+=1)
		{
			d=(d+(nombre/d))/2;
			if(i==0)
			{
				d=nombre;
			}
		}
		return(d);
	}
}
double puissance(int exposant,double nombre)
{
	int i;
	double p=nombre;
	for(i=0;i<exposant-1;i+=1)
	{
		p=p*p;
	}
	return(p);
}
float factorielle(int nombre)
{
	float f=1;
	int i;
	for(i=1;i<=nombre;i+=1)
	{
		f=f*i;
	}
	return(f);
}
double expo(double nombre)
{
	int i;
	double e=1;
	for(i=1;i<4;i+=1)
	{
		e=e+((puissance(i,nombre))/factorielle(i));
	}
	return(e);
}
float ln(float nombre)
{
	int i;
	double ln=1;
	if(nombre<0)
	{
		printf("Impossible de calculer ça\n");
		exit(0);
	}
	else
	{
		for(i=0;i<20;i+=1)
		{
			double e=expo(ln);
			if(e==0)
			{
				break;
			}
			else
			{
				ln=ln+(nombre/e)-1;
			}
		}
		return(ln);
	}
}

float sinus(float nombre)
{
	nombre=nombre*3.1415926535/180;
	double sin=0;
	double signe=1;
	int i;
	for(i=1;i<=9;i+=2)
	{
		sin+=signe*(puissance(i,nombre)/factorielle(i));
		signe=-signe;
	}
	return(sin);
}
float cosinus(float nombre)
{
	nombre=nombre*3.1415926535/180;
	float cos=0;
	float signe=1;
	int i;
	for(i=0;i<8;i+=2)
	{
		cos+=signe*(puissance(i,nombre)/factorielle(i));
		signe=-signe;
	}
	return(cos);
}
void arguments(int argc,char *argv[])
{
	if(argc<3)
	{
		printf("Quelque chose manquant\n");
		printf("Exemple:racine_carre 25\n");
		exit(0);
	}
	char *nom_fonction=argv[1];
	float valeur=atof(argv[2]);
	float resultat;
	if(strcmp(nom_fonction,"racine_carre")==0)
	{
		resultat=racine_carre(valeur);
		printf("%f\n",resultat);
	}
	else if(strcmp(nom_fonction,"puissance")==0)
	{
		double nombre=atof(argv[3]);
		resultat=puissance(valeur,nombre);
		printf("%lf\n",resultat);
	}
	else if(strcmp(nom_fonction,"factorielle")==0)
	{
		resultat=factorielle(valeur);
		printf("%f\n",resultat);
	}
	else if(strcmp(nom_fonction,"expo")==0)
	{
		resultat=expo(valeur);
		printf("%lf\n",resultat);
	}
	else if(strcmp(nom_fonction,"ln")==0)
	{
		resultat=ln(valeur);
		printf("%f\n",resultat);
	}
	else if(strcmp(nom_fonction,"sinus")==0)
	{
		resultat=sinus(valeur);
		printf("%f\n",resultat);
	}
	else if(strcmp(nom_fonction,"cosinus")==0)
	{
		resultat=cosinus(valeur);
		printf("%f\n",resultat);
	}
	else
	{
		printf("Aucune fonction comme ça n'existe ici\n");
	}
}
