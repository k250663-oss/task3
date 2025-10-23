#include<stdio.h>
int main(){
	
	printf("SEATING CHART:\n x=student , o=empty\n");
	int xcount ,ocount;
	for(int i =1 ; i<6 ;i++){
		printf("row# %d: ",i+1);
		for(int j=1 ; j<6 ;j++){

			if(j%2 == 0){
				printf("x");
				xcount++;
			}
			else{
				printf("o");
				ocount++;
			}
		}
		
		
		printf("\n");
	}
	
		printf("students seated:%d\n" ,xcount);
		printf("empty desk:%d\n" ,ocount);
		printf("total desk:%d",(xcount+ocount));
	
}
