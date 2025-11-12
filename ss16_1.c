#include<stdio.h>
#include<string.h>
int main(){
	
	char name[50];
	printf("nhap ten: ");
	fgets(name,sizeof(name),stdin);
	
	int len = strlen(name) ;
	printf("ten cua ban la: %s",name);
	printf("do dai chuoi la: %d",len);
	
	return 0;
}

