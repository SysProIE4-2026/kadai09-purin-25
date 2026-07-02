/*
 *  myenv.c : env コマンドのクローン
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
//#ifdef __linux__
//#include "myputenv.h"
//#endif

extern char **environ;
int main(int argc, char *argv[], char *envp[]) {
        for (int i=1; argv[i]!=NULL; i++) { 
                if (putenv(argv[i])!=0) { 
                        execvp(argv[i], &argv[i]); 
                        perror(argv[i]); 
                        return 1; 
                }
        }
        for (int i=0; environ[i]!=NULL; i++) {
                printf("%s\n", environ[i]); 
        }
        return 0;
}
        

/* 実行例

tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % make
cc -D_GNU_SOURCE -Wall -std=c99 -o myenv myenv.c myputenv.c
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv printenv LANG
ja_JP.UTF-8
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LANG=C printenv LANG
C
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % date
#午後
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LANG=C printenv LANG
C
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % 
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC TIME=ja_JP.UTF-8 TZ=GMT date
LC: No such file or directory
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC TIME=ja_JP.UTF-8 TZ=GMT date
LC: No such file or directory
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % date
#午後
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC TIME=ja_JP.UTF-8 TZ=GMT date
LC: No such file or directory
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ls -l myenv.c
-rw-r--r--  1 tensaipurinhakase  staff  661  7  3 23:43 myenv.c
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC TIME=ja_JP.UTF-8 TZ=GMT ls -l myenv.c
LC: No such file or directory
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC TIME=ja_JP.UTF-8 TZ=GMT              
LC: No such file or directory
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC_TIME=ja_JP.UTF-8 TZ=GMT
__CFBundleIdentifier=com.apple.Terminal
TMPDIR=/var/folders/wv/92xrc76s38s1zyn_nsxsfn340000gn/T/
XPC_FLAGS=0x0
TERM=xterm-256color
SSH_AUTH_SOCK=/private/tmp/com.apple.launchd.SallPlEHOl/Listeners
XPC_SERVICE_NAME=0
TERM_PROGRAM=Apple_Terminal
TERM_PROGRAM_VERSION=455.1
TERM_SESSION_ID=6FD8CA0B-2A0C-4A68-AC11-37F9BC840DC0
SHELL=/bin/zsh
HOME=/Users/tensaipurinhakase
LOGNAME=tensaipurinhakase
USER=tensaipurinhakase
PATH=/Users/tensaipurinhakase/.pyenv/shims:/opt/homebrew/bin:/opt/homebrew/sbin:/usr/local/bin:/System/Cryptexes/App/usr/bin:/usr/bin:/bin:/usr/sbin:/sbin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/local/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/appleinternal/bin
SHLVL=1
PWD=/Users/tensaipurinhakase/Desktop/システムプログラミング2/syspro2/kadai09-purin-25
OLDPWD=/Users/tensaipurinhakase/Desktop/システムプログラミング2/syspro2
HOMEBREW_PREFIX=/opt/homebrew
HOMEBREW_CELLAR=/opt/homebrew/Cellar
HOMEBREW_REPOSITORY=/opt/homebrew
MANPATH=/opt/homebrew/share/man::
INFOPATH=/opt/homebrew/share/info:
PYENV_ROOT=/Users/tensaipurinhakase/.pyenv
PYENV_SHELL=zsh
LANG=ja_JP.UTF-8
_=/Users/tensaipurinhakase/Desktop/シスャ??ャ??ャ??ゃ?ャ?クゃ?ャ?ャ??ャ?クゃ?2/syspro2/kadai09-purin-25/./myenv
LC_TIME=ja_JP.UTF-8
TZ=GMT
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC_TIME=ja_JP.UTF-8 TZ=GMT date
#午後
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC_TIME=ja_JP.UTF-8 TZ=GMT ls -l myenv.c
-rw-r--r--  1 tensaipurinhakase  staff  661  7  3 14:43 myenv.c
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC_TIME=ja_JP.UTF-8 TZ=GMT              
__CFBundleIdentifier=com.apple.Terminal
TMPDIR=/var/folders/wv/92xrc76s38s1zyn_nsxsfn340000gn/T/
XPC_FLAGS=0x0
TERM=xterm-256color
SSH_AUTH_SOCK=/private/tmp/com.apple.launchd.SallPlEHOl/Listeners
XPC_SERVICE_NAME=0
TERM_PROGRAM=Apple_Terminal
TERM_PROGRAM_VERSION=455.1
TERM_SESSION_ID=6FD8CA0B-2A0C-4A68-AC11-37F9BC840DC0
SHELL=/bin/zsh
HOME=/Users/tensaipurinhakase
LOGNAME=tensaipurinhakase
USER=tensaipurinhakase
PATH=/Users/tensaipurinhakase/.pyenv/shims:/opt/homebrew/bin:/opt/homebrew/sbin:/usr/local/bin:/System/Cryptexes/App/usr/bin:/usr/bin:/bin:/usr/sbin:/sbin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/local/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/appleinternal/bin
SHLVL=1
PWD=/Users/tensaipurinhakase/Desktop/システムプログラミング2/syspro2/kadai09-purin-25
OLDPWD=/Users/tensaipurinhakase/Desktop/システムプログラミング2/syspro2
HOMEBREW_PREFIX=/opt/homebrew
HOMEBREW_CELLAR=/opt/homebrew/Cellar
HOMEBREW_REPOSITORY=/opt/homebrew
MANPATH=/opt/homebrew/share/man::
INFOPATH=/opt/homebrew/share/info:
PYENV_ROOT=/Users/tensaipurinhakase/.pyenv
PYENV_SHELL=zsh
LANG=ja_JP.UTF-8
_=/Users/tensaipurinhakase/Desktop/シスャ??ャ??ャ??ゃ?ャ?クゃ?ャ?ャ??ャ?クゃ?2/syspro2/kadai09-purin-25/./myenv
LC_TIME=ja_JP.UTF-8
TZ=GMT
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 % ./myenv LC_TIME=ja_JP.UTF-8 TZ=GMT ddd
ddd: No such file or directory
tensaipurinhakase@TensaiPurinHakases-MacBook-Air kadai09-purin-25 %                                       


*/
