#include <stdio.h> 
#include <string.h> 
int main() {
FILE *fp1, *fp2;
char ch, word[50], replace[50]; char buffer[200];
int count = 0;
fp1 = fopen("input.txt", "r"); if(fp1 == NULL) {
printf("File not found!\n"); return 0;
}
fp2 = fopen("output.txt", "w"); printf("Enter word to find: "); scanf("%s", word);
printf("Enter replacement word: "); scanf("%s", replace);
while(fgets(buffer, sizeof(buffer), fp1)) { char *pos;
while((pos = strstr(buffer, word)) != NULL) { count++;
char temp[200];
int index = pos - buffer; strncpy(temp, buffer, index); temp[index] = '\0'; strcat(temp, replace);
strcat(temp, pos + strlen(word)); strcpy(buffer, temp);
}
 
fputs(buffer, fp2);
}
fclose(fp1); fclose(fp2);
printf("Total occurrences = %d\n", count); printf("Updated content saved in output.txt\n"); return 0;
}
