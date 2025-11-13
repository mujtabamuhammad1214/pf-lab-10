 #include <stdio.h>
 #include <string.h>
int main() {
	char words[4][10]={"apple","orange","kiwi","banana"};
	int i;
	for( i=0;i<4;i++){
	printf("%s\n",words[i]);
	printf("lenght:%zu\n",strlen(words[i]));

 }
 printf("-------------\n");
 printf("UPDATE:\n");
 printf("-------------\n");
 	for(i=0;i<4;i++){
 		if( strcmp(words[i],"orange")==0){
 			strcpy(words[i],"mango");
		 }
		 printf("%s\n",words[i]);
        printf("lenght:%zu\n",strlen(words[i]));
		 
	}
}

 
