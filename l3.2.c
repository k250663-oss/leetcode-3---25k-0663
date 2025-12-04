#include <stdio.h>
#include<string.h>
int palindrome(char str[]){
	int i;
	for(i=0; i<=strlen(str)/2; i++){
		if(str[i] == str[strlen(str) - i-1]){
            continue;
		}
		else{
			return 0;
		}
	}
	return 1;
}
int main(){
	
	int n, i, j;
	do{
	printf("Enter the number of words to check :  ");
	scanf("%d", &n);
	if(n>100){
		printf("You can only check for max of 100 strings. Re-enter count");
	}
    }while(n > 100);
    
	char words[n][100];
	int found = 1;
	for(i=0 ; i<n ; i++){
		printf("Enter word %d:  ", i+1);
		scanf(" %[a-z]", words[i]);
	}
	for(i=0 ; i<n ; i++){ 
	    if( palindrome(words[i]) ){
	    	printf("First Palindrome: '%s'", words[i]);
	    	return 0;
		}
	}
	printf("\nNo palindrome");
	
	return 0;
}
