#include <stdio.h>


int Addition(int val1, int val2){ 
	return val1 + val2;
}

int Soustraction(int val1, int val2){
	return val1 - val2;
}

int Multiplication(int val1, int val2){
	return val1 * val2;
}

int Division(int val1, int val2){
	if (val2 == 0){
		printf("Erreur : vous pouvez pas diviser par zéro\n");
		return 1;
	}
	else {
		return val1 / val2;
	}
}


int main(void){
	int res;
	printf("Bienvenu sur la calculatrice !\n");
	printf("================================ \n \n");
	
	char operateur;
	printf("Entrez un operateur parmi (\"+\", \"-\", \"x\" et \"/\") \n");
	scanf(" %c", &operateur);
	
	
	
	if (operateur != '+' && operateur != '-' && operateur != 'x' && operateur != '/'){
		printf("Erreur : l'operateur n'existe pas. \n");
		return 1;
	}
	
	int val1;
	printf("Entrez la première valeur\n");
	scanf("%d", &val1);
	
	switch (operateur){
		case '+':
			printf("Entrez la valeur a additionner : ");
			printf("\n");
			break;
		case '-':
			printf("Entrez la valeur a soustraire : ");
			printf("\n");
			break;
		case 'x':
			printf("Entrez la valeur a multiplier : ");
			printf("\n");
			break;
		
		case '/':
			printf("Entrez la valeur qui va diviser : ");
			printf("\n");
			break;
	}
	int val2;
	scanf("%d", &val2);
	
	switch (operateur){
		case '+':
			res = Addition(val1, val2);
			break;
		case '-':
			res = Soustraction(val1, val2);
			break;
		case 'x':
			res = Multiplication(val1, val2);
			break;
		
		case '/':
			res = Division(val1,val2);
			break;
	}
	
	printf("Le résultat est : %d \n", res);
	
	return 0;
}
