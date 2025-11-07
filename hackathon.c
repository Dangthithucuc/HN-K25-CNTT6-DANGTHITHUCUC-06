#include<stdio.h>
#include<stdlib.h>
      int main(){
      	int a[100];
      	int n;
      	int choice;
      	int comfirm = 'Y';
      	int sorted = 0;
      	do{
      		printf("\n===========================MENU===========================\n");
      		printf("1.Nhap so luong phan tu va gia tri tung phan tu\n");
      		printf("2.In ra cac phan tu trong mang\n");
      		printf("3.In ra cac phan tu co chi so chan trong mang\n");
      		printf("4.In ra cac gia tri lon nhat cua cac phan tu trong mang\n");
      		printf("5.Them moi mot phan tu vao vi tri cu the\n");
      		printf("6.Xoa phan tu tai mot vi tri cu the\n");
      		printf("7.Sap xep mang theo thu tu giam dan\n");
      		printf("8.Kiem tra su ton tai cua các phan tu trong mang\n");
      		printf("9.In ra cac phan tu xuat hien dung 1 lan\n");
      		printf("Tim va in cac cap phan tu trong mang co tong bang k\n");
      		printf("Moi ban nhap lua chon\n");
      		scanf("%d",&choice);
      		switch(choice) {
      			case 1:{
      				
      				printf("Moi ban nhap so luong phan tu:\n ");
      				scanf("%d",n);
      				
      				
      				for(int i = 0;i < n; i++){
      					printf("Phan tu thu %d",i+1);
      					scanf("%d",&i);
      					}
      				break;
      				}
      				
      			case 2:{
      				 for(int i = 0; i < n;i++){
      				 	
      				printf("a[%d]",i);
      				}
      				break;
      			}
      			case 3:{
      				printf("Phan tu co chi so chan la :");
      				for(int i = 0; i < n; i++) {
      					if(i % 2 == 0){
      						printf("a[%i]");
      						}
      					}
      					break;
      				}
      			case 4:{
      				int max = a[0];
      				for(int i = 0; i < n; i++){
      					if(a[i]>max){
      						printf("Max = %d\n",max);
      						}
      					}
      				break;
      				}
      					
      				
      			case 5:
      				
      			case 6:
      			case 7:
      				
      			case 8:{ 
      			if( sorted == 0){
      				printf("Loi");
      				int x, pos = -1;
      				printf("Moi ban nhap so can tim: ");
      				scanf("%d",&x);
      				int trai = 0, phai = n -1;
      				int giua = (trai + phai)/ 2;
      				for(int i = 0; i < n;i++){
      					if(a[giua] == x){
      					pos = giua;
      				}
      					if(a[giua] < x){
      						trai = a[giua] +1;
      					} else {
      						 x = a[giua] -1;
      						}
      					}
      				}
      			}
      					
      					
      					
      				
      				
      			
      				
      			case 9:
      			case 10:
      			default:{
      				printf("Lua chon khong hop le");
      				break;
      				
      				}
      			}
      		
      				printf("Ban co muon chon lai(Y/N) ?");
      				scanf(" %c",&comfirm);
      			} while (comfirm == "Y" || comfirm == " y");
      			}
      		
      	
      		
      	
    

      		
			 
		
	
		
      			 
      			
      		
      	
      		
	
		
