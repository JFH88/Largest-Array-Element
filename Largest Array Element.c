#include <stdio.h>

void largest(int *arr, int size)
{
	int terbesar = arr[0];
	int i;
	for(i=1;i<size;i++)
	{
		if(terbesar < arr[i])
			terbesar = arr[i];
	}
	printf("Angka terbesarnya: %d\n", terbesar);
}

int main()
{
	int size,i;
	printf("masukkan ukuran array: ");
	scanf("%d", &size);
	int arr[size];
	for(i=0;i<size;i++)
	{
		printf("masukkan elemen ke-%d: ", i);
		scanf("%d", &arr[i]);
	}
	largest(arr,size);
}
