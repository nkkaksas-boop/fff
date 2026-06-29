#include <stdio.h>

int bag(int a, int b){
return a*b;
}

int main() {

int arr[3][3];
int g = 0;

	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
		g = g + 1;
		arr[i][j] = g;
		}
		
	}

	for(int i = 0; i < 3; i++){
                for(int j = 0; j < 3; j++){
                printf("%d", arr[i][j]);
                }
		printf("\n");
        }

printf("%d", bag(2,2));

return(0);
}
