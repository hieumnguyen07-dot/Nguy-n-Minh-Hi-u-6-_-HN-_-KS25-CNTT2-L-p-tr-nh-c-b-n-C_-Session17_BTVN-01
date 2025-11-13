#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
	char str[100];
	int len, i, isPalindrome = 1;
	
	printf("Nhap chuoi :");
	fgets(str);
	
	len = strlen(str);
	
	if(str[len - 1] == '\n') {
		str[len - 1] = '\0';
		len--;
	}
	
	for (i = 0; i < len / 2; i++) {
		if(str[i] != str[len - i - 1]) {
			isPalindrome = 0;
			break;
		}
	}
	if (isPalindrome) {
		printf("La palindrome\n");
	}
	else {
		printf("Khong la palindrome");
	}
	
	return 0;
}

