/* Ghidra decompilation; not original vendor source. */
/* Program: hostapd_cli | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011340 */

void _DT_INIT(void)

{
  FUN_00011af0();
  return;
}



/* FUNCTION qsort @ 00011360 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION daemon @ 0001136c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
  int iVar1;
  
  iVar1 = daemon(__nochdir,__noclose);
  return iVar1;
}



/* FUNCTION strerror @ 00011378 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION fileno @ 00011384 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION abort @ 000113a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION connect @ 000113ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION vprintf @ 000113c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vprintf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vprintf(__format,__arg);
  return iVar1;
}



/* FUNCTION localtime @ 000113d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = localtime(__timer);
  return ptVar1;
}



/* FUNCTION opendir @ 000113e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION memcmp @ 000113ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 000113f8 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION clock_gettime @ 00011404 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION signal @ 00011410 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION vsnprintf @ 00011428 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION fclose @ 00011434 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fgets @ 00011440 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION recv @ 0001144c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION getenv @ 00011458 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION strchr @ 00011464 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION putchar @ 00011474 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strcasecmp @ 00011480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION fopen @ 0001149c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION mktime @ 000114a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = mktime(__tp);
  return tVar1;
}



/* FUNCTION memset @ 000114b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strrchr @ 000114c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION perror @ 000114cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION free @ 000114dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION read @ 000114e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION access @ 000114f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION gettimeofday @ 00011500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION fseek @ 0001150c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}



/* FUNCTION tcgetattr @ 00011518 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION socket @ 00011524 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION fflush @ 00011534 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION strlen @ 00011540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION unlink @ 00011550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION getopt @ 0001155c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;
  
  iVar1 = getopt(___argc,___argv,__shortopts);
  return iVar1;
}



/* FUNCTION execv @ 00011568 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = execv(__path,__argv);
  return iVar1;
}



/* FUNCTION memcpy @ 00011584 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION ftell @ 00011590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
  long lVar1;
  
  lVar1 = ftell(__stream);
  return lVar1;
}



/* FUNCTION alarm @ 0001159c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint alarm(uint __seconds)

{
  uint uVar1;
  
  uVar1 = alarm(__seconds);
  return uVar1;
}



/* FUNCTION waitpid @ 000115a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = waitpid(__pid,__stat_loc,__options);
  return _Var1;
}



/* FUNCTION printf @ 000115b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION atoi @ 000115c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION bind @ 000115d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION srandom @ 000115dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  srandom(__seed);
  return;
}



/* FUNCTION strstr @ 000115e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION select @ 000115f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION close @ 00011600 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION closedir @ 0001160c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION strncasecmp @ 00011618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 00011634 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION fprintf @ 00011640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION strdup @ 00011650 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION malloc @ 0001165c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION fputc @ 00011668 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION getcwd @ 00011674 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
  char *pcVar1;
  
  pcVar1 = getcwd(__buf,__size);
  return pcVar1;
}



/* FUNCTION send @ 00011680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION memmove @ 0001168c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION puts @ 0001169c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION tcsetattr @ 000116ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION getpid @ 000116b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION fork @ 000116c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  return _Var1;
}



/* FUNCTION snprintf @ 000116d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION fread @ 000116dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION fcntl @ 000116e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION strncmp @ 000116f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION gmtime @ 00011700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = gmtime(__timer);
  return ptVar1;
}



/* FUNCTION nanosleep @ 0001170c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION realloc @ 00011718 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION readdir @ 00011724 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION fchmod @ 00011730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = fchmod(__fd,__mode);
  return iVar1;
}



/* FUNCTION strcmp @ 00011750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 0001175c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION __errno_location @ 00011768 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION fputs @ 00011774 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION entry @ 00011ac0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00011780_1,in_stack_00000000,&uStack00000004,0x16531,&DAT_00016571,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011af0 @ 00011af0 */

/* WARNING: Removing unreachable block (ram,0x00011b04) */

void FUN_00011af0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011b14 @ 00011b14 */

/* WARNING: Removing unreachable block (ram,0x00011b28) */
/* WARNING: Removing unreachable block (ram,0x00011b32) */

void FUN_00011b14(void)

{
  return;
}



/* FUNCTION FUN_00011b38 @ 00011b38 */

/* WARNING: Removing unreachable block (ram,0x00011b54) */
/* WARNING: Removing unreachable block (ram,0x00011b5e) */

void FUN_00011b38(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011b64 */

void _FINI_0(void)

{
  if (DAT_0002a190 == '\0') {
    FUN_00011b14();
    DAT_0002a190 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011b7c */

/* WARNING: Removing unreachable block (ram,0x00011b54) */
/* WARNING: Removing unreachable block (ram,0x00011b5e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011ba0 @ 00011ba0 */

undefined4 FUN_00011ba0(undefined4 param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int local_101c;
  undefined1 auStack_1018 [4096];
  
  if (DAT_0002a194 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    local_101c = 0xfff;
    sVar1 = strlen(param_2);
    iVar2 = FUN_00013204(param_1,param_2,sVar1,auStack_1018,&local_101c,0x11d21);
    if (iVar2 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (-1 < iVar2) {
      if (param_3 == 0) {
        return 0;
      }
      auStack_1018[local_101c] = 0;
      printf("%s",auStack_1018);
      return 0;
    }
    printf("\'%s\' command failed.\n",param_2);
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00011c40 @ 00011c40 */

void FUN_00011c40(undefined4 param_1,undefined4 param_2)

{
  FUN_00011ba0(param_1,param_2,1);
  return;
}



/* FUNCTION FUN_00011cc4 @ 00011cc4 */

void FUN_00011cc4(char *param_1)

{
  char *pcVar1;
  int iVar2;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];
  
  pcVar1 = strchr(param_1,0x3e);
  if (pcVar1 != (char *)0x0) {
    pcVar1 = pcVar1 + 1;
    iVar2 = FUN_00015000(pcVar1,"AP-STA-CONNECTED ");
    if (iVar2 == 0) {
      iVar2 = FUN_00015000(pcVar1,"AP-STA-DISCONNECTED ");
      if ((iVar2 != 0) && (pcVar1 = strchr(pcVar1,0x20), pcVar1 != (char *)0x0)) {
        iVar2 = FUN_000145c8(pcVar1 + 1,&local_24);
        if (-1 < iVar2) {
          snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
                   (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
          FUN_0001396e(&PTR_LOOP_0002a15c,acStack_1c);
        }
        return;
      }
    }
    else {
      pcVar1 = strchr(pcVar1,0x20);
      if (pcVar1 != (char *)0x0) {
        FUN_00013a08(&PTR_LOOP_0002a15c,pcVar1 + 1);
        return;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00011d20 @ 00011d20 */

void FUN_00011d20(char *param_1)

{
  FUN_00011cc4();
  puts(param_1);
  return;
}



/* FUNCTION FUN_00012104 @ 00012104 */

undefined4 FUN_00012104(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_7f0 [2000];
  
  if (param_2 < 1) {
    puts("Invalid \'bss_tm_req\' command - at least one argument (STA addr) is needed");
  }
  else {
    uVar1 = snprintf(acStack_7f0,2000,"BSS_TM_REQ %s",(char *)*param_3);
    if (uVar1 < 2000) {
      iVar4 = 1;
      while( true ) {
        if (iVar4 == param_2) {
          uVar3 = FUN_00011c40(param_1,acStack_7f0);
          return uVar3;
        }
        uVar2 = snprintf(acStack_7f0 + uVar1,2000 - uVar1," %s",param_3[iVar4]);
        if (((int)uVar2 < 0) || (2000 - uVar1 <= uVar2)) break;
        uVar1 = uVar1 + uVar2;
        iVar4 = iVar4 + 1;
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00012410 @ 00012410 */

void FUN_00012410(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *param0;
  
  if ((*param_1 == '<') && (pcVar2 = strchr(param_1,0x3e), pcVar2 != (char *)0x0)) {
    param_1 = pcVar2 + 1;
  }
  pcVar2 = DAT_0002a1a4;
  uVar1 = DAT_0002a1a0;
  sVar3 = strlen(DAT_0002a1a4);
  sVar4 = strlen(param_1);
  sVar3 = sVar3 + sVar4 + 2;
  param0 = malloc(sVar3);
  if (param0 == (char *)0x0) {
    return;
  }
  snprintf(param0,sVar3,"%s %s",pcVar2,param_1);
  FUN_00013866(uVar1,param0,1);
  free(param0);
  return;
}



/* FUNCTION FUN_00012478 @ 00012478 */

void FUN_00012478(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  
  iVar4 = 0;
  puVar6 = (undefined4 *)0x0;
  for (puVar3 = &DAT_000186dc; pcVar7 = (char *)*puVar3, pcVar7 != (char *)0x0; puVar3 = puVar3 + 4)
  {
    pcVar5 = (char *)*param_3;
    sVar2 = strlen(pcVar5);
    iVar1 = strncasecmp(pcVar7,pcVar5,sVar2);
    if (iVar1 == 0) {
      iVar1 = strcasecmp(pcVar7,pcVar5);
      if (iVar1 == 0) goto LAB_0001250e;
      iVar4 = iVar4 + 1;
      puVar6 = puVar3;
    }
  }
  if (1 < iVar4) {
    printf("Ambiguous command \'%s\'; possible commands:",(char *)*param_3);
    for (puVar3 = &DAT_000186dc; pcVar7 = (char *)*puVar3, pcVar7 != (char *)0x0;
        puVar3 = puVar3 + 4) {
      pcVar5 = (char *)*param_3;
      sVar2 = strlen(pcVar5);
      iVar4 = strncasecmp(pcVar7,pcVar5,sVar2);
      if (iVar4 == 0) {
        printf(" %s",pcVar7);
      }
    }
    putchar(10);
    return;
  }
  puVar3 = puVar6;
  if (iVar4 == 0) {
    printf("Unknown command \'%s\'\n",(char *)*param_3);
    return;
  }
LAB_0001250e:
                    /* WARNING: Could not recover jumptable at 0x00012520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar3[1])(param_1,param_2 + -1,param_3 + 1);
  return;
}



/* FUNCTION FUN_00012534 @ 00012534 */

void FUN_00012534(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [44];
  
  iVar1 = FUN_00013bb0(param_2,auStack_30);
  if (iVar1 != 0) {
    FUN_00012478(DAT_0002a194,iVar1,auStack_30);
  }
  return;
}



/* FUNCTION FUN_00012558 @ 00012558 */

undefined4 FUN_00012558(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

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
    iVar1 = FUN_00013b42(auStack_1010,0x1000,param_2,param_4,param_5);
    if (-1 < iVar1) {
      uVar2 = FUN_00011c40(param_1,auStack_1010);
      return uVar2;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_000128c0 @ 000128c0 */

void FUN_000128c0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int local_1024;
  char acStack_1020 [4096];
  
  bVar1 = true;
  while( true ) {
    iVar2 = FUN_000133fc(param_1);
    if (iVar2 == 0) {
      return;
    }
    local_1024 = 0xfff;
    iVar2 = FUN_000133e4(param_1,acStack_1020,&local_1024);
    if (iVar2 != 0) break;
    acStack_1020[local_1024] = '\0';
    if (param_3 == 0) {
      FUN_00011cc4(acStack_1020);
      if ((param_2 != 0) && (bVar1)) {
        putchar(10);
      }
      bVar1 = false;
      puts(acStack_1020);
    }
    else {
      FUN_00012410();
    }
  }
  puts("Could not read pending message.");
  return;
}



/* FUNCTION FUN_00012938 @ 00012938 */

void FUN_00012938(void)

{
  if (((DAT_0002a194 != 0) && (DAT_0002a19c != 0)) && (DAT_0002a1a8 != 0)) {
    FUN_0001348e();
    FUN_00013ef4();
    DAT_0002a1a8 = 0;
  }
  return;
}



/* FUNCTION FUN_0001295c @ 0001295c */

void FUN_0001295c(void)

{
  if (DAT_0002a194 != 0) {
    FUN_00012938();
    if (DAT_0002a1ac != 0) {
      FUN_000133e0(DAT_0002a194);
      DAT_0002a1ac = 0;
    }
    FUN_000131e2(DAT_0002a194);
    DAT_0002a194 = 0;
  }
  return;
}



/* FUNCTION FUN_00012988 @ 00012988 */

undefined4 FUN_00012988(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int local_1024;
  char local_1020 [4100];
  
  if (DAT_0002a194 == 0) {
    puts("Not connected to hostapd - command dropped.");
  }
  else {
    local_1024 = 0xfff;
    sVar2 = strlen(param_2);
    iVar3 = FUN_00013204(param_1,param_2,sVar2,local_1020,&local_1024,0x11d21);
    if (iVar3 == -2) {
      printf("\'%s\' command timed out.\n",param_2);
      return 0xfffffffe;
    }
    if (iVar3 < 0) {
      printf("\'%s\' command failed.\n",param_2);
    }
    else {
      local_1020[local_1024] = '\0';
      iVar3 = memcmp(local_1020,&DAT_000172a7,4);
      if (iVar3 != 0) {
        if (param_4 != 0) {
          printf("%s",local_1020);
        }
        pcVar1 = local_1020;
        do {
          pcVar4 = pcVar1;
          if (*pcVar4 == '\0') break;
          pcVar1 = pcVar4 + 1;
        } while (*pcVar4 != '\n');
        *pcVar4 = '\0';
        FUN_000137f6(param_3,local_1020,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00012a5c @ 00012a5c */

undefined4 FUN_00012a5c(char *param_1)

{
  char *pcVar1;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  char *param0;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char local_80 [32];
  char acStack_60 [68];
  
  FUN_0001295c();
  if (param_1 != (char *)0x0) {
    __s = strdup(param_1);
    free(DAT_0002a1a4);
    pcVar1 = DAT_0002a164;
    DAT_0002a1a4 = __s;
    if (__s != (char *)0x0) {
      sVar2 = strlen(DAT_0002a164);
      sVar3 = strlen(__s);
      sVar2 = sVar2 + sVar3 + 2;
      param0 = malloc(sVar2);
      if (param0 == (char *)0x0) {
        DAT_0002a194 = 0;
      }
      else {
        snprintf(param0,sVar2,"%s/%s",pcVar1,__s);
        pcVar1 = DAT_0002a1b0;
        if (((DAT_0002a1b0 == (char *)0x0) || (*DAT_0002a1b0 == '\0')) ||
           (iVar4 = access(DAT_0002a1b0,0), -1 < iVar4)) {
          iVar4 = FUN_0001307c(param0,pcVar1);
          DAT_0002a194 = iVar4;
          free(param0);
          if (iVar4 != 0) {
            if ((DAT_0002a19c == 0) && (DAT_0002a1a0 == 0)) {
              return 0;
            }
            iVar4 = FUN_000133dc(iVar4);
            if (iVar4 != 0) {
              puts("Warning: Failed to attach to hostapd.");
              return 0;
            }
            DAT_0002a1ac = 1;
            if ((DAT_0002a194 != 0) && (DAT_0002a19c != 0)) {
              uVar5 = FUN_0001348e();
              iVar4 = FUN_00013e84(uVar5,&LAB_00013068_1,0,0);
              DAT_0002a1a8 = (uint)(iVar4 == 0);
            }
            iVar4 = DAT_0002a194;
            if (DAT_0002a194 == 0) {
              return 0;
            }
            if (DAT_0002a19c == 0) {
              return 0;
            }
            FUN_00013938(&PTR_LOOP_0002a15c);
            iVar6 = FUN_00012988(iVar4,"STA-FIRST",local_80,0);
            while (iVar6 == 0) {
              if (local_80[0] != '\0') {
                FUN_00013a08(&PTR_LOOP_0002a15c,local_80);
              }
              snprintf(acStack_60,0x40,"STA-NEXT %s",local_80);
              iVar6 = FUN_00012988(iVar4,acStack_60,local_80,0);
            }
            return 0;
          }
        }
        else {
          perror(pcVar1);
          free(param0);
          DAT_0002a194 = 0;
        }
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00012cac @ 00012cac */

undefined4 FUN_00012cac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_70 [32];
  char acStack_50 [68];
  
  iVar1 = FUN_00012988(param_1,"STA-FIRST",acStack_70,1);
  if (iVar1 == 0) {
    do {
      snprintf(acStack_50,0x40,"STA-NEXT %s",acStack_70);
      iVar1 = FUN_00012988(param_1,acStack_50,acStack_70,1);
    } while (iVar1 == 0);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00012cf0 @ 00012cf0 */

undefined4 FUN_00012cf0(undefined4 param_1)

{
  int iVar1;
  char local_70 [32];
  char acStack_50 [68];
  
  iVar1 = FUN_00012988(param_1,"STA-FIRST",local_70,0);
  while (iVar1 == 0) {
    if (local_70[0] != '\0') {
      puts(local_70);
    }
    snprintf(acStack_50,0x40,"STA-NEXT %s",local_70);
    iVar1 = FUN_00012988(param_1,acStack_50,local_70,0);
  }
  return 0;
}



/* FUNCTION FUN_00012d3c @ 00012d3c */

void FUN_00012d3c(FILE *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint __c;
  
  fputs("commands:\n",param_1);
  for (piVar1 = &DAT_000186dc; *piVar1 != 0; piVar1 = piVar1 + 4) {
    if (((param_2 == 0) || (iVar2 = FUN_00015000(*piVar1,param_2), iVar2 != 0)) &&
       (iVar2 = piVar1[3], iVar2 != 0)) {
      fprintf(param_1,"%s%s ","  ",(char *)*piVar1);
      pbVar3 = (byte *)(iVar2 + -1);
      while( true ) {
        pbVar3 = pbVar3 + 1;
        __c = (uint)*pbVar3;
        if (__c == 0) break;
        fputc(__c,param_1);
        if (__c == 10) {
          fputs("  ",param_1);
        }
      }
      fputc(10,param_1);
    }
  }
  return;
}



/* FUNCTION FUN_00012dbc @ 00012dbc */

void FUN_00012dbc(void)

{
  fprintf(stderr,"%s\n",
          "hostapd_cli v2.10-rtw-9-g422792039\nCopyright (c) 2004-2022, Jouni Malinen <j@w1.fi> and contributors"
         );
  fputs("\nusage: hostapd_cli [-p<path>] [-i<ifname>] [-hvBr] [-a<path>] \\\n                   [-P<pid file>] [-G<ping interval>] [command..]\n\nOptions:\n   -h           help (show this usage text)\n   -v           shown version information\n   -p<path>     path to find control sockets (default: /var/run/hostapd)\n   -s<dir_path> dir path to open client sockets (default: /var/run/hostapd)\n   -a<file>     run in daemon mode executing the action file based on events\n                from hostapd\n   -r           try to reconnect when client socket is disconnected.\n                This is useful only when used with -a.\n   -B           run a daemon in the background\n   -i<ifname>   Interface to listen on (default: first interface found in the\n                socket path)\n\n"
        ,stderr);
  FUN_00012d3c(stderr,0);
  return;
}



/* FUNCTION FUN_00012f20 @ 00012f20 */

int FUN_00012f20(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char **ppcVar4;
  char *local_2c [4];
  char *local_1c;
  
  iVar1 = FUN_00013b18();
  local_2c[0] = "gas_frag_limit";
  local_2c[1] = "ext_mgmt_frame_handling";
  local_2c[2] = "ext_eapol_frame_io";
  local_2c[3] = "deny_mac_file";
  local_1c = "accept_mac_file";
  if ((iVar1 == 1) && (iVar1 = FUN_000137ee(0x18), iVar1 != 0)) {
    puVar3 = (undefined4 *)(iVar1 + -4);
    ppcVar4 = local_2c;
    do {
      pcVar2 = strdup(*ppcVar4);
      puVar3 = puVar3 + 1;
      *puVar3 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        return iVar1;
      }
      ppcVar4 = ppcVar4 + 1;
    } while (puVar3 != (undefined4 *)(iVar1 + 0x10));
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION FUN_00012f6c @ 00012f6c */

void FUN_00012f6c(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  __fd_mask *p_Var3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint local_1b4;
  timeval local_1b0;
  __fd_mask a_Stack_1a8 [32];
  undefined1 auStack_128 [260];
  
  uVar1 = FUN_0001348e();
  uVar6 = uVar1;
  if ((int)uVar1 < 0) {
    uVar6 = uVar1 + 0x1f;
  }
  uVar4 = uVar1 & 0x1f;
  if (-1 < (int)-uVar1) {
    uVar4 = -(-uVar1 & 0x1f);
  }
  iVar7 = (int)uVar6 >> 5;
  uVar6 = 1 << (uVar4 & 0xff);
  while( true ) {
    if (DAT_0002a198 != 0) {
      return;
    }
    iVar5 = 0;
    p_Var3 = a_Stack_1a8;
    do {
      iVar5 = iVar5 + 1;
      *p_Var3 = 0;
      p_Var3 = p_Var3 + 1;
    } while (iVar5 != 0x20);
    a_Stack_1a8[iVar7] = a_Stack_1a8[iVar7] | uVar6;
    local_1b0.tv_sec = DAT_0002a168;
    local_1b0.tv_usec = DAT_0002a198;
    iVar5 = select(uVar1 + 1,(fd_set *)a_Stack_1a8,(fd_set *)0x0,(fd_set *)0x0,&local_1b0);
    if ((iVar5 < 0) && (piVar2 = __errno_location(), *piVar2 != 4)) break;
    if ((uVar6 & a_Stack_1a8[iVar7]) == 0) {
      local_1b4 = 0xff;
      iVar5 = FUN_00013204(param_1,&DAT_0001675e,4,auStack_128,&local_1b4,0x12411);
      if (((iVar5 < 0) || (local_1b4 < 4)) ||
         (iVar5 = memcmp(auStack_128,&DAT_000176d9,4), iVar5 != 0)) {
        puts("hostapd did not reply to PING command - exiting");
        return;
      }
    }
    else if (DAT_0002a194 != 0) {
      FUN_000128c0(param_1,0,1);
    }
  }
  perror("select");
  return;
}



/* FUNCTION FUN_0001307c @ 0001307c */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0001307c(char *param_1,char *param_2)

{
  int *__ptr;
  int iVar1;
  __pid_t _Var2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *param0;
  
  if ((param_1 != (char *)0x0) && (__ptr = (int *)FUN_000137ee(0xe0), __ptr != (int *)0x0)) {
    iVar1 = socket(1,2,0);
    *__ptr = iVar1;
    if (-1 < iVar1) {
      *(undefined2 *)(__ptr + 1) = 1;
      param0 = (char *)((int)__ptr + 6);
      iVar1 = 2;
      DAT_0002a1b8 = DAT_0002a1b8 + 1;
      while( true ) {
        iVar4 = DAT_0002a1b8;
        if ((param_2 == (char *)0x0) || (*param_2 != '/')) {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"/tmp/wpa_ctrl_%d-%d",_Var2,iVar4);
        }
        else {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"%s/wpa_ctrl_%d-%d",param_2,_Var2,iVar4);
        }
        iVar4 = *__ptr;
        if (0x6b < uVar3) goto LAB_0001319a;
        fchmod(iVar4,0x1b0);
        iVar4 = bind(*__ptr,(sockaddr *)(__ptr + 1),0x6e);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        if ((*piVar5 != 0x62) || (iVar1 == 1)) goto LAB_00013198;
        iVar1 = 1;
        unlink(param0);
      }
      *(undefined2 *)((int)__ptr + 0x72) = 1;
      iVar1 = strncmp(param_1,"@abstract:",10);
      if (iVar1 == 0) {
        *(undefined1 *)(__ptr + 0x1d) = 0;
        FUN_000137f6((int)__ptr + 0x75,param_1 + 10,0x6b);
LAB_00013138:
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
        goto LAB_000130ae;
      }
      uVar3 = FUN_000137f6(__ptr + 0x1d,param_1,0x6c);
      if (uVar3 < 0x6c) goto LAB_00013138;
LAB_00013198:
      iVar4 = *__ptr;
LAB_0001319a:
      close(iVar4);
    }
LAB_000130ae:
    free(__ptr);
  }
  return (int *)0x0;
}



/* FUNCTION FUN_000131e2 @ 000131e2 */

void FUN_000131e2(int *param_1)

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



/* FUNCTION FUN_00013204 @ 00013204 */

size_t FUN_00013204(uint *param_1,void *param_2,size_t param_3,char *param_4,size_t *param_5,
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
      FUN_000134c6(&local_b0);
    }
    else {
      FUN_000134c6(local_a8);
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
    FUN_00013494(1,0);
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



/* FUNCTION FUN_000133dc @ 000133dc */

/* WARNING: Removing unreachable block (ram,0x000133a0) */

int FUN_000133dc(undefined4 param_1)

{
  int iVar1;
  int local_20;
  undefined1 auStack_1c [16];
  
  local_20 = 10;
  iVar1 = FUN_00013204(param_1,"ATTACH",6,auStack_1c,&local_20,0);
  if (-1 < iVar1) {
    if (local_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_00018ba2,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000133e0 @ 000133e0 */

/* WARNING: Removing unreachable block (ram,0x0001339e) */

int FUN_000133e0(undefined4 param_1)

{
  int iVar1;
  int iStack_20;
  undefined1 auStack_1c [16];
  
  iStack_20 = 10;
  iVar1 = FUN_00013204(param_1,"DETACH",6,auStack_1c,&iStack_20,0);
  if (-1 < iVar1) {
    if (iStack_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_00018ba2,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000133e4 @ 000133e4 */

size_t FUN_000133e4(int *param_1,void *param_2,size_t *param_3)

{
  size_t sVar1;
  
  sVar1 = recv(*param_1,param_2,*param_3,0);
  if (-1 < (int)sVar1) {
    *param_3 = sVar1;
    sVar1 = 0;
  }
  return sVar1;
}



/* FUNCTION FUN_000133fc @ 000133fc */

bool FUN_000133fc(uint *param_1)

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



/* FUNCTION FUN_0001348e @ 0001348e */

undefined4 FUN_0001348e(undefined4 *param_1)

{
  return *param_1;
}



/* FUNCTION FUN_00013494 @ 00013494 */

void FUN_00013494(__time_t param_1,int param_2,undefined4 param_3)

{
  timespec local_10;
  undefined4 uStack_8;
  
  local_10.tv_nsec = param_2 * 1000;
  local_10.tv_sec = param_1;
  uStack_8 = param_3;
  nanosleep(&local_10,(timespec *)0x0);
  return;
}



/* FUNCTION FUN_000134ae @ 000134ae */

void FUN_000134ae(int *param_1,int param_2)

{
  timeval local_10;
  
  local_10.tv_sec = (__time_t)param_1;
  local_10.tv_usec = param_2;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  *param_1 = local_10.tv_sec;
  param_1[1] = local_10.tv_usec;
  return;
}



/* FUNCTION FUN_000134c6 @ 000134c6 */

undefined4 FUN_000134c6(int *param_1,int param_2,undefined4 param_3)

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
        cVar1 = DAT_0002a16c;
        iVar2 = clock_gettime(DAT_0002a16c,&local_20);
        if (iVar2 == 0) {
          *param_1 = local_20.tv_sec;
          param_1[1] = local_20.tv_nsec / 1000;
          return 0;
        }
        if (cVar1 != 1) break;
        DAT_0002a16c = 0;
      }
      if (cVar1 != 7) break;
      DAT_0002a16c = 1;
    }
  } while (cVar1 != 0);
  return 0xffffffff;
}



/* FUNCTION FUN_000135d4 @ 000135d4 */

undefined4 FUN_000135d4(char *param_1)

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



/* FUNCTION FUN_00013628 @ 00013628 */

void FUN_00013628(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}



/* FUNCTION FUN_00013630 @ 00013630 */

undefined4 FUN_00013630(void *param_1,size_t param_2)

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



/* FUNCTION FUN_00013720 @ 00013720 */

undefined4 FUN_00013720(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_00013630(&local_c);
  if (iVar1 == 0) {
    srandom(local_c);
  }
  return 0;
}



/* FUNCTION FUN_0001373c @ 0001373c */

void FUN_0001373c(void)

{
  return;
}



/* FUNCTION FUN_000137ee @ 000137ee */

void FUN_000137ee(undefined4 param_1)

{
  (*(code *)&LAB_00011490)(1,param_1);
  return;
}



/* FUNCTION FUN_000137f6 @ 000137f6 */

char * FUN_000137f6(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    pcVar3 = param_2;
LAB_00013824:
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
        goto LAB_00013824;
      }
      cVar1 = *pcVar3;
      *param_1 = cVar1;
      pcVar3 = pcVar2;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar2 + (-1 - (int)param_2);
}



/* FUNCTION FUN_0001382e @ 0001382e */

byte FUN_0001382e(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = 0;
  for (iVar2 = 0; iVar2 != param_3; iVar2 = iVar2 + 1) {
    bVar1 = bVar1 | *(byte *)(param_1 + iVar2) ^ *(byte *)(param_2 + iVar2);
  }
  return bVar1;
}



/* FUNCTION FUN_00013866 @ 00013866 */

undefined4 FUN_00013866(char *param_1,char *param_2,int param_3)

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



/* FUNCTION FUN_0001391c @ 0001391c */

void FUN_0001391c(int *param_1)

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



/* FUNCTION FUN_00013938 @ 00013938 */

void FUN_00013938(int *param_1)

{
  while ((param_1 != (int *)*param_1 && ((int *)*param_1 != (int *)0x0))) {
    FUN_0001391c();
  }
  return;
}



/* FUNCTION FUN_0001394c @ 0001394c */

undefined4 * FUN_0001394c(undefined4 *param_1,char *param_2)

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



/* FUNCTION FUN_0001396e @ 0001396e */

void FUN_0001396e(void)

{
  int iVar1;
  
  iVar1 = FUN_0001394c();
  if (iVar1 == 0) {
    return;
  }
  FUN_0001391c();
  return;
}



/* FUNCTION FUN_00013a08 @ 00013a08 */

undefined4 FUN_00013a08(int *param_1,char *param_2)

{
  int iVar1;
  int *__ptr;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0001394c();
  if (iVar1 == 0) {
    __ptr = (int *)FUN_000137ee(0xc);
    if (__ptr != (int *)0x0) {
      pcVar2 = strdup(param_2);
      __ptr[2] = (int)pcVar2;
      if (pcVar2 != (char *)0x0) {
        iVar1 = *param_1;
        *__ptr = iVar1;
        __ptr[1] = (int)param_1;
        *(int **)(iVar1 + 4) = __ptr;
        *param_1 = (int)__ptr;
        goto LAB_00013a3e;
      }
      free(__ptr);
    }
    uVar3 = 0xffffffff;
  }
  else {
LAB_00013a3e:
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_00013a42 @ 00013a42 */

undefined4 FUN_00013a42(undefined4 param_1,undefined4 param_2)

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
  
  iVar1 = FUN_000145c8(param_2,&local_24);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
             (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
    uVar2 = FUN_00013a08(param_1,acStack_1c);
  }
  return uVar2;
}



/* FUNCTION FUN_00013ad6 @ 00013ad6 */

int FUN_00013ad6(undefined4 *param_1)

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
  if ((uVar1 >> 0x1e == 0) && (iVar2 = FUN_000137ee(uVar1 * 4), iVar2 != 0)) {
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



/* FUNCTION FUN_00013b18 @ 00013b18 */

int FUN_00013b18(int param_1,int param_2)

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



/* FUNCTION FUN_00013b42 @ 00013b42 */

undefined4 FUN_00013b42(char *param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *__s;
  int iVar4;
  int iVar5;
  
  iVar5 = param_4;
  uVar1 = snprintf(param_1,param_2,"%s",param_3,param_4);
  if (((int)uVar1 < 0) || (param_2 <= uVar1)) {
LAB_00013b98:
    puts("Too long command");
    uVar2 = 0xffffffff;
  }
  else {
    __s = param_1 + uVar1;
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      pcVar3 = (char *)snprintf(__s,(size_t)(param_1 + (param_2 - (int)__s))," %s",
                                *(undefined4 *)(param_5 + iVar4 * 4),iVar5);
      if (((int)pcVar3 < 0) || (param_1 + (param_2 - (int)__s) <= pcVar3)) goto LAB_00013b98;
      __s = __s + (int)pcVar3;
    }
    uVar2 = 0;
    param_1[param_2 - 1] = '\0';
  }
  return uVar2;
}



/* FUNCTION FUN_00013bb0 @ 00013bb0 */

int FUN_00013bb0(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
LAB_00013bba:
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
      if (*pcVar1 == '\0') goto LAB_00013bba;
      param_1 = pcVar1 + 1;
    } while (*pcVar1 != ' ');
    *pcVar1 = '\0';
  } while( true );
}



/* FUNCTION FUN_00013bfc @ 00013bfc */

bool FUN_00013bfc(int *param_1,int *param_2)

{
  if (*param_1 < *param_2) {
    return true;
  }
  if (*param_1 == *param_2) {
    return param_1[1] < param_2[1];
  }
  return false;
}



/* FUNCTION FUN_00013c1c @ 00013c1c */

void FUN_00013c1c(int *param_1,int *param_2,int *param_3)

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



/* FUNCTION FUN_00013c42 @ 00013c42 */

void FUN_00013c42(int *param_1,int param_2)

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



/* FUNCTION FUN_00013c96 @ 00013c96 */

void FUN_00013c96(int *param_1)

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



/* FUNCTION FUN_00013d0c @ 00013d0c */

void FUN_00013d0c(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION FUN_00013d68 @ 00013d68 */

void FUN_00013d68(uint *param_1)

{
  void *__ptr;
  uint uVar1;
  
  uVar1 = 0;
  while ((__ptr = (void *)param_1[1], uVar1 < *param_1 && (__ptr != (void *)0x0))) {
    FUN_0001521c(3,"ELOOP: remaining socket: sock=%d eloop_data=%p user_data=%p handler=%p",
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 4),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 8),
                 *(undefined4 *)((int)__ptr + uVar1 * 0x10 + 0xc));
    uVar1 = uVar1 + 1;
  }
  free(__ptr);
  return;
}



/* FUNCTION FUN_00013da8 @ 00013da8 */

void FUN_00013da8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  uint uVar4;
  
  DAT_0002a204 = 0;
  if (DAT_0002a208 != 0) {
    alarm(0);
    DAT_0002a208 = 0;
  }
  for (uVar4 = 0; iVar1 = DAT_0002a200, uVar4 < DAT_0002a1fc; uVar4 = uVar4 + 1) {
    iVar3 = DAT_0002a200 + uVar4 * 0x10;
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(DAT_0002a200 + uVar4 * 0x10);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      (**(code **)(iVar3 + 8))(uVar2,*(undefined4 *)(iVar3 + 4),iVar1,iVar3,in_r3);
    }
  }
  return;
}



/* FUNCTION FUN_00013de8 @ 00013de8 */

undefined4 FUN_00013de8(void)

{
  void *pvVar1;
  
  pvVar1 = memset(&DAT_0002a1bc,0,0x54);
  *(int *)((int)pvVar1 + 0x38) = (int)pvVar1 + 0x38;
  *(int *)((int)pvVar1 + 0x3c) = (int)pvVar1 + 0x38;
  return 0;
}



/* FUNCTION FUN_00013e08 @ 00013e08 */

undefined4 FUN_00013e08(void)

{
  return 0;
}



/* FUNCTION FUN_00013e0c @ 00013e0c */

undefined4
FUN_00013e0c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 < 3) {
    piVar4 = (int *)(&PTR_DAT_000193f4)[param_2];
  }
  else {
    piVar4 = (int *)0x0;
  }
  iVar3 = DAT_0002a1bc;
  if (DAT_0002a1bc < param_1) {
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
      DAT_0002a1c0 = DAT_0002a1c0 + 1;
      DAT_0002a1bc = iVar3;
      piVar4[3] = 1;
      return 0;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00013e84 @ 00013e84 */

void FUN_00013e84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00013e0c(param_1,0,param_2,param_3,param_4,param_2,param_3);
  return;
}



/* FUNCTION FUN_00013ef4 @ 00013ef4 */

void FUN_00013ef4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_0002a1c8 != 0) && (DAT_0002a1c4 != 0)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      if (param_1 == *(int *)(DAT_0002a1c8 + iVar2)) {
        if (DAT_0002a1c4 + -1 != iVar1) {
          memmove((void *)(DAT_0002a1c8 + iVar2),(void *)(iVar2 + 0x10 + DAT_0002a1c8),
                  ((DAT_0002a1c4 + -1) - iVar1) * 0x10);
        }
        DAT_0002a1c0 = DAT_0002a1c0 + -1;
        DAT_0002a1c4 = DAT_0002a1c4 + -1;
        DAT_0002a1d0 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
    } while (DAT_0002a1c4 != iVar1);
  }
  return;
}



/* FUNCTION FUN_00013efa @ 00013efa */

undefined4 FUN_00013efa(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  __ptr = (int *)FUN_000137ee(0x1c);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_000134c6(__ptr + 2);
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
      puVar3 = DAT_0002a1f4;
      __ptr[5] = param_5;
      __ptr[6] = param_3;
      do {
        if ((undefined4 **)puVar3 == &DAT_0002a1f4) {
          piVar2 = DAT_0002a1f8;
LAB_00013f80:
          iVar1 = *piVar2;
          *__ptr = iVar1;
          __ptr[1] = (int)piVar2;
          *(int **)(iVar1 + 4) = __ptr;
          *piVar2 = (int)__ptr;
          return 0;
        }
        iVar1 = FUN_00013bfc(__ptr + 2,puVar3 + 2);
        if (iVar1 != 0) {
          piVar2 = (int *)puVar3[1];
          goto LAB_00013f80;
        }
        puVar3 = (undefined4 *)*puVar3;
      } while( true );
    }
  }
  FUN_0001521c(2,"ELOOP: Too long timeout (secs=%u usecs=%u) to ever happen - ignore it",param_1,
               param_2);
  free(__ptr);
  return 0;
}



/* FUNCTION FUN_00013fb4 @ 00013fb4 */

int FUN_00013fb4(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar1 = DAT_0002a1f4;
  puVar3 = (undefined4 *)*DAT_0002a1f4;
  while ((undefined4 **)puVar1 != &DAT_0002a1f4) {
    if (((puVar1[6] == param_1) && ((puVar1[4] == param_2 || (param_2 == -1)))) &&
       ((puVar1[5] == param_3 || (param_3 == -1)))) {
      FUN_00013c96();
      iVar2 = iVar2 + 1;
    }
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  return iVar2;
}



/* FUNCTION FUN_00014000 @ 00014000 */

undefined4 FUN_00014000(int param_1,int param_2,int param_3,undefined4 *param_4)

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
  FUN_000134c6(&iStack_28);
  *param_4 = 0;
  param_4[1] = 0;
  puVar2 = DAT_0002a1f4;
  puVar3 = (undefined4 *)*DAT_0002a1f4;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_0002a1f4) {
      return 0;
    }
    if (((puVar2[6] == param_1) && (puVar2[4] == param_2)) && (puVar2[5] == param_3)) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  iVar1 = FUN_00013bfc(&iStack_28,puVar2 + 2);
  if (iVar1 != 0) {
    FUN_00013c1c(puVar2 + 2,&iStack_28,param_4);
  }
  FUN_00013c96(puVar2);
  return 1;
}



/* FUNCTION FUN_0001419c @ 0001419c */

undefined4 FUN_0001419c(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if ((DAT_0002a1fc + 1U >> 0x1c == 0) &&
     (pvVar1 = realloc(DAT_0002a200,(DAT_0002a1fc + 1U) * 0x10), pvVar1 != (void *)0x0)) {
    *(int *)((int)pvVar1 + DAT_0002a1fc * 0x10) = param_1;
    *(undefined4 *)((int)pvVar1 + DAT_0002a1fc * 0x10 + 4) = param_3;
    *(undefined4 *)((int)pvVar1 + DAT_0002a1fc * 0x10 + 8) = param_2;
    *(undefined4 *)((int)pvVar1 + DAT_0002a1fc * 0x10 + 0xc) = 0;
    DAT_0002a1fc = DAT_0002a1fc + 1;
    DAT_0002a200 = pvVar1;
    signal(param_1,(__sighandler_t)&LAB_00013ca2_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_000141ec @ 000141ec */

void FUN_000141ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0001419c(2,param_1,param_2);
  if (iVar1 == 0) {
    FUN_0001419c(0xf,param_1,param_2,param_4);
    return;
  }
  return;
}



/* FUNCTION FUN_00014218 @ 00014218 */

void FUN_00014218(void)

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
    while (((DAT_0002a20c == 0 &&
            (((undefined4 **)DAT_0002a1f4 != &DAT_0002a1f4 ||
             ((DAT_0002a1c4 != 0 || DAT_0002a1d4 != 0) || DAT_0002a1e4 != 0)))) &&
           ((DAT_0002a208 == 0 || ((DAT_0002a204 == 0 || (FUN_00013da8(), DAT_0002a20c == 0))))))) {
      puVar8 = DAT_0002a1f4;
      if ((undefined4 **)DAT_0002a1f4 == &DAT_0002a1f4) {
        puVar8 = (undefined4 *)0x0;
      }
      else if (DAT_0002a1f4 != (undefined4 *)0x0) {
        puVar9 = DAT_0002a1f4 + 2;
        FUN_000134c6(auStack_30);
        iVar1 = FUN_00013bfc(auStack_30,puVar9);
        if (iVar1 == 0) {
          local_38 = 0;
          local_34 = 0;
        }
        else {
          FUN_00013c1c(puVar9,auStack_30,&local_38);
        }
        local_40.tv_sec = local_38;
        local_40.tv_usec = local_34;
      }
      FUN_00013c42(&DAT_0002a1c4,__readfds);
      FUN_00013c42(&DAT_0002a1d4,__writefds);
      FUN_00013c42(&DAT_0002a1e4,__exceptfds);
      __timeout = (timeval *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        __timeout = &local_40;
      }
      iVar1 = select(DAT_0002a1bc + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar1 < 0) {
        puVar2 = (uint *)__errno_location();
        if ((*puVar2 & 0xfffffffb) != 0) {
          pcVar3 = strerror(*puVar2);
          FUN_0001521c(5,"eloop: %s: %s","select",pcVar3);
          goto LAB_000114d8;
        }
      }
      DAT_0002a1d0 = 0;
      DAT_0002a1e0 = 0;
      DAT_0002a1f0 = 0;
      if (DAT_0002a204 != 0) {
        FUN_00013da8();
      }
      puVar8 = DAT_0002a1f4;
      if (((undefined4 **)DAT_0002a1f4 != &DAT_0002a1f4) && (DAT_0002a1f4 != (undefined4 *)0x0)) {
        FUN_000134c6(auStack_30);
        iVar4 = FUN_00013bfc(auStack_30,puVar8 + 2);
        if (iVar4 == 0) {
          uVar6 = puVar8[4];
          uVar5 = puVar8[5];
          pcVar7 = (code *)puVar8[6];
          FUN_00013c96(puVar8);
          (*pcVar7)(uVar6,uVar5);
        }
      }
      if ((0 < iVar1) && ((DAT_0002a1d0 == 0 && DAT_0002a1e0 == 0) && DAT_0002a1f0 == 0)) {
        if (DAT_0002a1c8 != 0) {
          FUN_00013d0c(&DAT_0002a1c4,__readfds);
        }
        if (DAT_0002a1d8 != 0) {
          FUN_00013d0c(&DAT_0002a1d4,__writefds);
        }
        if (DAT_0002a1e8 != 0) {
          FUN_00013d0c(&DAT_0002a1e4,__exceptfds);
        }
      }
    }
    DAT_0002a20c = 0;
  }
LAB_000114d8:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}



/* FUNCTION FUN_000143e0 @ 000143e0 */

void FUN_000143e0(void)

{
  DAT_0002a20c = 1;
  return;
}



/* FUNCTION FUN_000143ec @ 000143ec */

void FUN_000143ec(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;
  
  FUN_000134c6(&local_20);
  puVar3 = DAT_0002a1f4;
  puVar4 = (undefined4 *)*DAT_0002a1f4;
  while ((undefined4 **)puVar3 != &DAT_0002a1f4) {
    iVar1 = puVar3[2] - local_20;
    iVar2 = puVar3[3] - local_1c;
    if ((int)puVar3[3] < local_1c) {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1000000;
    }
    FUN_0001521c(3,"ELOOP: remaining timeout: %d.%06d eloop_data=%p user_data=%p handler=%p",iVar1,
                 iVar2,puVar3[4],puVar3[5],puVar3[6]);
    FUN_00013c96(puVar3);
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00013d68(&DAT_0002a1c4);
  FUN_00013d68(&DAT_0002a1d4);
  FUN_00013d68(&DAT_0002a1e4);
  free(DAT_0002a200);
  return;
}



/* FUNCTION FUN_000144ea @ 000144ea */

int FUN_000144ea(char *param_1,int param_2,byte *param_3,int param_4,int param_5)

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



/* FUNCTION FUN_00014544 @ 00014544 */

uint FUN_00014544(int param_1)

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



/* FUNCTION FUN_00014570 @ 00014570 */

uint FUN_00014570(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_00014544(*param_1);
  if ((iVar1 < 0) || (uVar3 = FUN_00014544(param_1[1]), (int)(uint)uVar3 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)uVar3 | (int)((ulonglong)uVar3 >> 0x20) << 4;
  }
  return uVar2;
}



/* FUNCTION FUN_00014594 @ 00014594 */

int FUN_00014594(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = FUN_00014570(param_1);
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



/* FUNCTION FUN_000145c8 @ 000145c8 */

int FUN_000145c8(void)

{
  int iVar1;
  
  iVar1 = FUN_00014594();
  return -(uint)(iVar1 == 0);
}



/* FUNCTION FUN_000145d8 @ 000145d8 */

int FUN_000145d8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  ushort **ppuVar2;
  int iVar3;
  uint uVar4;
  
  pbVar1 = (byte *)FUN_00014594();
  if (pbVar1 != (byte *)0x0) {
    uVar4 = (uint)*pbVar1;
    if ((uVar4 == 0) || (ppuVar2 = __ctype_b_loc(), (int)((uint)(*ppuVar2)[uVar4] << 0x12) < 0)) {
      *param_3 = 0xffffffff;
      *(undefined2 *)(param_3 + 1) = 0xffff;
      return 0;
    }
    if ((param_4 != 0) && (uVar4 == 0x2f)) {
      iVar3 = FUN_00014594(pbVar1 + 1,param_3);
      return -(uint)(iVar3 == 0);
    }
  }
  return -1;
}



/* FUNCTION FUN_00014870 @ 00014870 */

void FUN_00014870(byte *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint param3;
  byte *param0;
  byte *pbVar3;
  byte *pbVar4;
  
  param0 = param_1;
  pbVar3 = param_3;
LAB_00014888:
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
LAB_000148e4:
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
        if (param3 != 9) goto LAB_000148b0;
        bVar2 = 0x74;
        *param0 = 0x5c;
      }
      param0[1] = bVar2;
      goto LAB_000148e4;
    }
    if (param3 == 0x22) {
      *param0 = 0x5c;
    }
    else {
      if (param3 != 0x5c) {
LAB_000148b0:
        if (param3 - 0x20 < 0x5f) {
          *param0 = bVar2;
          param0 = param0 + 1;
        }
        else {
          iVar1 = snprintf((char *)param0,(int)(param_1 + param_2) - (int)param0,"\\x%02x",param3);
          param0 = param0 + iVar1;
        }
        goto LAB_00014888;
      }
      *param0 = bVar2;
    }
    param0[1] = bVar2;
    param0 = param0 + 2;
  } while( true );
}



/* FUNCTION FUN_0001491c @ 0001491c */

uint FUN_0001491c(int param_1,uint param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  
  uVar5 = 0;
LAB_00014930:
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
    if (0x78 < bVar1) goto switchD_000149a0_caseD_6f;
    if (0x6d < bVar1) break;
    if (bVar1 == 0x5c) {
LAB_000149b8:
      *(byte *)(param_1 + uVar5) = bVar1;
      goto LAB_000149bc;
    }
    if (0x5c < bVar1) {
      if (bVar1 == 0x65) {
        *(undefined1 *)(param_1 + uVar5) = 0x1b;
        goto LAB_000149bc;
      }
      goto switchD_000149a0_caseD_6f;
    }
    if (bVar1 == 0x22) goto LAB_000149b8;
    cVar2 = bVar1 - 0x30;
    if (7 < (byte)(bVar1 - 0x30)) goto switchD_000149a0_caseD_6f;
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
    goto LAB_000149bc;
  case 0x72:
    uVar4 = 0xd;
    goto LAB_000149ce;
  case 0x74:
    uVar4 = 9;
LAB_000149ce:
    *(undefined1 *)(param_1 + uVar5) = uVar4;
LAB_000149bc:
    param_3 = param_3 + 2;
    uVar5 = uVar7;
    goto LAB_00014930;
  case 0x78:
    pcVar6 = param_3 + 2;
    iVar3 = FUN_00014570(pcVar6);
    if (-1 < iVar3) {
      param_3 = param_3 + 4;
      *(char *)(param_1 + uVar5) = (char)iVar3;
      uVar5 = uVar7;
      goto LAB_00014930;
    }
    iVar3 = FUN_00014544(param_3[2]);
    if (-1 < iVar3) {
      param_3 = param_3 + 3;
      *(char *)(param_1 + uVar5) = (char)iVar3;
      uVar5 = uVar7;
      goto LAB_00014930;
    }
  }
switchD_000149a0_caseD_6f:
  param_3 = pcVar6;
  goto LAB_00014930;
}



/* FUNCTION FUN_00014a7e @ 00014a7e */

uint FUN_00014a7e(void *param_1,uint param_2,void *param_3,size_t param_4,void *param_5,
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
      goto LAB_00014aa2;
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
LAB_00014aa2:
  memcpy(param_1,param_3,__n);
  return param_2;
}



/* FUNCTION FUN_00014ade @ 00014ade */

void * FUN_00014ade(void *param_1,size_t param_2)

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



/* FUNCTION FUN_00015000 @ 00015000 */

bool FUN_00015000(char *param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  
  __n = strlen(param_2);
  iVar1 = strncmp(param_1,param_2,__n);
  return iVar1 == 0;
}



/* FUNCTION FUN_0001503e @ 0001503e */

void * FUN_0001503e(char *param_1,char *param_2)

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



/* FUNCTION FUN_00015114 @ 00015114 */

void FUN_00015114(long param_1,uint param_2)

{
  long local_10;
  uint uStack_c;
  
  if ((DAT_0002a294 != 0) &&
     (local_10 = param_1, uStack_c = param_2, FUN_000134ae(&local_10), DAT_0002a298 == 0)) {
    printf("%ld.%06u: ",local_10,uStack_c);
  }
  return;
}



/* FUNCTION FUN_0001513c @ 0001513c */

void FUN_0001513c(int param_1,char *param_2,byte *param_3,ulong param_4,int param_5)

{
  char *__format;
  ushort **ppuVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if ((param_1 < DAT_0002a174) || (FUN_00015114(), DAT_0002a298 != 0)) {
    return;
  }
  if (param_5 == 0) {
    __format = "%s - hexdump_ascii(len=%lu): [REMOVED]\n";
  }
  else {
    if (param_3 != (byte *)0x0) {
      printf("%s - hexdump_ascii(len=%lu):\n",param_2,param_4);
      for (; param_4 != 0; param_4 = param_4 - uVar4) {
        uVar4 = param_4;
        if (0xf < param_4) {
          uVar4 = 0x10;
        }
        printf("    ");
        pbVar5 = param_3 + uVar4;
        pbVar3 = param_3;
        do {
          pbVar6 = pbVar3 + 1;
          printf(" %02x",(uint)*pbVar3);
          pbVar3 = pbVar6;
        } while (pbVar5 != pbVar6);
        for (uVar2 = uVar4; uVar2 != 0x10; uVar2 = uVar2 + 1) {
          printf("   ");
        }
        printf("   ");
        ppuVar1 = __ctype_b_loc();
        do {
          pbVar3 = param_3 + 1;
          uVar2 = (uint)*param_3;
          if (-1 < (int)((uint)(*ppuVar1)[uVar2] << 0x11)) {
            uVar2 = 0x5f;
          }
          putchar(uVar2);
          param_3 = pbVar3;
        } while (pbVar5 != pbVar3);
        for (uVar2 = uVar4; uVar2 != 0x10; uVar2 = uVar2 + 1) {
          putchar(0x20);
        }
        putchar(10);
        param_3 = pbVar5;
      }
      return;
    }
    __format = "%s - hexdump_ascii(len=%lu): [NULL]\n";
  }
  printf(__format,param_2,param_4,param_4);
  return;
}



/* FUNCTION FUN_0001521c @ 0001521c */

void FUN_0001521c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((DAT_0002a174 <= param_1) &&
     (uStack_8 = param_3, uStack_4 = param_4, FUN_00015114(), DAT_0002a298 == 0)) {
    vprintf(param_2,&uStack_8);
    putchar(10);
  }
  return;
}



/* FUNCTION FUN_00015254 @ 00015254 */

/* WARNING: Removing unreachable block (ram,0x000150fe) */

void FUN_00015254(int param_1,char *param_2,byte *param_3,ulong param_4)

{
  byte *pbVar1;
  
  if ((param_1 < DAT_0002a174) || (FUN_00015114(), DAT_0002a298 != 0)) {
    return;
  }
  printf("%s - hexdump(len=%lu):",param_2,param_4);
  if (param_3 == (byte *)0x0) {
    printf(" [NULL]");
  }
  else {
    pbVar1 = param_3 + param_4;
    for (; param_3 != pbVar1; param_3 = param_3 + 1) {
      printf(" %02x",(uint)*param_3);
    }
  }
  putchar(10);
  return;
}



/* FUNCTION FUN_00015778 @ 00015778 */

char * FUN_00015778(void)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  
  sVar1 = strlen(&DAT_0002a2ac);
  if (sVar1 != 0) {
    iVar4 = DAT_0002a2c4;
    for (puVar3 = DAT_0002a2c8; (undefined4 **)puVar3 != &DAT_0002a2c8;
        puVar3 = (undefined4 *)*puVar3) {
      pcVar2 = strstr((char *)(puVar3 + 2),&DAT_0002a2ac);
      if (pcVar2 != (char *)0x0) {
        if (iVar4 == 0) {
          return (char *)(puVar3 + 2);
        }
        iVar4 = iVar4 + -1;
      }
    }
    DAT_0002a2c4 = 0;
  }
  return (char *)0x0;
}



/* FUNCTION FUN_000157c4 @ 000157c4 */

void FUN_000157c4(void)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)FUN_00015778();
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  printf("\rsearch \'%s\': %s\x1b[K",&DAT_0002a2ac,pcVar2);
  printf("\rsearch \'%s",&DAT_0002a2ac);
  fflush(stdout);
  return;
}



/* FUNCTION FUN_0001580c @ 0001580c */

void FUN_0001580c(void *param_1)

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



/* FUNCTION FUN_0001582c @ 0001582c */

void FUN_0001582c(char *param_1)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *__ptr;
  uint uVar5;
  
  if (*param_1 != '\0') {
    uVar5 = 0;
    piVar4 = DAT_0002a2c8;
    __ptr = (int *)0x0;
    while (piVar2 = piVar4, (int **)piVar2 != &DAT_0002a2c8) {
      iVar3 = strcmp(param_1,(char *)(piVar2 + 2));
      if (iVar3 == 0) {
        if (piVar2 != (int *)0x0) {
          iVar3 = *piVar2;
          piVar4 = (int *)piVar2[1];
          *(int **)(iVar3 + 4) = piVar4;
          *piVar4 = iVar3;
          *piVar2 = 0;
          *piVar2 = (int)DAT_0002a2c8;
          piVar2[1] = (int)&DAT_0002a2c8;
          DAT_0002a2c8[1] = (int)piVar2;
          DAT_0002a2c8 = piVar2;
          goto LAB_000158b8;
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
    piVar2 = (int *)FUN_000137ee(sVar1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)DAT_0002a2c8;
      piVar2[1] = (int)&DAT_0002a2c8;
      DAT_0002a2c8[1] = (int)piVar2;
      DAT_0002a2c8 = piVar2;
      FUN_000137f6(piVar2 + 2,param_1,sVar1 + 1);
LAB_000158b8:
      DAT_0002a2d0 = piVar2;
    }
  }
  return;
}



/* FUNCTION FUN_000158c4 @ 000158c4 */

void FUN_000158c4(char *param_1)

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
        if (cVar1 == '\0') goto LAB_000158fc;
      } while ((cVar1 != '\r') && (pcVar2 = pcVar3 + 1, cVar1 != '\n'));
      *pcVar3 = '\0';
LAB_000158fc:
      FUN_0001582c(local_1010);
    }
    fclose(__stream);
  }
  return;
}



/* FUNCTION FUN_00015918 @ 00015918 */

void FUN_00015918(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  
  putchar(0xd);
  iVar3 = 0;
  while( true ) {
    iVar2 = DAT_0002a2d4 + 2;
    sVar1 = 0;
    if (DAT_0002a2d8 != (char *)0x0) {
      sVar1 = strlen(DAT_0002a2d8);
    }
    if ((int)(sVar1 + iVar2) <= iVar3) break;
    iVar3 = iVar3 + 1;
    putchar(0x20);
  }
  return;
}



/* FUNCTION FUN_00015948 @ 00015948 */

undefined4
FUN_00015948(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,char *param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  
  DAT_0002a2d0 = 0;
  DAT_0002a37c = 0;
  DAT_0002a2c8 = &DAT_0002a2c8;
  DAT_0002a2cc = &DAT_0002a2c8;
  uVar2 = param_4;
  if (param_5 != 0) {
    FUN_000158c4();
  }
  DAT_0002a2dc = param_4;
  DAT_0002a2e0 = param_1;
  DAT_0002a2e4 = param_2;
  DAT_0002a2e8 = param_3;
  tcgetattr(0,(termios *)&DAT_0002a2ec);
  DAT_0002a328 = DAT_0002a2ec;
  DAT_0002a32c = DAT_0002a2f0;
  DAT_0002a330 = DAT_0002a2f4;
  DAT_0002a338 = DAT_0002a2fc;
  DAT_0002a33c = DAT_0002a300;
  DAT_0002a340 = DAT_0002a304;
  DAT_0002a344 = DAT_0002a308;
  DAT_0002a348 = DAT_0002a30c;
  DAT_0002a34c = DAT_0002a310;
  DAT_0002a350 = DAT_0002a314;
  DAT_0002a354 = DAT_0002a318;
  DAT_0002a334 = DAT_0002a2f8 & 0xfffffff5;
  DAT_0002a358 = DAT_0002a31c;
  DAT_0002a35c = DAT_0002a320;
  DAT_0002a360 = DAT_0002a324;
  tcsetattr(0,0,(termios *)&DAT_0002a328);
  FUN_00013e84(0,0x15b6d,0,0,uVar2);
  pcVar1 = "";
  if (param_6 != (char *)0x0) {
    pcVar1 = param_6;
  }
  DAT_0002a2d8 = param_6;
  printf("%s> ",pcVar1);
  fflush(stdout);
  return 0;
}



/* FUNCTION FUN_000159fc @ 000159fc */

void FUN_000159fc(char *param_1,code *param_2)

{
  int *__ptr;
  FILE *__stream;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((param_1 != (char *)0x0) && (__stream = fopen(param_1,"w"), __stream != (FILE *)0x0)) {
    for (puVar3 = DAT_0002a2cc; (int **)puVar3 != &DAT_0002a2c8; puVar3 = (undefined4 *)puVar3[1]) {
      if ((param_2 == (code *)0x0) || (iVar1 = (*param_2)(DAT_0002a2dc,puVar3 + 2), iVar1 == 0)) {
        fprintf(__stream,"%s\n",puVar3 + 2);
      }
    }
    fclose(__stream);
  }
  while ((__ptr = DAT_0002a2c8, (int **)DAT_0002a2c8 != &DAT_0002a2c8 &&
         (DAT_0002a2c8 != (int *)0x0))) {
    iVar1 = *DAT_0002a2c8;
    piVar2 = (int *)DAT_0002a2c8[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    free(__ptr);
  }
  FUN_00015918();
  putchar(0xd);
  fflush(stdout);
  FUN_00013ef4(0);
  tcsetattr(0,0,(termios *)&DAT_0002a2ec);
  return;
}



/* FUNCTION FUN_00015a94 @ 00015a94 */

void FUN_00015a94(void)

{
  undefined1 uVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0002a2d8;
  if (DAT_0002a2d8 == (char *)0x0) {
    pcVar2 = "";
  }
  (&DAT_0002b37c)[DAT_0002a2d4] = 0;
  printf("\r%s> %s",pcVar2,&DAT_0002b37c);
  if (DAT_0002a364 != DAT_0002a2d4) {
    pcVar2 = DAT_0002a2d8;
    if (DAT_0002a2d8 == (char *)0x0) {
      pcVar2 = "";
    }
    uVar1 = (&DAT_0002b37c)[DAT_0002a364];
    (&DAT_0002b37c)[DAT_0002a364] = 0;
    printf("\r%s> %s",pcVar2,&DAT_0002b37c);
    (&DAT_0002b37c)[DAT_0002a364] = uVar1;
  }
  fflush(stdout);
  return;
}



/* FUNCTION FUN_00015afc @ 00015afc */

void FUN_00015afc(void)

{
  char *__s;
  
  FUN_00015918();
  __s = (char *)(DAT_0002a2d0 + 8);
  DAT_0002a2d4 = strlen(__s);
  DAT_0002a364 = DAT_0002a2d4;
  memcpy(&DAT_0002b37c,__s,DAT_0002a2d4);
  FUN_00015a94();
  return;
}



/* FUNCTION FUN_00015b30 @ 00015b30 */

void FUN_00015b30(void)

{
  int iVar1;
  
  if (DAT_0002a364 == DAT_0002a2d4) {
    return;
  }
  FUN_00015918();
  iVar1 = DAT_0002a2d4 + -1;
  memmove(&DAT_0002b37c + DAT_0002a364,(void *)(DAT_0002a364 + 0x2b37d),DAT_0002a2d4 - DAT_0002a364)
  ;
  DAT_0002a2d4 = iVar1;
  FUN_00015a94();
  return;
}



/* FUNCTION FUN_00015b6c @ 00015b6c */

/* WARNING: Type propagation algorithm not settling */

void FUN_00015b6c(int param_1)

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
  iVar10 = DAT_0002a178;
  if (sVar9 < 0) {
    perror("read");
LAB_00015b84:
    uVar18 = 0x13c;
  }
  else {
    if (sVar9 == 0) goto LAB_00015b84;
    uVar18 = (uint)local_2c[0];
    if (DAT_0002a178 < 0) {
LAB_00015bc6:
      if (DAT_0002a178 == 1) {
        if ((DAT_0002a368 != '[') && (DAT_0002a368 != 'O')) {
          FUN_00015918();
          iVar10 = 1;
LAB_00015be6:
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_0002a368,local_2c[0],iVar10);
          FUN_00015a94();
          DAT_0002a178 = -1;
        }
        goto LAB_00015ba2;
      }
      if (DAT_0002a178 < 2) {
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
              DAT_0002a178 = 0;
              goto LAB_00015ba2;
            }
          }
        }
        else if (uVar18 == 0x7f) {
          uVar18 = 0x107;
        }
        goto switchD_00015d78_caseD_3;
      }
      if ((uVar18 - 0x30 < 10) || (uVar18 == 0x3b)) goto LAB_00015ba2;
      if ((uVar18 != 0x7e) && (0x19 < uVar18 - 0x41)) {
        FUN_00015918();
        iVar10 = 2;
        goto LAB_00015be6;
      }
      DAT_0002a178 = -1;
      pbVar15 = (byte *)&DAT_0002a368;
      uVar8 = 0;
      do {
        uVar18 = uVar8;
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        uVar8 = (uint)bVar1;
      } while (bVar1 != 0);
      if (DAT_0002a369 - 0x30 < 10) {
        iVar10 = atoi((char *)&DAT_0002a369);
        pcVar11 = strchr(&DAT_0002a368,0x3b);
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
      if (DAT_0002a368 != '[') {
        if ((((DAT_0002a368 == 'O') && (iVar10 < 0)) && (iVar12 < 0)) &&
           (uVar18 = uVar18 - 0x46 & 0xff, uVar18 < 0xe)) {
          uVar3 = *(ushort *)(&DAT_000197b4 + uVar18 * 2);
LAB_00015d26:
          uVar18 = (uint)uVar3;
          if (uVar18 != 0x100) goto switchD_00015d78_caseD_3;
        }
LAB_00015d2c:
        FUN_00015918();
        printf("\rUnknown escape sequence \'%s\'\n",&DAT_0002a368);
        FUN_00015a94();
        goto LAB_00015ba2;
      }
      if (iVar10 < 0) {
        if ((iVar12 < 0) && (uVar18 - 0x41 < 4)) {
          uVar18 = uVar18 + 0xc1;
          goto switchD_00015d78_caseD_3;
        }
        goto LAB_00015d2c;
      }
      if (iVar10 != 1) {
LAB_00015d12:
        if (((iVar12 < 0) && (uVar18 == 0x7e)) && (iVar10 - 2U < 0x17)) {
          uVar3 = *(ushort *)(&DAT_00019786 + (iVar10 - 2U) * 2);
          goto LAB_00015d26;
        }
        goto LAB_00015d2c;
      }
      if (iVar12 == 2) {
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xf3;
      }
      else if (iVar12 == 3) {
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xef;
      }
      else if (iVar12 == 4) {
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xf7;
      }
      else {
        if (iVar12 != 5) goto LAB_00015d12;
        if (3 < uVar18 - 0x41) goto LAB_00015d2c;
        uVar18 = uVar18 + 0xd9;
      }
    }
    else {
      if (uVar18 != 0x1b) {
        if (DAT_0002a178 == 6) {
          FUN_00015918();
          printf("\rESC buffer \'%s\' c=\'%c\' [%d]\n",&DAT_0002a368,local_2c[0],0);
          FUN_00015a94();
          DAT_0002a178 = -1;
        }
        else {
          pbVar15 = (byte *)(&DAT_0002a368 + DAT_0002a178);
          DAT_0002a178 = DAT_0002a178 + 1;
          *pbVar15 = local_2c[0];
          (&DAT_0002a369)[iVar10] = 0;
        }
        goto LAB_00015bc6;
      }
      DAT_0002a178 = 0;
LAB_00015ba2:
      uVar18 = 0x100;
    }
  }
switchD_00015d78_caseD_3:
  uVar4 = (undefined1)uVar18;
  if (DAT_0002a370 != 0) {
    if (uVar18 < 0x10c) {
      if (0x101 < uVar18) {
        switch(uVar18) {
        case 0x102:
        case 0x103:
          DAT_0002a2ac = 0;
          FUN_000157c4();
          printf("\r\x1b[K");
          FUN_00015a94();
          DAT_0002a370 = 0;
          return;
        case 0x104:
        case 0x105:
        case 0x106:
        case 0x10a:
        case 0x10b:
          goto switchD_00015ca8_caseD_104;
        case 0x107:
          goto switchD_00015ca8_caseD_107;
        }
      }
    }
    else {
      switch(uVar18) {
      case 0x11e:
      case 0x121:
      case 0x125:
switchD_00015ca8_caseD_104:
        iVar10 = FUN_00015778();
        DAT_0002a2ac = 0;
        FUN_000157c4();
        printf("\r\x1b[K");
        if (iVar10 != 0) {
          FUN_000137f6(&DAT_0002b37c,iVar10,0x1000);
          DAT_0002a2d4 = strlen(&DAT_0002b37c);
          DAT_0002a364 = DAT_0002a2d4;
        }
        FUN_00015a94();
        DAT_0002a370 = 0;
        if (uVar18 == 0x13c) {
          DAT_0002a370 = 0;
          return;
        }
        goto LAB_00015f4a;
      case 0x124:
switchD_00015ca8_caseD_107:
        sVar13 = strlen(&DAT_0002a2ac);
        if (sVar13 == 0) {
          return;
        }
        (&DAT_0002a2ab)[sVar13] = 0;
        goto LAB_00015f36;
      case 299:
        DAT_0002a2c4 = DAT_0002a2c4 + 1;
        FUN_00015778();
        goto LAB_00015f44;
      }
    }
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    sVar13 = strlen(&DAT_0002a2ac);
    if (sVar13 == 0x14) {
      return;
    }
    (&DAT_0002a2ac)[sVar13] = uVar4;
    (&DAT_0002a2ad)[sVar13] = 0;
LAB_00015f36:
    DAT_0002a2c4 = 0;
LAB_00015f44:
    FUN_000157c4();
    return;
  }
LAB_00015f4a:
  sVar21 = DAT_0002a364;
  pcVar7 = DAT_0002a2e8;
  uVar6 = DAT_0002a2dc;
  sVar13 = DAT_0002a2d4;
  if (1 < uVar18 - 0x100) {
    DAT_0002a374 = 0;
  }
  iVar10 = DAT_0002a374;
  switch(uVar18 - 0x100) {
  case 0:
    goto switchD_00015f60_caseD_0;
  case 1:
    if (DAT_0002a2e8 == (code *)0x0) {
      DAT_0002a374 = 1;
      return;
    }
    (&DAT_0002b37c)[DAT_0002a2d4] = 0;
    __base = (int *)(*pcVar7)(uVar6,&DAT_0002b37c,DAT_0002a364);
    sVar13 = DAT_0002a364;
    if (__base == (int *)0x0) {
      DAT_0002a374 = 1;
      return;
    }
    for (sVar21 = DAT_0002a364; (0 < (int)sVar21 && ((&DAT_0002b37b)[sVar21] != ' '));
        sVar21 = sVar21 - 1) {
    }
    __n = DAT_0002a364 - sVar21;
    sVar22 = 0;
    for (sVar19 = 0; pcVar11 = (char *)__base[sVar19], pcVar11 != (char *)0x0; sVar19 = sVar19 + 1)
    {
      iVar12 = strncasecmp(pcVar11,&DAT_0002b37c + sVar21,__n);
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
      sVar19 = DAT_0002a2d4;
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
        iVar12 = 0xfff - DAT_0002a2d4;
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
        memmove(&DAT_0002b37c + iVar10 + sVar13 + iVar12,&DAT_0002b37c + sVar13,
                DAT_0002a2d4 - sVar13);
        memcpy(&DAT_0002b37c + sVar21,(void *)*__base,__n + iVar10);
        if (iVar12 != 0) {
          (&DAT_0002b37c + sVar13)[iVar10] = 0x20;
        }
        DAT_0002a364 = sVar13 + iVar10 + iVar12;
        DAT_0002a2d4 = iVar10 + iVar12 + sVar19;
      }
      else {
        if (iVar10 == 0) goto LAB_00016108;
        qsort(__base,sVar22,4,(__compar_fn_t)&LAB_00015804_1);
        FUN_00015918();
        putchar(0xd);
        for (iVar10 = 0; (char *)__base[iVar10] != (char *)0x0; iVar10 = iVar10 + 1) {
          if (iVar10 == 0) {
            pcVar11 = "";
          }
          else {
            pcVar11 = " ";
          }
          printf("%s%s",pcVar11,(char *)__base[iVar10]);
        }
        putchar(10);
      }
      FUN_00015a94();
    }
LAB_00016108:
    FUN_0001580c(__base);
    DAT_0002a374 = 1;
    return;
  case 2:
  case 0x2a:
    if (DAT_0002a2d0 == (undefined4 *)0x0) {
      return;
    }
    if ((undefined4 **)DAT_0002a2c8 != &DAT_0002a2c8) {
      if ((DAT_0002a2d0 == DAT_0002a2c8) && (DAT_0002a378 == 0)) {
        (&DAT_0002b37c)[DAT_0002a2d4] = 0;
        memcpy(&DAT_0002a37c,&DAT_0002b37c,sVar13 + 1);
        DAT_0002a378 = 1;
        goto LAB_0001627a;
      }
      if (DAT_0002a2d0 == DAT_0002a2cc) {
        return;
      }
    }
    DAT_0002a2d0 = (undefined4 *)*DAT_0002a2d0;
LAB_0001627a:
    FUN_00015afc();
    return;
  case 3:
  case 0x28:
    if ((DAT_0002a2d0 != (undefined4 *)0x0) &&
       (((undefined4 **)DAT_0002a2c8 == &DAT_0002a2c8 || (DAT_0002a2d0 != DAT_0002a2c8)))) {
      DAT_0002a2d0 = (undefined4 *)DAT_0002a2d0[1];
      goto LAB_0001627a;
    }
    if (DAT_0002a378 == 0) {
      return;
    }
    DAT_0002a378 = 0;
    FUN_00015918();
    DAT_0002a2d4 = strlen(&DAT_0002a37c);
    DAT_0002a364 = DAT_0002a2d4;
    memcpy(&DAT_0002b37c,&DAT_0002a37c,DAT_0002a2d4);
    break;
  case 4:
  case 0x22:
    if ((int)DAT_0002a2d4 <= (int)DAT_0002a364) {
      return;
    }
    sVar13 = DAT_0002a364 + 1;
    goto LAB_000162e0;
  case 5:
  case 0x1f:
    if ((int)DAT_0002a364 < 1) {
      return;
    }
    sVar13 = DAT_0002a364 - 1;
    goto LAB_000162e0;
  case 6:
  case 0x25:
    DAT_0002a378 = 0;
    if (DAT_0002a2d4 == 0) {
      __format = "\n%s> ";
      pcVar11 = DAT_0002a2d8;
      if (DAT_0002a2d8 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    else {
      putchar(10);
      (&DAT_0002b37c)[DAT_0002a2d4] = 0;
      FUN_0001582c(&DAT_0002b37c);
      DAT_0002a364 = 0;
      DAT_0002a2d4 = 0;
      (*DAT_0002a2e0)(DAT_0002a2dc,&DAT_0002b37c);
      __format = "%s> ";
      pcVar11 = DAT_0002a2d8;
      if (DAT_0002a2d8 == (char *)0x0) {
        pcVar11 = "";
      }
    }
    printf(__format,pcVar11);
LAB_000163dc:
    fflush(stdout);
    return;
  case 7:
  case 0x24:
    if (DAT_0002a364 == 0) {
      return;
    }
    FUN_00015918();
    sVar21 = DAT_0002a364 - 1;
    sVar13 = DAT_0002a2d4 - 1;
    memmove(&DAT_0002b37b + DAT_0002a364,&DAT_0002b37c + DAT_0002a364,DAT_0002a2d4 - DAT_0002a364);
    DAT_0002a2d4 = sVar13;
    DAT_0002a364 = sVar21;
    break;
  default:
    if (0xdf < uVar18 - 0x20) {
      return;
    }
    if (0xffe < (int)DAT_0002a2d4) {
      return;
    }
    sVar22 = DAT_0002a2d4 + 1;
    sVar13 = DAT_0002a364 + 1;
    if (DAT_0002a2d4 == DAT_0002a364) {
      DAT_0002a364 = sVar13;
      (&DAT_0002b37c)[DAT_0002a2d4] = uVar4;
      DAT_0002a2d4 = sVar22;
      putchar(uVar18);
      goto LAB_000163dc;
    }
    memmove((void *)(DAT_0002a364 + 0x2b37d),&DAT_0002b37c + DAT_0002a364,
            DAT_0002a2d4 - DAT_0002a364);
    DAT_0002a364 = sVar13;
    (&DAT_0002b37c)[sVar21] = uVar4;
    DAT_0002a2d4 = sVar22;
    break;
  case 9:
switchD_00015f60_caseD_9:
    FUN_00015b30();
    return;
  case 10:
  case 0x1e:
    goto switchD_00015f60_caseD_a;
  case 0xb:
  case 0x21:
    goto LAB_000162e0;
  case 0xf:
    FUN_00015918();
    putchar(0xd);
    for (puVar20 = DAT_0002a2cc; (undefined4 **)puVar20 != &DAT_0002a2c8;
        puVar20 = (undefined4 *)puVar20[1]) {
      if (DAT_0002a2d0 == puVar20) {
        pcVar11 = "[C]";
      }
      else {
        pcVar11 = "";
      }
      printf("%s%s\n",pcVar11,(char *)(puVar20 + 2));
    }
    if (DAT_0002a378 != 0) {
      printf("{%s}\n",&DAT_0002a37c);
    }
    break;
  case 0x1c:
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (int)sVar13 < (int)DAT_0002a2d4; sVar13 = sVar13 + 1) {
      if ((&DAT_0002b37c)[sVar13] != ' ') {
        if (bVar5) {
          DAT_0002a364 = sVar13;
        }
        goto LAB_0001609e;
      }
      bVar5 = true;
    }
    if (bVar5) {
      DAT_0002a364 = sVar13;
    }
LAB_0001609e:
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (int)sVar13 < (int)DAT_0002a2d4; sVar13 = sVar13 + 1) {
      if ((&DAT_0002b37c)[sVar13] == ' ') {
        if (bVar5) {
          DAT_0002a364 = sVar13;
        }
        goto LAB_000162c8;
      }
      bVar5 = true;
    }
    goto LAB_000160ae;
  case 0x1d:
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (0 < (int)sVar13 && ((&DAT_0002b37b)[sVar13] == ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
    if (bVar5) {
      DAT_0002a364 = sVar13;
    }
    bVar5 = false;
    for (sVar13 = DAT_0002a364; (0 < (int)sVar13 && ((&DAT_0002b37b)[sVar13] != ' '));
        sVar13 = sVar13 - 1) {
      bVar5 = true;
    }
LAB_000160ae:
    if (bVar5) goto LAB_000162e0;
    break;
  case 0x20:
    if (0 < (int)DAT_0002a2d4) goto switchD_00015f60_caseD_9;
    putchar(10);
  case 0x3c:
    (*DAT_0002a2e4)(DAT_0002a2dc);
    goto switchD_00015f60_caseD_0;
  case 0x26:
    if (DAT_0002a364 == DAT_0002a2d4) {
      return;
    }
    FUN_00015918();
    DAT_0002a2d4 = DAT_0002a364;
    break;
  case 0x27:
    FUN_00015918();
    break;
  case 0x2b:
    DAT_0002a370 = 1;
    FUN_00015918();
    DAT_0002a2ac = 0;
    goto LAB_00015f36;
  case 0x2d:
    if (DAT_0002a364 == 0) {
      return;
    }
    FUN_00015918();
    sVar13 = DAT_0002a2d4 - DAT_0002a364;
    memmove(&DAT_0002b37c,&DAT_0002b37c + DAT_0002a364,sVar13);
    DAT_0002a2d4 = sVar13;
    goto switchD_00015f60_caseD_a;
  case 0x2f:
    FUN_00015918();
    sVar13 = DAT_0002a2d4;
    for (sVar21 = DAT_0002a364; 0 < (int)sVar21; sVar21 = sVar21 - 1) {
      sVar22 = sVar21;
      if ((&DAT_0002b37b)[sVar21] != ' ') goto LAB_0001647c;
    }
    goto LAB_00016492;
  }
LAB_000162c8:
  FUN_00015a94();
switchD_00015f60_caseD_0:
  return;
  while (sVar22 = sVar21, sVar21 != 0) {
LAB_0001647c:
    sVar21 = sVar22 - 1;
    if ((&DAT_0002b37b)[sVar22] == ' ') {
      sVar21 = sVar22;
      break;
    }
  }
LAB_00016492:
  iVar10 = DAT_0002a364 - sVar21;
  memmove(&DAT_0002b37c + sVar21,&DAT_0002b37c + DAT_0002a364,DAT_0002a2d4 - DAT_0002a364);
  DAT_0002a2d4 = sVar13 - iVar10;
  DAT_0002a364 = sVar21;
  goto LAB_000162c8;
switchD_00015f60_caseD_a:
  sVar13 = 0;
LAB_000162e0:
  DAT_0002a364 = sVar13;
  goto LAB_000162c8;
}



/* FUNCTION FUN_00016530 @ 00016530 */

void FUN_00016530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x29ee4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00016574 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 0002d000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 0002d00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 0002d010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fork @ 0002d014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002d018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 0002d01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setvbuf @ 0002d020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0002d024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gmtime @ 0002d028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 0002d02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 0002d030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002d034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 0002d038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION alarm @ 0002d03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint alarm(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 0002d040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdatasync @ 0002d044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fdatasync(int __fildes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0002d048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 0002d04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002d050 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 0002d054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 0002d058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0002d05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime @ 0002d060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srandom @ 0002d064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 0002d068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 0002d06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002d070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002d074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt @ 0002d078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getopt(int ___argc,char **___argv,char *__shortopts)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002d07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION daemon @ 0002d080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0002d084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0002d088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0002d08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002d090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 0002d094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002d098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 0002d09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0002d0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vprintf @ 0002d0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vprintf(char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setenv @ 0002d0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 0002d0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0002d0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getcwd @ 0002d0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getcwd(char *__buf,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002d0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 0002d0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unsetenv @ 0002d0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unsetenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mktime @ 0002d0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 0002d0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 0002d0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 0002d0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0002d0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002d0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 0002d0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0002d0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchmod @ 0002d0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 0002d0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execv @ 0002d0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 0002d0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002d0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0002d0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002d0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0002d100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0002d104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION random @ 0002d108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftell @ 0002d10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recv @ 0002d110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0002d114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0002d118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 0002d11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0002d120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 0002d124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002d128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0002d12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 0002d130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 0002d134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fseek @ 0002d138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 0002d13c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 0002d140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 0002d144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0002d148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 0002d14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION waitpid @ 0002d150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


