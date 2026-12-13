/* Ghidra decompilation; not original vendor source. */
/* Program: wpa_cli | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000113f8 */

void _DT_INIT(void)

{
  FUN_00011bdc();
  return;
}



/* FUNCTION open @ 00011418 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION qsort @ 00011424 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION daemon @ 00011430 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
  int iVar1;
  
  iVar1 = daemon(__nochdir,__noclose);
  return iVar1;
}



/* FUNCTION strerror @ 0001143c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION fileno @ 00011448 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION unsetenv @ 00011454 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unsetenv(char *__name)

{
  int iVar1;
  
  iVar1 = unsetenv(__name);
  return iVar1;
}



/* FUNCTION unsetenv @ 00011458 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unsetenv(char *__name)

{
  int iVar1;
  
  iVar1 = unsetenv(__name);
  return iVar1;
}



/* FUNCTION abort @ 00011464 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION connect @ 00011470 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION vprintf @ 0001148c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vprintf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vprintf(__format,__arg);
  return iVar1;
}



/* FUNCTION localtime @ 00011498 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = localtime(__timer);
  return ptVar1;
}



/* FUNCTION memcmp @ 000114a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION syslog @ 000114b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
  syslog(__pri,__fmt);
  return;
}



/* FUNCTION __libc_start_main @ 000114bc */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION clock_gettime @ 000114c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION signal @ 000114d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION vsnprintf @ 000114ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION fclose @ 000114f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fgets @ 00011504 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION recv @ 00011510 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION getenv @ 0001151c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION strchr @ 00011528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION putchar @ 00011538 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strcasecmp @ 00011544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION fopen @ 00011560 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION mktime @ 0001156c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = mktime(__tp);
  return tVar1;
}



/* FUNCTION memset @ 00011578 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strrchr @ 00011584 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION perror @ 00011590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION free @ 000115a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION read @ 000115ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION access @ 000115b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION openlog @ 000115c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void openlog(char *__ident,int __option,int __facility)

{
  openlog(__ident,__option,__facility);
  return;
}



/* FUNCTION gettimeofday @ 000115d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION fseek @ 000115dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}



/* FUNCTION tcgetattr @ 000115e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION socket @ 000115f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION fflush @ 00011604 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION strlen @ 00011610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION unlink @ 00011620 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION getopt @ 0001162c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;
  
  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}



/* FUNCTION execv @ 00011638 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = execv(__path,__argv);
  return iVar1;
}



/* FUNCTION memcpy @ 00011654 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION ftell @ 00011660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
  long lVar1;
  
  lVar1 = ftell(__stream);
  return lVar1;
}



/* FUNCTION alarm @ 0001166c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint alarm(uint __seconds)

{
  uint uVar1;
  
  uVar1 = alarm(__seconds);
  return uVar1;
}



/* FUNCTION strcpy @ 00011678 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION waitpid @ 00011684 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = waitpid(__pid,__stat_loc,__options);
  return _Var1;
}



/* FUNCTION printf @ 00011694 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION atoi @ 000116a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION bind @ 000116ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION fdopen @ 000116b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fdopen(__fd,__modes);
  return pFVar1;
}



/* FUNCTION srandom @ 000116c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  srandom(__seed);
  return;
}



/* FUNCTION strstr @ 000116d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION select @ 000116dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION close @ 000116e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION strncasecmp @ 000116f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 00011710 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION fprintf @ 0001171c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION strdup @ 0001172c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION malloc @ 00011738 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION fputc @ 00011744 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION getcwd @ 00011750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
  char *pcVar1;
  
  pcVar1 = getcwd(__buf,__size);
  return pcVar1;
}



/* FUNCTION send @ 0001175c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION memmove @ 00011768 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION puts @ 00011778 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION tcsetattr @ 00011788 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION getpid @ 00011794 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION fork @ 000117b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  return _Var1;
}



/* FUNCTION vfprintf @ 000117bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}



/* FUNCTION snprintf @ 000117c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION fread @ 000117d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION fcntl @ 000117e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION strncmp @ 000117ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION gmtime @ 000117f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = gmtime(__timer);
  return ptVar1;
}



/* FUNCTION nanosleep @ 00011804 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION realloc @ 00011810 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION fchmod @ 0001181c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = fchmod(__fd,__mode);
  return iVar1;
}



/* FUNCTION setenv @ 00011828 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}



/* FUNCTION setenv @ 0001182c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}



/* FUNCTION strcmp @ 0001183c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 00011848 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION __errno_location @ 00011854 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION vsyslog @ 00011860 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
  vsyslog(__pri,__fmt,__ap);
  return;
}



/* FUNCTION fputs @ 0001186c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_00011878 @ 00011878 */

undefined4 FUN_00011878(int param_1,char **param_2)

{
  bool bVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  char *param3;
  undefined4 uVar4;
  char *param2;
  
  iVar2 = FUN_00016f5c();
  if (iVar2 == 0) {
    bVar1 = false;
LAB_0001189a:
    do {
      iVar2 = getopt(param_1,param_2,"a:Bg:G:hi:p:P:rs:v");
      if (iVar2 < 0) {
        if ((optind == param_1) && (DAT_000321f8 == (char *)0x0)) {
          DAT_000321e4 = 1;
          printf("%s\n\n%s\n\n",
                 "wpa_cli v2.10-rtw-9-g422792039\nCopyright (c) 2004-2022, Jouni Malinen <j@w1.fi> and contributors"
                 ,
                 "This software may be distributed under the terms of the BSD license.\nSee README for more details.\n"
                );
        }
        else {
          DAT_000321e4 = 0;
        }
        iVar2 = FUN_00017344();
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        if ((DAT_00032208 != (char *)0x0) && (iVar2 = FUN_000144c0(), iVar2 < 0)) {
          return 0xffffffff;
        }
        FUN_00017748(&LAB_00011c90_1,0);
        uVar4 = 0;
        if (((DAT_000321dc != 0) && (DAT_000321f8 != (char *)0x0)) && (DAT_000321f0 != (char *)0x0))
        goto LAB_00011a70;
        if (DAT_000321e4 != 0) {
          puts("\nInteractive mode\n");
          FUN_00017456(0,0,&LAB_00014838_1,0,0);
          FUN_00017774();
          FUN_00017510(&LAB_00014838_1,0,0);
          FUN_00016a0c(&PTR_LOOP_0003219c);
          FUN_00016a0c(&PTR_LOOP_000321a4);
          FUN_00016a0c(&PTR_LOOP_00032190);
          FUN_00016a0c(&PTR_LOOP_00032188);
          FUN_00016a0c(&PTR_LOOP_00032170);
          FUN_00016a0c(&PTR_LOOP_00032178);
          if (DAT_00032214 != 0) {
            FUN_00017cb4(DAT_00032210,0x12a81);
          }
          free(DAT_00032210);
          FUN_00017510(&LAB_000147e0_1,0);
          FUN_00013114();
          goto LAB_00011a74;
        }
        if ((DAT_00032208 == (char *)0x0) && (iVar2 = FUN_000132b0(), param0 = stderr, iVar2 < 0)) {
          param2 = DAT_000321f0;
          if (DAT_000321f0 == (char *)0x0) {
            param2 = "(nil)";
          }
          piVar3 = __errno_location();
          param3 = strerror(*piVar3);
          fprintf(param0,"Failed to connect to non-global ctrl_ifname: %s  error: %s\n",param2,
                  param3);
          return 0xffffffff;
        }
        if (DAT_000321f8 == (char *)0x0) {
          if (bVar1) goto LAB_00011b3c;
        }
        else {
          iVar2 = FUN_00015310(DAT_000321e8);
          if (iVar2 != 0) {
            puts("Warning: Failed to attach to wpa_supplicant.");
            return 0xffffffff;
          }
          DAT_000321fc = 1;
          if (bVar1) {
LAB_00011b3c:
            iVar2 = FUN_00016e10(DAT_00032218);
            if ((iVar2 != 0) && (iVar2 = FUN_00017364(), iVar2 != 0)) {
              return 0xffffffff;
            }
          }
          if (DAT_000321f8 != (char *)0x0) {
            FUN_00013154(DAT_000321e8);
            uVar4 = 0;
            goto LAB_00011a74;
          }
        }
        uVar4 = FUN_000131a4(DAT_000321e8,param_1 - optind,param_2 + optind);
        goto LAB_00011a74;
      }
      if (0x76 < iVar2) break;
      if (0x60 < iVar2) {
        switch(iVar2) {
        case 0x61:
          DAT_000321f8 = optarg;
          break;
        default:
          goto switchD_000118d6_caseD_62;
        case 0x67:
          DAT_00032208 = optarg;
          break;
        case 0x68:
          puts(
              "wpa_cli [-p<path to ctrl sockets>] [-i<ifname>] [-hvBr] [-a<action file>] \\\n        [-P<pid file>] [-g<global ctrl>] [-G<ping interval>] \\\n        [-s<wpa_client_socket_file_path>] [command..]\n  -h = help (show this usage text)\n  -v = shown version information\n  -a = run in daemon mode executing the action file based on events from\n       wpa_supplicant\n  -r = try to reconnect when client socket is disconnected.\n       This is useful only when used with -a.\n  -B = run a daemon in the background\n  default path: /var/run/wpa_supplicant\n  default interface: first interface found in socket path"
              );
          FUN_000149bc(0);
          return 0;
        case 0x69:
          free(DAT_000321f0);
          DAT_000321f0 = strdup(optarg);
          break;
        case 0x70:
          DAT_00032180 = optarg;
          break;
        case 0x72:
          DAT_000321dc = 1;
          break;
        case 0x73:
          DAT_00032204 = optarg;
          break;
        case 0x76:
          puts(
              "wpa_cli v2.10-rtw-9-g422792039\nCopyright (c) 2004-2022, Jouni Malinen <j@w1.fi> and contributors"
              );
          return 0;
        }
        goto LAB_0001189a;
      }
      if (iVar2 == 0x47) {
        DAT_00032198 = atoi(optarg);
        goto LAB_0001189a;
      }
      if (iVar2 == 0x50) {
        DAT_00032218 = optarg;
        goto LAB_0001189a;
      }
      bVar1 = true;
    } while (iVar2 == 0x42);
switchD_000118d6_caseD_62:
    puts(
        "wpa_cli [-p<path to ctrl sockets>] [-i<ifname>] [-hvBr] [-a<action file>] \\\n        [-P<pid file>] [-g<global ctrl>] [-G<ping interval>] \\\n        [-s<wpa_client_socket_file_path>] [command..]\n  -h = help (show this usage text)\n  -v = shown version information\n  -a = run in daemon mode executing the action file based on events from\n       wpa_supplicant\n  -r = try to reconnect when client socket is disconnected.\n       This is useful only when used with -a.\n  -B = run a daemon in the background\n  default path: /var/run/wpa_supplicant\n  default interface: first interface found in socket path"
        );
    FUN_000149bc(0);
  }
  return 0xffffffff;
LAB_00011a70:
  while (DAT_000321e0 == 0) {
    if (DAT_000321e8 == 0) {
      FUN_00016cd0(1);
    }
    else {
      FUN_00013154(DAT_000321e8);
    }
    FUN_00013114();
    FUN_000132b0(DAT_000321f0,0);
    if (DAT_000321e8 != 0) {
      iVar2 = FUN_00015310();
      if (iVar2 == 0) {
        DAT_000321fc = 1;
      }
      else {
        FUN_00013114();
      }
    }
  }
LAB_00011a74:
  free(DAT_000321f0);
  FUN_00017948();
  FUN_00013114();
  if (DAT_00032218 != (char *)0x0) {
    FUN_00016e64();
  }
  FUN_00016f78();
  return uVar4;
}



/* FUNCTION entry @ 00011bac */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x11879,in_stack_00000000,&uStack00000004,0x187e9,&DAT_00018829,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011bdc @ 00011bdc */

/* WARNING: Removing unreachable block (ram,0x00011bf0) */

void FUN_00011bdc(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011c00 @ 00011c00 */

/* WARNING: Removing unreachable block (ram,0x00011c14) */
/* WARNING: Removing unreachable block (ram,0x00011c1e) */

void FUN_00011c00(void)

{
  return;
}



/* FUNCTION FUN_00011c24 @ 00011c24 */

/* WARNING: Removing unreachable block (ram,0x00011c40) */
/* WARNING: Removing unreachable block (ram,0x00011c4a) */

void FUN_00011c24(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011c50 */

void _FINI_0(void)

{
  if (DAT_000321d8 == '\0') {
    FUN_00011c00();
    DAT_000321d8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011c68 */

/* WARNING: Removing unreachable block (ram,0x00011c40) */
/* WARNING: Removing unreachable block (ram,0x00011c4a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011cc4 @ 00011cc4 */

undefined4 FUN_00011cc4(undefined4 param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 local_101c;
  char acStack_1018 [4095];
  undefined1 local_19;
  
  if (DAT_000321e8 == 0) {
    puts("Not connected to wpa_supplicant - command dropped.");
  }
  else {
    if (DAT_000321ec != (char *)0x0) {
      snprintf(acStack_1018,0x1000,"IFNAME=%s %s",DAT_000321ec,param_2);
      local_19 = 0;
      param_2 = acStack_1018;
    }
    local_101c = 0xfff;
    sVar1 = strlen(param_2);
    iVar2 = FUN_00015138(param_1,param_2,sVar1,acStack_1018,&local_101c,&LAB_00011c6c_1);
    if (iVar2 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (-1 < iVar2) {
      if (param_3 != 0) {
        acStack_1018[local_101c] = '\0';
        printf("%s",acStack_1018);
        if (((DAT_000321e4 != 0) && (local_101c != 0)) && (acStack_1018[local_101c + -1] != '\n')) {
          putchar(10);
          return 0;
        }
      }
      return 0;
    }
    printf("\'%s\' command failed.\n",param_2);
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00011da4 @ 00011da4 */

void FUN_00011da4(undefined4 param_1,undefined4 param_2)

{
  FUN_00011cc4(param_1,param_2,1);
  return;
}



/* FUNCTION FUN_00011e44 @ 00011e44 */

undefined4 FUN_00011e44(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_208 [512];
  
  if (param_2 == 0) {
    puts("Command needs one or two arguments (dst mac addr and optional home realm)");
  }
  else {
    iVar1 = FUN_00016c16(auStack_208,0x200,"HS20_GET_NAI_HOME_REALM_LIST",param_2,param_3);
    if (-1 < iVar1) {
      uVar2 = FUN_00011da4(param_1,auStack_208);
      return uVar2;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00012804 @ 00012804 */

undefined4 FUN_00012804(undefined4 param_1)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int local_26c;
  char acStack_268 [64];
  char local_228 [516];
  
  iVar5 = -1;
  puts("bssid / frequency / signal level / flags / ssid");
  while( true ) {
    if (iVar5 == -1) {
      snprintf(acStack_268,0x40,"BSS FIRST MASK=0x%x",0x1887);
    }
    else {
      snprintf(acStack_268,0x40,"BSS NEXT-%d MASK=0x%x",iVar5,0x1887);
    }
    if (DAT_000321e8 == 0) {
      return 0;
    }
    pcVar2 = local_228;
    local_26c = 0x1ff;
    sVar1 = strlen(acStack_268);
    iVar5 = FUN_00015138(param_1,acStack_268,sVar1,pcVar2,&local_26c,&LAB_00011c6c_1);
    if (iVar5 == -2) break;
    if (iVar5 < 0) {
      pcVar2 = "\'%s\' command failed.\n";
      goto LAB_00012860;
    }
    pcVar4 = (char *)0x0;
    pcVar2[local_26c] = '\0';
    iVar5 = memcmp(pcVar2,&DAT_00019dc0,4);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = -1;
    pcVar6 = (char *)0x0;
    pcVar9 = (char *)0x0;
    pcVar8 = (char *)0x0;
    pcVar7 = (char *)0x0;
    while (*pcVar2 != '\0') {
      iVar3 = FUN_0001692c(pcVar2,&DAT_00019ed8);
      if (iVar3 != 0) {
        iVar5 = atoi(pcVar2 + 3);
      }
      iVar3 = FUN_0001692c(pcVar2,"bssid=");
      if (iVar3 != 0) {
        pcVar7 = pcVar2 + 6;
      }
      iVar3 = FUN_0001692c(pcVar2,"freq=");
      if (iVar3 != 0) {
        pcVar8 = pcVar2 + 5;
      }
      iVar3 = FUN_0001692c(pcVar2,"level=");
      if (iVar3 != 0) {
        pcVar9 = pcVar2 + 6;
      }
      iVar3 = FUN_0001692c(pcVar2,"flags=");
      if (iVar3 != 0) {
        pcVar6 = pcVar2 + 6;
      }
      iVar3 = FUN_0001692c(pcVar2,"ssid=");
      if (iVar3 != 0) {
        pcVar4 = pcVar2 + 5;
      }
      do {
        pcVar10 = pcVar2;
        pcVar2 = pcVar10 + 1;
        if (*pcVar10 == '\0') break;
      } while (*pcVar10 != '\n');
      *pcVar10 = '\0';
    }
    if (iVar5 == -1) {
      return 0;
    }
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "N/A";
    }
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "N/A";
    }
    if (pcVar9 == (char *)0x0) {
      pcVar9 = "N/A";
    }
    if (pcVar8 == (char *)0x0) {
      pcVar8 = "N/A";
    }
    pcVar2 = "N/A";
    if (pcVar7 != (char *)0x0) {
      pcVar2 = pcVar7;
    }
    printf("%s\t%s\t%s\t%s\t%s\n",pcVar2,pcVar8,pcVar9,pcVar6,pcVar4);
    if (iVar5 < 0) {
      return 0;
    }
  }
  pcVar2 = "\'%s\' command timed out.\n";
LAB_00012860:
  printf(pcVar2,acStack_268);
  return 0;
}



/* FUNCTION FUN_00012a80 @ 00012a80 */

uint FUN_00012a80(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  int iVar4;
  
  pcVar1 = strchr(param_2,0x20);
  if (pcVar1 == (char *)0x0) {
    __n = strlen(param_2);
  }
  else {
    __n = (int)pcVar1 - (int)param_2;
  }
  iVar4 = 0;
  while( true ) {
    pcVar1 = (char *)(&DAT_0001efd0)[iVar4 * 5];
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    iVar2 = strncasecmp(param_2,pcVar1,__n);
    if ((iVar2 == 0) && (sVar3 = strlen(pcVar1), sVar3 == __n)) break;
    iVar4 = iVar4 + 1;
  }
  return (&DAT_0001efdc)[iVar4 * 5] & 1;
}



/* FUNCTION FUN_00012ae0 @ 00012ae0 */

void FUN_00012ae0(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  int local_101c;
  char acStack_1018 [4096];
  
  __s = acStack_1018;
  local_101c = 0x1000;
  FUN_00016a0c(&PTR_LOOP_00032170);
  if (param_1 != 0) {
    iVar2 = FUN_00015138(param_1,"LIST_CREDS",10,acStack_1018,&local_101c,0);
    if (-1 < iVar2) {
      bVar1 = true;
      acStack_1018[local_101c] = '\0';
      while (pcVar3 = strchr(__s,10), pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
        if (!bVar1) {
          FUN_00016b6c(&PTR_LOOP_00032170,__s,9);
        }
        __s = pcVar3 + 1;
        bVar1 = false;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00012b78 @ 00012b78 */

void FUN_00012b78(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  int local_101c;
  char acStack_1018 [4096];
  
  __s = acStack_1018;
  local_101c = 0x1000;
  FUN_00016a0c(&PTR_LOOP_00032178);
  if (param_1 != 0) {
    iVar2 = FUN_00015138(param_1,"LIST_NETWORKS",0xd,acStack_1018,&local_101c,0);
    if (-1 < iVar2) {
      bVar1 = true;
      acStack_1018[local_101c] = '\0';
      while (pcVar3 = strchr(__s,10), pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
        if (!bVar1) {
          FUN_00016b6c(&PTR_LOOP_00032178,__s,9);
        }
        __s = pcVar3 + 1;
        bVar1 = false;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00012c10 @ 00012c10 */

undefined4 FUN_00012c10(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  undefined4 uVar3;
  
  if (param_2 == (char *)0x0) {
    param_2 = "global";
  }
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  sVar1 = sVar1 + sVar2 + 2;
  param0 = malloc(sVar1);
  if (param0 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    snprintf(param0,sVar1,"%s %s",param_2,param_3);
    uVar3 = FUN_000170a2(param_1,param0,1);
    free(param0);
  }
  return uVar3;
}



/* FUNCTION FUN_00012c74 @ 00012c74 */

void FUN_00012c74(char *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *__nptr;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *__s;
  undefined1 auStack_84 [104];
  
  puVar4 = DAT_000321f0;
  iVar2 = FUN_000179d8();
  if (iVar2 != 0) {
    return;
  }
  iVar2 = strncmp(param_1,"IFNAME=",7);
  if (iVar2 == 0) {
    __s = param_1 + 7;
    pcVar3 = strchr(__s,0x20);
    if ((pcVar3 != (char *)0x0) && ((uint)((int)pcVar3 - (int)param_1) < 100)) {
      puVar4 = auStack_84;
      memcpy(auStack_84,__s,(int)pcVar3 - (int)__s);
      auStack_84[(int)pcVar3 - (int)__s] = 0;
      param_1 = pcVar3 + 1;
    }
  }
  if ((*param_1 == '<') && (pcVar3 = strchr(param_1,0x3e), pcVar3 != (char *)0x0)) {
    param_1 = pcVar3 + 1;
  }
  iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-CONNECTED ");
  if (iVar2 == 0) {
    iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-DISCONNECTED ");
    if (iVar2 == 0) {
      iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-STARTED-CHANNEL-SWITCH ");
      if (((((iVar2 != 0) || (iVar2 = FUN_0001692c(param_1,"AP-ENABLED "), iVar2 != 0)) ||
           (iVar2 = FUN_0001692c(param_1,"AP-DISABLED "), iVar2 != 0)) ||
          ((iVar2 = FUN_0001692c(param_1,"MESH-GROUP-STARTED "), iVar2 != 0 ||
           (iVar2 = FUN_0001692c(param_1,"MESH-GROUP-REMOVED "), iVar2 != 0)))) ||
         ((iVar2 = FUN_0001692c(param_1,"MESH-PEER-CONNECTED "), iVar2 != 0 ||
          (iVar2 = FUN_0001692c(param_1,"MESH-PEER-DISCONNECTED "), iVar2 != 0)))) {
        puVar4 = DAT_000321f0;
        goto LAB_00012d2c;
      }
      iVar2 = FUN_0001692c(param_1,"P2P-GROUP-STARTED ");
      if (((((iVar2 == 0) && (iVar2 = FUN_0001692c(param_1,"P2P-GROUP-REMOVED "), iVar2 == 0)) &&
           (iVar2 = FUN_0001692c(param_1,"P2P-CROSS-CONNECT-ENABLE "), iVar2 == 0)) &&
          (((((iVar2 = FUN_0001692c(param_1,"P2P-CROSS-CONNECT-DISABLE "), iVar2 == 0 &&
              (iVar2 = FUN_0001692c(param_1,"P2P-GO-NEG-FAILURE "), iVar2 == 0)) &&
             (iVar2 = FUN_0001692c(param_1,"WPS-SUCCESS "), iVar2 == 0)) &&
            ((iVar2 = FUN_0001692c(param_1,"WPS-PBC-ACTIVE "), iVar2 == 0 &&
             (iVar2 = FUN_0001692c(param_1,"WPS-OVERLAP-DETECTED "), iVar2 == 0)))) &&
           (((iVar2 = FUN_0001692c(param_1,"WPS-PIN-ACTIVE "), iVar2 == 0 &&
             ((iVar2 = FUN_0001692c(param_1,"WPS-CANCEL "), iVar2 == 0 &&
              (iVar2 = FUN_0001692c(param_1,"WPS-TIMEOUT "), iVar2 == 0)))) &&
            (iVar2 = FUN_0001692c(param_1,"WPS-FAIL "), iVar2 == 0)))))) &&
         ((((iVar2 = FUN_0001692c(param_1,"AP-STA-CONNECTED "), iVar2 == 0 &&
            (iVar2 = FUN_0001692c(param_1,"AP-STA-DISCONNECTED "), iVar2 == 0)) &&
           (iVar2 = FUN_0001692c(param_1,"ESS-DISASSOC-IMMINENT "), iVar2 == 0)) &&
          (((iVar2 = FUN_0001692c(param_1,"HS20-SUBSCRIPTION-REMEDIATION "), iVar2 == 0 &&
            (iVar2 = FUN_0001692c(param_1,"HS20-DEAUTH-IMMINENT-NOTICE "), iVar2 == 0)) &&
           (iVar2 = FUN_0001692c(param_1,"HS20-T-C-ACCEPTANCE "), iVar2 == 0)))))) {
        iVar2 = FUN_0001692c(param_1,"DPP-CONF-RECEIVED ");
        if (((iVar2 == 0) && (iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-AKM "), iVar2 == 0)) &&
           ((iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-SSID "), iVar2 == 0 &&
            ((((iVar2 = FUN_0001692c(param_1,"DPP-CONNECTOR "), iVar2 == 0 &&
               (iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-PASS "), iVar2 == 0)) &&
              (iVar2 = FUN_0001692c(param_1,"DPP-CONFOBJ-PSK "), iVar2 == 0)) &&
             ((iVar2 = FUN_0001692c(param_1,"DPP-C-SIGN-KEY "), iVar2 == 0 &&
              (iVar2 = FUN_0001692c(param_1,"DPP-NET-ACCESS-KEY "), iVar2 == 0)))))))) {
          iVar2 = FUN_0001692c(param_1,"CTRL-EVENT-TERMINATING ");
          if (iVar2 == 0) {
            return;
          }
          puts("wpa_supplicant is terminating - stop monitoring");
          if (DAT_000321dc == 0) {
            DAT_000321e0 = 1;
            return;
          }
          return;
        }
        goto LAB_00012d2c;
      }
    }
    else {
      if (DAT_00032184 == 0) {
        return;
      }
      param_1 = "DISCONNECTED";
      DAT_00032184 = 0;
    }
  }
  else {
    unsetenv("WPA_ID");
    unsetenv("WPA_ID_STR");
    unsetenv("WPA_CTRL_DIR");
    pcVar3 = strstr(param_1,"[id=");
    if ((pcVar3 == (char *)0x0) || (__nptr = (byte *)strdup(pcVar3 + 4), __nptr == (byte *)0x0)) {
      iVar2 = -1;
    }
    else {
      pbVar7 = __nptr;
      do {
        pbVar5 = pbVar7;
        pbVar7 = pbVar5 + 1;
      } while ((*pbVar5 & 0xdf) != 0);
      *pbVar5 = *pbVar5 & 0xdf;
      iVar2 = atoi((char *)__nptr);
      setenv("WPA_ID",(char *)__nptr,1);
      do {
        bVar1 = *pbVar7;
        pbVar5 = pbVar7;
        if (bVar1 == 0) break;
        pbVar5 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0x3d);
      pbVar7 = pbVar5;
      do {
        pbVar6 = pbVar7;
        if (*pbVar6 == 0) break;
        pbVar7 = pbVar6 + 1;
      } while (*pbVar6 != 0x5d);
      *pbVar6 = 0;
      setenv("WPA_ID_STR",(char *)pbVar5,1);
      free(__nptr);
    }
    setenv("WPA_CTRL_DIR",DAT_00032180,1);
    if ((0 < DAT_00032184) && (DAT_000321f4 == iVar2)) {
      return;
    }
    param_1 = "CONNECTED";
    DAT_00032184 = 1;
    DAT_000321f4 = iVar2;
  }
LAB_00012d2c:
  FUN_00012c10(DAT_000321f8,puVar4,param_1);
  return;
}



/* FUNCTION FUN_0001302a @ 0001302a */

void FUN_0001302a(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *__s;
  int local_10e4;
  char acStack_10e0 [200];
  char acStack_1018 [4100];
  
  local_10e4 = 0x1000;
  FUN_00016a0c(&PTR_LOOP_00032188);
  if (param_1 != 0) {
    __s = acStack_1018;
    iVar1 = FUN_00015138(param_1,"INTERFACES",10,__s,&local_10e4,0);
    if (-1 < iVar1) {
      __s[local_10e4] = '\0';
      while (pcVar2 = strchr(__s,10), pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        uVar3 = snprintf(acStack_10e0,200,"ifname=%s",__s);
        if (uVar3 < 200) {
          FUN_00016adc(&PTR_LOOP_00032188,acStack_10e0);
        }
        __s = pcVar2 + 1;
      }
    }
  }
  return;
}



/* FUNCTION FUN_000130a4 @ 000130a4 */

void FUN_000130a4(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *__haystack;
  int local_101c;
  char acStack_1018 [4100];
  
  __haystack = acStack_1018;
  local_101c = 0x1000;
  if ((param_1 != 0) &&
     (iVar1 = FUN_00015138(param_1,"BSS RANGE=ALL MASK=0x2",0x16,__haystack,&local_101c,0),
     -1 < iVar1)) {
    __haystack[local_101c] = '\0';
    while (pcVar2 = strstr(__haystack,"bssid="), pcVar2 != (char *)0x0) {
      pcVar3 = strchr(pcVar2 + 6,10);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      __haystack = pcVar3 + 1;
      *pcVar3 = '\0';
      FUN_00016adc(&PTR_LOOP_00032190,pcVar2 + 6);
    }
  }
  return;
}



/* FUNCTION FUN_00013114 @ 00013114 */

void FUN_00013114(void)

{
  int iVar1;
  
  if (DAT_000321e8 != 0) {
    if (DAT_000321fc != 0) {
      iVar1 = DAT_000321e8;
      if (DAT_000321e4 != 0) {
        iVar1 = DAT_00032200;
      }
      FUN_00015314(iVar1);
      DAT_000321fc = 0;
    }
    FUN_00015116(DAT_000321e8);
    DAT_000321e8 = 0;
    if (DAT_00032200 != 0) {
      FUN_000153c2();
      FUN_00017450();
      FUN_00015116(DAT_00032200);
      DAT_00032200 = 0;
    }
  }
  return;
}



/* FUNCTION FUN_00013154 @ 00013154 */

void FUN_00013154(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000153c2();
  FUN_00017456(DAT_00032198,0,&LAB_00014150_1,param_1,0,param_2,param_3);
  FUN_000173e0(uVar1,&LAB_00014f18_1,param_1,0);
  FUN_00017774();
  FUN_00017510(&LAB_00014150_1,param_1,0);
  FUN_00017450(uVar1);
  return;
}



/* FUNCTION FUN_000131a4 @ 000131a4 */

undefined4 FUN_000131a4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  if (1 < param_2) {
    pcVar5 = (char *)*param_3;
    iVar1 = strncasecmp(pcVar5,"IFNAME=",7);
    if (iVar1 == 0) {
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
      DAT_000321ec = pcVar5 + 7;
      goto LAB_000131ca;
    }
  }
  DAT_000321ec = (char *)0x0;
  if (param_2 == 0) {
    DAT_000321ec = (char *)0x0;
    return 0xffffffff;
  }
LAB_000131ca:
  iVar1 = 0;
  puVar8 = (undefined4 *)0x0;
  for (puVar6 = &DAT_0001efd0; pcVar5 = (char *)*puVar6, pcVar5 != (char *)0x0; puVar6 = puVar6 + 5)
  {
    pcVar7 = (char *)*param_3;
    sVar3 = strlen(pcVar7);
    iVar2 = strncasecmp(pcVar5,pcVar7,sVar3);
    if (iVar2 == 0) {
      iVar2 = strcasecmp(pcVar5,pcVar7);
      if (iVar2 == 0) goto LAB_00013262;
      iVar1 = iVar1 + 1;
      puVar8 = puVar6;
    }
  }
  if (iVar1 < 2) {
    puVar6 = puVar8;
    if (iVar1 != 0) {
LAB_00013262:
                    /* WARNING: Could not recover jumptable at 0x00013272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)puVar6[1])(param_1,param_2 + -1,param_3 + 1);
      return uVar4;
    }
    printf("Unknown command \'%s\'\n",(char *)*param_3);
  }
  else {
    printf("Ambiguous command \'%s\'; possible commands:",(char *)*param_3);
    for (puVar6 = &DAT_0001efd0; pcVar5 = (char *)*puVar6, pcVar5 != (char *)0x0;
        puVar6 = puVar6 + 5) {
      pcVar7 = (char *)*param_3;
      sVar3 = strlen(pcVar7);
      iVar1 = strncasecmp(pcVar5,pcVar7,sVar3);
      if (iVar1 == 0) {
        printf(" %s",pcVar5);
      }
    }
    putchar(10);
  }
  return 1;
}



/* FUNCTION FUN_0001328c @ 0001328c */

void FUN_0001328c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [44];
  
  iVar1 = FUN_00016c84(param_2,auStack_30);
  if (iVar1 != 0) {
    FUN_000131a4(DAT_000321e8,iVar1,auStack_30);
  }
  return;
}



/* FUNCTION FUN_000132b0 @ 000132b0 */

undefined4 FUN_000132b0(char *param_1,int param_2)

{
  char *__s;
  char *__s_00;
  int iVar1;
  char *param0;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  
  __s = DAT_00032180;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar1 = access(DAT_00032180,0);
  if (iVar1 < 0) {
    param0 = strdup(param_1);
    if (param0 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    param0 = (char *)0x0;
  }
  __s_00 = DAT_00032204;
  if (((DAT_00032204 == (char *)0x0) || (*DAT_00032204 == '\0')) ||
     (iVar1 = access(DAT_00032204,0), -1 < iVar1)) {
    if (param0 == (char *)0x0) {
      sVar2 = strlen(__s);
      sVar3 = strlen(param_1);
      sVar2 = sVar2 + sVar3 + 2;
      param0 = malloc(sVar2);
      if (param0 == (char *)0x0) {
        return 0xffffffff;
      }
      uVar4 = snprintf(param0,sVar2,"%s/%s",__s,param_1);
      if (((int)uVar4 < 0) || (sVar2 <= uVar4)) goto LAB_000132fa;
    }
    DAT_000321e8 = FUN_00014fb0(param0,DAT_00032204);
    if (DAT_000321e8 != 0) {
      if ((param_2 == 0) || (DAT_000321e4 == 0)) {
        DAT_00032200 = 0;
      }
      else {
        DAT_00032200 = FUN_00014fb0(param0,DAT_00032204);
      }
      free(param0);
      if (DAT_00032200 == 0) {
        return 0;
      }
      iVar1 = FUN_00015310();
      if (iVar1 != 0) {
        puts("Warning: Failed to attach to wpa_supplicant.");
        FUN_00013114();
        return 0xffffffff;
      }
      DAT_000321fc = 1;
      if (DAT_000321e4 == 0) {
        DAT_000321fc = 1;
        return 0;
      }
      uVar5 = FUN_000153c2(DAT_00032200);
      FUN_000173e0(uVar5,&LAB_000147cc_1,0,0);
      return 0;
    }
  }
  else {
    perror(__s_00);
  }
LAB_000132fa:
  free(param0);
  return 0xffffffff;
}



/* FUNCTION FUN_000133bc @ 000133bc */

undefined4 FUN_000133bc(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *param3;
  undefined1 auStack_1010 [4100];
  
  if (param_4 < param_3) {
    param3 = " is";
    if (1 < param_3) {
      param3 = "s are";
    }
    printf("Invalid %s command - at least %d argument%s required.\n",param_2,param_3,param3);
  }
  else {
    iVar1 = FUN_00016c16(auStack_1010,0x1000,param_2,param_4,param_5);
    if (-1 < iVar1) {
      uVar2 = FUN_00011da4(param_1,auStack_1010);
      return uVar2;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00014224 @ 00014224 */

undefined4 FUN_00014224(undefined4 param_1,char *param_2,char *param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_1024;
  char local_1020 [4100];
  
  if (DAT_000321e8 != 0) {
    local_1024 = 0xfff;
    sVar1 = strlen(param_2);
    iVar2 = FUN_00015138(param_1,param_2,sVar1,local_1020,&local_1024,&LAB_00011c6c_1);
    if (iVar2 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar2 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1020[local_1024] = '\0';
      iVar2 = memcmp(local_1020,&DAT_00019dc0,4);
      if (iVar2 != 0) {
        pcVar3 = local_1020;
        do {
          pcVar4 = pcVar3;
          if (*pcVar4 == '\0') break;
          pcVar3 = pcVar4 + 1;
        } while (*pcVar4 != '\n');
        *pcVar4 = '\0';
        FUN_00017032(param_3,local_1020,0x20);
        if ((param_4 == 0) ||
           (pcVar3 = strstr(pcVar4 + 1,"[PROBE_REQ_ONLY]"), pcVar3 == (char *)0x0)) {
          puts(param_3);
          return 0;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001435c @ 0001435c */

undefined4 FUN_0001435c(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int local_101c;
  char local_1018 [4095];
  undefined1 local_19;
  
  if (DAT_000321e8 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    if (DAT_000321ec != (char *)0x0) {
      snprintf(local_1018,0x1000,"IFNAME=%s %s",DAT_000321ec,param_2);
      local_19 = 0;
      param_2 = local_1018;
    }
    local_101c = 0xfff;
    sVar2 = strlen(param_2);
    iVar3 = FUN_00015138(param_1,param_2,sVar2,local_1018,&local_101c,&LAB_00011c6c_1);
    if (iVar3 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar3 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1018[local_101c] = '\0';
      iVar3 = memcmp(local_1018,&DAT_00019dc0,4);
      if ((iVar3 != 0) && (iVar3 = memcmp(local_1018,"UNKNOWN COMMAND",0xf), iVar3 != 0)) {
        if (param_4 != 0) {
          printf("%s",local_1018);
        }
        pcVar1 = local_1018;
        do {
          pcVar4 = pcVar1;
          if (*pcVar4 == '\0') break;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\n');
        *pcVar4 = '\0';
        FUN_00017032(param_3,local_1018,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001445c @ 0001445c */

void FUN_0001445c(int param_1)

{
  int iVar1;
  char local_70 [32];
  char acStack_50 [64];
  
  if ((param_1 != 0) && (DAT_000321e4 != 0)) {
    FUN_00016a0c(&PTR_LOOP_000321ac);
    iVar1 = FUN_0001435c(param_1,"STA-FIRST",local_70,0);
    while (iVar1 == 0) {
      if (local_70[0] != '\0') {
        FUN_00016adc(&PTR_LOOP_000321ac,local_70);
      }
      snprintf(acStack_50,0x40,"STA-NEXT %s",local_70);
      iVar1 = FUN_0001435c(param_1,acStack_50,local_70,0);
    }
  }
  return;
}



/* FUNCTION FUN_000144c0 @ 000144c0 */

undefined4 FUN_000144c0(void)

{
  FILE *param0;
  char *param2;
  int *piVar1;
  char *param3;
  int iVar2;
  undefined4 uVar3;
  
  DAT_000321e8 = FUN_00015110(DAT_00032208);
  param2 = DAT_00032208;
  param0 = stderr;
  if (DAT_000321e8 == 0) {
    piVar1 = __errno_location();
    param3 = strerror(*piVar1);
    fprintf(param0,"Failed to connect to wpa_supplicant global interface: %s  error: %s\n",param2,
            param3);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    if (DAT_000321e4 != 0) {
      FUN_0001302a();
      DAT_00032200 = FUN_00015110(DAT_00032208);
      if (DAT_00032200 != 0) {
        iVar2 = FUN_00015310();
        if (iVar2 == 0) {
          DAT_000321fc = 1;
          uVar3 = FUN_000153c2(DAT_00032200);
          FUN_000173e0(uVar3,&LAB_000147cc_1,0,0);
        }
        else {
          puts("Failed to open monitor connection through global control interface");
        }
      }
      FUN_0001445c(DAT_000321e8);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_0001454c @ 0001454c */

void FUN_0001454c(void)

{
  int iVar1;
  
  FUN_00013114();
  if (DAT_00032208 != 0) {
    iVar1 = FUN_000144c0();
    if (iVar1 < 0) {
      return;
    }
    if (DAT_00032208 != 0) goto LAB_00014574;
  }
  iVar1 = FUN_000132b0(DAT_000321f0,1);
  if (iVar1 < 0) {
    return;
  }
LAB_00014574:
  if (DAT_000321e4 == 0) {
    return;
  }
  FUN_00017bd0();
  puts("\rConnection to wpa_supplicant re-established");
  FUN_00017d4c();
  FUN_0001445c(DAT_000321e8);
  return;
}



/* FUNCTION FUN_0001492c @ 0001492c */

undefined4 FUN_0001492c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_70 [32];
  char acStack_50 [68];
  
  iVar1 = FUN_0001435c(param_1,"STA-FIRST",acStack_70,1);
  if (iVar1 == 0) {
    do {
      snprintf(acStack_50,0x40,"STA-NEXT %s",acStack_70);
      iVar1 = FUN_0001435c(param_1,acStack_50,acStack_70,1);
    } while (iVar1 == 0);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00014970 @ 00014970 */

undefined4 FUN_00014970(undefined4 param_1)

{
  int iVar1;
  char local_70 [32];
  char acStack_50 [68];
  
  iVar1 = FUN_0001435c(param_1,"STA-FIRST",local_70,0);
  while (iVar1 == 0) {
    if (local_70[0] != '\0') {
      puts(local_70);
    }
    snprintf(acStack_50,0x40,"STA-NEXT %s",local_70);
    iVar1 = FUN_0001435c(param_1,acStack_50,local_70,0);
  }
  return 0;
}



/* FUNCTION FUN_000149bc @ 000149bc */

void FUN_000149bc(int param_1)

{
  int *piVar1;
  uint __c;
  int iVar2;
  
  puts("commands:");
  for (piVar1 = &DAT_0001efd0; *piVar1 != 0; piVar1 = piVar1 + 5) {
    if ((param_1 == 0) || (iVar2 = FUN_0001692c(*piVar1,param_1), iVar2 != 0)) {
      printf("%s%s ","  ",(char *)*piVar1);
      for (iVar2 = 0; __c = (uint)*(byte *)(piVar1[4] + iVar2), __c != 0; iVar2 = iVar2 + 1) {
        putchar(__c);
        if (__c == 10) {
          printf("%s","  ");
        }
      }
      putchar(10);
    }
  }
  return;
}



/* FUNCTION FUN_00014b48 @ 00014b48 */

int FUN_00014b48(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_17c [90];
  
  iVar1 = FUN_00016bec();
  memcpy(auStack_17c,&PTR_s_ctrl_interface_00018fb6_3_00020284,0x164);
  if ((iVar1 == 1) && (iVar1 = FUN_0001702a(0x168), iVar1 != 0)) {
    puVar4 = (undefined4 *)(iVar1 + -4);
    puVar3 = auStack_17c;
    do {
      pcVar2 = strdup((char *)*puVar3);
      puVar4 = puVar4 + 1;
      *puVar4 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        return iVar1;
      }
      puVar3 = puVar3 + 1;
    } while (puVar4 != (undefined4 *)(iVar1 + 0x160));
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION FUN_00014b98 @ 00014b98 */

undefined4 * FUN_00014b98(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char **ppcVar5;
  char *local_68 [4];
  char *local_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *local_48;
  char *local_44 [4];
  char *local_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *local_24;
  char *pcStack_20;
  undefined *puStack_1c;
  
  iVar1 = FUN_00016bec();
  local_44[0] = "eap";
  local_44[1] = "pairwise";
  local_44[2] = "group";
  local_44[3] = "group_mgmt";
  local_34 = "key_mgmt";
  pcStack_30 = "proto";
  pcStack_2c = "auth_alg";
  pcStack_28 = "modes";
  local_24 = "channels";
  pcStack_20 = "freq";
  puStack_1c = &DAT_00018902;
  local_68[0] = "iftype=STATION";
  local_68[1] = "iftype=AP";
  local_68[2] = "iftype=P2P_CLIENT";
  local_68[3] = "iftype=P2P_GO";
  local_58 = "iftype=AP_VLAN";
  pcStack_54 = "iftype=IBSS";
  pcStack_50 = "iftype=NAN";
  pcStack_4c = "iftype=P2P_DEVICE";
  local_48 = "iftype=MESH";
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)FUN_0001702a(0x30);
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = puVar2 + -1;
      ppcVar5 = local_68 + 9;
      do {
        pcVar3 = strdup(*ppcVar5);
        puVar4 = puVar4 + 1;
        *puVar4 = pcVar3;
        if (pcVar3 == (char *)0x0) {
          return puVar2;
        }
        ppcVar5 = ppcVar5 + 1;
      } while (puVar2 + 10 != puVar4);
      return puVar2;
    }
  }
  else if (iVar1 == 2) {
    puVar2 = (undefined4 *)FUN_0001702a(0x2c);
    if (puVar2 != (undefined4 *)0x0) {
      pcVar3 = strdup("strict");
      *puVar2 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        return puVar2;
      }
      puVar4 = puVar2;
      ppcVar5 = local_68;
      do {
        pcVar3 = strdup(*ppcVar5);
        puVar4 = puVar4 + 1;
        *puVar4 = pcVar3;
        if (pcVar3 == (char *)0x0) {
          return puVar2;
        }
        ppcVar5 = ppcVar5 + 1;
      } while (puVar4 != puVar2 + 9);
      return puVar2;
    }
  }
  else if (iVar1 == 3) {
    puVar2 = (undefined4 *)FUN_0001702a(8);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    pcVar3 = strdup("strict");
    *puVar2 = pcVar3;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



/* FUNCTION FUN_00014c58 @ 00014c58 */

int FUN_00014c58(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_60 [19];
  
  iVar1 = FUN_00016bec();
  memcpy(auStack_60,&PTR_s_discoverability_00020438,0x48);
  if (iVar1 == 1) {
    iVar1 = FUN_0001702a(0x4c);
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)(iVar1 + -4);
      puVar3 = auStack_60;
      do {
        pcVar2 = strdup((char *)*puVar3);
        puVar4 = puVar4 + 1;
        *puVar4 = pcVar2;
        if (pcVar2 == (char *)0x0) {
          return iVar1;
        }
        puVar3 = puVar3 + 1;
      } while ((undefined4 *)(iVar1 + 0x44) != puVar4);
      return iVar1;
    }
  }
  else if ((iVar1 == 2) && (iVar1 = strncasecmp(param_1,"p2p_set peer_filter ",0x14), iVar1 == 0)) {
    iVar1 = FUN_00016baa(&PTR_LOOP_0003219c);
    return iVar1;
  }
  return 0;
}



/* FUNCTION FUN_00014fb0 @ 00014fb0 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_00014fb0(char *param_1,char *param_2)

{
  int *__ptr;
  int iVar1;
  __pid_t _Var2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *param0;
  
  if ((param_1 != (char *)0x0) && (__ptr = (int *)FUN_0001702a(0xe0), __ptr != (int *)0x0)) {
    iVar1 = socket(1,2,0);
    *__ptr = iVar1;
    if (-1 < iVar1) {
      *(undefined2 *)(__ptr + 1) = 1;
      param0 = (char *)((int)__ptr + 6);
      iVar1 = 2;
      DAT_0003221c = DAT_0003221c + 1;
      while( true ) {
        iVar4 = DAT_0003221c;
        if ((param_2 == (char *)0x0) || (*param_2 != '/')) {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"/tmp/wpa_ctrl_%d-%d",_Var2,iVar4);
        }
        else {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"%s/wpa_ctrl_%d-%d",param_2,_Var2,iVar4);
        }
        iVar4 = *__ptr;
        if (0x6b < uVar3) goto LAB_000150ce;
        fchmod(iVar4,0x1b0);
        iVar4 = bind(*__ptr,(sockaddr *)(__ptr + 1),0x6e);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        if ((*piVar5 != 0x62) || (iVar1 == 1)) goto LAB_000150cc;
        iVar1 = 1;
        unlink(param0);
      }
      *(undefined2 *)((int)__ptr + 0x72) = 1;
      iVar1 = strncmp(param_1,"@abstract:",10);
      if (iVar1 == 0) {
        *(undefined1 *)(__ptr + 0x1d) = 0;
        FUN_00017032((int)__ptr + 0x75,param_1 + 10,0x6b);
LAB_0001506c:
        iVar1 = connect(*__ptr,(sockaddr *)((int)__ptr + 0x72),0x6e);
        if (-1 < iVar1) {
          uVar3 = fcntl(*__ptr,3);
          if ((int)uVar3 < 0) {
            return __ptr;
          }
          iVar1 = fcntl(*__ptr,4,uVar3 | 0x800);
          if (iVar1 < 0) {
            perror("fcntl(ctrl->s, O_NONBLOCK)");
            return __ptr;
          }
          return __ptr;
        }
        close(*__ptr);
        unlink(param0);
        goto LAB_00014fe2;
      }
      uVar3 = FUN_00017032(__ptr + 0x1d,param_1,0x6c);
      if (uVar3 < 0x6c) goto LAB_0001506c;
LAB_000150cc:
      iVar4 = *__ptr;
LAB_000150ce:
      close(iVar4);
    }
LAB_00014fe2:
    free(__ptr);
  }
  return (int *)0x0;
}



/* FUNCTION FUN_00015110 @ 00015110 */

void FUN_00015110(undefined4 param_1)

{
  FUN_00014fb0(param_1,0);
  return;
}



/* FUNCTION FUN_00015116 @ 00015116 */

void FUN_00015116(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  unlink((char *)((int)param_1 + 6));
  if (-1 < *param_1) {
    close(*param_1);
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00015138 @ 00015138 */

size_t FUN_00015138(uint *param_1,void *param_2,size_t param_3,char *param_4,size_t *param_5,
                   code *param_6)

{
  int *piVar1;
  ssize_t sVar2;
  uint uVar3;
  size_t sVar4;
  __fd_mask *p_Var5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  timeval local_b8;
  int local_b0;
  int local_ac;
  uint local_a8 [33];
  
  piVar1 = __errno_location();
  local_b0 = 0;
  local_ac = 0;
  *piVar1 = 0;
  while (sVar2 = send(*param_1,param_2,param_3,0), sVar2 < 0) {
    if ((*piVar1 != 0xb) && (*piVar1 != 0x10)) {
      return 0xffffffff;
    }
    if (local_b0 == 0) {
      FUN_00016d02(&local_b0);
    }
    else {
      FUN_00016d02(local_a8);
      iVar6 = local_a8[0] - local_b0;
      iVar8 = local_a8[1] - local_ac;
      if (iVar8 < 0) {
        iVar6 = iVar6 + -1;
        iVar8 = iVar8 + 1000000;
      }
      if (5 < iVar6) {
        return 0xffffffff;
      }
      if ((iVar6 == 5) && (0 < iVar8)) {
        return 0xffffffff;
      }
    }
    FUN_00016cd0(1,0);
  }
  while( true ) {
    while( true ) {
      iVar6 = 0;
      local_b8.tv_sec = 10;
      local_b8.tv_usec = 0;
      p_Var5 = (__fd_mask *)local_a8;
      do {
        iVar6 = iVar6 + 1;
        *p_Var5 = 0;
        p_Var5 = p_Var5 + 1;
      } while (iVar6 != 0x20);
      uVar3 = *param_1;
      uVar9 = uVar3 & 0x1f;
      uVar7 = uVar3;
      if ((int)uVar3 < 0) {
        uVar7 = uVar3 + 0x1f;
      }
      if (-1 < (int)-uVar3) {
        uVar9 = -(-uVar3 & 0x1f);
      }
      local_a8[(int)uVar7 >> 5] = 1 << (uVar9 & 0xff) | local_a8[(int)uVar7 >> 5];
      sVar4 = select(uVar3 + 1,(fd_set *)local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_b8);
      if (-1 < (int)sVar4) break;
      if (*piVar1 != 4) {
        return sVar4;
      }
    }
    uVar3 = *param_1;
    uVar9 = uVar3 & 0x1f;
    uVar7 = uVar3;
    if ((int)uVar3 < 0) {
      uVar7 = uVar3 + 0x1f;
    }
    if (-1 < (int)-uVar3) {
      uVar9 = -(-uVar3 & 0x1f);
    }
    if ((1 << (uVar9 & 0xff) & local_a8[(int)uVar7 >> 5]) == 0) break;
    sVar4 = recv(uVar3,param_4,*param_5,0);
    if ((int)sVar4 < 0) {
      return sVar4;
    }
    if ((sVar4 == 0) ||
       ((*param_4 != '<' && (((int)sVar4 < 7 || (iVar6 = strncmp(param_4,"IFNAME=",7), iVar6 != 0)))
        ))) {
      *param_5 = sVar4;
      return 0;
    }
    if (param_6 != (code *)0x0) {
      if (*param_5 == sVar4) {
        sVar4 = sVar4 - 1;
      }
      param_4[sVar4] = '\0';
      (*param_6)(param_4,sVar4);
    }
  }
  return 0xfffffffe;
}



/* FUNCTION FUN_00015310 @ 00015310 */

/* WARNING: Removing unreachable block (ram,0x000152d4) */

int FUN_00015310(undefined4 param_1)

{
  int iVar1;
  int local_20;
  undefined1 auStack_1c [16];
  
  local_20 = 10;
  iVar1 = FUN_00015138(param_1,"ATTACH",6,auStack_1c,&local_20,0);
  if (-1 < iVar1) {
    if (local_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_00020567,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00015314 @ 00015314 */

/* WARNING: Removing unreachable block (ram,0x000152d2) */

int FUN_00015314(undefined4 param_1)

{
  int iVar1;
  int iStack_20;
  undefined1 auStack_1c [16];
  
  iStack_20 = 10;
  iVar1 = FUN_00015138(param_1,"DETACH",6,auStack_1c,&iStack_20,0);
  if (-1 < iVar1) {
    if (iStack_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_00020567,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00015318 @ 00015318 */

size_t FUN_00015318(int *param_1,void *param_2,size_t *param_3)

{
  size_t sVar1;
  
  sVar1 = recv(*param_1,param_2,*param_3,0);
  if (-1 < (int)sVar1) {
    *param_3 = sVar1;
    sVar1 = 0;
  }
  return sVar1;
}



/* FUNCTION FUN_00015330 @ 00015330 */

bool FUN_00015330(uint *param_1)

{
  uint uVar1;
  __fd_mask *p_Var2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  timeval local_98;
  uint auStack_90 [33];
  
  iVar3 = 0;
  local_98.tv_sec = 0;
  local_98.tv_usec = 0;
  p_Var2 = (__fd_mask *)auStack_90;
  do {
    iVar3 = iVar3 + 1;
    *p_Var2 = 0;
    p_Var2 = p_Var2 + 1;
  } while (iVar3 != 0x20);
  uVar5 = *param_1;
  uVar1 = uVar5 & 0x1f;
  uVar4 = uVar5;
  if ((int)uVar5 < 0) {
    uVar4 = uVar5 + 0x1f;
  }
  if (-1 < (int)-uVar5) {
    uVar1 = -(-uVar5 & 0x1f);
  }
  auStack_90[(int)uVar4 >> 5] = 1 << (uVar1 & 0xff) | auStack_90[(int)uVar4 >> 5];
  select(uVar5 + 1,(fd_set *)auStack_90,(fd_set *)0x0,(fd_set *)0x0,&local_98);
  uVar4 = *param_1;
  uVar1 = uVar4;
  if ((int)uVar4 < 0) {
    uVar1 = uVar4 + 0x1f;
  }
  uVar5 = uVar4 & 0x1f;
  if (-1 < (int)-uVar4) {
    uVar5 = -(-uVar4 & 0x1f);
  }
  return (1 << (uVar5 & 0xff) & auStack_90[(int)uVar1 >> 5]) != 0;
}



/* FUNCTION FUN_000153c2 @ 000153c2 */

undefined4 FUN_000153c2(undefined4 *param_1)

{
  return *param_1;
}



/* FUNCTION FUN_000153c8 @ 000153c8 */

void FUN_000153c8(long param_1,uint param_2)

{
  long local_10;
  uint uStack_c;
  
  if (DAT_00032220 != 0) {
    local_10 = param_1;
    uStack_c = param_2;
    FUN_00016cea(&local_10);
    if (((DAT_00032224 == (FILE *)0x0) ||
        (fprintf(DAT_00032224,"%ld.%06u: ",local_10,uStack_c), DAT_00032224 == (FILE *)0x0)) &&
       (DAT_00032228 == 0)) {
      printf("%ld.%06u: ",local_10,uStack_c);
    }
  }
  return;
}



/* FUNCTION FUN_00015438 @ 00015438 */

void FUN_00015438(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int __pri;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_000321b4 <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    if (DAT_00032228 != 0) {
      if (param_1 - 1U < 5) {
        __pri = (int)(char)(&DAT_000208e7)[param_1];
      }
      else {
        __pri = 6;
      }
      vsyslog(__pri,param_2,&uStack_8);
    }
    FUN_000153c8();
    if (DAT_00032224 != (FILE *)0x0) {
      vfprintf(DAT_00032224,param_2,&uStack_8);
      fputc(10,DAT_00032224);
    }
    if ((DAT_00032228 == 0) && (DAT_00032224 == (FILE *)0x0)) {
      vprintf(param_2,&uStack_8);
      putchar(10);
    }
  }
  return;
}



/* FUNCTION FUN_000154ac @ 000154ac */

void FUN_000154ac(int param_1,char *param_2,byte *param_3,ulong param_4,int param_5,int param_6)

{
  char *pcVar1;
  char *pcVar2;
  int __pri;
  byte *pbVar3;
  size_t __size;
  
  if (DAT_00032228 != 0) {
    __size = param_4 * 3 + 1;
    if (param_3 == (byte *)0x0) {
      pcVar2 = " [NULL]";
      pcVar1 = (char *)0x0;
    }
    else if (param_4 == 0) {
      pcVar2 = "";
      pcVar1 = (char *)0x0;
    }
    else if (param_5 == 0) {
      pcVar2 = " [REMOVED]";
      pcVar1 = (char *)0x0;
    }
    else {
      pcVar2 = malloc(__size);
      if (pcVar2 == (char *)0x0) {
        FUN_00015438(5,"wpa_hexdump: Failed to allocate message buffer");
        return;
      }
      pcVar1 = pcVar2;
      for (pbVar3 = param_3; param_3 + param_4 != pbVar3; pbVar3 = pbVar3 + 1) {
        snprintf(pcVar1,4," %02x",(uint)*pbVar3);
        pcVar1 = pcVar1 + 3;
      }
      pcVar1 = pcVar2;
    }
    if (param_1 - 1U < 5) {
      __pri = (int)(char)(&DAT_000208e7)[param_1];
    }
    else {
      __pri = 6;
    }
    syslog(__pri,"%s - hexdump(len=%lu):%s",param_2,param_4,pcVar2);
    FUN_000169da(pcVar1,__size);
    if (param_6 != 0) {
      return;
    }
  }
  FUN_000153c8();
  if (DAT_00032224 != (FILE *)0x0) {
    fprintf(DAT_00032224,"%s - hexdump(len=%lu):",param_2,param_4);
    if (param_3 == (byte *)0x0) {
      pcVar1 = " [NULL]";
LAB_00015598:
      fputs(pcVar1,DAT_00032224);
    }
    else {
      if (param_5 == 0) {
        pcVar1 = " [REMOVED]";
        goto LAB_00015598;
      }
      for (pbVar3 = param_3; pbVar3 != param_3 + param_4; pbVar3 = pbVar3 + 1) {
        fprintf(DAT_00032224," %02x",(uint)*pbVar3);
      }
    }
    fputc(10,DAT_00032224);
  }
  if ((DAT_00032228 != 0) || (DAT_00032224 != (FILE *)0x0)) {
    return;
  }
  printf("%s - hexdump(len=%lu):",param_2,param_4);
  if (param_3 == (byte *)0x0) {
    pcVar1 = " [NULL]";
  }
  else {
    if (param_5 != 0) {
      pbVar3 = param_3 + param_4;
      for (; param_3 != pbVar3; param_3 = param_3 + 1) {
        printf(" %02x",(uint)*param_3);
      }
      goto LAB_00011534;
    }
    pcVar1 = " [REMOVED]";
  }
  printf(pcVar1);
LAB_00011534:
  putchar(10);
  return;
}



/* FUNCTION FUN_00015e16 @ 00015e16 */

int FUN_00015e16(char *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  char *__format;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar3 = param_1;
    pbVar4 = param_3;
    if (param_5 == 0) {
      __format = "%02x";
    }
    else {
      __format = "%02X";
    }
    while (pbVar4 != param_3 + param_4) {
      pcVar2 = (char *)snprintf(pcVar3,(size_t)(param_1 + (param_2 - (int)pcVar3)),__format,
                                (uint)*pbVar4);
      if (((int)pcVar2 < 0) || (param_1 + (param_2 - (int)pcVar3) <= pcVar2)) break;
      pcVar3 = pcVar3 + (int)pcVar2;
      pbVar4 = pbVar4 + 1;
    }
    iVar1 = (int)pcVar3 - (int)param_1;
    param_1[param_2 + -1] = '\0';
  }
  return iVar1;
}



/* FUNCTION FUN_00015e70 @ 00015e70 */

uint FUN_00015e70(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30;
  if (9 < (uVar1 & 0xff)) {
    if (param_1 - 0x61U < 6) {
      return param_1 - 0x57;
    }
    if (param_1 - 0x41U < 6) {
      return param_1 - 0x37;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION FUN_00015e9c @ 00015e9c */

uint FUN_00015e9c(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00015e70(*param_1);
  if ((iVar1 < 0) || (uVar3 = FUN_00015e70(param_1[1]), (int)(uint)uVar3 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)uVar3 | (int)((ulonglong)uVar3 >> 0x20) << 4;
  }
  return uVar2;
}



/* FUNCTION FUN_00015ec0 @ 00015ec0 */

int FUN_00015ec0(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = FUN_00015e9c(param_1);
    if (iVar2 < 0) {
      return 0;
    }
    *(char *)(param_2 + iVar3) = (char)iVar2;
    if (iVar3 == 5) {
      param_1 = param_1 + 2;
    }
    else {
      pcVar1 = (char *)(param_1 + 2);
      param_1 = param_1 + 3;
      if (*pcVar1 != ':') {
        return 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 6);
  return param_1;
}



/* FUNCTION FUN_00015ef4 @ 00015ef4 */

int FUN_00015ef4(void)

{
  int iVar1;
  
  iVar1 = FUN_00015ec0();
  return -(uint)(iVar1 == 0);
}



/* FUNCTION FUN_00015f04 @ 00015f04 */

int FUN_00015f04(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  ushort **ppuVar2;
  int iVar3;
  uint uVar4;
  
  pbVar1 = (byte *)FUN_00015ec0();
  if (pbVar1 != (byte *)0x0) {
    uVar4 = (uint)*pbVar1;
    if ((uVar4 == 0) || (ppuVar2 = __ctype_b_loc(), (int)((uint)(*ppuVar2)[uVar4] << 0x12) < 0)) {
      *param_3 = 0xffffffff;
      *(undefined2 *)(param_3 + 1) = 0xffff;
      return 0;
    }
    if ((param_4 != 0) && (uVar4 == 0x2f)) {
      iVar3 = FUN_00015ec0(pbVar1 + 1,param_3);
      return -(uint)(iVar3 == 0);
    }
  }
  return -1;
}



/* FUNCTION FUN_00015fd2 @ 00015fd2 */

undefined4 FUN_00015fd2(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = param_2;
  while( true ) {
    if (puVar2 == param_2 + param_3) {
      return 0;
    }
    iVar1 = FUN_00015e9c(param_1);
    if (iVar1 < 0) break;
    param_1 = param_1 + 2;
    *puVar2 = (char)iVar1;
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001619c @ 0001619c */

void FUN_0001619c(byte *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint param3;
  byte *param0;
  byte *pbVar3;
  byte *pbVar4;
  
  param0 = param_1;
  pbVar3 = param_3;
LAB_000161b4:
  do {
    while( true ) {
      if ((param_3 + param_4 == pbVar3) || (param_1 + param_2 <= param0 + 4)) {
        *param0 = 0;
        return;
      }
      pbVar4 = pbVar3 + 1;
      bVar2 = *pbVar3;
      param3 = (uint)bVar2;
      pbVar3 = pbVar4;
      if (param3 != 0x1b) break;
      *param0 = 0x5c;
      param0[1] = 0x65;
LAB_00016210:
      param0 = param0 + 2;
    }
    if (param3 < 0x1c) {
      if (param3 == 10) {
        bVar2 = 0x6e;
        *param0 = 0x5c;
      }
      else if (param3 == 0xd) {
        bVar2 = 0x72;
        *param0 = 0x5c;
      }
      else {
        if (param3 != 9) goto LAB_000161dc;
        bVar2 = 0x74;
        *param0 = 0x5c;
      }
      param0[1] = bVar2;
      goto LAB_00016210;
    }
    if (param3 == 0x22) {
      *param0 = 0x5c;
    }
    else {
      if (param3 != 0x5c) {
LAB_000161dc:
        if (param3 - 0x20 < 0x5f) {
          *param0 = bVar2;
          param0 = param0 + 1;
        }
        else {
          iVar1 = snprintf((char *)param0,(int)(param_1 + param_2) - (int)param0,"\\x%02x",param3);
          param0 = param0 + iVar1;
        }
        goto LAB_000161b4;
      }
      *param0 = bVar2;
    }
    param0[1] = bVar2;
    param0 = param0 + 2;
  } while( true );
}



/* FUNCTION FUN_00016248 @ 00016248 */

uint FUN_00016248(int param_1,uint param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  
  uVar5 = 0;
LAB_0001625c:
  while( true ) {
    while( true ) {
      cVar2 = *param_3;
      if ((cVar2 == '\0') || (uVar7 = uVar5 + 1, param_2 <= uVar7)) {
        if (uVar5 < param_2) {
          *(undefined1 *)(param_1 + uVar5) = 0;
        }
        return uVar5;
      }
      pcVar6 = param_3 + 1;
      if (cVar2 == '\\') break;
      *(char *)(param_1 + uVar5) = cVar2;
      param_3 = pcVar6;
      uVar5 = uVar7;
    }
    bVar1 = param_3[1];
    if (0x78 < bVar1) goto switchD_000162cc_caseD_6f;
    if (0x6d < bVar1) break;
    if (bVar1 == 0x5c) {
LAB_000162e4:
      *(byte *)(param_1 + uVar5) = bVar1;
      goto LAB_000162e8;
    }
    if (0x5c < bVar1) {
      if (bVar1 == 0x65) {
        *(undefined1 *)(param_1 + uVar5) = 0x1b;
        goto LAB_000162e8;
      }
      goto switchD_000162cc_caseD_6f;
    }
    if (bVar1 == 0x22) goto LAB_000162e4;
    cVar2 = bVar1 - 0x30;
    if (7 < (byte)(bVar1 - 0x30)) goto switchD_000162cc_caseD_6f;
    if ((byte)(param_3[2] - 0x30U) < 8) {
      pcVar6 = param_3 + 3;
      cVar2 = (param_3[2] - 0x30U) + cVar2 * '\b';
    }
    else {
      pcVar6 = param_3 + 2;
    }
    if ((byte)(*pcVar6 - 0x30U) < 8) {
      cVar2 = (*pcVar6 - 0x30U) + cVar2 * '\b';
      pcVar6 = pcVar6 + 1;
    }
    *(char *)(param_1 + uVar5) = cVar2;
    param_3 = pcVar6;
    uVar5 = uVar7;
  }
  switch(bVar1) {
  case 0x6e:
    *(undefined1 *)(param_1 + uVar5) = 10;
    goto LAB_000162e8;
  case 0x72:
    uVar4 = 0xd;
    goto LAB_000162fa;
  case 0x74:
    uVar4 = 9;
LAB_000162fa:
    *(undefined1 *)(param_1 + uVar5) = uVar4;
LAB_000162e8:
    param_3 = param_3 + 2;
    uVar5 = uVar7;
    goto LAB_0001625c;
  case 0x78:
    pcVar6 = param_3 + 2;
    iVar3 = FUN_00015e9c(pcVar6);
    if (-1 < iVar3) {
      param_3 = param_3 + 4;
      *(char *)(param_1 + uVar5) = (char)iVar3;
      uVar5 = uVar7;
      goto LAB_0001625c;
    }
    iVar3 = FUN_00015e70(param_3[2]);
    if (-1 < iVar3) {
      param_3 = param_3 + 3;
      *(char *)(param_1 + uVar5) = (char)iVar3;
      uVar5 = uVar7;
      goto LAB_0001625c;
    }
  }
switchD_000162cc_caseD_6f:
  param_3 = pcVar6;
  goto LAB_0001625c;
}



/* FUNCTION FUN_000163aa @ 000163aa */

uint FUN_000163aa(void *param_1,uint param_2,void *param_3,size_t param_4,void *param_5,
                 size_t param_6)

{
  uint __n;
  
  memset(param_1,0,param_2);
  if (param_3 == (void *)0x0) {
    param_4 = 0;
  }
  else {
    if (param_2 <= param_4) {
      __n = param_2;
      goto LAB_000163ce;
    }
    memcpy(param_1,param_3,param_4);
  }
  if (param_5 == (void *)0x0) {
    return param_4;
  }
  param_1 = (void *)((int)param_1 + param_4);
  if (param_4 + param_6 < param_2) {
    memcpy(param_1,param_5,param_6);
    return param_4 + param_6;
  }
  __n = param_2 - param_4;
  param_3 = param_5;
LAB_000163ce:
  memcpy(param_1,param_3,__n);
  return param_2;
}



/* FUNCTION FUN_0001640a @ 0001640a */

void * FUN_0001640a(void *param_1,size_t param_2)

{
  void *__dest;
  
  if (param_1 == (void *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = malloc(param_2 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
      *(undefined1 *)((int)__dest + param_2) = 0;
    }
  }
  return __dest;
}



/* FUNCTION FUN_00016430 @ 00016430 */

void * FUN_00016430(char *param_1,uint *param_2)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  
  if (*param_1 == '\"') {
    param_1 = param_1 + 1;
    pcVar1 = strrchr(param_1,0x22);
    if ((pcVar1 != (char *)0x0) && (pcVar1[1] == '\0')) {
      *param_2 = (int)pcVar1 - (int)param_1;
      pvVar2 = (void *)FUN_0001640a(param_1);
      return pvVar2;
    }
  }
  else if ((*param_1 == 'P') && (param_1[1] == '\"')) {
    param_1 = param_1 + 2;
    pcVar1 = strrchr(param_1,0x22);
    if ((pcVar1 != (char *)0x0) && (pcVar1[1] == '\0')) {
      pvVar2 = (void *)FUN_0001640a(param_1,(int)pcVar1 - (int)param_1);
      if (pvVar2 != (void *)0x0) {
        sVar6 = ((int)pcVar1 - (int)param_1) + 1;
        pvVar3 = malloc(sVar6);
        if (pvVar3 != (void *)0x0) {
          uVar4 = FUN_00016248(pvVar3,sVar6,pvVar2);
          *param_2 = uVar4;
        }
        free(pvVar2);
        return pvVar3;
      }
    }
  }
  else {
    sVar6 = strlen(param_1);
    if ((sVar6 & 1) == 0) {
      uVar4 = sVar6 >> 1;
      pvVar2 = malloc(uVar4 + 1);
      if (pvVar2 != (void *)0x0) {
        iVar5 = FUN_00015fd2(param_1,pvVar2,uVar4);
        if (iVar5 == 0) {
          *(undefined1 *)((int)pvVar2 + uVar4) = 0;
          *param_2 = uVar4;
          return pvVar2;
        }
        free(pvVar2);
      }
    }
  }
  return (void *)0x0;
}



/* FUNCTION FUN_0001692c @ 0001692c */

bool FUN_0001692c(char *param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  
  __n = strlen(param_2);
  iVar1 = strncmp(param_1,param_2,__n);
  return iVar1 == 0;
}



/* FUNCTION FUN_0001696a @ 0001696a */

void * FUN_0001696a(char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  void *__dest;
  
  pcVar1 = strstr(param_1,param_2);
  __dest = (void *)0x0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = pcVar1 + sVar2;
    pcVar3 = strchr(pcVar1,0x20);
    if (pcVar3 == (char *)0x0) {
      sVar2 = strlen(pcVar1);
    }
    else {
      sVar2 = (int)pcVar3 - (int)pcVar1;
    }
    __dest = malloc(sVar2 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,pcVar1,sVar2);
      *(undefined1 *)((int)__dest + sVar2) = 0;
    }
  }
  return __dest;
}



/* FUNCTION FUN_000169ae @ 000169ae */

void FUN_000169ae(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000169b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000321b8)(param_1,0,param_2);
  return;
}



/* FUNCTION FUN_000169da @ 000169da */

void FUN_000169da(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000169ae();
  free(param_1);
  return;
}



/* FUNCTION FUN_000169f0 @ 000169f0 */

void FUN_000169f0(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  __ptr = (void *)param_1[2];
  *piVar2 = iVar1;
  free(__ptr);
  free(param_1);
  return;
}



/* FUNCTION FUN_00016a0c @ 00016a0c */

void FUN_00016a0c(int *param_1)

{
  while ((param_1 != (int *)*param_1 && ((int *)*param_1 != (int *)0x0))) {
    FUN_000169f0();
  }
  return;
}



/* FUNCTION FUN_00016a20 @ 00016a20 */

undefined4 * FUN_00016a20(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar2 == param_1) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)puVar2[2],param_2);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}



/* FUNCTION FUN_00016a42 @ 00016a42 */

void FUN_00016a42(void)

{
  int iVar1;
  
  iVar1 = FUN_00016a20();
  if (iVar1 == 0) {
    return;
  }
  FUN_000169f0();
  return;
}



/* FUNCTION FUN_00016a54 @ 00016a54 */

void FUN_00016a54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];
  
  iVar1 = FUN_00015ef4(param_2,&local_24);
  if (-1 < iVar1) {
    snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
             (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
    FUN_00016a42(param_1,acStack_1c);
  }
  return;
}



/* FUNCTION FUN_00016aa4 @ 00016aa4 */

void FUN_00016aa4(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  void *__ptr;
  
  pcVar1 = strchr(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  __ptr = (void *)FUN_0001640a(param_2,(int)pcVar1 - (int)param_2);
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_00016a42(param_1,__ptr);
  free(__ptr);
  return;
}



/* FUNCTION FUN_00016adc @ 00016adc */

undefined4 FUN_00016adc(int *param_1,char *param_2)

{
  int iVar1;
  int *__ptr;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00016a20();
  if (iVar1 == 0) {
    __ptr = (int *)FUN_0001702a(0xc);
    if (__ptr != (int *)0x0) {
      pcVar2 = strdup(param_2);
      __ptr[2] = (int)pcVar2;
      if (pcVar2 != (char *)0x0) {
        iVar1 = *param_1;
        *__ptr = iVar1;
        __ptr[1] = (int)param_1;
        *(int **)(iVar1 + 4) = __ptr;
        *param_1 = (int)__ptr;
        goto LAB_00016b12;
      }
      free(__ptr);
    }
    uVar3 = 0xffffffff;
  }
  else {
LAB_00016b12:
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_00016b16 @ 00016b16 */

undefined4 FUN_00016b16(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];
  
  iVar1 = FUN_00015ef4(param_2,&local_24);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
             (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
    uVar2 = FUN_00016adc(param_1,acStack_1c);
  }
  return uVar2;
}



/* FUNCTION FUN_00016b6c @ 00016b6c */

undefined4 FUN_00016b6c(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  void *__ptr;
  undefined4 uVar3;
  
  pcVar1 = strchr(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  __ptr = (void *)FUN_0001640a(param_2,(int)pcVar1 - (int)param_2);
  if (__ptr == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00016adc(param_1,__ptr);
    free(__ptr);
  }
  return uVar3;
}



/* FUNCTION FUN_00016baa @ 00016baa */

int FUN_00016baa(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = 0;
  for (puVar4 = (undefined4 *)*param_1; uVar1 = uVar1 + 1, param_1 != puVar4;
      puVar4 = (undefined4 *)*puVar4) {
  }
  if ((uVar1 >> 0x1e == 0) && (iVar2 = FUN_0001702a(uVar1 * 4), iVar2 != 0)) {
    puVar4 = (undefined4 *)(iVar2 + -4);
    for (puVar5 = (undefined4 *)*param_1; puVar5 != param_1; puVar5 = (undefined4 *)*puVar5) {
      pcVar3 = strdup((char *)puVar5[2]);
      puVar4 = puVar4 + 1;
      *puVar4 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        return iVar2;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_00016bec @ 00016bec */

int FUN_00016bec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  do {
    if (param_2 < iVar2) {
      if (iVar1 != 0) {
        iVar1 = iVar1 + -1;
      }
      return iVar1;
    }
    if (*(char *)(param_1 + iVar2) != ' ') {
      iVar1 = iVar1 + 1;
      do {
        iVar2 = iVar2 + 1;
        if (param_2 < iVar2) break;
      } while (*(char *)(param_1 + iVar2) != ' ');
    }
    iVar2 = iVar2 + 1;
  } while( true );
}



/* FUNCTION FUN_00016c16 @ 00016c16 */

undefined4 FUN_00016c16(char *param_1,size_t param_2,char *param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *param0;
  int iVar4;
  
  uVar1 = snprintf(param_1,param_2,"%s",param_3);
  if (((int)uVar1 < 0) || (param_2 <= uVar1)) {
LAB_00016c6c:
    puts("Too long command");
    uVar2 = 0xffffffff;
  }
  else {
    param0 = param_1 + uVar1;
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      pcVar3 = (char *)snprintf(param0,(size_t)(param_1 + (param_2 - (int)param0))," %s",
                                *(char **)(param_5 + iVar4 * 4));
      if (((int)pcVar3 < 0) || (param_1 + (param_2 - (int)param0) <= pcVar3)) goto LAB_00016c6c;
      param0 = param0 + (int)pcVar3;
    }
    uVar2 = 0;
    param_1[param_2 - 1] = '\0';
  }
  return uVar2;
}



/* FUNCTION FUN_00016c84 @ 00016c84 */

int FUN_00016c84(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
LAB_00016c8e:
  do {
    for (; *param_1 == ' '; param_1 = param_1 + 1) {
    }
    if (*param_1 == '\0') {
      return iVar2;
    }
    *(char **)(param_2 + iVar2 * 4) = param_1;
    iVar2 = iVar2 + 1;
    if (iVar2 == 10) {
      return 10;
    }
    if ((*param_1 == '\"') && (pcVar1 = strrchr(param_1,0x22), pcVar1 != (char *)0x0)) {
      param_1 = pcVar1 + 1;
    }
    do {
      pcVar1 = param_1;
      param_1 = pcVar1;
      if (*pcVar1 == '\0') goto LAB_00016c8e;
      param_1 = pcVar1 + 1;
    } while (*pcVar1 != ' ');
    *pcVar1 = '\0';
  } while( true );
}



/* FUNCTION FUN_00016cd0 @ 00016cd0 */

void FUN_00016cd0(__time_t param_1,int param_2,undefined4 param_3)

{
  timespec local_10;
  undefined4 uStack_8;
  
  local_10.tv_nsec = param_2 * 1000;
  local_10.tv_sec = param_1;
  uStack_8 = param_3;
  nanosleep(&local_10,(timespec *)0x0);
  return;
}



/* FUNCTION FUN_00016cea @ 00016cea */

void FUN_00016cea(int *param_1,int param_2)

{
  timeval local_10;
  
  local_10.tv_sec = (__time_t)param_1;
  local_10.tv_usec = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  *param_1 = local_10.tv_sec;
  param_1[1] = local_10.tv_usec;
  return;
}



/* FUNCTION FUN_00016d02 @ 00016d02 */

undefined4 FUN_00016d02(int *param_1,int param_2,undefined4 param_3)

{
  clockid_t cVar1;
  int iVar2;
  timespec local_20;
  undefined4 uStack_18;
  
  local_20.tv_sec = (__time_t)param_1;
  local_20.tv_nsec = param_2;
  uStack_18 = param_3;
  do {
    while( true ) {
      while( true ) {
        cVar1 = DAT_000321bc;
        iVar2 = clock_gettime(DAT_000321bc,&local_20);
        if (iVar2 == 0) {
          *param_1 = local_20.tv_sec;
          param_1[1] = local_20.tv_nsec / 1000;
          return 0;
        }
        if (cVar1 != 1) break;
        DAT_000321bc = 0;
      }
      if (cVar1 != 7) break;
      DAT_000321bc = 1;
    }
  } while (cVar1 != 0);
  return 0xffffffff;
}



/* FUNCTION FUN_00016e10 @ 00016e10 */

undefined4 FUN_00016e10(char *param_1)

{
  int iVar1;
  FILE *__stream;
  __pid_t _Var2;
  undefined4 uVar3;
  
  iVar1 = daemon(0,0);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((param_1 != (char *)0x0) && (__stream = fopen(param_1,"w"), __stream != (FILE *)0x0)) {
      _Var2 = getpid();
      fprintf(__stream,"%u\n",_Var2);
      fclose(__stream);
    }
  }
  else {
    uVar3 = 0xffffffff;
    perror("daemon");
  }
  return uVar3;
}



/* FUNCTION FUN_00016e64 @ 00016e64 */

void FUN_00016e64(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}



/* FUNCTION FUN_00016e6c @ 00016e6c */

undefined4 FUN_00016e6c(void *param_1,size_t param_2)

{
  FILE *__stream;
  undefined4 uVar1;
  size_t sVar2;
  
  __stream = fopen("/dev/urandom","rb");
  if (__stream == (FILE *)0x0) {
    puts("Could not open /dev/urandom.");
    uVar1 = 0xffffffff;
  }
  else {
    sVar2 = fread(param_1,1,param_2,__stream);
    fclose(__stream);
    uVar1 = 0;
    if (param_2 != sVar2) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00016f5c @ 00016f5c */

undefined4 FUN_00016f5c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_00016e6c(&local_c);
  if (iVar1 == 0) {
    srandom(local_c);
  }
  return 0;
}



/* FUNCTION FUN_00016f78 @ 00016f78 */

void FUN_00016f78(void)

{
  return;
}



/* FUNCTION setenv @ 00016f7a */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}



/* FUNCTION unsetenv @ 00016f7e */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unsetenv(char *__name)

{
  int iVar1;
  
  iVar1 = unsetenv(__name);
  return iVar1;
}



/* FUNCTION FUN_00016f82 @ 00016f82 */

void * FUN_00016f82(char *param_1,size_t *param_2)

{
  FILE *__stream;
  int iVar1;
  size_t sVar2;
  void *__ptr;
  
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    return (void *)0x0;
  }
  iVar1 = fseek(__stream,0,2);
  if ((-1 < iVar1) && (sVar2 = ftell(__stream), -1 < (int)sVar2)) {
    *param_2 = sVar2;
    iVar1 = fseek(__stream,0,0);
    if (-1 < iVar1) {
      sVar2 = *param_2;
      __ptr = malloc(sVar2);
      if ((__ptr == (void *)0x0) || (sVar2 = fread(__ptr,1,sVar2,__stream), sVar2 == *param_2)) {
        fclose(__stream);
        return __ptr;
      }
      fclose(__stream);
      free(__ptr);
      return (void *)0x0;
    }
  }
  fclose(__stream);
  return (void *)0x0;
}



/* FUNCTION FUN_0001702a @ 0001702a */

void FUN_0001702a(undefined4 param_1)

{
  (*(code *)&LAB_00011554)(1,param_1);
  return;
}



/* FUNCTION FUN_00017032 @ 00017032 */

char * FUN_00017032(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    pcVar3 = param_2;
LAB_00017060:
    do {
      pcVar2 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar2;
    } while (cVar1 != '\0');
  }
  else {
    pcVar3 = param_2;
    do {
      pcVar2 = pcVar3 + 1;
      if (pcVar2 == param_2 + param_3) {
        *param_1 = '\0';
        goto LAB_00017060;
      }
      cVar1 = *pcVar3;
      *param_1 = cVar1;
      pcVar3 = pcVar2;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar2 + (-1 - (int)param_2);
}



/* FUNCTION FUN_0001706a @ 0001706a */

byte FUN_0001706a(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = 0;
  for (iVar2 = 0; iVar2 != param_3; iVar2 = iVar2 + 1) {
    bVar1 = bVar1 | *(byte *)(param_1 + iVar2) ^ *(byte *)(param_2 + iVar2);
  }
  return bVar1;
}



/* FUNCTION FUN_000170a2 @ 000170a2 */

undefined4 FUN_000170a2(char *param_1,char *param_2,int param_3)

{
  __pid_t __pid;
  char *__ptr;
  char *__ptr_00;
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *local_a8 [33];
  int iStack_24;
  
  __pid = fork();
  if (__pid < 0) {
    uVar3 = 0xffffffff;
    perror("fork");
  }
  else {
    if (__pid == 0) {
      __ptr = strdup(param_1);
      __ptr_00 = strdup(param_2);
      iVar4 = 1;
      pcVar2 = __ptr_00;
      local_a8[0] = __ptr;
      do {
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) break;
        do {
          pcVar1 = pcVar2;
          pcVar2 = pcVar1 + 1;
        } while (*pcVar1 == ' ');
        if (*pcVar1 == '\0') break;
        local_a8[iVar4] = pcVar1;
        pcVar1 = strchr(pcVar1,0x20);
        pcVar2 = pcVar1;
        if (pcVar1 != (char *)0x0) {
          pcVar2 = pcVar1 + 1;
          *pcVar1 = '\0';
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x1e);
      local_a8[iVar4] = (char *)0x0;
      execv(param_1,local_a8);
      perror("execv");
      free(__ptr);
      free(__ptr_00);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    uVar3 = 0;
    if (param_3 != 0) {
      waitpid(__pid,&iStack_24,0);
      uVar3 = 0;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00017158 @ 00017158 */

bool FUN_00017158(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return true;
  }
  if (*param_1 == *param_2) {
    return param_1[1] < param_2[1];
  }
  return false;
}



/* FUNCTION FUN_00017178 @ 00017178 */

void FUN_00017178(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *param_2;
  iVar4 = *param_1;
  iVar1 = param_2[1];
  iVar3 = param_1[1];
  *param_3 = iVar4 - iVar2;
  iVar3 = iVar3 - iVar1;
  param_3[1] = iVar3;
  if (iVar3 < 0) {
    *param_3 = (iVar4 - iVar2) + -1;
    param_3[1] = iVar3 + 1000000;
  }
  return;
}



/* FUNCTION FUN_0001719e @ 0001719e */

void FUN_0001719e(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  puVar3 = (undefined4 *)(param_2 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(param_2 + 0x7c));
  iVar7 = param_1[1];
  if (iVar7 != 0) {
    iVar8 = *param_1;
    iVar1 = 0;
    while (iVar8 != iVar1) {
      iVar4 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      uVar5 = *(uint *)(iVar7 + iVar4);
      uVar2 = uVar5;
      if ((int)uVar5 < 0) {
        uVar2 = uVar5 + 0x1f;
      }
      uVar6 = uVar5 & 0x1f;
      if (-1 < (int)-uVar5) {
        uVar6 = -(-uVar5 & 0x1f);
      }
      *(uint *)(param_2 + ((int)uVar2 >> 5) * 4) =
           1 << (uVar6 & 0xff) | *(uint *)(param_2 + ((int)uVar2 >> 5) * 4);
    }
  }
  return;
}



/* FUNCTION FUN_000171f2 @ 000171f2 */

void FUN_000171f2(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  free(param_1);
  return;
}



/* FUNCTION FUN_00017268 @ 00017268 */

void FUN_00017268(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  param_1[3] = 0;
  while( true ) {
    if (*param_1 <= uVar5) {
      return;
    }
    iVar2 = param_1[1] + uVar5 * 0x10;
    uVar1 = *(uint *)(param_1[1] + uVar5 * 0x10);
    uVar3 = uVar1;
    if ((int)uVar1 < 0) {
      uVar3 = uVar1 + 0x1f;
    }
    uVar4 = uVar1 & 0x1f;
    if (-1 < (int)-uVar1) {
      uVar4 = -(-uVar1 & 0x1f);
    }
    if (((1 << (uVar4 & 0xff) & *(uint *)(param_2 + ((int)uVar3 >> 5) * 4)) != 0) &&
       ((**(code **)(iVar2 + 0xc))
                  (uVar1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                   *(code **)(iVar2 + 0xc),param_4), param_1[3] != 0)) break;
    uVar5 = uVar5 + 1;
  }
  return;
}



/* FUNCTION FUN_000172c4 @ 000172c4 */

void FUN_000172c4(uint *param_1)

{
  void *__ptr;
  uint uVar1;
  
  uVar1 = 0;
  while ((__ptr = (void *)param_1[1], uVar1 < *param_1 && (__ptr != (void *)0x0))) {
    FUN_00015438(3,"ELOOP: remaining socket: sock=%d eloop_data=%p user_data=%p handler=%p",
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 4),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 8),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 0xc));
    uVar1 = uVar1 + 1;
  }
  free(__ptr);
  return;
}



/* FUNCTION FUN_00017304 @ 00017304 */

void FUN_00017304(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  uint uVar4;
  
  DAT_0003230c = 0;
  if (DAT_00032310 != 0) {
    alarm(0);
    DAT_00032310 = 0;
  }
  for (uVar4 = 0; iVar1 = DAT_00032308, uVar4 < DAT_00032304; uVar4 = uVar4 + 1) {
    iVar3 = DAT_00032308 + uVar4 * 0x10;
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(DAT_00032308 + uVar4 * 0x10);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      (**(code **)(iVar3 + 8))(uVar2,*(undefined4 *)(iVar3 + 4),iVar1,iVar3,in_r3);
    }
  }
  return;
}



/* FUNCTION FUN_00017344 @ 00017344 */

undefined4 FUN_00017344(void)

{
  void *pvVar1;
  
  pvVar1 = memset(&DAT_000322c4,0,0x54);
  *(int *)((int)pvVar1 + 0x38) = (int)pvVar1 + 0x38;
  *(int *)((int)pvVar1 + 0x3c) = (int)pvVar1 + 0x38;
  return 0;
}



/* FUNCTION FUN_00017364 @ 00017364 */

undefined4 FUN_00017364(void)

{
  return 0;
}



/* FUNCTION FUN_00017368 @ 00017368 */

undefined4
FUN_00017368(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 < 3) {
    piVar4 = (int *)(&PTR_DAT_000211dc)[param_2];
  }
  else {
    piVar4 = (int *)0x0;
  }
  iVar3 = DAT_000322c4;
  if (DAT_000322c4 < param_1) {
    iVar3 = param_1;
  }
  if (piVar4 != (int *)0x0) {
    if ((*piVar4 + 1U >> 0x1c == 0) &&
       (pvVar1 = realloc((void *)piVar4[1],(*piVar4 + 1U) * 0x10), pvVar1 != (void *)0x0)) {
      iVar2 = *piVar4;
      *(int *)((int)pvVar1 + iVar2 * 0x10) = param_1;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 4) = param_4;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 8) = param_5;
      *(undefined4 *)((int)pvVar1 + iVar2 * 0x10 + 0xc) = param_3;
      *piVar4 = iVar2 + 1;
      piVar4[1] = (int)pvVar1;
      DAT_000322c8 = DAT_000322c8 + 1;
      DAT_000322c4 = iVar3;
      piVar4[3] = 1;
      return 0;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_000173e0 @ 000173e0 */

void FUN_000173e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00017368(param_1,0,param_2,param_3,param_4,param_2,param_3);
  return;
}



/* FUNCTION FUN_00017450 @ 00017450 */

void FUN_00017450(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_000322d0 != 0) && (DAT_000322cc != 0)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      if (param_1 == *(int *)(DAT_000322d0 + iVar2)) {
        if (DAT_000322cc + -1 != iVar1) {
          memmove((void *)(DAT_000322d0 + iVar2),(void *)(iVar2 + 0x10 + DAT_000322d0),
                  ((DAT_000322cc + -1) - iVar1) * 0x10);
        }
        DAT_000322c8 = DAT_000322c8 + -1;
        DAT_000322cc = DAT_000322cc + -1;
        DAT_000322d8 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (DAT_000322cc != iVar1);
  }
  return;
}



/* FUNCTION FUN_00017456 @ 00017456 */

undefined4 FUN_00017456(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  __ptr = (int *)FUN_0001702a(0x1c);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00016d02(__ptr + 2);
  if (iVar1 < 0) {
    free(__ptr);
    return 0xffffffff;
  }
  iVar1 = __ptr[2];
  __ptr[2] = iVar1 + param_1;
  if (iVar1 <= iVar1 + param_1) {
    __ptr[3] = __ptr[3] + param_2;
    while( true ) {
      if (__ptr[3] < 1000000) break;
      __ptr[2] = __ptr[2] + 1;
      __ptr[3] = __ptr[3] + -1000000;
    }
    if (iVar1 <= __ptr[2]) {
      __ptr[4] = param_4;
      puVar3 = DAT_000322fc;
      __ptr[5] = param_5;
      __ptr[6] = param_3;
      do {
        if ((undefined4 **)puVar3 == &DAT_000322fc) {
          piVar2 = DAT_00032300;
LAB_000174dc:
          iVar1 = *piVar2;
          *__ptr = iVar1;
          __ptr[1] = (int)piVar2;
          *(int **)(iVar1 + 4) = __ptr;
          *piVar2 = (int)__ptr;
          return 0;
        }
        iVar1 = FUN_00017158(__ptr + 2,puVar3 + 2);
        if (iVar1 != 0) {
          piVar2 = (int *)puVar3[1];
          goto LAB_000174dc;
        }
        puVar3 = (undefined4 *)*puVar3;
      } while( true );
    }
  }
  FUN_00015438(2,"ELOOP: Too long timeout (secs=%u usecs=%u) to ever happen - ignore it",param_1,
               param_2);
  free(__ptr);
  return 0;
}



/* FUNCTION FUN_00017510 @ 00017510 */

int FUN_00017510(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar1 = DAT_000322fc;
  puVar3 = (undefined4 *)*DAT_000322fc;
  while ((undefined4 **)puVar1 != &DAT_000322fc) {
    if (((puVar1[6] == param_1) && ((puVar1[4] == param_2 || (param_2 == -1)))) &&
       ((puVar1[5] == param_3 || (param_3 == -1)))) {
      FUN_000171f2();
      iVar2 = iVar2 + 1;
    }
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  return iVar2;
}



/* FUNCTION FUN_0001755c @ 0001755c */

undefined4 FUN_0001755c(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  FUN_00016d02(&iStack_28);
  *param_4 = 0;
  param_4[1] = 0;
  puVar2 = DAT_000322fc;
  puVar3 = (undefined4 *)*DAT_000322fc;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_000322fc) {
      return 0;
    }
    if (((puVar2[6] == param_1) && (puVar2[4] == param_2)) && (puVar2[5] == param_3)) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  iVar1 = FUN_00017158(&iStack_28,puVar2 + 2);
  if (iVar1 != 0) {
    FUN_00017178(puVar2 + 2,&iStack_28,param_4);
  }
  FUN_000171f2(puVar2);
  return 1;
}



/* FUNCTION FUN_000176f8 @ 000176f8 */

undefined4 FUN_000176f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if ((DAT_00032304 + 1U >> 0x1c == 0) &&
     (pvVar1 = realloc(DAT_00032308,(DAT_00032304 + 1U) * 0x10), pvVar1 != (void *)0x0)) {
    *(int *)((int)pvVar1 + DAT_00032304 * 0x10) = param_1;
    *(undefined4 *)((int)pvVar1 + DAT_00032304 * 0x10 + 4) = param_3;
    *(undefined4 *)((int)pvVar1 + DAT_00032304 * 0x10 + 8) = param_2;
    *(undefined4 *)((int)pvVar1 + DAT_00032304 * 0x10 + 0xc) = 0;
    DAT_00032304 = DAT_00032304 + 1;
    DAT_00032308 = pvVar1;
    signal(param_1,(__sighandler_t)&LAB_000171fe_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_00017748 @ 00017748 */

void FUN_00017748(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_000176f8(2,param_1,param_2);
  if (iVar1 == 0) {
    FUN_000176f8(0xf,param_1,param_2,param_4);
    return;
  }
  return;
}



/* FUNCTION FUN_00017774 @ 00017774 */

void FUN_00017774(void)

{
  fd_set *__readfds;
  fd_set *__writefds;
  fd_set *__exceptfds;
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  timeval *__timeout;
  undefined4 *puVar9;
  timeval local_40;
  __time_t local_38;
  __suseconds_t local_34;
  undefined1 auStack_30 [12];
  
  __readfds = malloc(0x80);
  __writefds = malloc(0x80);
  __exceptfds = malloc(0x80);
  if (((__readfds != (fd_set *)0x0) && (__writefds != (fd_set *)0x0)) &&
     (__exceptfds != (fd_set *)0x0)) {
    while (((DAT_00032314 == 0 &&
            (((undefined4 **)DAT_000322fc != &DAT_000322fc ||
             ((DAT_000322cc != 0 || DAT_000322dc != 0) || DAT_000322ec != 0)))) &&
           ((DAT_00032310 == 0 || ((DAT_0003230c == 0 || (FUN_00017304(), DAT_00032314 == 0))))))) {
      puVar8 = DAT_000322fc;
      if ((undefined4 **)DAT_000322fc == &DAT_000322fc) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (DAT_000322fc != (undefined4 *)0x0) {
        puVar9 = DAT_000322fc + 2;
        FUN_00016d02(auStack_30);
        iVar1 = FUN_00017158(auStack_30,puVar9);
        if (iVar1 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          FUN_00017178(puVar9,auStack_30,&local_38);
        }
        local_40.tv_sec = local_38;
        local_40.tv_usec = local_34;
      }
      FUN_0001719e(&DAT_000322cc,__readfds);
      FUN_0001719e(&DAT_000322dc,__writefds);
      FUN_0001719e(&DAT_000322ec,__exceptfds);
      __timeout = (timeval *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        __timeout = &local_40;
      }
      iVar1 = select(DAT_000322c4 + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar1 < 0) {
        puVar2 = (uint *)__errno_location();
        if ((*puVar2 & 0xfffffffb) != 0) {
          pcVar3 = strerror(*puVar2);
          FUN_00015438(5,"eloop: %s: %s","select",pcVar3);
          goto LAB_0001159c;
        }
      }
      DAT_000322d8 = 0;
      DAT_000322e8 = 0;
      DAT_000322f8 = 0;
      if (DAT_0003230c != 0) {
        FUN_00017304();
      }
      puVar8 = DAT_000322fc;
      if (((undefined4 **)DAT_000322fc != &DAT_000322fc) && (DAT_000322fc != (undefined4 *)0x0)) {
        FUN_00016d02(auStack_30);
        iVar4 = FUN_00017158(auStack_30,puVar8 + 2);
        if (iVar4 == 0) {
          uVar6 = puVar8[4];
          uVar5 = puVar8[5];
          pcVar7 = (code *)puVar8[6];
          FUN_000171f2(puVar8);
          (*pcVar7)(uVar6,uVar5);
        }
      }
      if ((0 < iVar1) && ((DAT_000322d8 == 0 && DAT_000322e8 == 0) && DAT_000322f8 == 0)) {
        if (DAT_000322d0 != 0) {
          FUN_00017268(&DAT_000322cc,__readfds);
        }
        if (DAT_000322e0 != 0) {
          FUN_00017268(&DAT_000322dc,__writefds);
        }
        if (DAT_000322f0 != 0) {
          FUN_00017268(&DAT_000322ec,__exceptfds);
        }
      }
    }
    DAT_00032314 = 0;
  }
LAB_0001159c:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}



/* FUNCTION FUN_0001793c @ 0001793c */

void FUN_0001793c(void)

{
  DAT_00032314 = 1;
  return;
}



/* FUNCTION FUN_00017948 @ 00017948 */

void FUN_00017948(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;
  
  FUN_00016d02(&local_20);
  puVar3 = DAT_000322fc;
  puVar4 = (undefined4 *)*DAT_000322fc;
  while ((undefined4 **)puVar3 != &DAT_000322fc) {
    iVar1 = puVar3[2] - local_20;
    iVar2 = puVar3[3] - local_1c;
    if ((int)puVar3[3] < local_1c) {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1000000;
    }
    FUN_00015438(3,"ELOOP: remaining timeout: %d.%06d eloop_data=%p user_data=%p handler=%p",iVar1,
                 iVar2,puVar3[4],puVar3[5],puVar3[6]);
    FUN_000171f2(puVar3);
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_000172c4(&DAT_000322cc);
  FUN_000172c4(&DAT_000322dc);
  FUN_000172c4(&DAT_000322ec);
  free(DAT_00032308);
  return;
}



/* FUNCTION FUN_000179d8 @ 000179d8 */

bool FUN_000179d8(void)

{
  return DAT_00032310 != 0 || DAT_00032314 != 0;
}



/* FUNCTION FUN_00017a30 @ 00017a30 */

char * FUN_00017a30(void)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  
  sVar1 = strlen(&DAT_00032318);
  if (sVar1 != 0) {
    iVar4 = DAT_00032330;
    for (puVar3 = DAT_00032334; (undefined4 **)puVar3 != &DAT_00032334;
        puVar3 = (undefined4 *)*puVar3) {
      pcVar2 = strstr((char *)(puVar3 + 2),&DAT_00032318);
      if (pcVar2 != (char *)0x0) {
        if (iVar4 == 0) {
          return (char *)(puVar3 + 2);
        }
        iVar4 = iVar4 + -1;
      }
    }
    DAT_00032330 = 0;
  }
  return (char *)0x0;
}



/* FUNCTION FUN_00017a7c @ 00017a7c */

void FUN_00017a7c(void)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)FUN_00017a30();
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  printf("\rsearch \'%s\': %s\x1b[K",&DAT_00032318,pcVar2);
  printf("\rsearch \'%s",&DAT_00032318);
  fflush(stdout);
  return;
}



/* FUNCTION FUN_00017ac4 @ 00017ac4 */

void FUN_00017ac4(void *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)((int)param_1 + -4);
  while( true ) {
    puVar1 = puVar1 + 1;
    if ((void *)*puVar1 == (void *)0x0) break;
    free((void *)*puVar1);
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00017ae4 @ 00017ae4 */

void FUN_00017ae4(char *param_1)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *__ptr;
  uint uVar5;
  
  if (*param_1 != '\0') {
    uVar5 = 0;
    piVar4 = DAT_00032334;
    __ptr = (int *)0x0;
    while (piVar2 = piVar4, (int **)piVar2 != &DAT_00032334) {
      iVar3 = strcmp(param_1,(char *)(piVar2 + 2));
      if (iVar3 == 0) {
        if (piVar2 != (int *)0x0) {
          iVar3 = *piVar2;
          piVar4 = (int *)piVar2[1];
          *(int **)(iVar3 + 4) = piVar4;
          *piVar4 = iVar3;
          *piVar2 = 0;
          *piVar2 = (int)DAT_00032334;
          piVar2[1] = (int)&DAT_00032334;
          DAT_00032334[1] = (int)piVar2;
          DAT_00032334 = piVar2;
          goto LAB_00017b70;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      __ptr = piVar2;
      piVar4 = (int *)*piVar2;
    }
    if ((99 < uVar5) && (__ptr != (int *)0x0)) {
      iVar3 = *__ptr;
      piVar4 = (int *)__ptr[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      free(__ptr);
    }
    sVar1 = strlen(param_1);
    piVar2 = (int *)FUN_0001702a(sVar1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)DAT_00032334;
      piVar2[1] = (int)&DAT_00032334;
      DAT_00032334[1] = (int)piVar2;
      DAT_00032334 = piVar2;
      FUN_00017032(piVar2 + 2,param_1,sVar1 + 1);
LAB_00017b70:
      DAT_0003233c = piVar2;
    }
  }
  return;
}



/* FUNCTION FUN_00017b7c @ 00017b7c */

void FUN_00017b7c(char *param_1)

{
  char cVar1;
  FILE *__stream;
  char *pcVar2;
  char *pcVar3;
  char local_1010 [4100];
  
  __stream = fopen(param_1,"r");
  if (__stream != (FILE *)0x0) {
    while (pcVar2 = fgets(local_1010,0x1000,__stream), pcVar2 != (char *)0x0) {
      pcVar2 = local_1010;
      do {
        pcVar3 = pcVar2;
        cVar1 = *pcVar3;
        if (cVar1 == '\0') goto LAB_00017bb4;
      } while ((cVar1 != '\r') && (pcVar2 = pcVar3 + 1, cVar1 != '\n'));
      *pcVar3 = '\0';
LAB_00017bb4:
      FUN_00017ae4(local_1010);
    }
    fclose(__stream);
  }
  return;
}



/* FUNCTION FUN_00017bd0 @ 00017bd0 */

void FUN_00017bd0(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  
  putchar(0xd);
  iVar3 = 0;
  while( true ) {
    iVar2 = DAT_00032340 + 2;
    sVar1 = 0;
    if (DAT_00032344 != (char *)0x0) {
      sVar1 = strlen(DAT_00032344);
    }
    if ((int)(sVar1 + iVar2) <= iVar3) break;
    iVar3 = iVar3 + 1;
    putchar(0x20);
  }
  return;
}



/* FUNCTION FUN_00017c00 @ 00017c00 */

undefined4
FUN_00017c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,char *param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  
  DAT_0003233c = 0;
  DAT_000323e8 = 0;
  DAT_00032334 = &DAT_00032334;
  DAT_00032338 = &DAT_00032334;
  uVar2 = param_4;
  if (param_5 != 0) {
    FUN_00017b7c();
  }
  DAT_00032348 = param_4;
  DAT_0003234c = param_1;
  DAT_00032350 = param_2;
  DAT_00032354 = param_3;
  tcgetattr(0,(termios *)&DAT_00032358);
  DAT_00032394 = DAT_00032358;
  DAT_00032398 = DAT_0003235c;
  DAT_0003239c = DAT_00032360;
  DAT_000323a4 = DAT_00032368;
  DAT_000323a8 = DAT_0003236c;
  DAT_000323ac = DAT_00032370;
  DAT_000323b0 = DAT_00032374;
  DAT_000323b4 = DAT_00032378;
  DAT_000323b8 = DAT_0003237c;
  DAT_000323bc = DAT_00032380;
  DAT_000323c0 = DAT_00032384;
  DAT_000323a0 = DAT_00032364 & 0xfffffff5;
  DAT_000323c4 = DAT_00032388;
  DAT_000323c8 = DAT_0003238c;
  DAT_000323cc = DAT_00032390;
  tcsetattr(0,0,(termios *)&DAT_00032394);
  FUN_000173e0(0,0x17e25,0,0,uVar2);
  pcVar1 = "";
  if (param_6 != (char *)0x0) {
    pcVar1 = param_6;
  }
  DAT_00032344 = param_6;
  printf("%s> ",pcVar1);
  fflush(stdout);
  return 0;
}



/* FUNCTION FUN_00017cb4 @ 00017cb4 */

void FUN_00017cb4(char *param_1,code *param_2)

{
  int *__ptr;
  FILE *__stream;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((param_1 != (char *)0x0) && (__stream = fopen(param_1,"w"), __stream != (FILE *)0x0)) {
    for (puVar3 = DAT_00032338; (int **)puVar3 != &DAT_00032334; puVar3 = (undefined4 *)puVar3[1]) {
      if ((param_2 == (code *)0x0) || (iVar1 = (*param_2)(DAT_00032348,puVar3 + 2), iVar1 == 0)) {
        fprintf(__stream,"%s\n",puVar3 + 2);
      }
    }
    fclose(__stream);
  }
  while ((__ptr = DAT_00032334, (int **)DAT_00032334 != &DAT_00032334 &&
         (DAT_00032334 != (int *)0x0))) {
    iVar1 = *DAT_00032334;
    piVar2 = (int *)DAT_00032334[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    free(__ptr);
  }
  FUN_00017bd0();
  putchar(0xd);
  fflush(stdout);
  FUN_00017450(0);
  tcsetattr(0,0,(termios *)&DAT_00032358);
  return;
}



/* FUNCTION FUN_00017d4c @ 00017d4c */

void FUN_00017d4c(void)

{
  undefined1 uVar1;
  char *pcVar2;
  
  pcVar2 = DAT_00032344;
  if (DAT_00032344 == (char *)0x0) {
    pcVar2 = "";
  }
  (&DAT_000333e8)[DAT_00032340] = 0;
  printf("\r%s> %s",pcVar2,&DAT_000333e8);
  if (DAT_000323d0 != DAT_00032340) {
    pcVar2 = DAT_00032344;
    if (DAT_00032344 == (char *)0x0) {
      pcVar2 = "";
    }
    uVar1 = (&DAT_000333e8)[DAT_000323d0];
    (&DAT_000333e8)[DAT_000323d0] = 0;
    printf("\r%s> %s",pcVar2,&DAT_000333e8);
    (&DAT_000333e8)[DAT_000323d0] = uVar1;
  }
  fflush(stdout);
  return;
}



/* FUNCTION FUN_00017db4 @ 00017db4 */

void FUN_00017db4(void)

{
  char *__s;
  
  FUN_00017bd0();
  __s = (char *)(DAT_0003233c + 8);
  DAT_00032340 = strlen(__s);
  DAT_000323d0 = DAT_00032340;
  memcpy(&DAT_000333e8,__s,DAT_00032340);
  FUN_00017d4c();
  return;
}



/* FUNCTION FUN_00017de8 @ 00017de8 */

void FUN_00017de8(void)

{
  int iVar1;
  
  if (DAT_000323d0 == DAT_00032340) {
    return;
  }
  FUN_00017bd0();
  iVar1 = DAT_00032340 + -1;
  memmove(&DAT_000333e8 + DAT_000323d0,(void *)(DAT_000323d0 + 0x333e9),DAT_00032340 - DAT_000323d0)
  ;
  DAT_00032340 = iVar1;
  FUN_00017d4c();
  return;
}



/* FUNCTION FUN_00017e24 @ 00017e24 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00017e24(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  ssize_t sVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  size_t sVar13;
  int *__base;
  size_t sVar14;
  char *__format;
  byte *pbVar15;
  int *piVar16;
  size_t sVar17;
  uint uVar18;
  size_t sVar19;
  undefined4 *puVar20;
  size_t sVar21;
  size_t sVar22;
  size_t __n;
  byte local_2c [8];
  
  sVar9 = read(param_1,local_2c,1);
  iVar10 = DAT_000321c0;
  if (sVar9 < 0) {
    perror("read");
LAB_00017e3c:
    uVar18 = 0x13c;
  }
  else {
    if (sVar9 == 0) goto LAB_00017e3c;
    uVar18 = (uint)local_2c[0];
    if (DAT_000321c0 < 0) {
LAB_00017e7e:
      if (DAT_000321c0 == 1) {
        if ((DAT_000323d4 != '[') && (DAT_000323d4 != 'O')) {
          FUN_00017bd0();
          iVar10 = 1;
LAB_00017e9e:
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_000323d4,local_2c[0],iVar10);
          FUN_00017d4c();
          DAT_000321c0 = -1;
        }
        goto LAB_00017e5a;
      }
      if (DAT_000321c0 < 2) {
        if (uVar18 < 0x1c) {
          if (uVar18 != 0) {
            switch(uVar18) {
            case 1:
              uVar18 = 0x11e;
              break;
            case 2:
              uVar18 = 0x11f;
              break;
            case 4:
              uVar18 = 0x120;
              break;
            case 5:
              uVar18 = 0x121;
              break;
            case 6:
              uVar18 = 0x122;
              break;
            case 7:
              uVar18 = 0x123;
              break;
            case 8:
              uVar18 = 0x124;
              break;
            case 9:
              uVar18 = 0x101;
              break;
            case 10:
              uVar18 = 0x125;
              break;
            case 0xb:
              uVar18 = 0x126;
              break;
            case 0xc:
              uVar18 = 0x127;
              break;
            case 0xd:
              uVar18 = 0x106;
              break;
            case 0xe:
              uVar18 = 0x128;
              break;
            case 0xf:
              uVar18 = 0x129;
              break;
            case 0x10:
              uVar18 = 0x12a;
              break;
            case 0x12:
              uVar18 = 299;
              break;
            case 0x14:
              uVar18 = 300;
              break;
            case 0x15:
              uVar18 = 0x12d;
              break;
            case 0x16:
              uVar18 = 0x12e;
              break;
            case 0x17:
              uVar18 = 0x12f;
              break;
            case 0x1b:
              DAT_000321c0 = 0;
              goto LAB_00017e5a;
            }
          }
        }
        else if (uVar18 == 0x7f) {
          uVar18 = 0x107;
        }
        goto switchD_00018030_caseD_3;
      }
      if ((uVar18 - 0x30 < 10) || (uVar18 == 0x3b)) goto LAB_00017e5a;
      if ((uVar18 != 0x7e) && (0x19 < uVar18 - 0x41)) {
        FUN_00017bd0();
        iVar10 = 2;
        goto LAB_00017e9e;
      }
      DAT_000321c0 = -1;
      pbVar15 = (byte *)&DAT_000323d4;
      uVar8 = 0;
      do {
        uVar18 = uVar8;
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        uVar8 = (uint)bVar1;
      } while (bVar1 != 0);
      if (DAT_000323d5 - 0x30 < 10) {
        iVar10 = atoi((char *)&DAT_000323d5);
        pcVar11 = strchr(&DAT_000323d4,0x3b);
        if (pcVar11 == (char *)0x0) {
          iVar12 = -1;
        }
        else {
          iVar12 = atoi(pcVar11 + 1);
        }
      }
      else {
        iVar12 = -1;
        iVar10 = -1;
      }
      if (DAT_000323d4 != '[') {
        if ((((DAT_000323d4 == 'O') && (iVar10 < 0)) && (iVar12 < 0)) &&
           (uVar18 = uVar18 - 0x46 & 0xff, uVar18 < 0xe)) {
          uVar3 = *(ushort *)(&DAT_0002129c + uVar18 * 2);
LAB_00017fde:
          uVar18 = (uint)uVar3;
          if (uVar18 != 0x100) goto switchD_00018030_caseD_3;
        }
LAB_00017fe4:
        FUN_00017bd0();
        printf("\rUnknown escape sequence \'%s\'\n",&DAT_000323d4);
        FUN_00017d4c();
        goto LAB_00017e5a;
      }
      if (iVar10 < 0) {
        if ((iVar12 < 0) && (uVar18 - 0x41 < 4)) {
          uVar18 = uVar18 + 0xc1;
          goto switchD_00018030_caseD_3;
        }
        goto LAB_00017fe4;
      }
      if (iVar10 != 1) {
LAB_00017fca:
        if (((iVar12 < 0) && (uVar18 == 0x7e)) && (iVar10 - 2U < 0x17)) {
          uVar3 = *(ushort *)(&DAT_0002126e + (iVar10 - 2U) * 2);
          goto LAB_00017fde;
        }
        goto LAB_00017fe4;
      }
      if (iVar12 == 2) {
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xf3;
      }
      else if (iVar12 == 3) {
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xef;
      }
      else if (iVar12 == 4) {
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xf7;
      }
      else {
        if (iVar12 != 5) goto LAB_00017fca;
        if (3 < uVar18 - 0x41) goto LAB_00017fe4;
        uVar18 = uVar18 + 0xd9;
      }
    }
    else {
      if (uVar18 != 0x1b) {
        if (DAT_000321c0 == 6) {
          FUN_00017bd0();
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_000323d4,local_2c[0],0);
          FUN_00017d4c();
          DAT_000321c0 = -1;
        }
        else {
          pbVar15 = (byte *)(&DAT_000323d4 + DAT_000321c0);
          DAT_000321c0 = DAT_000321c0 + 1;
          *pbVar15 = local_2c[0];
          (&DAT_000323d5)[iVar10] = 0;
        }
        goto LAB_00017e7e;
      }
      DAT_000321c0 = 0;
LAB_00017e5a:
      uVar18 = 0x100;
    }
  }
switchD_00018030_caseD_3:
  uVar4 = (undefined1)uVar18;
  if (DAT_000323dc != 0) {
    if (uVar18 < 0x10c) {
      if (0x101 < uVar18) {
        switch(uVar18) {
        case 0x102:
        case 0x103:
          DAT_00032318 = 0;
          FUN_00017a7c();
          printf("\r\x1b[K");
          FUN_00017d4c();
          DAT_000323dc = 0;
          return;
        case 0x104:
        case 0x105:
        case 0x106:
        case 0x10a:
        case 0x10b:
          goto switchD_00017f60_caseD_104;
        case 0x107:
          goto switchD_00017f60_caseD_107;
        }
      }
    }
    else {
      switch(uVar18) {
      case 0x11e:
      case 0x121:
      case 0x125:
switchD_00017f60_caseD_104:
        iVar10 = FUN_00017a30();
        DAT_00032318 = 0;
        FUN_00017a7c();
        printf("\r\x1b[K");
        if (iVar10 != 0) {
          FUN_00017032(&DAT_000333e8,iVar10,0x1000);
          DAT_00032340 = strlen(&DAT_000333e8);
          DAT_000323d0 = DAT_00032340;
        }
        FUN_00017d4c();
        DAT_000323dc = 0;
        if (uVar18 == 0x13c) {
          DAT_000323dc = 0;
          return;
        }
        goto LAB_00018202;
      case 0x124:
switchD_00017f60_caseD_107:
        sVar13 = strlen(&DAT_00032318);
        if (sVar13 == 0) {
          return;
        }
        *(undefined1 *)((int)&DAT_00032314 + sVar13 + 3) = 0;
        goto LAB_000181ee;
      case 299:
        DAT_00032330 = DAT_00032330 + 1;
        FUN_00017a30();
        goto LAB_000181fc;
      }
    }
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    sVar13 = strlen(&DAT_00032318);
    if (sVar13 == 0x14) {
      return;
    }
    (&DAT_00032318)[sVar13] = uVar4;
    (&DAT_00032319)[sVar13] = 0;
LAB_000181ee:
    DAT_00032330 = 0;
LAB_000181fc:
    FUN_00017a7c();
    return;
  }
LAB_00018202:
  sVar21 = DAT_000323d0;
  pcVar7 = DAT_00032354;
  uVar6 = DAT_00032348;
  sVar13 = DAT_00032340;
  if (1 < uVar18 - 0x100) {
    DAT_000323e0 = 0;
  }
  iVar10 = DAT_000323e0;
  switch(uVar18 - 0x100) {
  case 0:
    goto switchD_00018218_caseD_0;
  case 1:
    if (DAT_00032354 == (code *)0x0) {
      DAT_000323e0 = 1;
      return;
    }
    (&DAT_000333e8)[DAT_00032340] = 0;
    __base = (int *)(*pcVar7)(uVar6,&DAT_000333e8,DAT_000323d0);
    sVar13 = DAT_000323d0;
    if (__base == (int *)0x0) {
      DAT_000323e0 = 1;
      return;
    }
    for (sVar21 = DAT_000323d0; (0 < (int)sVar21 && ((&DAT_000333e7)[sVar21] != ' '));
        sVar21 = sVar21 - 1) {
    }
    __n = DAT_000323d0 - sVar21;
    sVar22 = 0;
    for (sVar19 = 0; pcVar11 = (char *)__base[sVar19], pcVar11 != (char *)0x0; sVar19 = sVar19 + 1)
    {
      iVar12 = strncasecmp(pcVar11,&DAT_000333e8 + sVar21,__n);
      if (iVar12 == 0) {
        sVar14 = sVar22 + 1;
        if (sVar22 != sVar19) {
          __base[sVar22] = (int)pcVar11;
          __base[sVar19] = 0;
          sVar14 = sVar22 + 1;
        }
      }
      else {
        free(pcVar11);
        __base[sVar19] = 0;
        sVar14 = sVar22;
      }
      sVar22 = sVar14;
    }
    __base[sVar22] = 0;
    if (sVar22 != 0) {
      pcVar11 = (char *)*__base;
      sVar14 = strlen(pcVar11);
      sVar19 = DAT_00032340;
      piVar16 = __base;
      while( true ) {
        piVar16 = piVar16 + 1;
        if (*piVar16 == 0) break;
        for (sVar17 = 0;
            (cVar2 = pcVar11[sVar17], cVar2 != '\0' && (*(char *)(*piVar16 + sVar17) == cVar2));
            sVar17 = sVar17 + 1) {
        }
        if ((int)sVar17 <= (int)sVar14) {
          sVar14 = sVar17;
        }
      }
      if (((int)__n < (int)sVar14) || (sVar22 == 1)) {
        iVar12 = 0xfff - DAT_00032340;
        iVar10 = sVar14 - __n;
        if (iVar12 <= (int)(sVar14 - __n)) {
          iVar10 = iVar12;
        }
        if (sVar22 == 1) {
          if (iVar10 < iVar12) {
            iVar12 = 1;
          }
          else {
            iVar12 = 0;
          }
        }
        else {
          iVar12 = 0;
        }
        memmove(&DAT_000333e8 + iVar10 + sVar13 + iVar12,&DAT_000333e8 + sVar13,
                DAT_00032340 - sVar13);
        memcpy(&DAT_000333e8 + sVar21,(void *)*__base,__n + iVar10);
        if (iVar12 != 0) {
          (&DAT_000333e8 + sVar13)[iVar10] = 0x20;
        }
        DAT_000323d0 = sVar13 + iVar10 + iVar12;
        DAT_00032340 = iVar10 + iVar12 + sVar19;
      }
      else {
        if (iVar10 == 0) goto LAB_000183c0;
        qsort(__base,sVar22,4,(__compar_fn_t)&LAB_00017abc_1);
        FUN_00017bd0();
        putchar(0xd);
        for (iVar10 = 0; __base[iVar10] != 0; iVar10 = iVar10 + 1) {
          if (iVar10 == 0) {
            pcVar11 = "";
          }
          else {
            pcVar11 = " ";
          }
          printf("%s%s",pcVar11);
        }
        putchar(10);
      }
      FUN_00017d4c();
    }
LAB_000183c0:
    FUN_00017ac4(__base);
    DAT_000323e0 = 1;
    return;
  case 2:
  case 0x2a:
    if (DAT_0003233c == (undefined4 *)0x0) {
      return;
    }
    if ((undefined4 **)DAT_00032334 != &DAT_00032334) {
      if ((DAT_0003233c == DAT_00032334) && (DAT_000323e4 == 0)) {
        (&DAT_000333e8)[DAT_00032340] = 0;
        memcpy(&DAT_000323e8,&DAT_000333e8,sVar13 + 1);
        DAT_000323e4 = 1;
        goto LAB_00018532;
      }
      if (DAT_0003233c == DAT_00032338) {
        return;
      }
    }
    DAT_0003233c = (undefined4 *)*DAT_0003233c;
LAB_00018532:
    FUN_00017db4();
    return;
  case 3:
  case 0x28:
    if ((DAT_0003233c != (undefined4 *)0x0) &&
       (((undefined4 **)DAT_00032334 == &DAT_00032334 || (DAT_0003233c != DAT_00032334)))) {
      DAT_0003233c = (undefined4 *)DAT_0003233c[1];
      goto LAB_00018532;
    }
    if (DAT_000323e4 == 0) {
      return;
    }
    DAT_000323e4 = 0;
    FUN_00017bd0();
    DAT_00032340 = strlen(&DAT_000323e8);
    DAT_000323d0 = DAT_00032340;
    memcpy(&DAT_000333e8,&DAT_000323e8,DAT_00032340);
    break;
  case 4:
  case 0x22:
    if ((int)DAT_00032340 <= (int)DAT_000323d0) {
      return;
    }
    sVar13 = DAT_000323d0 + 1;
    goto LAB_00018598;
  case 5:
  case 0x1f:
    if ((int)DAT_000323d0 < 1) {
      return;
    }
    sVar13 = DAT_000323d0 - 1;
    goto LAB_00018598;
  case 6:
  case 0x25:
    DAT_000323e4 = 0;
    if (DAT_00032340 == 0) {
      __format = "\n%s> ";
      pcVar11 = DAT_00032344;
      if (DAT_00032344 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    else {
      putchar(10);
      (&DAT_000333e8)[DAT_00032340] = 0;
      FUN_00017ae4(&DAT_000333e8);
      DAT_000323d0 = 0;
      DAT_00032340 = 0;
      (*DAT_0003234c)(DAT_00032348,&DAT_000333e8);
      __format = "%s> ";
      pcVar11 = DAT_00032344;
      if (DAT_00032344 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    printf(__format,pcVar11);
LAB_00018694:
    fflush(stdout);
    return;
  case 7:
  case 0x24:
    if (DAT_000323d0 == 0) {
      return;
    }
    FUN_00017bd0();
    sVar21 = DAT_000323d0 - 1;
    sVar13 = DAT_00032340 - 1;
    memmove(&DAT_000333e7 + DAT_000323d0,&DAT_000333e8 + DAT_000323d0,DAT_00032340 - DAT_000323d0);
    DAT_00032340 = sVar13;
    DAT_000323d0 = sVar21;
    break;
  default:
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    if (0xffe < (int)DAT_00032340) {
      return;
    }
    sVar22 = DAT_00032340 + 1;
    sVar13 = DAT_000323d0 + 1;
    if (DAT_00032340 == DAT_000323d0) {
      DAT_000323d0 = sVar13;
      (&DAT_000333e8)[DAT_00032340] = uVar4;
      DAT_00032340 = sVar22;
      putchar(uVar18);
      goto LAB_00018694;
    }
    memmove((void *)(DAT_000323d0 + 0x333e9),&DAT_000333e8 + DAT_000323d0,
            DAT_00032340 - DAT_000323d0);
    DAT_000323d0 = sVar13;
    (&DAT_000333e8)[sVar21] = uVar4;
    DAT_00032340 = sVar22;
    break;
  case 9:
switchD_00018218_caseD_9:
    FUN_00017de8();
    return;
  case 10:
  case 0x1e:
    goto switchD_00018218_caseD_a;
  case 0xb:
  case 0x21:
    goto LAB_00018598;
  case 0xf:
    FUN_00017bd0();
    putchar(0xd);
    for (puVar20 = DAT_00032338; (undefined4 **)puVar20 != &DAT_00032334;
        puVar20 = (undefined4 *)puVar20[1]) {
      if (DAT_0003233c == puVar20) {
        pcVar11 = "[C]";
      }
      else {
        pcVar11 = "";
      }
      printf("%s%s\n",pcVar11,(char *)(puVar20 + 2));
    }
    if (DAT_000323e4 != 0) {
      printf("{%s}\n",&DAT_000323e8);
    }
    break;
  case 0x1c:
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (int)sVar13 < (int)DAT_00032340; sVar13 = sVar13 + 1) {
      if ((&DAT_000333e8)[sVar13] != ' ') {
        if (bVar5) {
          DAT_000323d0 = sVar13;
        }
        goto LAB_00018356;
      }
      bVar5 = true;
    }
    if (bVar5) {
      DAT_000323d0 = sVar13;
    }
LAB_00018356:
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (int)sVar13 < (int)DAT_00032340; sVar13 = sVar13 + 1) {
      if ((&DAT_000333e8)[sVar13] == ' ') {
        if (bVar5) {
          DAT_000323d0 = sVar13;
        }
        goto LAB_00018580;
      }
      bVar5 = true;
    }
    goto LAB_00018366;
  case 0x1d:
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (0 < (int)sVar13 && ((&DAT_000333e7)[sVar13] == ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
    if (bVar5) {
      DAT_000323d0 = sVar13;
    }
    bVar5 = false;
    for (sVar13 = DAT_000323d0; (0 < (int)sVar13 && ((&DAT_000333e7)[sVar13] != ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
LAB_00018366:
    if (bVar5) goto LAB_00018598;
    break;
  case 0x20:
    if (0 < (int)DAT_00032340) goto switchD_00018218_caseD_9;
    putchar(10);
  case 0x3c:
    (*DAT_00032350)(DAT_00032348);
    goto switchD_00018218_caseD_0;
  case 0x26:
    if (DAT_000323d0 == DAT_00032340) {
      return;
    }
    FUN_00017bd0();
    DAT_00032340 = DAT_000323d0;
    break;
  case 0x27:
    FUN_00017bd0();
    break;
  case 0x2b:
    DAT_000323dc = 1;
    FUN_00017bd0();
    DAT_00032318 = 0;
    goto LAB_000181ee;
  case 0x2d:
    if (DAT_000323d0 == 0) {
      return;
    }
    FUN_00017bd0();
    sVar13 = DAT_00032340 - DAT_000323d0;
    memmove(&DAT_000333e8,&DAT_000333e8 + DAT_000323d0,sVar13);
    DAT_00032340 = sVar13;
    goto switchD_00018218_caseD_a;
  case 0x2f:
    FUN_00017bd0();
    sVar13 = DAT_00032340;
    for (sVar21 = DAT_000323d0; 0 < (int)sVar21; sVar21 = sVar21 - 1) {
      sVar22 = sVar21;
      if ((&DAT_000333e7)[sVar21] != ' ') goto LAB_00018734;
    }
    goto LAB_0001874a;
  }
LAB_00018580:
  FUN_00017d4c();
switchD_00018218_caseD_0:
  return;
  while (sVar22 = sVar21, sVar21 != 0) {
LAB_00018734:
    sVar21 = sVar22 - 1;
    if ((&DAT_000333e7)[sVar22] == ' ') {
      sVar21 = sVar22;
      break;
    }
  }
LAB_0001874a:
  iVar10 = DAT_000323d0 - sVar21;
  memmove(&DAT_000333e8 + sVar21,&DAT_000333e8 + DAT_000323d0,DAT_00032340 - DAT_000323d0);
  DAT_00032340 = sVar13 - iVar10;
  DAT_000323d0 = sVar21;
  goto LAB_00018580;
switchD_00018218_caseD_a:
  sVar13 = 0;
LAB_00018598:
  DAT_000323d0 = sVar13;
  goto LAB_00018580;
}



/* FUNCTION FUN_000187e8 @ 000187e8 */

void FUN_000187e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x31ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION thunk_FUN_00011da4 @ 00018830 */

void thunk_FUN_00011da4(undefined4 param_1,undefined4 param_2)

{
  FUN_00011cc4(param_1,param_2,1);
  return;
}



/* FUNCTION _DT_FINI @ 00018834 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00035000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 0003500c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 00035010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fork @ 00035014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00035018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 0003501c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setvbuf @ 00035020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00035024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gmtime @ 00035028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 0003502c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 00035030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00035034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alarm @ 00035038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint alarm(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 0003503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdatasync @ 00035040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fdatasync(int __fildes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00035044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00035048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0003504c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 00035050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00035054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00035058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime @ 0003505c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srandom @ 00035060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 00035064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00035068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 0003506c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00035070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00035074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt @ 00035078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0003507c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION daemon @ 00035080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00035084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 00035088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0003508c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syslog @ 00035090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00035094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 00035098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0003509c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 000350a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 000350a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vprintf @ 000350a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vprintf(char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setenv @ 000350ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsyslog @ 000350b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void vsyslog(int __pri,char *__fmt,__gnuc_va_list __ap)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closelog @ 000350b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void closelog(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 000350b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 000350bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getcwd @ 000350c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 000350c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 000350c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unsetenv @ 000350cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unsetenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mktime @ 000350d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdopen @ 000350d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 000350d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 000350dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 000350e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000350e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 000350e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 000350ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 000350f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchmod @ 000350f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 000350f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execv @ 000350fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00035100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00035104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00035108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0003510c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00035110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION random @ 00035114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftell @ 00035118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfprintf @ 0003511c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recv @ 00035120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00035124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00035128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 0003512c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 00035130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00035134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00035138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0003513c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 00035140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fseek @ 00035144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 00035148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 0003514c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00035150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 00035154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 00035158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 0003515c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION openlog @ 00035160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void openlog(char *__ident,int __option,int __facility)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION waitpid @ 00035164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


