#include <stdio.h>

int main(){
	int choice,nhap=0,n,arr[100],max,pos=0;
	while(1){
	printf("\n============================Menu============================\n");
	printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
	printf("2.In ra cac gia tri phan tu trong mang\n");
	printf("3.In ra cac phan tu co chi so chan trong mang\n");
	printf("4.In ra gia tri lon nhat cua cac phan tu trong mang\n");
	printf("5.Them mot phan tu vao vi tri cu the\n");
	printf("6.Xoa mot phan tu o vi tri cu the\n");
	printf("7.Sap xep mang theo thu tu giam dan\n");
	printf("8.Kiem tra su ton tai cua phan tu trong mang\n");
	printf("9.In ra cac phan tu xuat hien dung 1 lan trong bang\n");
	printf("10.Tim va in cac phan tu trong mang co tong bang K");
	printf("\n============================================================\n");
	printf("Vui long nhap su lua chon cua ban!!!\n");
	scanf("%d",&choice);
		switch(choice){
			case 1:{						
			printf("nhap so luong phan tu cua mang : \n");
			scanf("%d",&n);
			if(n<0 && n>100){
				printf(" Loi so luong phan tu vui long nhap lai !!!\n");				
			}
			else{
				for(int i=0;i<n;i++){
					printf("Nhap phan tu thu %d : ",i);
					scanf("%d",&arr[i]);
					nhap=1;
				}
			}
			break;
		}
		case 2:{
			if(!nhap){
				printf("Vui long quay lai lua chon 1 de nhap mang");
			}else{
				printf("Cac phan tu trong mang la:\n");
    for(int i=0;i<n;i++){
        printf("%d ", arr[i]);
		}
			}
			break;
		}
		case 3:{
			if(!nhap){
				printf("Vui long quay lai 1 de nhap mang");
				break;
			}else{
				printf("Cac phan chan trong mang la");
				for(int i=0;i<n;i++){				
					if(arr[i]%2==0){
						printf(" arr[%d] \n", arr[i]);
						printf("\n");
					}
				}
			}
			
			break;
		}
		case 4:{
			if(!nhap){
				printf(" Vui long quay lai 1 de nhap mang");
				break;
			}else{			
				for(int i=0;i<n;i++){
					max=arr[i];
					if(arr[max]<arr[i+1]){
					max=arr[i+1]	;
					}
			}
			printf("Phan tu lon nhat trong mang la %d",arr[max]);
			}
			break;
		}
			case 5:{
					if(!nhap){
				printf(" Vui long quay lai 1 de nhap mang");
				break;
			}
				if(n >= 100){
					printf("mang da day!!");
					break;
				}
				
				int index,value;
				printf("Nhap chi so can chen: ");
				scanf("%d",&index );
				printf("Nhap gia tri can chen: ");
				scanf("%d",&value);
				if(index < 0 || index > n){
					printf("Chi so khong hop le!!! \n");
					break;
				}
				for(int i = n; i > index;i--){
					arr[i] = arr[i-1];
				}
				arr[index] = value;
				n++;
				printf("Da chen phan tu %d vao chi so %d \n",value,index);
				
				break;
			}
			case 6:{	if(!nhap){
					printf("Vui long quay lai 1 de nhap mang");
					break;
				}
				
				int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so %d \n",index);
				break;
			
			}
			case 7:{
				if(!nhap){
					printf("Vui long quay lai 1 de nhap mang");
				}
				for(int i=1;i<n;i++){
					int key=arr[i];
					int j=i-1;
					while(j>=0&&arr[j]>key){
						arr[j+1]=arr[i];
						j--;
					}
					arr[j+1]=key;
				}
					printf("Mang da duoc sap xep");
					pos=1;
				
				break;
			}
			case 8:{
				if(!pos){
					printf("Ham chua duoc sap xep");
					break;
				}
				int left=0,right=n-1,n,x,mid;
				printf("Nhap so can tim ");
				scanf("%d",&x);
				for(int i=0;i<n;i++){			
			int	mid=(right+left)/2;
					if( mid=n){
						printf("So can tim tai %\n",mid);						
					}
					if(n<mid){
						right-1;
						printf("so can tim laf%d ",mid);
					
					}
					if(n>mid){
						left-1;
							printf("So can tim tai %\n",mid);	
					}
				}
				break;
			}
			case 9:{
				break;
			}
			case 10:{
				break;
			}
			default : {
				printf("Nhap lua chon khong hop le\n ");
				break;
			}	
		
}
}
		return 0;
}
