#include <stdio.h>
int main(){
	int n;
	
	while(1){
	printf("Nhap so nguyen (9999 = end) ");
	scanf("%d",&n);
	if (n == 9999){
		printf("chuong trinh ket thuc \n");
		break;
	}
	   if(n % 2 == 0){
	     printf("n là so chan \n");
	   }else{
	   	 printf("n la so le \n");
	   }
	
   }
	return 0;
}
