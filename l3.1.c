#include <stdio.h>
#include <string.h>

int checkvw(char str[], int i){
	if(str[i]== 'a'|| str[i]== 'e' || str[i]== 'i' || str[i] == 'o' || str[i] == 'u' ||
   	   str[i]== 'A'|| str[i]== 'E' || str[i]== 'I' || str[i] == 'O' || str[i] == 'U'){
   	   	return 1;
   	}
   	else{
   		return 0;
	}
}
void reverse(char arr[]){
	int i;
	for(i=0 ; i<strlen(arr)/2 ; i++){
		int fv = arr[i];
		int sv = arr[strlen(arr) - i -1];
		arr[i] = sv;
		arr[strlen(arr)- i-1] = fv;
	}
}

int main(){
	
	char str[100];
	fgets(str,sizeof(str) , stdin);
	char vowels[100];
	int i, j;
	int index = 0;
	
	for(i=0 ; i<strlen(str) ; i++){
		if(checkvw(str, i)){
			vowels[index] = str[i];
			index++;
		}
	}
	reverse(vowels);
	index = 0;
	for(i=0 ; i<strlen(str) ; i++){
		if(checkvw(str, i)){
			str[i] = vowels[index];
			index++;
		}
		printf("%c ", str[i]);
	}

	return 0;
}
