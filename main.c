#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <errno.h>

int eof(int d)
{
    off_t current_pos = lseek(d, 0, SEEK_CUR);
    if (current_pos == -1) {                //Caz eroare lseek
        return -1;
    }
    struct stat file_stat;
    if (fstat(d, &file_stat) == -1) {       //Caz eroare fstat
        return -1;
    }
    if (current_pos == file_stat.st_size) {     //Caz EOF
        return 1;
    }
    return 0;
}

int main(int argc, char *argv[]) {
    char buffer[4096];
    ssize_t bytes_read;
    while(1)
    {
        int caz=eof(0);                   
        if(caz==1)
        {
            break;
        }
        else if(caz==-1)
        {
            perror("Eroare: Verificare EOF");     //Caz eroare EOF
            return 1;
        }
        bytes_read=read(0,buffer,4096);
        if(bytes_read==-1)
        {
            perror("Eroare: Citire");       //Caz eroare read
            return 1;
        }
        if(bytes_read==0)
        {
            break;
        }
        write(1,buffer,bytes_read);
        //fprintf(stdout,"\n");
    }
    return 0;
}
