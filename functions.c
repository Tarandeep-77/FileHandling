#include<stdio.h>

void writeFileCharByChar(){
    FILE *f;
    f= fopen("file.txt","w");
    if(f==NULL){
        printf("File Not found.");
        return;
    }
    char *text = "This is written char by char.\n";
    for (int i = 0; text[i] != '\0'; i++) {
        fputc(text[i], f);
    }
    fclose(f);
}

void writeFileLineByLine(){
    FILE *f;
    f = fopen("file.txt","w");
      if (f == NULL) {
        printf("Unable to open file for writing.\n");
        return;
    }

    fputs("Line 1\n", f);
    fputs("Another line\n", f);

    fclose(f);
}
void readFileCharByChar(){
    FILE *f;
    f= fopen("file.txt","r");
    char ch;
    if(f==NULL){
        printf("File not found.\n");
        return;
    }
    printf("Reading file character by character...\n");
    printf("File Content:-\n");
    while((ch=getc(f))!=EOF){
        putchar(ch);
    }
    fclose(f);
}
void readFileLineByLine(){
    FILE *f;
    f= fopen("file.txt","r");
    char line[100];
    if(f==NULL){
        printf("File not found.\n");
        return;
    }
    printf("Reading file line by line...\n");
    
    while (fgets(line, sizeof(line), f)) {
        printf("%s", line);
    }
}
int main(){
    writeFileCharByChar();
    readFileCharByChar();
    writeFileLineByLine();
    readFileLineByLine();

    return 0;
}