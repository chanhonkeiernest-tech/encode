#ifdef _MSC_VER
# ifndef UNDER_CE
#  include <io.h> //access
#  define access _access
# endif
#else
# include <unistd.h> //access
#endif
#include <iostream>
#include <string>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <cstdlib>
#include <iomanip>
#include <vector>
#include <windows.h>
#include <iostream>

#include <fcntl.h>
#include <process.h>
#include <sys/types.h>
#include <signal.h>

using std::cin;
using std::cout;
using std::setw;
using std::strcmp;
using std::string;

// declytpe (std::basic_ostream<CharT, Traits>)* ogFlush = std::basic_ostream<CharT, Traits>;

// bool std::basic_ostream<CharT, Traits>& Hookflush (std::basic_ostream<CharT, Traits>& os){

//     return ogFlush (std::basic_ostream<CharT, Traits>& os);
// }
int *og = malloc(sizeof(int));
*og = GetConsoleCP();
void checker(char * input, int leng){
    
   int isUTF = 0;
    std::vector<char> buffer(513);

    for (std::size_t i = 0; i < leng; i++) {
        
        snprintf(buffer.data() + i * 2, 3, "%02x", (unsigned char)input[i]);
        //compare the encode hex with different utf8encode 
        
    }
    if(isUTF==1){
       SetConsoleOutputCP(CP_UTF8);
    }
    
    
    cout << buffer.data()[1];
}


int intecept(){
    SetConsoleOutputCP(*og);
    //intcept stdout
    int file[2];

    pipe(file);

    pid_t pid = fork();
    if(pid == 0){
        close(file[0]);
        dup2(file[1], STDOUT_FILENO) ; 
        //nbytes = read(fildes[0], buf, BSIZE);
        close(file[1]);
        _exit(1);
    }
    char buffer[256] = {0};
    read(file[0], buffer, sizeof(buffer) - 1);
    checker(buffer, 256);
    close(file[1]);
    waitpid(pid);
}


int main() {
   
    //get hex simulation
  
    const char *temp = "あい";
   
     std::vector<char> buffer(temp.size()*2+1);
    
    for (std::size_t i = 0; i < temp.size(); i++) {
        
        snprintf(buffer.data() + i * 2, 3, "%02x", (unsigned char)temp[i]);
        
    }
    
    cout << buffer.data()[1];



    return 0;

}