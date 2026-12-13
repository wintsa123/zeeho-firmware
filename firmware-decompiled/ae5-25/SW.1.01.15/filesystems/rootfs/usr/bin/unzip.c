/* Ghidra decompilation; not original vendor source. */
/* Program: unzip | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000111e0 */

void _DT_INIT(void)

{
  FUN_00011600();
  return;
}



/* FUNCTION calloc @ 00011200 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 0001120c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION wctomb @ 00011218 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wctomb(char *__s,wchar_t __wchar)

{
  int iVar1;
  
  iVar1 = wctomb(__s,__wchar);
  return iVar1;
}



/* FUNCTION strcmp @ 00011228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION fopen @ 00011234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION read @ 00011240 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION fflush @ 0001124c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION memmove @ 00011258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 00011264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION fgets @ 00011270 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION memcpy @ 0001127c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION signal @ 00011288 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION lseek @ 00011294 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION memcmp @ 000112a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION stpcpy @ 000112ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = stpcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION rewind @ 000112b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}



/* FUNCTION unlink @ 000112c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION realloc @ 000112d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION perror @ 000112dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION iswprint @ 000112e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iswprint(wint_t __wc)

{
  int iVar1;
  
  iVar1 = iswprint(__wc);
  return iVar1;
}



/* FUNCTION __xstat @ 000112f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION tzset @ 00011300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tzset(void)

{
  tzset();
  return;
}



/* FUNCTION mblen @ 0001130c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mblen(char *__s,size_t __n)

{
  int iVar1;
  
  iVar1 = mblen(__s,__n);
  return iVar1;
}



/* FUNCTION fwrite @ 00011318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION strcat @ 00011324 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION ioctl @ 00011330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION __ctype_get_mb_cur_max @ 0001133c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
  size_t sVar1;
  
  sVar1 = __ctype_get_mb_cur_max();
  return sVar1;
}



/* FUNCTION tcsetattr @ 00011348 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION strcpy @ 00011354 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION fread @ 00011360 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION wcstombs @ 0001136c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcstombs(char *__s,wchar_t *__pwcs,size_t __n)

{
  size_t sVar1;
  
  sVar1 = wcstombs(__s,__pwcs,__n);
  return sVar1;
}



/* FUNCTION opendir @ 00011378 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION getenv @ 00011384 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 00011390 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 0001139c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 000113a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION localtime @ 000113b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = localtime(__timer);
  return ptVar1;
}



/* FUNCTION __ctype_tolower_loc @ 000113c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}



/* FUNCTION open @ 000113d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION rename @ 000113e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = rename(__old,__new);
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 000113f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION exit @ 000113fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strlen @ 00011408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION fchown @ 00011414 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchown(int __fd,__uid_t __owner,__gid_t __group)

{
  int iVar1;
  
  iVar1 = fchown(__fd,__owner,__group);
  return iVar1;
}



/* FUNCTION fprintf @ 00011420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION chown @ 0001142c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chown(char *__file,__uid_t __owner,__gid_t __group)

{
  int iVar1;
  
  iVar1 = chown(__file,__owner,__group);
  return iVar1;
}



/* FUNCTION __errno_location @ 00011438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION mkdir @ 00011444 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION memset @ 00011450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strncpy @ 0001145c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION gmtime @ 00011468 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = gmtime(__timer);
  return ptVar1;
}



/* FUNCTION write @ 00011474 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION fileno @ 00011480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION fclose @ 0001148c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION setlocale @ 00011498 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * setlocale(int __category,char *__locale)

{
  char *pcVar1;
  
  pcVar1 = setlocale(__category,__locale);
  return pcVar1;
}



/* FUNCTION readdir @ 000114a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION strrchr @ 000114b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION utime @ 000114bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int utime(char *__file,utimbuf *__file_times)

{
  int iVar1;
  
  iVar1 = utime(__file,__file_times);
  return iVar1;
}



/* FUNCTION nl_langinfo @ 000114c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * nl_langinfo(nl_item __item)

{
  char *pcVar1;
  
  pcVar1 = nl_langinfo(__item);
  return pcVar1;
}



/* FUNCTION lchown @ 000114d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int lchown(char *__file,__uid_t __owner,__gid_t __group)

{
  int iVar1;
  
  iVar1 = lchown(__file,__owner,__group);
  return iVar1;
}



/* FUNCTION fputc @ 000114e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION symlink @ 000114ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int symlink(char *__from,char *__to)

{
  int iVar1;
  
  iVar1 = symlink(__from,__to);
  return iVar1;
}



/* FUNCTION mbstowcs @ 000114f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
  size_t sVar1;
  
  sVar1 = mbstowcs(__pwcs,__s,__n);
  return sVar1;
}



/* FUNCTION sprintf @ 00011504 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION putc @ 00011510 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = putc(__c,__stream);
  return iVar1;
}



/* FUNCTION qsort @ 0001151c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION __lxstat @ 00011528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __lxstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __lxstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION umask @ 00011534 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
  __mode_t _Var1;
  
  _Var1 = umask(__mask);
  return _Var1;
}



/* FUNCTION chmod @ 00011540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = chmod(__file,__mode);
  return iVar1;
}



/* FUNCTION strncat @ 0001154c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncat(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncat(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION isatty @ 00011558 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
  int iVar1;
  
  iVar1 = isatty(__fd);
  return iVar1;
}



/* FUNCTION fputs @ 00011564 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION strncmp @ 00011570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 0001157c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00011588 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION closedir @ 00011594 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION fchmod @ 000115a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = fchmod(__fd,__mode);
  return iVar1;
}



/* FUNCTION tcgetattr @ 000115ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION entry @ 000115d0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_000115b8_1,in_stack_00000000,&uStack00000004,0x246e5,&DAT_00024725,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011600 @ 00011600 */

/* WARNING: Removing unreachable block (ram,0x00011614) */

void FUN_00011600(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011624 @ 00011624 */

/* WARNING: Removing unreachable block (ram,0x00011638) */
/* WARNING: Removing unreachable block (ram,0x00011642) */

void FUN_00011624(void)

{
  return;
}



/* FUNCTION FUN_00011648 @ 00011648 */

/* WARNING: Removing unreachable block (ram,0x00011664) */
/* WARNING: Removing unreachable block (ram,0x0001166e) */

void FUN_00011648(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011674 */

void _FINI_0(void)

{
  if (DAT_0003f780 == '\0') {
    FUN_00011624();
    DAT_0003f780 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001168c */

/* WARNING: Removing unreachable block (ram,0x00011664) */
/* WARNING: Removing unreachable block (ram,0x0001166e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011690 @ 00011690 */

void FUN_00011690(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  size_t param2;
  char *pcVar2;
  char *pcVar3;
  
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,
          "UnZip %d.%d%d%s of %s, by Info-ZIP.  Maintained by C. Spieler.  Send\nbug reports using http://www.info-zip.org/zip-bug.html; see README for details.\n\n"
          ,6,1,0,"b BETA","10 Dec 10");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x9e,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  memcpy(&DAT_000c18b0,
         "Latest sources and executables are at ftp://ftp.info-zip.org/pub/infozip/ ;\nsee ftp://ftp.info-zip.org/pub/infozip/UnZip.html for other sites.\n\n"
         ,0x91);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x90,0);
  pcVar3 = "other";
  FUN_000243e4();
  DAT_000c18b0._0_1_ = 'U';
  DAT_000c18b0._1_1_ = 'n';
  DAT_000c18b0._2_1_ = 'Z';
  DAT_000c18b0._3_1_ = 'i';
  DAT_000c18b4._0_1_ = 'p';
  DAT_000c18b4._1_1_ = ' ';
  DAT_000c18b4._2_1_ = 's';
  DAT_000c18b4._3_1_ = 'p';
  DAT_000c18b8._0_1_ = 'e';
  DAT_000c18b8._1_1_ = 'c';
  DAT_000c18b8._2_1_ = 'i';
  DAT_000c18b8._3_1_ = 'a';
  DAT_000c18bc._0_1_ = 'l';
  DAT_000c18bc._1_1_ = ' ';
  DAT_000c18bc._2_1_ = 'c';
  DAT_000c18bc._3_1_ = 'o';
  DAT_000c18c0._0_1_ = 'm';
  DAT_000c18c0._1_1_ = 'p';
  DAT_000c18c0._2_1_ = 'i';
  DAT_000c18c0._3_1_ = 'l';
  DAT_000c18c4._0_1_ = 'a';
  DAT_000c18c4._1_1_ = 't';
  DAT_000c18c4._2_1_ = 'i';
  DAT_000c18c4._3_1_ = 'o';
  DAT_000c18c8._0_1_ = 'n';
  DAT_000c18c8._1_1_ = ' ';
  DAT_000c18c8._2_1_ = 'o';
  DAT_000c18c8._3_1_ = 'p';
  DAT_000c18cc._0_1_ = 't';
  DAT_000c18cc._1_1_ = 'i';
  DAT_000c18cc._2_1_ = 'o';
  DAT_000c18cc._3_1_ = 'n';
  DAT_000c18d0._0_1_ = 's';
  DAT_000c18d0._1_1_ = ':';
  DAT_000c18d0._2_1_ = '\n';
  DAT_000c18d0._3_1_ = '\0';
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x23,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n",
          "COPYRIGHT_CLEAN (PKZIP 0.9x unreducing method not supported)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x45,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","SET_DIR_ATTRIB");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x17,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n",
          "SYMLINKS (symbolic links supported, if RTL and file system permit)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","TIMESTAMP");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x12,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","UNIXBACKUP (-B creates backup files)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x2d,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","USE_EF_UT_TIME");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x17,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n",
          "USE_UNSHRINK (PKZIP/Zip 1.x unshrinking method supported)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x42,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","USE_DEFLATE64 (PKZIP 4.x Deflate64(tm) supported)");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x3a,0);
  if (DAT_000d2a14 != 0) {
    pcVar3 = "UTF-8";
  }
  sprintf((char *)&DAT_000c19b0,"UNICODE_SUPPORT [wide-chars, char coding: %s] (handle UTF-8 paths)"
          ,pcVar3);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  iVar1 = sprintf((char *)&DAT_000c18b0,"        %s\n",(char *)&DAT_000c19b0);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  param2 = __ctype_get_mb_cur_max();
  sprintf((char *)&DAT_000c19b0,"MBCS-support (multibyte character support, MB_CUR_MAX = %u)",param2
         );
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  iVar1 = sprintf((char *)&DAT_000c18b0,"        %s\n",(char *)&DAT_000c19b0);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        %s\n","VMS_TEXT_CONV");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x16,0);
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"        [decryption, version %d.%d%s of %s]\n",2,0xb,"",
          "05 Jan 2007");
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,0x32,0);
  DAT_000c18b0._0_1_ = '\n';
  DAT_000c18b0._1_1_ = 'U';
  DAT_000c18b0._2_1_ = 'n';
  DAT_000c18b0._3_1_ = 'Z';
  DAT_000c18b4._0_1_ = 'i';
  DAT_000c18b4._1_1_ = 'p';
  DAT_000c18b4._2_1_ = ' ';
  DAT_000c18b4._3_1_ = 'a';
  DAT_000c18b8._0_1_ = 'n';
  DAT_000c18b8._1_1_ = 'd';
  DAT_000c18b8._2_1_ = ' ';
  DAT_000c18b8._3_1_ = 'Z';
  DAT_000c18bc._0_1_ = 'i';
  DAT_000c18bc._1_1_ = 'p';
  DAT_000c18bc._2_1_ = 'I';
  DAT_000c18bc._3_1_ = 'n';
  DAT_000c18c0._0_1_ = 'f';
  DAT_000c18c0._1_1_ = 'o';
  DAT_000c18c0._2_1_ = ' ';
  DAT_000c18c0._3_1_ = 'e';
  DAT_000c18c4._0_1_ = 'n';
  DAT_000c18c4._1_1_ = 'v';
  DAT_000c18c4._2_1_ = 'i';
  DAT_000c18c4._3_1_ = 'r';
  DAT_000c18c8._0_1_ = 'o';
  DAT_000c18c8._1_1_ = 'n';
  DAT_000c18c8._2_1_ = 'm';
  DAT_000c18c8._3_1_ = 'e';
  DAT_000c18cc._0_1_ = 'n';
  DAT_000c18cc._1_1_ = 't';
  DAT_000c18cc._2_1_ = ' ';
  DAT_000c18cc._3_1_ = 'o';
  DAT_000c18d0._0_1_ = 'p';
  DAT_000c18d0._1_1_ = 't';
  DAT_000c18d0._2_1_ = 'i';
  DAT_000c18d0._3_1_ = 'o';
  DAT_000c18d4._0_1_ = 'n';
  DAT_000c18d4._1_1_ = 's';
  DAT_000c18d4._2_1_ = ':';
  DAT_000c18d4._3_1_ = '\n';
  DAT_000c18d8._0_1_ = 0;
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x28,0);
  pcVar2 = getenv("UNZIP");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  pcVar3 = "[none]";
  if (pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2;
    if (*pcVar2 == '\0') {
      pcVar3 = "[none]";
    }
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","UNZIP",pcVar3);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  pcVar3 = getenv("UNZIPOPT");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "[none]";
  }
  else if (*pcVar3 == '\0') {
    pcVar3 = "[none]";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","UNZIPOPT",pcVar3);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  pcVar3 = getenv("ZIPINFO");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "[none]";
  }
  else if (*pcVar3 == '\0') {
    pcVar3 = "[none]";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","ZIPINFO",pcVar3);
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  pcVar3 = getenv("ZIPINFOOPT");
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "[none]";
  }
  else if (*pcVar3 == '\0') {
    pcVar3 = "[none]";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%16s:  %.1024s\n","ZIPINFOOPT",pcVar3);
                    /* WARNING: Could not recover jumptable at 0x000119ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  return;
}



/* FUNCTION FUN_00011a20 @ 00011a20 */

undefined4 * FUN_00011a20(int *param_1,int param_2)

{
  undefined4 *__ptr;
  size_t sVar1;
  char *__dest;
  undefined4 *puVar2;
  void *__ptr_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *__s;
  
  __s = (char *)*param_1;
  if ((__s == (char *)0x0) || (param_2 < 0)) {
    puVar2 = malloc(4);
    __ptr = puVar2;
    if (puVar2 != (undefined4 *)0x0) goto LAB_00011aa8;
  }
  else {
    piVar3 = param_1;
    iVar5 = 0;
    do {
      iVar4 = iVar5;
      piVar3 = piVar3 + 1;
      iVar5 = iVar4 + 1;
      if (*piVar3 == 0) break;
    } while (iVar5 < param_2 || param_2 == 0);
    iVar5 = 0;
    __ptr = malloc((iVar4 + 2) * 4);
    puVar2 = __ptr + -1;
    if (__ptr != (undefined4 *)0x0) {
      do {
        iVar5 = iVar5 + 1;
        sVar1 = strlen(__s);
        __dest = malloc(sVar1 + 1);
        puVar2 = puVar2 + 1;
        *puVar2 = __dest;
        if (__dest == (char *)0x0) {
          __ptr_00 = (void *)*__ptr;
          puVar2 = __ptr;
          while (__ptr_00 != (void *)0x0) {
            free(__ptr_00);
            puVar2 = puVar2 + 1;
            __ptr_00 = (void *)*puVar2;
          }
          free(__ptr);
          DAT_000c18b0._0_1_ = 'm';
          DAT_000c18b0._1_1_ = 'e';
          DAT_000c18b0._2_1_ = 'm';
          DAT_000c18b0._3_1_ = 'o';
          DAT_000c18b4._0_1_ = 'r';
          DAT_000c18b4._1_1_ = 'y';
          DAT_000c18b4._2_1_ = ' ';
          DAT_000c18b4._3_1_ = '-';
          DAT_000c18b8._0_1_ = ' ';
          DAT_000c18b8._1_1_ = 'c';
          DAT_000c18b8._2_1_ = 'a';
          DAT_000c18b8._3_1_ = '\0';
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
          return (undefined4 *)0x0;
        }
        strcpy(__dest,__s);
        param_1 = param_1 + 1;
        __s = (char *)*param_1;
      } while ((__s != (char *)0x0) && (iVar5 < param_2 || param_2 == 0));
      puVar2 = __ptr + iVar5;
LAB_00011aa8:
      *puVar2 = 0;
      return __ptr;
    }
  }
  DAT_000c18b0._0_1_ = 'm';
  DAT_000c18b0._1_1_ = 'e';
  DAT_000c18b0._2_1_ = 'm';
  DAT_000c18b0._3_1_ = 'o';
  DAT_000c18b4._0_1_ = 'r';
  DAT_000c18b4._1_1_ = 'y';
  DAT_000c18b4._2_1_ = ' ';
  DAT_000c18b4._3_1_ = '-';
  DAT_000c18b8._0_1_ = ' ';
  DAT_000c18b8._1_1_ = 'c';
  DAT_000c18b8._2_1_ = 'a';
  DAT_000c18b8._3_1_ = '\0';
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
  return (undefined4 *)0x0;
}



/* FUNCTION FUN_00011b38 @ 00011b38 */

undefined4 FUN_00011b38(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  bool bVar3;
  
  pcVar1 = DAT_000d2aec;
  bVar3 = param_1 != 0;
  if (DAT_000417e8 == 0) {
    sprintf((char *)&DAT_000c18b0,
            "UnZip %d.%d%d%s of %s, by Info-ZIP.  Maintained by C. Spieler.  Send\nbug reports using http://www.info-zip.org/zip-bug.html; see README for details.\n\n"
            ,6,1,0,"b BETA","10 Dec 10");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x9e,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "%s        THIS IS STILL A BETA VERSION OF UNZIP%s -- DO NOT DISTRIBUTE.\n\n","","");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x45,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "Usage: unzip %s[-opts[modifiers]] file[.zip] [list] [-x xlist] [-d exdir]\n  Default action is to extract files in list, except those in xlist, to exdir;\n  file[.zip] may be a wildcard.  %s\n"
            ,"[-Z] ","-Z => ZipInfo mode (\"unzip -Z\" for usage).");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0xe8,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "\n  -p  extract files to pipe, no messages     -l  list files (short format)\n  -f  freshen existing files, create none    -t  test compressed archive data\n  -u  update files, create if necessary      -z  display archive comment only\n  -v  list verbosely/show version info     %s\n  -x  exclude files that follow (in xlist)   -d  extract files into exdir\n"
            ,"  -T  timestamp archive to latest");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x17f,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "modifiers:\n  -n  never overwrite existing files         -q  quiet mode (-qq => quieter)\n  -o  overwrite files WITHOUT prompting      -a  auto-convert any text files\n  -j  junk paths (do not make directories)   -aa treat ALL files as text\n  -U  use escapes for all non-ASCII Unicode  -UU ignore any Unicode fields\n  -C  match filenames case-insensitively     -L  make (some) names lowercase\n %-42s  -V  retain VMS version numbers\n%s"
            ," -X  restore UID/GID info",
            "  -K  keep setuid/setgid/tacky permissions   -M  pipe through \"more\" pager\n");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x21d,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "See \"unzip -hh\" for more help.  \"unzip --license\" for license.  Examples:\n  unzip data1 -x joe   => extract all files except joe from zipfile data1.zip\n%s  unzip -fo foo %-6s => quietly replace existing %s if archive file newer\n"
            ,"  unzip -p foo | more  => send contents of foo.zip via pipe into program more\n",
            "ReadMe","ReadMe");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x136,bVar3);
  }
  else {
    sprintf((char *)&DAT_000c18b0,
            "ZipInfo %d.%d%d%s of %s, by Greg Roelofs and the Info-ZIP group.\n\nList name, date/time, attribute, size, compression method, etc., about files\nin list (excluding those in xlist) contained in the specified .zip archive(s).\n\"file[.zip]\" may be a wildcard name containing %s.\n\n   usage:  zipinfo [-12smlvChMtTz] file[.zip] [list...] [-x xlist...]\n      or:  unzip %s-Z%s [-12smlvChMtTz] file[.zip] [list...] [-x xlist...]\n"
            ,3,1,0,"b BETA","10 Dec 10","*, ?, [] (e.g., \"[a-j]*.zip\")","","");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x1c2,bVar3);
    pcVar1 = DAT_000d2aec;
    memcpy(&DAT_000c18b0,
           "\nmain listing-format options:             -s  short Unix \"ls -l\" format (def.)\n  -1  filenames ONLY, one per line       -m  medium Unix \"ls -l\" format\n  -2  just filenames but allow -h/-t/-z  -l  long Unix \"ls -l\" format\n                                         -v  verbose, multi-page format\n"
           ,0x126);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x125,bVar3);
    pcVar1 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,
            "miscellaneous options:\n  -h  print header line       -t  print totals for listed files or for all\n  -z  print zipfile comment   -T  print file times in sortable decimal format\n  -C  be case-insensitive   %s  -x  exclude filenames that follow from listing\n"
            ,"  -M  page output through built-in \"more\"\n");
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x127,bVar3);
  }
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 10;
  }
  return uVar2;
}



/* FUNCTION FUN_00011cdc @ 00011cdc */

void FUN_00011cdc(int *param_1)

{
  code *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char acStack_402c [16392];
  
  pcVar1 = DAT_000d2aec;
  sprintf((char *)&DAT_000c18b0,"%s\n\n","Processed command line:");
  (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,0x19,0);
  pcVar4 = (char *)*param_1;
  while (pcVar4 != (char *)0x0) {
    while( true ) {
      sVar2 = strlen(pcVar4);
      if (0x3ffa < sVar2) break;
      sprintf(acStack_402c,"\"%s\"",pcVar4);
      pcVar1 = DAT_000d2aec;
      iVar3 = sprintf((char *)&DAT_000c18b0,"%s  ",acStack_402c);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      param_1 = param_1 + 1;
      pcVar4 = (char *)*param_1;
      if (pcVar4 == (char *)0x0) goto LAB_00011d68;
    }
    pcVar4[0x3ffa] = '\0';
    pcVar4 = (char *)*param_1;
    sVar2 = strlen(pcVar4);
    builtin_strncpy(pcVar4 + sVar2," ...",5);
    sprintf(acStack_402c,"\"%s\"",*param_1);
    pcVar1 = DAT_000d2aec;
    iVar3 = sprintf((char *)&DAT_000c18b0,"%s  ",acStack_402c);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    param_1 = param_1 + 1;
    pcVar4 = (char *)*param_1;
  }
LAB_00011d68:
  DAT_000c18b0._0_2_ = 10;
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,1,0);
  return;
}



/* FUNCTION FUN_00011de8 @ 00011de8 */

void FUN_00011de8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00011a20();
  return;
}



/* FUNCTION FUN_00011df0 @ 00011df0 */

int FUN_00011df0(int *param_1)

{
  int iVar1;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (*param_1 != 0);
  return iVar1;
}



/* FUNCTION FUN_00011e08 @ 00011e08 */

int FUN_00011e08(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    __ptr = (void *)*param_1;
    if (__ptr == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      piVar2 = param_1;
      do {
        free(__ptr);
        piVar2 = piVar2 + 1;
        __ptr = (void *)*piVar2;
        iVar1 = iVar1 + 1;
      } while (__ptr != (void *)0x0);
    }
    free(param_1);
  }
  return iVar1;
}



/* FUNCTION FUN_00011e34 @ 00011e34 */

int FUN_00011e34(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  size_t sVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *__ptr;
  int iVar10;
  bool bVar11;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  __ptr = (int *)*param_1;
  iVar8 = 0;
  if ((__ptr != (int *)0x0) && (iVar8 = 0, *__ptr != 0)) {
    iVar8 = 0;
    piVar6 = __ptr;
    do {
      piVar6 = piVar6 + 1;
      iVar8 = iVar8 + 1;
    } while (*piVar6 != 0);
  }
  if (param_2 == (char *)0x0) {
    return iVar8;
  }
  if (param_3 == -1) {
    param_3 = iVar8;
  }
  puVar2 = malloc((iVar8 + 2) * 4);
  if (puVar2 == (undefined4 *)0x0) {
LAB_00011f4e:
    iVar8 = 0;
    DAT_000c18b0._0_1_ = 'm';
    DAT_000c18b0._1_1_ = 'e';
    DAT_000c18b0._2_1_ = 'm';
    DAT_000c18b0._3_1_ = 'o';
    DAT_000c18b4._0_1_ = 'r';
    DAT_000c18b4._1_1_ = 'y';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = '-';
    DAT_000c18b8._0_1_ = ' ';
    DAT_000c18b8._1_1_ = 'i';
    DAT_000c18b8._2_1_ = 'a';
    DAT_000c18b8._3_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
  }
  else {
    if (__ptr == (int *)0x0) {
      sVar4 = strlen(param_2);
      pvVar5 = malloc(sVar4 + 1);
      if (pvVar5 == (void *)0x0) goto LAB_00011f4e;
      memcpy(pvVar5,param_2,sVar4 + 1);
      *puVar2 = pvVar5;
      puVar2[1] = 0;
      iVar8 = 1;
    }
    else {
      iVar9 = *__ptr;
      iVar8 = 0;
      if (iVar9 != 0) {
        iVar8 = param_3;
      }
      piVar6 = __ptr;
      if ((iVar9 == 0 || param_3 == 0) || iVar8 < 0) {
        iVar8 = 0;
        iVar10 = iVar8;
      }
      else {
        piVar3 = puVar2 + -1;
        iVar8 = 0;
        do {
          piVar6 = piVar6 + 1;
          piVar3 = piVar3 + 1;
          *piVar3 = iVar9;
          iVar9 = *piVar6;
          iVar8 = iVar8 + 1;
          bVar11 = iVar9 != 0;
          iVar1 = 0;
          if (bVar11) {
            iVar1 = param_3 - iVar8;
          }
          iVar10 = iVar8 * 4;
        } while ((bVar11 && param_3 != iVar8) && iVar1 < 0 == (bVar11 && SBORROW4(param_3,iVar8)));
      }
      sVar4 = strlen(param_2);
      pvVar5 = malloc(sVar4 + 1);
      if (pvVar5 == (void *)0x0) goto LAB_00011f4e;
      memcpy(pvVar5,param_2,sVar4 + 1);
      *(void **)((int)puVar2 + iVar10) = pvVar5;
      piVar3 = puVar2 + iVar8;
      piVar7 = __ptr + iVar8;
      iVar9 = *piVar6;
      while (iVar8 = iVar8 + 1, iVar9 != 0) {
        piVar3 = piVar3 + 1;
        *piVar3 = iVar9;
        piVar7 = piVar7 + 1;
        iVar9 = *piVar7;
      }
      puVar2[iVar8] = 0;
    }
    if (param_4 != 0) {
      free(__ptr);
    }
    *param_1 = puVar2;
  }
  return iVar8;
}



/* FUNCTION FUN_00011f80 @ 00011f80 */

int FUN_00011f80(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,uint *param_5,
                undefined4 *param_6,uint *param_7,undefined4 *param_8,int *param_9,int param_10)

{
  code *pcVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  ushort **ppuVar5;
  void *__dest;
  int iVar6;
  int iVar7;
  void *__dest_00;
  uint uVar8;
  int *piVar9;
  char cVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  bool bVar23;
  int local_94;
  uint local_90;
  int local_88;
  int *local_60;
  char acStack_5c [56];
  
  local_94 = 0;
  *param_6 = 0;
  if ((param_2 == (undefined4 *)0x0) || (piVar13 = (int *)*param_2, piVar13 == (int *)0x0)) {
    *param_3 = 0;
    return 0;
  }
  iVar14 = 0;
  if (*piVar13 != 0) {
    piVar12 = piVar13;
    do {
      piVar12 = piVar12 + 1;
      local_94 = local_94 + 1;
    } while (*piVar12 != 0);
    bVar23 = local_94 == 1;
    if (local_94 < 2) {
      bVar23 = param_10 == 0;
    }
    if (!bVar23) {
      *param_7 = 0;
      pcVar20 = (char *)*param_4;
      uVar8 = *param_5;
      if ((pcVar20 == (char *)0xffffffff) || (param_10 == 0 && pcVar20 == (char *)0x0)) {
        pcVar18 = (char *)0xffffffff;
        *param_9 = -1;
        local_90 = 0;
        uVar19 = 0xfffffffe;
      }
      else {
        pcVar18 = (char *)*param_8;
        uVar19 = uVar8;
        if (*param_9 == -1) {
          local_90 = 0;
        }
        else {
          local_90 = (&DAT_0003f168)[*param_9 * 7];
        }
      }
      local_60 = piVar13;
      if (uVar8 != 0xfffffff9) {
LAB_00012016:
        piVar13 = local_60;
        pcVar22 = pcVar20;
LAB_0001201c:
        if (DAT_0003f73c == 0) goto LAB_000120e0;
LAB_00012020:
        bVar23 = 0xfffffff9 < uVar19;
        if (uVar19 != 0xfffffffa) {
          bVar23 = 2 < uVar19 + 4;
        }
        if (bVar23 && (uVar19 != 0xfffffffa && uVar19 + 4 != 3)) {
LAB_000121d6:
          pcVar3 = pcVar18;
          if (uVar19 == 0xffffffff) {
            pcVar22 = pcVar22 + 2;
            uVar19 = 0;
            goto LAB_00012098;
          }
          if (uVar19 != 0xfffffffe) goto LAB_00012098;
          goto LAB_000120e6;
        }
        pcVar20 = pcVar22;
        if (-1 < (int)pcVar18) {
          iVar14 = piVar13[(int)pcVar18];
          piVar12 = piVar13 + (int)pcVar18;
          if (iVar14 != 0) {
            uVar8 = (uint)((uVar19 & 0xfffffffd) == 0xfffffffd);
            if ((int)pcVar18 < (int)pcVar22) {
              pcVar3 = pcVar22 + uVar8;
              piVar9 = piVar13 + (int)pcVar3;
              if ((int)pcVar3 <= (int)pcVar18) {
                piVar9 = piVar12;
              }
              pcVar2 = pcVar18;
              while( true ) {
                pcVar2 = pcVar2 + 1;
                if ((int)pcVar18 < (int)pcVar3) {
                  memmove(piVar12,piVar13 + (int)(pcVar18 + 1),((int)pcVar3 - (int)pcVar18) * 4);
                  *piVar9 = iVar14;
                }
                else {
                  *piVar9 = iVar14;
                }
                if (pcVar2 == pcVar22) break;
                iVar14 = *piVar12;
              }
            }
            pcVar18 = pcVar18 + uVar8 + 1;
          }
        }
LAB_0001204a:
        pcVar22 = pcVar20;
        if (uVar19 == 0xfffffffa) goto LAB_000120e6;
        if (1 < uVar19 + 4) goto LAB_000121d6;
        if (uVar19 == 0xfffffffd) {
          pcVar20 = pcVar20 + 1;
        }
        pcVar21 = pcVar20 + 1;
        pcVar2 = (char *)piVar13[(int)pcVar21];
        piVar12 = piVar13 + (int)pcVar21;
        pcVar3 = pcVar18;
        if (-1 < (int)pcVar18) {
          pcVar3 = pcVar2;
        }
        pcVar22 = pcVar21;
        if (pcVar3 == (char *)0x0) {
          local_94 = FUN_00011e34(&local_60,&DAT_000249a4,pcVar18,1);
          pcVar22 = pcVar20 + 2;
          pcVar18 = pcVar18 + 1;
          piVar12 = local_60 + (int)(pcVar21 + 1);
          pcVar2 = (char *)local_60[(int)(pcVar21 + 1)];
          piVar13 = local_60;
        }
        if (pcVar2 != (char *)0x0) {
          if (*pcVar2 == '@') {
            if (pcVar2[1] == '\0') {
              uVar19 = 0xfffffffa;
              goto LAB_0001201c;
            }
          }
          else if (*pcVar2 == '-') goto LAB_00012094;
          sVar4 = strlen(pcVar2);
          pcVar20 = malloc(sVar4 + 1);
          *param_6 = pcVar20;
          if (pcVar20 == (char *)0x0) goto LAB_00012b08;
          uVar19 = 0xfffffffc;
          strcpy(pcVar20,(char *)*piVar12);
          goto LAB_00012236;
        }
LAB_00012094:
        uVar19 = 0;
        pcVar3 = pcVar18;
LAB_00012098:
        iVar14 = local_94;
        pcVar18 = pcVar3;
        if (local_94 < (int)pcVar22) {
          local_94 = iVar14;
          goto LAB_00012236;
        }
        pcVar2 = (char *)piVar13[(int)pcVar22];
        piVar12 = piVar13 + (int)pcVar22;
        if (pcVar2 == (char *)0x0) {
          if ((int)pcVar3 < 0) goto LAB_00012234;
          pcVar2 = (char *)piVar13[(int)pcVar3];
          iVar6 = (int)pcVar3 * 4;
          if (pcVar2 == (char *)0x0) {
            local_90 = 0;
            local_94 = iVar14;
            goto LAB_00012236;
          }
          pcVar18 = pcVar22;
          if (uVar19 == 0xfffffffb) {
            pcVar20 = pcVar3 + 1;
            if (local_94 < (int)pcVar20) goto LAB_000126d0;
            iVar6 = iVar6 + 4;
            pcVar2 = (char *)piVar13[(int)(pcVar3 + 1)];
            if (pcVar2 != (char *)0x0) goto LAB_000121c6;
            local_90 = 0;
            local_94 = iVar14;
            pcVar22 = pcVar20;
            goto LAB_00012236;
          }
          pcVar20 = pcVar3;
          if (local_94 < (int)pcVar3) {
            local_90 = 0;
            local_94 = iVar14;
            pcVar22 = pcVar3;
            goto LAB_00012236;
          }
LAB_000121c6:
          piVar12 = (int *)((int)piVar13 + iVar6);
          if (-1 < (int)pcVar22) goto LAB_000125ce;
        }
        else {
          pcVar20 = pcVar22;
          if ((-1 < (int)pcVar3) && (piVar13[(int)pcVar3] == 0)) {
            pcVar22 = pcVar3;
LAB_000125ce:
            if (uVar19 == 0xfffffffb) {
              pcVar20 = pcVar20 + 1;
            }
            if (local_94 < (int)pcVar20) {
LAB_000126d0:
              local_90 = 0;
              local_94 = iVar14;
              pcVar18 = pcVar22;
              pcVar22 = pcVar20;
              goto LAB_00012236;
            }
            pcVar18 = pcVar22;
            pcVar22 = pcVar20;
            if ((char *)piVar13[(int)pcVar20] == (char *)0x0) {
              local_90 = 0;
              local_94 = iVar14;
            }
            else {
              sVar4 = strlen((char *)piVar13[(int)pcVar20]);
              pcVar3 = malloc(sVar4 + 1);
              *param_6 = pcVar3;
              if (pcVar3 == (char *)0x0) goto LAB_00012b08;
              uVar19 = 0xfffffffb;
              strcpy(pcVar3,(char *)piVar13[(int)pcVar20]);
              local_90 = 0xffff;
              local_94 = iVar14;
            }
            goto LAB_00012236;
          }
        }
        pcVar22 = pcVar20;
        if (*pcVar2 != '-') {
          if (DAT_0003f73c == 0) {
            sVar4 = strlen(pcVar2);
            pcVar20 = malloc(sVar4 + 1);
            *param_6 = pcVar20;
            if (pcVar20 == (char *)0x0) goto LAB_00012b08;
            uVar19 = 0xfffffffb;
            strcpy(pcVar20,pcVar2);
            *param_9 = -1;
            local_90 = 0xffff;
            local_94 = iVar14;
            goto LAB_00012236;
          }
LAB_000120d0:
          bVar23 = (int)pcVar18 < 0;
          pcVar18 = (char *)((uint)pcVar18 & ~((int)pcVar18 >> 0x20));
          if (bVar23) {
            pcVar18 = pcVar20;
          }
          pcVar22 = pcVar20 + 1;
          if (DAT_0003f73c != 0) goto LAB_00012020;
LAB_000120e0:
          pcVar20 = pcVar22;
          if (uVar19 == 0xfffffffb) goto LAB_000120e6;
          goto LAB_0001204a;
        }
        if (pcVar2[1] == '\0') {
LAB_000121f0:
          *param_9 = -1;
          if (DAT_0003f73c != 0) goto LAB_000120d0;
          sVar4 = strlen(pcVar2);
          pcVar20 = malloc(sVar4 + 1);
          *param_6 = pcVar20;
          if (pcVar20 == (char *)0x0) goto LAB_00012b08;
          uVar19 = 0xfffffffb;
          strcpy(pcVar20,pcVar2);
          local_90 = 0xffff;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        if (pcVar2[1] != '-') {
          iVar7 = 0;
          iVar6 = FUN_0001a4fc(pcVar2 + uVar19);
          *param_6 = 0;
          local_90 = uVar19 + iVar6;
          pbVar15 = (byte *)(pcVar2 + local_90);
          if (pcVar2[local_90] == '\0') {
            uVar19 = 0xfffffffe;
            *param_9 = -1;
            local_90 = 0;
            goto LAB_00012016;
          }
          iVar6 = FUN_0001a4fc(pbVar15);
          if (DAT_0003f168 == 0) goto LAB_0001258c;
          piVar12 = &DAT_0003f154;
          local_88 = -1;
          goto LAB_000123b2;
        }
        if (pcVar2[2] == '\0') {
          if (DAT_0003f740 == 0) goto LAB_000121f0;
          if (0 < (int)pcVar18) {
            pcVar22 = pcVar18;
          }
          uVar19 = 0xfffffff9;
          goto LAB_00012162;
        }
        *param_6 = 0;
        if (piVar13 == (int *)0x0) {
          *param_9 = -1;
          local_90 = 0;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        pcVar2 = (char *)*piVar12;
        if (pcVar2 == (char *)0x0) {
          *param_9 = -1;
          local_90 = 0;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        sVar4 = strlen(pcVar2);
        __dest = malloc(sVar4 + 1);
        pcVar3 = "memory - glo";
        if (__dest == (void *)0x0) goto LAB_00012b9c;
        memcpy(__dest,pcVar2,sVar4 + 1);
        cVar10 = *(char *)((int)__dest + 2);
        pcVar3 = (char *)((int)__dest + 2);
        if (cVar10 == '\0' || cVar10 == '=') {
          pcVar2 = pcVar3;
          pcVar21 = pcVar3;
        }
        else {
          pcVar17 = pcVar3;
          do {
            iVar6 = FUN_0001a4fc(pcVar17);
            pcVar21 = pcVar17 + iVar6;
            cVar10 = *pcVar21;
            pcVar2 = pcVar17;
            pcVar17 = pcVar21;
          } while (cVar10 != '\0' && cVar10 != '=');
        }
        pcVar17 = (char *)0x0;
        if (cVar10 != '\0') {
          pcVar17 = pcVar21 + 1;
          *pcVar21 = '\0';
        }
        cVar10 = *pcVar2;
        if (cVar10 == '-') {
          *pcVar2 = '\0';
        }
        iVar6 = DAT_0003f168;
        uVar8 = (uint)(cVar10 == '-');
        *param_7 = uVar8;
        if (iVar6 == 0) {
LAB_00012ae6:
          sprintf(&DAT_0003f788,"long option \'%s\' not supported\n",pcVar3);
          free(__dest);
          goto LAB_00012452;
        }
        local_94 = -1;
        iVar6 = 0;
        piVar12 = &DAT_0003f154;
        do {
          if (param_1 == *piVar12) {
            pcVar2 = (char *)piVar12[2];
            if (pcVar2 == (char *)0x0) goto LAB_000128a2;
            iVar7 = strcmp(pcVar2,pcVar3);
            if (iVar7 != 0) {
              sVar4 = strlen(pcVar3);
              iVar7 = strncmp(pcVar2,pcVar3,sVar4);
              if ((iVar7 == 0) && (bVar23 = local_94 != -1, local_94 = iVar6, bVar23)) {
                sprintf(&DAT_0003f788,"long option \'%s\' ambiguous\n",pcVar3);
                free(__dest);
                goto LAB_00012452;
              }
              goto LAB_000128a2;
            }
            local_94 = iVar6;
            goto LAB_00012a44;
          }
LAB_000128a2:
          piVar9 = piVar12 + 0xc;
          piVar12 = piVar12 + 7;
          iVar6 = iVar6 + 1;
        } while (*piVar9 != 0);
        if (local_94 == -1) goto LAB_00012ae6;
LAB_00012a44:
        if ((uVar8 != 0) && ((&DAT_0003f164)[local_94 * 7] == 0)) {
          pcVar20 = (char *)(&DAT_0003f16c)[local_94 * 7];
          if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
            sprintf(acStack_5c,"\'%s\'",(&DAT_0003f15c)[local_94 * 7]);
          }
          else {
            sprintf(acStack_5c,"\'%s\' (%s)",(char *)(&DAT_0003f15c)[local_94 * 7],pcVar20);
          }
          sprintf(&DAT_0003f788,"option %s not negatable\n",acStack_5c);
          free(__dest);
          goto LAB_00012452;
        }
        iVar6 = (&DAT_0003f160)[local_94 * 7];
        if (iVar6 == 2) {
          if (pcVar17 == (char *)0x0) goto LAB_00012c56;
LAB_00012a7e:
          sVar4 = strlen(pcVar17);
          __dest_00 = malloc(sVar4 + 1);
          *param_6 = __dest_00;
          if (__dest_00 == (void *)0x0) {
LAB_00012c00:
            free(__dest);
            pcVar3 = "memory - glo";
            goto LAB_00012b9c;
          }
          memcpy(__dest_00,pcVar17,sVar4 + 1);
          uVar19 = 0xfffffffe;
        }
        else {
          bVar23 = iVar6 != 0;
          if (iVar6 != 1) {
            bVar23 = 1 < iVar6 - 3U;
          }
          if (bVar23 && (iVar6 != 1 && iVar6 - 3U != 2)) {
            if ((pcVar17 != (char *)0x0) && (iVar6 == 0)) {
              pcVar20 = (char *)(&DAT_0003f16c)[local_94 * 7];
              if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
                sprintf(acStack_5c,"\'%s\'",(&DAT_0003f15c)[local_94 * 7]);
              }
              else {
                sprintf(acStack_5c,"\'%s\' (%s)",(char *)(&DAT_0003f15c)[local_94 * 7],pcVar20);
              }
              sprintf(&DAT_0003f788,"option %s does not allow a value\n",acStack_5c);
              free(__dest);
              goto LAB_00012452;
            }
LAB_00012c56:
            uVar19 = 0xfffffffe;
          }
          else {
            if (pcVar17 != (char *)0x0) goto LAB_00012a7e;
            if ((char *)piVar13[(int)(pcVar20 + 1)] == (char *)0x0) {
              pcVar20 = (char *)(&DAT_0003f16c)[local_94 * 7];
              if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
                sprintf(acStack_5c,"\'%s\'",(&DAT_0003f15c)[local_94 * 7]);
              }
              else {
                sprintf(acStack_5c,"\'%s\' (%s)",(char *)(&DAT_0003f15c)[local_94 * 7],pcVar20);
              }
              sprintf(&DAT_0003f788,"option %s requires a value\n",acStack_5c);
              free(__dest);
              goto LAB_00012452;
            }
            sVar4 = strlen((char *)piVar13[(int)(pcVar20 + 1)]);
            pcVar3 = malloc(sVar4 + 1);
            *param_6 = pcVar3;
            if (pcVar3 == (char *)0x0) goto LAB_00012c00;
            strcpy(pcVar3,(char *)piVar13[(int)(pcVar20 + 1)]);
            if (iVar6 == 3) {
              uVar19 = 0xfffffffd;
            }
            else {
              uVar19 = 0xffffffff;
            }
          }
        }
        free(__dest);
        *param_9 = local_94;
        local_90 = (&DAT_0003f168)[local_94 * 7];
        if (local_90 == 0xfffd) {
          return 0xfffd;
        }
        if (local_90 == 0xfffe) {
          return 0xfffe;
        }
        goto LAB_00012ace;
      }
      pcVar22 = pcVar20 + 1;
LAB_00012162:
      if (local_94 < (int)pcVar22) {
        local_90 = 0;
      }
      else {
        pcVar20 = (char *)piVar13[(int)pcVar22];
        pcVar3 = pcVar18;
        if (pcVar20 == (char *)0x0) {
LAB_00012234:
          local_90 = 0;
          pcVar18 = pcVar3;
        }
        else {
          sVar4 = strlen(pcVar20);
          pcVar3 = malloc(sVar4 + 1);
          *param_6 = pcVar3;
          if (pcVar3 == (char *)0x0) {
LAB_00012b08:
            DAT_000c18b0._0_1_ = 'm';
            DAT_000c18b0._1_1_ = 'e';
            DAT_000c18b0._2_1_ = 'm';
            DAT_000c18b0._3_1_ = 'o';
            DAT_000c18b4._0_1_ = 'r';
            DAT_000c18b4._1_1_ = 'y';
            DAT_000c18b4._2_1_ = ' ';
            DAT_000c18b4._3_1_ = '-';
            DAT_000c18b8._0_1_ = ' ';
            DAT_000c18b8._1_1_ = 'g';
            DAT_000c18b8._2_1_ = 'o';
            DAT_000c18b8._3_1_ = '\0';
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xb,0x401);
            return 0xfffd;
          }
          local_90 = 0xffff;
          strcpy(pcVar3,pcVar20);
          *param_9 = -1;
        }
      }
      goto LAB_00012236;
    }
    iVar14 = 1;
  }
  *param_3 = iVar14;
  return 0;
LAB_000120e6:
  pcVar22 = pcVar22 + 1;
  goto LAB_00012094;
LAB_00012ace:
  piVar13 = local_60;
  local_94 = iVar14;
LAB_00012236:
  *param_2 = piVar13;
  *param_3 = local_94;
  *param_8 = pcVar18;
  *param_4 = pcVar22;
  *param_5 = uVar19;
  return local_90;
LAB_000123b2:
  do {
    pbVar16 = pbVar15;
    if (param_1 == *piVar12) {
      pbVar11 = (byte *)piVar12[1];
      if ((pbVar11 != (byte *)0x0) && (*pbVar11 == *pbVar15)) {
        if (iVar6 == 1 && pbVar11[1] == 0) {
          local_88 = iVar7;
        }
        else if (pbVar15[1] == pbVar11[1]) {
          if (iVar6 == 1) {
            local_90 = local_90 + 1;
            pbVar16 = (byte *)(pcVar2 + local_90);
            local_88 = iVar7;
          }
          else {
            local_88 = iVar7;
          }
          goto LAB_000123fe;
        }
      }
    }
    piVar9 = piVar12 + 0xc;
    piVar12 = piVar12 + 7;
    iVar7 = iVar7 + 1;
  } while (*piVar9 != 0);
  if (local_88 == -1) {
LAB_0001258c:
    pcVar20 = (char *)(uint)*pbVar15;
    pcVar18 = "short option \'%c\' not supported\n";
LAB_0001244a:
    sprintf(&DAT_0003f788,pcVar18,pcVar20);
LAB_00012452:
    pcVar1 = DAT_000d2aec;
    if (param_10 < 1) {
      iVar14 = 0xfffd;
    }
    else {
      iVar14 = 0xfffe;
    }
    iVar6 = sprintf((char *)&DAT_000c18b0,&DAT_0003f788);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
    return iVar14;
  }
LAB_000123fe:
  iVar6 = FUN_0001a4fc(pbVar15);
  if (pbVar16[iVar6] == 0x2d) {
    if ((&DAT_0003f164)[local_88 * 7] == 0) {
      if ((&DAT_0003f160)[local_88 * 7] == 0) {
        pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
        pcVar20 = acStack_5c;
        if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
          sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
        }
        else {
          sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
        }
        pcVar18 = "option %s not negatable\n";
        goto LAB_0001244a;
      }
    }
    else {
      local_90 = local_90 + iVar6;
      pbVar16 = (byte *)(pcVar2 + local_90);
      *param_7 = 1;
    }
  }
  iVar6 = FUN_0001a4fc(pbVar16);
  uVar8 = (&DAT_0003f160)[local_88 * 7];
  if (uVar8 == 4) {
    uVar19 = local_90 + iVar6;
    if (pcVar2[uVar19] == '\0') {
      pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
      pcVar20 = acStack_5c;
      if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
        sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
      }
      else {
        sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
      }
      pcVar18 = "option %s requires one character value\n";
    }
    else {
      iVar7 = FUN_0001a4fc(pcVar2 + iVar6 + local_90);
      if (iVar7 < 2) {
        pcVar20 = malloc(2);
        *param_6 = pcVar20;
        if (pcVar20 == (char *)0x0) goto LAB_00012b8c;
        cVar10 = pcVar2[iVar6 + local_90];
        pcVar20[1] = '\0';
        *pcVar20 = cVar10;
        goto LAB_0001268e;
      }
      pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
      pcVar20 = acStack_5c;
      if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
        sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
      }
      else {
        sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
      }
      pcVar18 = "option %s does not support multibyte values\n";
    }
    goto LAB_0001244a;
  }
  if (uVar8 == 5) {
    pbVar15 = (byte *)(pcVar2 + iVar6 + local_90);
    uVar8 = (uint)(byte)pcVar2[iVar6 + local_90];
    if ((uVar8 - 0x2b & 0xfd) == 0) {
      uVar8 = (uint)pbVar15[1];
      pbVar16 = pbVar15 + 1;
    }
    else {
      pbVar16 = pbVar15;
    }
    ppuVar5 = __ctype_b_loc();
    if ((int)((uint)(*ppuVar5)[uVar8] << 0x14) < 0) {
      pbVar11 = pbVar16;
      do {
        iVar6 = FUN_0001a4fc(pbVar11);
        pbVar11 = pbVar11 + iVar6;
      } while (((*ppuVar5)[*pbVar11] & 0x800) != 0);
      if (pbVar11 != pbVar16) {
        sVar4 = (int)pbVar11 - (int)pbVar15;
        pcVar20 = malloc(sVar4 + 1);
        *param_6 = pcVar20;
        if (pcVar20 == (char *)0x0) goto LAB_00012b8c;
        strncpy(pcVar20,(char *)pbVar15,sVar4);
        pcVar20[sVar4] = '\0';
        uVar19 = local_90 + sVar4;
        FUN_0001a4fc(pbVar11);
        goto LAB_0001268e;
      }
    }
    pcVar20 = acStack_5c;
    pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
    if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
      sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
    }
    else {
      sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
    }
    pcVar18 = "option %s requires number value\n";
    goto LAB_0001244a;
  }
  uVar19 = local_90;
  if (uVar8 == 2) {
    if (pbVar16[iVar6] == 0) {
      pcVar3 = (char *)piVar13[(int)(pcVar20 + 1)];
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '-')) {
        sVar4 = strlen(pcVar3);
        pcVar3 = malloc(sVar4 + 1);
        *param_6 = pcVar3;
        if (pcVar3 != (char *)0x0) {
          strcpy(pcVar3,(char *)piVar13[(int)(pcVar20 + 1)]);
          local_90 = (&DAT_0003f168)[local_88 * 7];
          *param_9 = local_88;
joined_r0x00012998:
          if (local_90 == 0xfffd) {
            return 0xfffd;
          }
          if (local_90 == 0xfffe) {
            return 0xfffe;
          }
          uVar19 = 0xffffffff;
          piVar13 = local_60;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        goto LAB_00012b8c;
      }
      goto LAB_0001268e;
    }
    if ((pbVar16[iVar6] == 0x3d) && (iVar6 = iVar6 + 1, pbVar16[iVar6] == 0)) {
      local_90 = (&DAT_0003f168)[local_88 * 7];
      *param_9 = local_88;
      if (local_90 == 0xfffd) {
        return 0xfffd;
      }
      goto LAB_00012518;
    }
  }
  else {
    if ((uVar8 & 0xfffffffd) != 1) {
LAB_0001268e:
      *param_9 = local_88;
      local_90 = (&DAT_0003f168)[local_88 * 7];
      if (local_90 == 0xfffd) {
        return 0xfffd;
      }
      if (local_90 == 0xfffe) {
        return 0xfffe;
      }
      if (uVar19 != 0) goto LAB_00012ace;
      uVar19 = 0xfffffffe;
      piVar13 = local_60;
      goto LAB_0001201c;
    }
    if (pbVar16[iVar6] == 0) {
      if ((char *)piVar13[(int)(pcVar20 + 1)] == (char *)0x0) {
        pcVar18 = (char *)(&DAT_0003f16c)[local_88 * 7];
        pcVar20 = acStack_5c;
        if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
          sprintf(pcVar20,"\'%s\'",(&DAT_0003f158)[local_88 * 7]);
        }
        else {
          sprintf(pcVar20,"\'%s\' (%s)",(char *)(&DAT_0003f158)[local_88 * 7],pcVar18);
        }
        pcVar18 = "option %s requires a value\n";
        goto LAB_0001244a;
      }
      sVar4 = strlen((char *)piVar13[(int)(pcVar20 + 1)]);
      pcVar3 = malloc(sVar4 + 1);
      *param_6 = pcVar3;
      if (pcVar3 != (char *)0x0) {
        strcpy(pcVar3,(char *)piVar13[(int)(pcVar20 + 1)]);
        if (uVar8 == 3) {
          local_90 = (&DAT_0003f168)[local_88 * 7];
          *param_9 = local_88;
          if (local_90 == 0xfffd) {
            return 0xfffd;
          }
          if (local_90 == 0xfffe) {
            return 0xfffe;
          }
          uVar19 = 0xfffffffd;
          piVar13 = local_60;
          local_94 = iVar14;
          goto LAB_00012236;
        }
        local_90 = (&DAT_0003f168)[local_88 * 7];
        *param_9 = local_88;
        goto joined_r0x00012998;
      }
      goto LAB_00012b8c;
    }
    if (pbVar16[iVar6] == 0x3d) {
      iVar6 = iVar6 + 1;
    }
  }
  sVar4 = strlen(pcVar2 + iVar6 + local_90);
  pcVar20 = malloc(sVar4 + 1);
  *param_6 = pcVar20;
  if (pcVar20 != (char *)0x0) {
    strcpy(pcVar20,pcVar2 + iVar6 + local_90);
    *param_9 = local_88;
    local_90 = (&DAT_0003f168)[local_88 * 7];
    if (local_90 == 0xfffd) {
      return 0xfffd;
    }
LAB_00012518:
    if (local_90 == 0xfffe) {
      return 0xfffe;
    }
    uVar19 = 0xfffffffe;
    piVar13 = local_60;
    local_94 = iVar14;
    goto LAB_00012236;
  }
LAB_00012b8c:
  pcVar3 = "memory - gso";
LAB_00012b9c:
  DAT_000c18b0 = *(undefined4 *)pcVar3;
  DAT_000c18b4 = *(undefined4 *)(pcVar3 + 4);
  DAT_000c18b8 = *(undefined4 *)(pcVar3 + 8);
  DAT_000c18bc._0_1_ = (undefined1)*(undefined4 *)(pcVar3 + 0xc);
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0xc,0x401);
  return 0xfffd;
}



/* FUNCTION FUN_00012d00 @ 00012d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00012d00(int *param_1,int *param_2)

{
  int *piVar1;
  char **ppcVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *__src;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  undefined4 *local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  int *local_180;
  int *local_17c;
  undefined2 local_178 [2];
  int *local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  char *local_164;
  uint local_160 [3];
  char *local_154;
  char local_150 [4];
  undefined2 local_14c;
  char acStack_148 [2];
  undefined1 local_146;
  char acStack_140 [80];
  char local_f0 [32];
  uint local_d0;
  char acStack_cc [168];
  
  DAT_000d18d4 = (char *)0x0;
  local_170 = 0;
  local_16c = 0;
  local_168 = 0;
  local_164 = (char *)0x0;
  local_160[0] = 0;
  local_160[1] = 0;
  local_160[2] = 0;
  local_174 = (int *)0x0;
  local_180 = param_1;
  local_17c = param_2;
  if (*param_2 != 0) {
    local_174 = (int *)FUN_00011a20(*param_2);
  }
  iVar13 = 0;
  iVar14 = 0;
  local_194 = (char *)0x0;
  _DAT_00041868 = 0;
  local_188 = &DAT_000c18b0;
  local_16c = 0;
  local_190 = (char *)0x0;
  local_19c = (char *)0x0;
  local_184 = (undefined4 *)0x0;
  local_18c = (undefined4 *)0x0;
  local_198 = (char *)0x0;
switchD_00012dbe_caseD_65:
  puVar4 = (undefined4 *)
           FUN_00011f80(1,&local_174,&local_170,&local_16c,&local_168,&local_164,local_160,
                        local_160 + 1,local_160 + 2,0);
  pcVar3 = DAT_000d2aec;
  if (puVar4 == (undefined4 *)0x0) {
    if (local_198 == (char *)0x0) goto LAB_0001351a;
    local_194 = (char *)puVar4;
    puVar4 = malloc((int)(local_198 + 1) * 4);
    DAT_00041894 = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_00013c8a;
    if (local_18c != (undefined4 *)0x0) {
      puVar4 = local_18c;
      pcVar6 = local_194;
      do {
        puVar11 = (undefined4 *)puVar4[1];
        DAT_00041894[(int)pcVar6] = *puVar4;
        pcVar6 = (char *)((int)pcVar6 + 1);
        free(puVar4);
        puVar4 = puVar11;
      } while (puVar11 != (undefined4 *)0x0);
      puVar4 = DAT_00041894 + (int)pcVar6;
    }
    *puVar4 = 0;
    _DAT_00041868 = CONCAT44(DAT_0004186c,local_198);
LAB_0001351a:
    if (local_19c == (char *)0x0) {
      DAT_00041870 = (uint)(local_198 == (char *)0x0);
    }
    else {
      puVar4 = malloc((int)(local_19c + 1) * 4);
      DAT_00041898 = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
LAB_00013c8a:
        DAT_000c18b0._0_1_ = 'e';
        DAT_000c18b0._1_1_ = 'r';
        DAT_000c18b0._2_1_ = 'r';
        DAT_000c18b0._3_1_ = 'o';
        DAT_000c18b4._0_1_ = 'r';
        DAT_000c18b4._1_1_ = ':';
        DAT_000c18b4._2_1_ = ' ';
        DAT_000c18b4._3_1_ = ' ';
        DAT_000c18b8._0_1_ = 'n';
        DAT_000c18b8._1_1_ = 'o';
        DAT_000c18b8._2_1_ = ' ';
        DAT_000c18b8._3_1_ = 'm';
        DAT_000c18bc._0_1_ = 'e';
        DAT_000c18bc._1_1_ = 'm';
        DAT_000c18bc._2_1_ = 'o';
        DAT_000c18bc._3_1_ = 'r';
        DAT_000c18c0._0_1_ = 'y';
        DAT_000c18c0._1_1_ = ' ';
        DAT_000c18c0._2_1_ = 'f';
        DAT_000c18c0._3_1_ = 'o';
        DAT_000c18c4._0_1_ = 'r';
        DAT_000c18c4._1_1_ = ' ';
        DAT_000c18c4._2_1_ = 'a';
        DAT_000c18c4._3_1_ = 'r';
        DAT_000c18c8._0_1_ = 'g';
        DAT_000c18c8._1_1_ = 'u';
        DAT_000c18c8._2_1_ = 'm';
        DAT_000c18c8._3_1_ = 'e';
        DAT_000c18cc._0_1_ = 'n';
        DAT_000c18cc._1_1_ = 't';
        DAT_000c18cc._2_1_ = 's';
        DAT_000c18cc._3_1_ = ' ';
        DAT_000c18d0._0_1_ = 'l';
        DAT_000c18d0._1_1_ = 'i';
        DAT_000c18d0._2_1_ = 's';
        DAT_000c18d0._3_1_ = 't';
        DAT_000c18d4 = DAT_000c18d4 & 0xffffff00;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x24,0x401);
        return 4;
      }
      if (local_190 != (char *)0x0) {
        iVar10 = 0;
        pcVar6 = local_190;
        do {
          puVar4 = *(undefined4 **)((int)pcVar6 + 4);
          DAT_00041898[iVar10] = *(undefined4 *)pcVar6;
          iVar10 = iVar10 + 1;
          free(pcVar6);
          pcVar6 = (char *)puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        puVar4 = DAT_00041898 + iVar10;
      }
      DAT_00041870 = 0;
      *puVar4 = 0;
      _DAT_00041868 = CONCAT44(local_19c,_DAT_00041868);
    }
    pcVar3 = DAT_000d2aec;
    if (local_174 == (int *)0x0) {
      iVar15 = -1;
      iVar10 = 0;
    }
    else if (*local_174 == 0) {
      iVar15 = -1;
      iVar10 = 0;
    }
    else {
      piVar8 = local_174;
      iVar10 = 0;
      do {
        iVar15 = iVar10;
        piVar8 = piVar8 + 1;
        iVar10 = iVar15 + 1;
      } while (*piVar8 != 0);
    }
    if (DAT_000417f4 == 0) {
      if ((DAT_00041824 == 0) || (DAT_0004182c == 0)) goto LAB_00013612;
LAB_0001355a:
      iVar13 = 1;
      memcpy(&DAT_000c18b0,
             "error:  -fn or any combination of -c, -l, -p, -t, -u and -v options invalid\n",0x4d);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x4c,0x401);
    }
    else {
      if (DAT_0004182c != 0 || DAT_00041824 != 0) goto LAB_0001355a;
LAB_00013612:
      if ((DAT_00041800 != 0) && (DAT_00041818 != 0)) goto LAB_0001355a;
    }
    if (2 < (int)DAT_000417ec) {
      DAT_000417ec = 2;
    }
    if ((DAT_0004181c != 0) && (DAT_00041818 != 0)) {
      DAT_000c18b0._0_1_ = 'c';
      DAT_000c18b0._1_1_ = 'a';
      DAT_000c18b0._2_1_ = 'u';
      DAT_000c18b0._3_1_ = 't';
      DAT_000c18b4._0_1_ = 'i';
      DAT_000c18b4._1_1_ = 'o';
      DAT_000c18b4._2_1_ = 'n';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'b';
      DAT_000c18b8._3_1_ = 'o';
      DAT_000c18bc._0_1_ = 't';
      DAT_000c18bc._1_1_ = 'h';
      DAT_000c18bc._2_1_ = ' ';
      DAT_000c18bc._3_1_ = '-';
      DAT_000c18c0._0_1_ = 'n';
      DAT_000c18c0._1_1_ = ' ';
      DAT_000c18c0._2_1_ = 'a';
      DAT_000c18c0._3_1_ = 'n';
      DAT_000c18c4._0_1_ = 'd';
      DAT_000c18c4._1_1_ = ' ';
      DAT_000c18c4._2_1_ = '-';
      DAT_000c18c4._3_1_ = 'o';
      DAT_000c18c8._0_1_ = ' ';
      DAT_000c18c8._1_1_ = 's';
      DAT_000c18c8._2_1_ = 'p';
      DAT_000c18c8._3_1_ = 'e';
      DAT_000c18cc._0_1_ = 'c';
      DAT_000c18cc._1_1_ = 'i';
      DAT_000c18cc._2_1_ = 'f';
      DAT_000c18cc._3_1_ = 'i';
      DAT_000c18d0._0_1_ = 'e';
      DAT_000c18d0._1_1_ = 'd';
      DAT_000c18d0._2_1_ = ';';
      DAT_000c18d0._3_1_ = ' ';
      DAT_000c18d4._0_1_ = 'i';
      DAT_000c18d4._1_1_ = 'g';
      DAT_000c18d4._2_1_ = 'n';
      DAT_000c18d4._3_1_ = 'o';
      DAT_000c18d8._0_1_ = 'r';
      DAT_000c18d8._1_1_ = 'i';
      DAT_000c18d8._2_1_ = 'n';
      DAT_000c18d8._3_1_ = 'g';
      DAT_000c18dc._0_1_ = ' ';
      DAT_000c18dc._1_1_ = '-';
      DAT_000c18dc._2_1_ = 'o';
      DAT_000c18dc._3_1_ = '\n';
      DAT_000c18e0 = DAT_000c18e0 & 0xffffff00;
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x30,0x401);
      DAT_0004181c = 0;
    }
    if ((DAT_00041850 != 0) && (iVar9 = isatty(1), iVar9 == 0)) {
      DAT_00041850 = 0;
    }
    pcVar3 = DAT_000d2aec;
    if (iVar14 == 0) {
      iVar9 = iVar13;
      if (DAT_000d18d4 == (char *)0x0) {
        iVar9 = 1;
      }
      if (iVar9 != 0) {
        if (2 < iVar10) {
          *local_180 = iVar10;
          *local_17c = (int)local_174;
LAB_00013842:
          if (DAT_00041864 == 0 && iVar13 == 0) {
            iVar13 = 1;
          }
          uVar5 = FUN_00011b38(iVar13);
          return uVar5;
        }
        *local_180 = -1;
        uVar7 = DAT_00041834;
        *local_17c = (int)local_174;
        pcVar3 = DAT_000d2aec;
        if ((int)uVar7 < 2) goto LAB_00013842;
        if (3 < (int)DAT_00041820) {
          sprintf((char *)&DAT_000c18b0,"%d\n",0x262);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,4,0);
          return 0;
        }
        goto LAB_000138ce;
      }
      if (DAT_000417f4 == 0) goto LAB_0001369a;
      DAT_0004187c = 0;
LAB_000138a2:
      if (DAT_0004182c != 0 || DAT_00041824 != 0) goto LAB_000136e8;
LAB_000138ac:
      if ((DAT_00041800 != 0) && (DAT_00041818 != 0)) goto LAB_000136e8;
    }
    else {
      if (DAT_000417f4 == 0) {
LAB_0001369a:
        iVar9 = 0;
        DAT_0004187c = (uint)(((DAT_00041824 == 0 && DAT_00041834 == 0) && DAT_00041844 == 0) &&
                             DAT_00041828 == 0);
      }
      else {
        DAT_0004187c = 0;
        iVar9 = DAT_000417f4;
      }
      if (0 < iVar14) {
        *local_180 = -1;
        if (iVar14 != 2) {
          uVar5 = FUN_00011b38(0);
          return uVar5;
        }
        ppuVar12 = (undefined **)&UNK_00029d9c;
        do {
          pcVar3 = DAT_000d2aec;
          ppuVar12 = ppuVar12 + 1;
          iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n",*ppuVar12);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        } while (ppuVar12 != &PTR_s__0002473c_0x90_0002a160);
        return 0;
      }
      if (iVar14 == -1) {
        local_19c = "%s\n";
        ppuVar12 = (undefined **)&UNK_0002a164;
        *local_180 = -1;
        do {
          pcVar3 = DAT_000d2aec;
          ppuVar12 = ppuVar12 + 1;
          iVar13 = sprintf((char *)&DAT_000c18b0,local_19c,*ppuVar12);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        } while (ppuVar12 != &PTR_s__0002473c_0x90_0002a250);
        return 0;
      }
      if (iVar14 == -2) {
        *local_180 = -1;
        pcVar3 = DAT_000d2aec;
        builtin_strncpy(local_f0,"Available options on this system",0x20);
        local_d0 = local_d0 & 0xffffff00;
        iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n\n",local_f0);
        (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        pcVar3 = DAT_000d2aec;
        builtin_strncpy(local_f0,"grp  sh   long             val  ",0x20);
        local_d0._0_1_ = ' ';
        local_d0._1_1_ = 'n';
        local_d0._2_1_ = ' ';
        local_d0._3_1_ = ' ';
        builtin_strncpy(acStack_cc,"description",0xc);
        iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n",local_f0);
        (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        if (DAT_0003f168 == 0) {
          return 0;
        }
        local_19c = (char *)0x20203f;
        local_194 = (char *)0x5a4e55;
        local_198 = (char *)0x464e49;
        local_190 = "?    ";
        piVar8 = &DAT_0003f154;
        do {
          if (*piVar8 == 1) {
            local_154 = local_194;
          }
          else {
            ppcVar2 = &local_19c;
            if (*piVar8 == 2) {
              ppcVar2 = &local_198;
            }
            local_154 = *ppcVar2;
          }
          pcVar6 = stpcpy(acStack_148,(char *)piVar8[1]);
          __src = (char *)piVar8[2];
          pcVar6[0] = ' ';
          pcVar6[1] = ' ';
          pcVar6[2] = '\0';
          local_146 = 0;
          pcVar6 = stpcpy(acStack_140,__src);
          iVar13 = (int)pcVar6 - (int)acStack_140;
          if (iVar13 < 0xf) {
            iVar13 = 0xf;
          }
          builtin_strncpy(pcVar6,"                      ",0x17);
          acStack_140[iVar13] = '\0';
          switch(piVar8[3]) {
          case 0:
            builtin_strncpy(local_150,"none",4);
            local_14c = 0x20;
            break;
          case 1:
            builtin_strncpy(local_150,"requ",4);
            local_14c = 0x20;
            break;
          case 2:
            builtin_strncpy(local_150,"optn",4);
            local_14c = 0x20;
            break;
          case 3:
            builtin_strncpy(local_150,"list",4);
            local_14c = 0x20;
            break;
          case 4:
            builtin_strncpy(local_150,"char",4);
            local_14c = 0x20;
            break;
          case 5:
            builtin_strncpy(local_150,"numb",4);
            local_14c = 0x20;
            break;
          default:
            local_150 = *(char (*) [4])local_190;
            local_14c = (undefined2)*(undefined4 *)(local_190 + 4);
          }
          if (piVar8[4] == 0) {
            local_178[0] = 0x6e;
          }
          else if (piVar8[4] == 1) {
            local_178[0] = 0x79;
          }
          else {
            local_178[0] = 0x3f;
          }
          sprintf(local_f0,"%s  %s   %s  %s %s  %s",(char *)&local_154,acStack_148,acStack_140,
                  local_150,(char *)local_178,(char *)piVar8[6]);
          pcVar3 = DAT_000d2aec;
          iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n",local_f0);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
          piVar1 = piVar8 + 0xc;
          piVar8 = piVar8 + 7;
        } while (*piVar1 != 0);
        return 0;
      }
      if (iVar14 == -3) {
        *local_180 = -1;
        FUN_00011cdc(local_174);
        return 0;
      }
      if (iVar9 != 0) goto LAB_000138a2;
      if ((DAT_00041824 == 0) || (DAT_0004182c == 0)) goto LAB_000138ac;
LAB_000136e8:
      iVar13 = 1;
      memcpy(&DAT_000c18b0,
             "error:  -fn or any combination of -c, -l, -p, -t, -u and -v options invalid\n",0x4d);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x4c,0x401);
    }
    if (2 < (int)DAT_000417ec) {
      DAT_000417ec = 2;
    }
    if ((DAT_0004181c != 0) && (DAT_00041818 != 0)) {
      DAT_000c18b0._0_1_ = 'c';
      DAT_000c18b0._1_1_ = 'a';
      DAT_000c18b0._2_1_ = 'u';
      DAT_000c18b0._3_1_ = 't';
      DAT_000c18b4._0_1_ = 'i';
      DAT_000c18b4._1_1_ = 'o';
      DAT_000c18b4._2_1_ = 'n';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'b';
      DAT_000c18b8._3_1_ = 'o';
      DAT_000c18bc._0_1_ = 't';
      DAT_000c18bc._1_1_ = 'h';
      DAT_000c18bc._2_1_ = ' ';
      DAT_000c18bc._3_1_ = '-';
      DAT_000c18c0._0_1_ = 'n';
      DAT_000c18c0._1_1_ = ' ';
      DAT_000c18c0._2_1_ = 'a';
      DAT_000c18c0._3_1_ = 'n';
      DAT_000c18c4._0_1_ = 'd';
      DAT_000c18c4._1_1_ = ' ';
      DAT_000c18c4._2_1_ = '-';
      DAT_000c18c4._3_1_ = 'o';
      DAT_000c18c8._0_1_ = ' ';
      DAT_000c18c8._1_1_ = 's';
      DAT_000c18c8._2_1_ = 'p';
      DAT_000c18c8._3_1_ = 'e';
      DAT_000c18cc._0_1_ = 'c';
      DAT_000c18cc._1_1_ = 'i';
      DAT_000c18cc._2_1_ = 'f';
      DAT_000c18cc._3_1_ = 'i';
      DAT_000c18d0._0_1_ = 'e';
      DAT_000c18d0._1_1_ = 'd';
      DAT_000c18d0._2_1_ = ';';
      DAT_000c18d0._3_1_ = ' ';
      DAT_000c18d4._0_1_ = 'i';
      DAT_000c18d4._1_1_ = 'g';
      DAT_000c18d4._2_1_ = 'n';
      DAT_000c18d4._3_1_ = 'o';
      DAT_000c18d8._0_1_ = 'r';
      DAT_000c18d8._1_1_ = 'i';
      DAT_000c18d8._2_1_ = 'n';
      DAT_000c18d8._3_1_ = 'g';
      DAT_000c18dc._0_1_ = ' ';
      DAT_000c18dc._1_1_ = '-';
      DAT_000c18dc._2_1_ = 'o';
      DAT_000c18dc._3_1_ = '\n';
      DAT_000c18e0 = DAT_000c18e0 & 0xffffff00;
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x30,0x401);
      DAT_0004181c = 0;
    }
    if ((DAT_00041850 != 0) && (iVar14 = isatty(1), iVar14 == 0)) {
      DAT_00041850 = 0;
    }
    if (iVar10 == 0) {
      *local_180 = -1;
      uVar7 = DAT_00041834;
      *local_17c = (int)local_174;
      pcVar3 = DAT_000d2aec;
      if (1 < (int)uVar7) {
        if (3 < (int)DAT_00041820) {
          sprintf((char *)&DAT_000c18b0,"%d\n",0x262);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,4,0);
          return 0;
        }
LAB_000138ce:
        FUN_00011690();
        return 0;
      }
      if (DAT_00041864 == 0 && iVar13 == 0) {
        iVar13 = 1;
      }
    }
    else {
      if (iVar13 == 0) {
        DAT_0004187c = (uint)((((DAT_000417f4 == 0 && DAT_00041824 == 0) && DAT_00041834 == 0) &&
                              DAT_00041844 == 0) && DAT_00041828 == 0);
        *local_180 = iVar15;
        *local_17c = (int)local_174;
        return 0;
      }
      *local_180 = iVar15;
      *local_17c = (int)local_174;
    }
    uVar5 = FUN_00011b38(iVar13);
    return uVar5;
  }
  if (puVar4 == (undefined4 *)0xfffd) {
    return 10;
  }
  if ((undefined4 *)0x104 < puVar4) {
    if (puVar4 == (undefined4 *)0xffff) {
      if (DAT_000d18d4 == (char *)0x0) {
        DAT_000d18d4 = local_164;
      }
      else {
        if (local_198 == (char *)0x0) {
          local_18c = malloc(8);
          if (local_18c == (undefined4 *)0x0) goto LAB_00013c8a;
          *local_18c = local_164;
          local_18c[1] = local_198;
          local_184 = local_18c;
        }
        else {
          puVar4 = malloc(8);
          if (puVar4 == (undefined4 *)0x0) goto LAB_00013c8a;
          local_184[1] = puVar4;
          *puVar4 = local_164;
          puVar4[1] = 0;
          local_184 = puVar4;
        }
        local_198 = local_198 + 1;
      }
    }
    else {
switchD_00012dbe_caseD_3b:
      iVar13 = 1;
    }
    goto switchD_00012dbe_caseD_65;
  }
  if (puVar4 < (undefined4 *)0x3a) goto switchD_00012dbe_caseD_3b;
  switch(puVar4) {
  case (undefined4 *)0x3a:
    if (local_160[0] == 0) {
      DAT_00041848 = DAT_00041848 + 1;
    }
    else {
      uVar7 = DAT_00041848 - local_160[0];
      local_160[0] = 0;
      DAT_00041848 = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  default:
    goto switchD_00012dbe_caseD_3b;
  case (undefined4 *)0x42:
    if (local_160[0] == 0) {
      DAT_000417f0 = 1;
    }
    else {
      DAT_000417f0 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x43:
    if (local_160[0] == 0) {
      DAT_000417f8 = 1;
    }
    else {
      DAT_000417f8 = 0;
      local_160[0] = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x44:
    if (local_160[0] == 0) {
      DAT_000417fc = DAT_000417fc + 1;
    }
    else {
      uVar7 = DAT_000417fc - local_160[0];
      local_160[0] = 0;
      DAT_000417fc = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x4b:
    if (local_160[0] == 0) {
      DAT_0004180c = 1;
    }
    else {
      DAT_0004180c = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x4c:
    if (local_160[0] == 0) {
      DAT_00041814 = DAT_00041814 + 1;
    }
    else {
      if (DAT_00041814 < 1) {
        DAT_00041814 = 1;
      }
      DAT_00041814 = DAT_00041814 + -1;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x4d:
    if (local_160[0] == 0) {
      DAT_00041850 = 1;
    }
    else {
      DAT_00041850 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x50:
    if ((local_160[0] != 0) ||
       ((DAT_000417e4 == (char *)0x0 &&
        ((DAT_000417e4 = local_164, local_164 == (char *)0x0 || (*local_164 == '\0')))))) {
      DAT_000c18b0._0_1_ = 'e';
      DAT_000c18b0._1_1_ = 'r';
      DAT_000c18b0._2_1_ = 'r';
      DAT_000c18b0._3_1_ = 'o';
      DAT_000c18b4._0_1_ = 'r';
      DAT_000c18b4._1_1_ = ':';
      DAT_000c18b4._2_1_ = ' ';
      DAT_000c18b4._3_1_ = ' ';
      DAT_000c18b8._0_1_ = 'm';
      DAT_000c18b8._1_1_ = 'u';
      DAT_000c18b8._2_1_ = 's';
      DAT_000c18b8._3_1_ = 't';
      DAT_000c18bc._0_1_ = ' ';
      DAT_000c18bc._1_1_ = 'g';
      DAT_000c18bc._2_1_ = 'i';
      DAT_000c18bc._3_1_ = 'v';
      DAT_000c18c0._0_1_ = 'e';
      DAT_000c18c0._1_1_ = ' ';
      DAT_000c18c0._2_1_ = 'd';
      DAT_000c18c0._3_1_ = 'e';
      DAT_000c18c4._0_1_ = 'c';
      DAT_000c18c4._1_1_ = 'r';
      DAT_000c18c4._2_1_ = 'y';
      DAT_000c18c4._3_1_ = 'p';
      DAT_000c18c8._0_1_ = 't';
      DAT_000c18c8._1_1_ = 'i';
      DAT_000c18c8._2_1_ = 'o';
      DAT_000c18c8._3_1_ = 'n';
      DAT_000c18cc._0_1_ = ' ';
      DAT_000c18cc._1_1_ = 'p';
      DAT_000c18cc._2_1_ = 'a';
      DAT_000c18cc._3_1_ = 's';
      DAT_000c18d0._0_1_ = 's';
      DAT_000c18d0._1_1_ = 'w';
      DAT_000c18d0._2_1_ = 'o';
      DAT_000c18d0._3_1_ = 'r';
      DAT_000c18d4._0_1_ = 'd';
      DAT_000c18d4._1_1_ = ' ';
      DAT_000c18d4._2_1_ = 'w';
      DAT_000c18d4._3_1_ = 'i';
      DAT_000c18d8._0_1_ = 't';
      DAT_000c18d8._1_1_ = 'h';
      DAT_000c18d8._2_1_ = ' ';
      DAT_000c18d8._3_1_ = '-';
      DAT_000c18dc._0_1_ = 'P';
      DAT_000c18dc._1_1_ = ' ';
      DAT_000c18dc._2_1_ = 'o';
      DAT_000c18dc._3_1_ = 'p';
      DAT_000c18e0._0_1_ = 't';
      DAT_000c18e0._1_1_ = 'i';
      DAT_000c18e0._2_1_ = 'o';
      DAT_000c18e0._3_1_ = 'n';
      DAT_000c18e4 = CONCAT22(DAT_000c18e4._2_2_,10);
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x35,0x401);
      return 10;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x54:
    if (local_160[0] == 0) {
      DAT_00041828 = 1;
    }
    else {
      DAT_00041828 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x55:
    if (local_160[0] == 0) {
      DAT_00041830 = DAT_00041830 + 1;
    }
    else {
      if (DAT_00041830 < 1) {
        DAT_00041830 = 1;
      }
      DAT_00041830 = DAT_00041830 + -1;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x56:
    if (local_160[0] == 0) {
      DAT_00041838 = 1;
    }
    else {
      DAT_00041838 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x58:
    if (local_160[0] == 0) {
      DAT_00041840 = DAT_00041840 + 1;
    }
    else {
      uVar7 = DAT_00041840 - local_160[0];
      local_160[0] = 0;
      DAT_00041840 = uVar7 | (int)uVar7 >> 0x1f;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x5a:
    iVar13 = 1;
    memcpy(local_188,"error:  -Z must be first option for ZipInfo mode (check UNZIP variable?)\n",
           0x4a);
    (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x49,0x401);
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x5e:
    if (local_160[0] == 0) {
      DAT_0004184c = DAT_0004184c + 1;
    }
    else {
      uVar7 = DAT_0004184c - local_160[0];
      local_160[0] = 0;
      DAT_0004184c = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x61:
    if (local_160[0] == 0) {
      DAT_000417ec = DAT_000417ec + 1;
    }
    else {
      DAT_000417ec = DAT_000417ec - local_160[0] & ~((int)(DAT_000417ec - local_160[0]) >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x62:
    if (local_160[0] == 0) {
      DAT_000417ec = local_160[0];
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x63:
    if (local_160[0] == 0) {
      DAT_000417f4 = 1;
    }
    else {
      DAT_000417f4 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x64:
    if (local_160[0] == 0) goto code_r0x0001334e;
LAB_00013366:
    memcpy(&DAT_000c18b0,"error:  must specify directory to which to extract with -d option\n",0x43)
    ;
    (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x42,0x401);
    return 10;
  case (undefined4 *)0x65:
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x66:
    if (local_160[0] == 0) {
      DAT_0004182c = 1;
      DAT_00041800 = 1;
    }
    else {
      DAT_0004182c = 0;
      DAT_00041800 = 0;
      local_160[0] = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x68:
    if (iVar14 == 0) {
      iVar14 = 1;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x6a:
    if (local_160[0] == 0) {
      DAT_00041808 = 1;
    }
    else {
      DAT_00041808 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x6c:
    if (local_160[0] != 0) {
LAB_00013160:
      uVar7 = DAT_00041834 - local_160[0];
      local_160[0] = 0;
      DAT_00041834 = uVar7 & ~((int)uVar7 >> 0x1f);
      goto switchD_00012dbe_caseD_65;
    }
    break;
  case (undefined4 *)0x6e:
    if (local_160[0] == 0) {
      DAT_00041818 = 1;
    }
    else {
      DAT_00041818 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x6f:
    if (local_160[0] == 0) {
      DAT_0004181c = DAT_0004181c + 1;
    }
    else {
      uVar7 = DAT_0004181c - local_160[0];
      local_160[0] = 0;
      DAT_0004181c = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x70:
    if (local_160[0] == 0) {
      DAT_000417f4 = 1;
      DAT_00041820 = DAT_00041820 + 999;
    }
    else {
      DAT_000417f4 = 0;
      local_160[0] = 0;
      if ((int)DAT_00041820 < 999) {
        DAT_00041820 = 999;
      }
      DAT_00041820 = DAT_00041820 - 999;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x71:
    if (local_160[0] == 0) {
      DAT_00041820 = DAT_00041820 + 1;
    }
    else {
      uVar7 = DAT_00041820 - local_160[0];
      local_160[0] = 0;
      DAT_00041820 = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x74:
    if (local_160[0] == 0) {
      DAT_00041824 = 1;
    }
    else {
      DAT_00041824 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x75:
    if (local_160[0] == 0) {
      DAT_0004182c = 1;
    }
    else {
      DAT_0004182c = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x76:
    if (local_160[0] != 0) goto LAB_00013160;
    if (DAT_00041834 == 0) {
      DAT_00041834 = 2;
      goto switchD_00012dbe_caseD_65;
    }
    break;
  case (undefined4 *)0x78:
    if (local_19c == (char *)0x0) {
      local_190 = malloc(8);
      if (local_190 == (char *)0x0) goto LAB_00013c8a;
      *(char **)local_190 = local_164;
      *(char **)((int)local_190 + 4) = local_19c;
      local_194 = local_190;
    }
    else {
      puVar4 = malloc(8);
      if (puVar4 == (undefined4 *)0x0) goto LAB_00013c8a;
      *(undefined4 **)((int)local_194 + 4) = puVar4;
      *puVar4 = local_164;
      puVar4[1] = 0;
      local_194 = (char *)puVar4;
    }
    local_19c = local_19c + 1;
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x7a:
    if (local_160[0] == 0) {
      DAT_00041844 = DAT_00041844 + 1;
    }
    else {
      uVar7 = DAT_00041844 - local_160[0];
      local_160[0] = 0;
      DAT_00041844 = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x101:
    if (iVar14 == 0) {
      iVar14 = 2;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x102:
    iVar14 = -1;
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x103:
    iVar14 = -3;
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x104:
    iVar14 = -2;
    goto switchD_00012dbe_caseD_65;
  }
  DAT_00041834 = DAT_00041834 + 1;
  goto switchD_00012dbe_caseD_65;
code_r0x0001334e:
  if (DAT_000417e0 != (char *)0x0) {
    DAT_000c18b0._0_1_ = 'e';
    DAT_000c18b0._1_1_ = 'r';
    DAT_000c18b0._2_1_ = 'r';
    DAT_000c18b0._3_1_ = 'o';
    DAT_000c18b4._0_1_ = 'r';
    DAT_000c18b4._1_1_ = ':';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = ' ';
    DAT_000c18b8._0_1_ = '-';
    DAT_000c18b8._1_1_ = 'd';
    DAT_000c18b8._2_1_ = ' ';
    DAT_000c18b8._3_1_ = 'o';
    DAT_000c18bc._0_1_ = 'p';
    DAT_000c18bc._1_1_ = 't';
    DAT_000c18bc._2_1_ = 'i';
    DAT_000c18bc._3_1_ = 'o';
    DAT_000c18c0._0_1_ = 'n';
    DAT_000c18c0._1_1_ = ' ';
    DAT_000c18c0._2_1_ = 'u';
    DAT_000c18c0._3_1_ = 's';
    DAT_000c18c4._0_1_ = 'e';
    DAT_000c18c4._1_1_ = 'd';
    DAT_000c18c4._2_1_ = ' ';
    DAT_000c18c4._3_1_ = 'm';
    DAT_000c18c8._0_1_ = 'o';
    DAT_000c18c8._1_1_ = 'r';
    DAT_000c18c8._2_1_ = 'e';
    DAT_000c18c8._3_1_ = ' ';
    DAT_000c18cc._0_1_ = 't';
    DAT_000c18cc._1_1_ = 'h';
    DAT_000c18cc._2_1_ = 'a';
    DAT_000c18cc._3_1_ = 'n';
    DAT_000c18d0._0_1_ = ' ';
    DAT_000c18d0._1_1_ = 'o';
    DAT_000c18d0._2_1_ = 'n';
    DAT_000c18d0._3_1_ = 'c';
    DAT_000c18d4._0_1_ = 'e';
    DAT_000c18d4._1_1_ = ' ';
    DAT_000c18d4._2_1_ = '(';
    DAT_000c18d4._3_1_ = 'o';
    DAT_000c18d8._0_1_ = 'n';
    DAT_000c18d8._1_1_ = 'l';
    DAT_000c18d8._2_1_ = 'y';
    DAT_000c18d8._3_1_ = ' ';
    DAT_000c18dc._0_1_ = 'o';
    DAT_000c18dc._1_1_ = 'n';
    DAT_000c18dc._2_1_ = 'e';
    DAT_000c18dc._3_1_ = ' ';
    DAT_000c18e0._0_1_ = 'e';
    DAT_000c18e0._1_1_ = 'x';
    DAT_000c18e0._2_1_ = 'd';
    DAT_000c18e0._3_1_ = 'i';
    DAT_000c18e4._0_1_ = 'r';
    DAT_000c18e4._1_1_ = ' ';
    DAT_000c18e4._2_1_ = 'a';
    DAT_000c18e4._3_1_ = 'l';
    DAT_000c18e8._0_1_ = 'l';
    DAT_000c18e8._1_1_ = 'o';
    DAT_000c18e8._2_1_ = 'w';
    DAT_000c18e8._3_1_ = 'e';
    DAT_000c18e8._4_1_ = 'd';
    DAT_000c18e8._5_1_ = ')';
    DAT_000c18e8._6_1_ = '\n';
    DAT_000c18e8._7_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3f,0x401);
    return 10;
  }
  DAT_000417e0 = local_164;
  if ((local_164 == (char *)0x0) || (*local_164 == '\0')) goto LAB_00013366;
  goto switchD_00012dbe_caseD_65;
}



/* FUNCTION FUN_00013f28 @ 00013f28 */

void FUN_00013f28(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  if ((DAT_0003f784 != (undefined8 *)0x0) || (puVar9 = malloc(0x400), puVar9 == (undefined8 *)0x0))
  {
    return;
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x400000004;
  auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar2._0_8_ = 0x100000001;
  auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
  auVar11._8_8_ = 0x300000002;
  auVar11._0_8_ = 0x100000000;
  puVar10 = puVar9;
  do {
    auVar14 = VectorAdd(auVar11,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
    auVar13 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar12._8_8_ = 0xedb88320edb88320;
    auVar12._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar13,auVar13 ^ auVar12);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar13._8_8_ = 0xedb88320edb88320;
    auVar13._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar13);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar3._8_8_ = 0xedb88320edb88320;
    auVar3._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar3);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar4._8_8_ = 0xedb88320edb88320;
    auVar4._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar4);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar5._8_8_ = 0xedb88320edb88320;
    auVar5._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar5);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar6._8_8_ = 0xedb88320edb88320;
    auVar6._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar6);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar7._8_8_ = 0xedb88320edb88320;
    auVar7._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar7);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar8._8_8_ = 0xedb88320edb88320;
    auVar8._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseInsertIfFalse(auVar12,auVar12 ^ auVar8,auVar11);
    *puVar10 = auVar11._0_8_;
    puVar10[1] = auVar11._8_8_;
    puVar10 = puVar10 + 2;
    auVar11 = auVar14;
  } while (puVar9 + 0x80 != puVar10);
  DAT_0003f784 = puVar9;
  return;
}



/* FUNCTION FUN_00014040 @ 00014040 */

void FUN_00014040(void)

{
  if (DAT_0003f784 != (void *)0x0) {
    free(DAT_0003f784);
    DAT_0003f784 = (void *)0x0;
  }
  return;
}



/* FUNCTION FUN_00014058 @ 00014058 */

uint FUN_00014058(uint param_1,byte *param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  puVar10 = DAT_0003f784;
  if ((DAT_0003f784 == (undefined8 *)0x0) && (puVar10 = malloc(0x400), puVar10 != (undefined8 *)0x0)
     ) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x400000004;
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x100000001;
    auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
    auVar15._8_8_ = 0x300000002;
    auVar15._0_8_ = 0x100000000;
    puVar13 = puVar10;
    do {
      auVar18 = VectorAdd(auVar15,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
      auVar17 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar16._8_8_ = 0xedb88320edb88320;
      auVar16._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar17,auVar17 ^ auVar16);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar17._8_8_ = 0xedb88320edb88320;
      auVar17._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar17);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar3._8_8_ = 0xedb88320edb88320;
      auVar3._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar3);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar4._8_8_ = 0xedb88320edb88320;
      auVar4._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar4);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar5._8_8_ = 0xedb88320edb88320;
      auVar5._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar5);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar6._8_8_ = 0xedb88320edb88320;
      auVar6._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar6);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar7._8_8_ = 0xedb88320edb88320;
      auVar7._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseSelect(auVar15,auVar16,auVar16 ^ auVar7);
      auVar16 = VectorUnsignedFixedToFloat(auVar15,1);
      auVar15 = VectorCompareEqual(auVar15 & auVar2,(undefined1  [16])0x0,4);
      auVar8._8_8_ = 0xedb88320edb88320;
      auVar8._0_8_ = 0xedb88320edb88320;
      auVar15 = VectorBitwiseInsertIfFalse(auVar16,auVar16 ^ auVar8,auVar15);
      *puVar13 = auVar15._0_8_;
      puVar13[1] = auVar15._8_8_;
      puVar13 = puVar13 + 2;
      auVar15 = auVar18;
    } while (puVar10 + 0x80 != puVar13);
    DAT_0003f784 = puVar10;
  }
  param_1 = ~param_1;
  if (7 < param_3) {
    uVar14 = param_3 - 8;
    pbVar11 = param_2 + 8;
    do {
      pbVar12 = pbVar11 + 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-8] ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-7] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-6] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-5] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-4] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-3] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      uVar9 = *(uint *)((int)puVar10 + ((pbVar11[-2] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      param_1 = *(uint *)((int)puVar10 + ((pbVar11[-1] ^ uVar9) & 0xff) * 4) ^ uVar9 >> 8;
      pbVar11 = pbVar12;
    } while (param_2 + (uVar14 & 0xfffffff8) + 0x10 != pbVar12);
    param_3 = param_3 & 7;
    param_2 = param_2 + ((uVar14 >> 3) + 1) * 8;
  }
  if ((((param_3 != 0) &&
       (param_1 = *(uint *)((int)puVar10 + ((*param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 1)) &&
      (param_1 = *(uint *)((int)puVar10 + ((param_2[1] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
      param_3 != 2)) &&
     (((param_1 = *(uint *)((int)puVar10 + ((param_2[2] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 3 &&
       (param_1 = *(uint *)((int)puVar10 + ((param_2[3] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 4)) &&
      ((param_1 = *(uint *)((int)puVar10 + ((param_2[4] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 5 &&
       (param_1 = *(uint *)((int)puVar10 + ((param_2[5] ^ param_1) & 0xff) * 4) ^ param_1 >> 8,
       param_3 != 6)))))) {
    param_1 = *(uint *)((int)puVar10 + ((param_2[6] ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
  }
  return ~param_1;
}



/* FUNCTION FUN_000142e8 @ 000142e8 */

undefined4 FUN_000142e8(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 local_34;
  undefined4 uStack_30;
  uint uStack_2c;
  byte abStack_28 [4];
  
  DAT_000d2a34 = 0x34567890;
  DAT_000d2a30 = 0x23456789;
  DAT_000d2a2c = 0x12345678;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((bVar1 ^ DAT_000d2a2c) & 0xff) * 4) ^ DAT_000d2a2c >> 8
    ;
    DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
    DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4) ^
                   DAT_000d2a34 >> 8;
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  local_34 = *param_1;
  uStack_30 = param_1[1];
  uStack_2c = param_1[2];
  pbVar4 = (byte *)&local_34;
  do {
    uVar3 = DAT_000d2a34 & 0xffff | 2;
    uVar3 = (uint)*pbVar4 ^ uVar3 * (uVar3 ^ 1) >> 8;
    pbVar7 = pbVar4 + 1;
    *pbVar4 = (byte)uVar3;
    DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((uVar3 & 0xff ^ DAT_000d2a2c) & 0xff) * 4) ^
                   DAT_000d2a2c >> 8;
    DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
    DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4) ^
                   DAT_000d2a34 >> 8;
    pbVar4 = pbVar7;
  } while (pbVar7 != abStack_28);
  if ((int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1e) < 0) {
    uVar3 = (uint)((ushort)DAT_000d18fc >> 8);
  }
  else {
    uVar3 = (uint)DAT_000d1900._3_1_;
  }
  if (uStack_2c >> 0x18 == uVar3) {
    iVar6 = DAT_000d18c0;
    if (DAT_0004188c <= DAT_000d18c0) {
      iVar6 = DAT_0004188c;
    }
    if (iVar6 != 0) {
      pbVar7 = DAT_000d18bc + iVar6;
      pbVar4 = DAT_000d18bc;
      do {
        uVar3 = DAT_000d2a34 & 0xffff | 2;
        uVar3 = (uint)*pbVar4 ^ uVar3 * (uVar3 ^ 1) >> 8;
        pbVar5 = pbVar4 + 1;
        *pbVar4 = (byte)uVar3;
        DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((uVar3 & 0xff ^ DAT_000d2a2c) & 0xff) * 4) ^
                       DAT_000d2a2c >> 8;
        DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
        DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4)
                       ^ DAT_000d2a34 >> 8;
        pbVar4 = pbVar5;
      } while (pbVar5 != pbVar7);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0001448c @ 0001448c */

uint FUN_0001448c(void)

{
  return (((ushort)DAT_000d2a34 | 2) * (((ushort)DAT_000d2a34 | 2) ^ 1) & 0xffff) >> 8;
}



/* FUNCTION FUN_000144a8 @ 000144a8 */

void FUN_000144a8(uint param_1)

{
  DAT_000d2a2c = *(uint *)(DAT_000d18b0 + ((DAT_000d2a2c ^ param_1) & 0xff) * 4) ^ DAT_000d2a2c >> 8
  ;
  DAT_000d2a30 = (DAT_000d2a30 + (DAT_000d2a2c & 0xff)) * 0x8088405 + 1;
  DAT_000d2a34 = *(uint *)(DAT_000d18b0 + ((DAT_000d2a34 ^ DAT_000d2a30 >> 0x18) & 0xff) * 4) ^
                 DAT_000d2a34 >> 8;
  return;
}



/* FUNCTION FUN_00014508 @ 00014508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00014508(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0x34567890;
  DAT_000d2a34 = 0x34567890;
  _DAT_000d2a2c = 0x2345678912345678;
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    uVar3 = 0x23456789;
    uVar1 = 0x12345678;
    do {
      uVar1 = *(uint *)(DAT_000d18b0 + ((uVar2 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
      uVar3 = (uVar3 + (uVar1 & 0xff)) * 0x8088405 + 1;
      _DAT_000d2a2c = CONCAT44(uVar3,uVar1);
      uVar4 = *(uint *)(DAT_000d18b0 + ((uVar4 ^ uVar3 >> 0x18) & 0xff) * 4) ^ uVar4 >> 8;
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      DAT_000d2a34 = uVar4;
    } while (uVar2 != 0);
  }
  return;
}



/* FUNCTION FUN_00014594 @ 00014594 */

undefined4 FUN_00014594(char *param_1)

{
  undefined1 uVar1;
  size_t sVar2;
  void *pvVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int local_38;
  undefined1 auStack_34 [16];
  
  *(byte *)(DAT_000c18ac + 0x18) = *(byte *)(DAT_000c18ac + 0x18) & 0xfe;
  FUN_00018c08();
  local_38 = 0;
  do {
    while (iVar7 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
      puVar6 = DAT_000d18bc + 1;
      iVar8 = local_38 + 1;
      auStack_34[local_38] = *DAT_000d18bc;
      DAT_000d18bc = puVar6;
      DAT_000d18c0 = iVar7;
      local_38 = iVar8;
      if (0xb < iVar8) goto LAB_000145e4;
    }
    DAT_000d18c0 = iVar7;
    uVar1 = FUN_00018d10();
    iVar7 = local_38 + 1;
    auStack_34[local_38] = uVar1;
    local_38 = iVar7;
  } while (iVar7 < 0xc);
LAB_000145e4:
  FUN_00018ba4();
  *(byte *)(DAT_000c18ac + 0x18) = *(byte *)(DAT_000c18ac + 0x18) | 1;
  pcVar5 = DAT_000d2a24;
  if (DAT_00041880 == 0) {
    if (DAT_000d2a24 != (char *)0x0) goto LAB_0001461c;
  }
  else {
    DAT_00041880 = 0;
    if (param_1 != (char *)0x0) {
      if (DAT_000d2a24 == (char *)0x0) {
        sVar2 = strlen(param_1);
        pcVar5 = malloc(sVar2 + 1);
        if (pcVar5 == (char *)0x0) {
          DAT_000d2a24 = pcVar5;
          return 5;
        }
        DAT_000d2a24 = pcVar5;
        strcpy(pcVar5,param_1);
        DAT_000d2a28 = 1;
      }
LAB_0001461c:
      iVar7 = FUN_000142e8(auStack_34,pcVar5);
      pcVar5 = DAT_000d2a24;
      if (iVar7 == 0) {
        return 0;
      }
      sVar2 = strlen(DAT_000d2a24);
      pvVar3 = malloc(sVar2 + 1);
      if (pvVar3 != (void *)0x0) {
        uVar4 = FUN_0001a408(pvVar3,pcVar5);
        iVar7 = FUN_000142e8(auStack_34,uVar4);
        free(pvVar3);
        if (iVar7 == 0) {
          return 0;
        }
      }
      if (DAT_000d2a28 != 0) {
        return 1;
      }
      goto LAB_000146a0;
    }
    if (DAT_000d2a24 != (char *)0x0) {
      free(DAT_000d2a24);
    }
  }
  DAT_000d2a24 = malloc(0x51);
  if (DAT_000d2a24 == (char *)0x0) {
    return 5;
  }
LAB_000146a0:
  local_38 = 0;
  do {
    iVar7 = (*DAT_000d2af8)(&DAT_000417e0,&local_38,DAT_000d2a24,0x51,DAT_000d18d8,&DAT_000d1a04);
    if (iVar7 == 5) {
      free(DAT_000d2a24);
      DAT_000d2a24 = (char *)0x0;
      return 5;
    }
    if (iVar7 != 0) {
      *DAT_000d2a24 = '\0';
      local_38 = 0;
    }
    iVar8 = FUN_000142e8(auStack_34,DAT_000d2a24);
    pcVar5 = DAT_000d2a24;
    if (iVar8 == 0) {
      return 0;
    }
    sVar2 = strlen(DAT_000d2a24);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 != (void *)0x0) {
      uVar4 = FUN_0001a408(pvVar3,pcVar5);
      iVar8 = FUN_000142e8(auStack_34,uVar4);
      free(pvVar3);
      if (iVar8 == 0) {
        return 0;
      }
    }
    if (iVar7 == -2) {
      DAT_000d2a28 = 1;
    }
  } while (0 < local_38);
  return 1;
}



/* FUNCTION FUN_00014798 @ 00014798 */

undefined4 FUN_00014798(uint *param_1,int *param_2,char *param_3,char *param_4)

{
  byte *pbVar1;
  ushort **ppuVar2;
  size_t sVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  byte bVar14;
  int iVar15;
  byte *pbVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  pbVar1 = (byte *)getenv(param_3);
  if (pbVar1 != (byte *)0x0) {
    ppuVar2 = __ctype_b_loc();
    uVar11 = (uint)*pbVar1;
    uVar10 = (*ppuVar2)[uVar11];
    while ((int)((uint)uVar10 << 0x12) < 0) {
      pbVar1 = pbVar1 + 1;
      uVar11 = (uint)*pbVar1;
      uVar10 = (*ppuVar2)[uVar11];
    }
    if (uVar11 != 0) goto LAB_000147d6;
  }
  pbVar1 = (byte *)getenv(param_4);
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  ppuVar2 = __ctype_b_loc();
  uVar11 = (uint)*pbVar1;
  uVar10 = (*ppuVar2)[uVar11];
  while ((int)((uint)uVar10 << 0x12) < 0) {
    pbVar1 = pbVar1 + 1;
    uVar11 = (uint)*pbVar1;
    uVar10 = (*ppuVar2)[uVar11];
  }
  if (uVar11 == 0) {
    return 0;
  }
LAB_000147d6:
  sVar3 = strlen((char *)pbVar1);
  pbVar4 = malloc(sVar3 + 1);
  if (pbVar4 == (byte *)0x0) {
    return 4;
  }
  memcpy(pbVar4,pbVar1,sVar3 + 1);
  uVar10 = (ushort)*pbVar4;
  iVar18 = 0;
  pbVar1 = pbVar4;
  do {
    iVar18 = iVar18 + 1;
    if (uVar10 == 0x22) {
      iVar15 = FUN_0001a4fc(pbVar1);
      bVar14 = pbVar1[iVar15];
      pbVar16 = pbVar1 + iVar15;
      if (bVar14 != 0x22 && bVar14 != 0) {
        do {
          if ((bVar14 == 0x5c) && (pbVar16[1] != 0)) {
            pbVar16 = pbVar16 + 1;
          }
          iVar15 = FUN_0001a4fc(pbVar16);
          pbVar16 = pbVar16 + iVar15;
          bVar14 = *pbVar16;
        } while (bVar14 != 0 && bVar14 != 0x22);
      }
      if (bVar14 == 0) break;
      uVar10 = (ushort)pbVar16[1];
      pbVar1 = pbVar16 + 1;
      if (uVar10 == 0) break;
      puVar6 = *ppuVar2;
      iVar15 = (int)(short)(ushort)pbVar16[1];
    }
    else {
      while( true ) {
        if (uVar10 == 0) goto LAB_00014824;
        puVar6 = *ppuVar2;
        iVar15 = (int)(short)uVar10;
        if ((int)((uint)puVar6[iVar15] << 0x12) < 0) break;
        iVar15 = FUN_0001a4fc(pbVar1);
        pbVar1 = pbVar1 + iVar15;
        uVar10 = (ushort)*pbVar1;
      }
    }
    while ((int)((uint)puVar6[iVar15] << 0x12) < 0) {
      iVar15 = FUN_0001a4fc(pbVar1);
      pbVar1 = pbVar1 + iVar15;
      uVar10 = (ushort)*pbVar1;
      iVar15 = (int)(short)(ushort)*pbVar1;
      if (uVar10 == 0) goto LAB_00014824;
      puVar6 = *ppuVar2;
    }
  } while( true );
LAB_00014824:
  puVar5 = malloc((*param_1 + iVar18 + 1) * 4);
  if (puVar5 == (undefined4 *)0x0) {
    free(pbVar4);
    return 4;
  }
  bVar14 = *pbVar4;
  puVar7 = (undefined4 *)*param_2;
  *param_2 = (int)(puVar7 + 1);
  puVar19 = (undefined8 *)(puVar5 + 2);
  *puVar5 = *puVar7;
  if (bVar14 == 0x22) goto LAB_000148b4;
LAB_0001485a:
  *(byte **)((int)puVar19 + -4) = pbVar4;
  bVar14 = *pbVar4;
  do {
    if (bVar14 == 0) {
LAB_000149b4:
      uVar12 = *param_1;
      uVar11 = uVar12 - 1;
      *param_1 = uVar11;
      if (uVar11 != 0) {
        puVar17 = (undefined8 *)*param_2;
        uVar8 = (int)puVar19 + (0xf - (int)puVar17);
        bVar21 = 0x1d < uVar8;
        bVar20 = uVar8 == 0x1e;
        if (0x1e < uVar8) {
          bVar21 = 6 < uVar12 - 2;
          bVar20 = uVar12 - 2 == 7;
        }
        if (!bVar21 || bVar20) {
          puVar7 = (undefined4 *)((int)puVar19 + -4);
          uVar8 = uVar11;
          do {
            uVar8 = uVar8 - 1;
            puVar7 = puVar7 + 1;
            *puVar7 = *(undefined4 *)puVar17;
            puVar17 = (undefined8 *)((int)puVar17 + 4);
          } while (uVar8 != 0);
        }
        else {
          uVar8 = 0;
          puVar9 = puVar19;
          puVar13 = puVar17;
          do {
            uVar8 = uVar8 + 1;
            uVar22 = *puVar13;
            uVar23 = puVar13[1];
            puVar13 = puVar13 + 2;
            *puVar9 = uVar22;
            puVar9[1] = uVar23;
            puVar9 = puVar9 + 2;
          } while (uVar8 != uVar11 >> 2);
          uVar8 = uVar11 & 0xfffffffc;
          iVar15 = uVar8 * 4;
          if (((uVar8 != uVar11) &&
              (*(undefined4 *)((int)puVar19 + uVar8 * 4) = *(undefined4 *)((int)puVar17 + uVar8 * 4)
              , uVar11 - uVar8 != 1)) &&
             (*(undefined4 *)((int)puVar19 + iVar15 + 4) =
                   *(undefined4 *)((int)puVar17 + iVar15 + 4), uVar11 - uVar8 != 2)) {
            *(undefined4 *)((int)puVar19 + iVar15 + 8) = *(undefined4 *)((int)puVar17 + iVar15 + 8);
          }
        }
        puVar19 = (undefined8 *)((int)puVar19 + uVar11 * 4);
      }
      *(undefined4 *)puVar19 = 0;
      *param_2 = (int)puVar5;
      *param_1 = iVar18 + uVar12;
      return 0;
    }
    if ((int)((uint)(*ppuVar2)[bVar14] << 0x12) < 0) break;
    iVar15 = FUN_0001a4fc(pbVar4);
    pbVar4 = pbVar4 + iVar15;
    bVar14 = *pbVar4;
  } while( true );
  pbVar1 = pbVar4 + 1;
  *pbVar4 = 0;
  while( true ) {
    bVar14 = *pbVar1;
    pbVar4 = pbVar1;
    while( true ) {
      uVar11 = (uint)bVar14;
      if (uVar11 == 0) goto LAB_000149b4;
      if (-1 < (int)((uint)(*ppuVar2)[uVar11] << 0x12)) break;
      iVar15 = FUN_0001a4fc(pbVar4);
      pbVar4 = pbVar4 + iVar15;
      bVar14 = *pbVar4;
    }
    puVar19 = (undefined8 *)((int)puVar19 + 4);
    if (uVar11 != 0x22) break;
LAB_000148b4:
    pbVar16 = pbVar4 + 1;
    *(byte **)((int)puVar19 + -4) = pbVar16;
    bVar14 = pbVar4[1];
    pbVar4 = pbVar16;
    if (bVar14 != 0x22 && bVar14 != 0) {
      do {
        if ((bVar14 == 0x5c) && (pbVar4[1] != 0)) {
          pbVar4 = pbVar4 + 1;
        }
        iVar15 = FUN_0001a4fc(pbVar4);
        pbVar4 = pbVar4 + iVar15;
        bVar14 = *pbVar4;
      } while (bVar14 != 0 && bVar14 != 0x22);
    }
    pbVar1 = pbVar4;
    if (bVar14 != 0) {
      pbVar1 = pbVar4 + 1;
      *pbVar4 = 0;
    }
    while( true ) {
      pbVar16 = (byte *)FUN_0001a514(pbVar16,0x5c);
      if (pbVar16 == (byte *)0x0) break;
      strcpy((char *)pbVar16,(char *)(pbVar16 + 1));
      if (*pbVar16 != 0) {
        pbVar16 = pbVar16 + 1;
      }
    }
  }
  goto LAB_0001485a;
}



/* FUNCTION FUN_00014a60 @ 00014a60 */

undefined4 FUN_00014a60(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (DAT_000d18c0 < 1) {
    DAT_000d18c0 = DAT_000d18c0 + -1;
    uVar6 = FUN_00018d10();
  }
  else {
    uVar6 = (uint)*DAT_000d18bc;
    DAT_000d18c0 = DAT_000d18c0 + -1;
    DAT_000d18bc = DAT_000d18bc + 1;
  }
  iVar7 = uVar6 + 1;
  uVar6 = 0;
  do {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar1 = FUN_00018d10();
    }
    else {
      uVar1 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar4 = (uVar1 & 0xff) >> 4;
    iVar5 = (uVar1 & 0xf) + 1;
    if (param_2 < uVar6 + 1 + uVar4) goto LAB_00014b36;
    *(int *)(param_1 + uVar6 * 4) = iVar5;
    if (uVar4 != 0) {
      iVar3 = uVar6 * 4 + param_1;
      *(int *)(iVar3 + 4) = iVar5;
      if (((((uVar4 != 1) && (*(int *)(iVar3 + 8) = iVar5, uVar4 != 2)) &&
           (*(int *)(iVar3 + 0xc) = iVar5, uVar4 != 3)) &&
          (((*(int *)(iVar3 + 0x10) = iVar5, uVar4 != 4 &&
            (*(int *)(iVar3 + 0x14) = iVar5, uVar4 != 5)) &&
           ((*(int *)(iVar3 + 0x18) = iVar5, uVar4 != 6 &&
            ((*(int *)(iVar3 + 0x1c) = iVar5, uVar4 != 7 &&
             (*(int *)(iVar3 + 0x20) = iVar5, uVar4 != 8)))))))) &&
         ((*(int *)(iVar3 + 0x24) = iVar5, uVar4 != 9 &&
          ((((*(int *)(iVar3 + 0x28) = iVar5, uVar4 != 10 &&
             (*(int *)(iVar3 + 0x2c) = iVar5, uVar4 != 0xb)) &&
            (*(int *)(iVar3 + 0x30) = iVar5, uVar4 != 0xc)) &&
           (*(int *)(iVar3 + 0x34) = iVar5, uVar4 != 0xd)))))) {
        *(int *)(iVar3 + 0x38) = iVar5;
        if (uVar4 != 0xe) {
          *(int *)(iVar3 + 0x3c) = iVar5;
        }
      }
    }
    iVar7 = iVar7 + -1;
    uVar6 = uVar6 + uVar4 + 1;
  } while (iVar7 != 0);
  if (param_2 == uVar6) {
    uVar2 = 0;
  }
  else {
LAB_00014b36:
    uVar2 = 4;
  }
  return uVar2;
}



/* FUNCTION FUN_00014b4c @ 00014b4c */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00014b4c(void)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined1 *puVar25;
  undefined1 *puVar24;
  uint uVar26;
  uint uVar27;
  uint __n;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined8 *puVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  uint local_48c;
  uint local_480;
  uint local_474;
  uint local_440;
  uint local_43c;
  int local_438;
  uint local_434;
  uint local_430;
  uint local_42c;
  undefined1 auStack_428 [1028];
  
  if (DAT_0004188c + DAT_000d18c0 < 0x30d41) {
    local_42c = 7;
  }
  else {
    local_42c = 8;
  }
  local_430 = 7;
  if ((DAT_000d1906 & 4) == 0) {
    local_440 = DAT_000d1906 & 4;
    iVar8 = FUN_00014a60(auStack_428,0x40);
    if (iVar8 != 0) {
      return iVar8;
    }
    iVar8 = FUN_0001ac10(auStack_428,0x40,0,&DAT_0002a5c0,&DAT_0002a580,&local_43c,&local_430);
    if (iVar8 != 0) {
      if (iVar8 != 1) {
        return iVar8;
      }
      iVar8 = 1;
      goto LAB_00014e74;
    }
  }
  else {
    local_434 = 9;
    iVar8 = FUN_00014a60(auStack_428,0x100);
    if (iVar8 != 0) {
      return iVar8;
    }
    iVar8 = FUN_0001ac10(auStack_428,0x100,0x100,0,0,&local_440,&local_434);
    if (iVar8 != 0) {
      iVar10 = 1;
      if (iVar8 != 1) {
        return iVar8;
      }
LAB_00014dfc:
      FUN_0001bf10(local_440);
      return iVar10;
    }
    iVar10 = FUN_00014a60(auStack_428,0x40);
    if (iVar10 != 0) goto LAB_00014dfc;
    iVar10 = FUN_0001ac10(auStack_428,0x40,0,&PTR_DAT_0002a500,&DAT_0002a580,&local_43c,&local_430);
    if (iVar10 != 0) {
      if (iVar10 == 1) {
        FUN_0001bf10(local_43c);
      }
      goto LAB_00014dfc;
    }
  }
  iVar8 = FUN_00014a60(auStack_428,0x40);
  if (iVar8 == 0) {
    if ((DAT_000d1906 & 2) == 0) {
      iVar8 = FUN_0001ac10(auStack_428,0x40,0,&DAT_0002a6c0,&DAT_0002a580,&local_438,&local_42c);
      local_48c = 6;
    }
    else {
      iVar8 = FUN_0001ac10(auStack_428,0x40,0,&DAT_0002a640,&DAT_0002a580,&local_438,&local_42c);
      local_48c = 7;
    }
    uVar7 = local_42c;
    uVar6 = local_430;
    uVar22 = local_434;
    iVar10 = local_438;
    uVar5 = local_43c;
    uVar21 = local_440;
    if (iVar8 == 0) {
      if (local_440 != 0) {
        uVar16 = *(uint *)(&DAT_0002a4b8 + local_430 * 4);
        uVar17 = *(uint *)(&DAT_0002a4b8 + local_434 * 4);
        uVar18 = *(uint *)(&DAT_0002a4b8 + local_42c * 4);
        local_474 = DAT_000d18f8;
        uVar26 = *(uint *)(&DAT_0002a4b8 + local_48c * 4);
        uVar27 = 0;
        if (DAT_000d18f8 != 0) {
          bVar4 = true;
          uVar9 = 0;
          uVar29 = 0;
          uVar27 = 0;
          do {
            if (uVar9 == 0) {
              if (DAT_000d18c0 < 1) {
                DAT_000d18c0 = DAT_000d18c0 + -1;
                uVar9 = FUN_00018d10();
              }
              else {
                uVar9 = (uint)*DAT_000d18bc;
                DAT_000d18bc = DAT_000d18bc + 1;
                DAT_000d18c0 = DAT_000d18c0 + -1;
              }
              uVar29 = uVar29 | uVar9;
              if ((uVar29 & 1) == 0) {
                uVar30 = uVar29 >> 1;
                uVar28 = 7;
                goto LAB_0001553a;
              }
              uVar9 = 7;
LAB_00014cc0:
              uVar30 = uVar29 >> 1;
              local_474 = local_474 - 1;
              while( true ) {
                if (uVar22 <= uVar9) break;
                while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar29 = uVar9 & 0xff;
                  uVar9 = uVar9 + 8;
                  uVar30 = uVar30 | (uint)*DAT_000d18bc << uVar29;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar8;
                  if (uVar22 <= uVar9) goto LAB_00014cfc;
                }
                DAT_000d18c0 = iVar8;
                iVar8 = FUN_00018d10();
                uVar30 = uVar30 | iVar8 << (uVar9 & 0xff);
                uVar9 = uVar9 + 8;
              }
LAB_00014cfc:
              iVar8 = uVar21 + (uVar17 & ~uVar30) * 8;
              uVar29 = uVar30 >> (uint)*(byte *)(iVar8 + 1);
              uVar9 = uVar9 - *(byte *)(iVar8 + 1);
              bVar2 = *(byte *)(uVar21 + (uVar17 & ~uVar30) * 8);
              while (uVar30 = (uint)bVar2, 0x20 < uVar30) {
                if (uVar30 == 99) goto LAB_00014ed4;
                uVar30 = uVar30 & 0x1f;
                while( true ) {
                  if (uVar30 <= uVar9) break;
                  while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                    pbVar19 = DAT_000d18bc + 1;
                    uVar28 = uVar9 & 0xff;
                    uVar9 = uVar9 + 8;
                    uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar28;
                    DAT_000d18bc = pbVar19;
                    DAT_000d18c0 = iVar20;
                    if (uVar30 <= uVar9) goto LAB_00014d56;
                  }
                  DAT_000d18c0 = iVar20;
                  iVar20 = FUN_00018d10();
                  uVar29 = uVar29 | iVar20 << (uVar9 & 0xff);
                  uVar9 = uVar9 + 8;
                }
LAB_00014d56:
                piVar1 = (int *)(iVar8 + 4);
                uVar28 = ~uVar29;
                iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar30 * 4) & uVar28) * 8;
                uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
                uVar9 = uVar9 - *(byte *)(iVar8 + 1);
                bVar2 = *(byte *)(*piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar30 * 4) & uVar28) * 8);
              }
              uVar30 = uVar27 + 1;
              *(char *)((int)&DAT_000c18b0 + uVar27) = (char)*(undefined2 *)(iVar8 + 4);
              uVar27 = uVar30;
              if (uVar30 == 0x10000) {
                iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
                if (iVar8 != 0) goto LAB_00014ed8;
                uVar27 = 0;
                bVar4 = false;
              }
            }
            else {
              if ((uVar29 & 1) != 0) {
                uVar9 = uVar9 - 1;
                goto LAB_00014cc0;
              }
              uVar28 = uVar9 - 1;
              uVar30 = uVar29 >> 1;
              if (uVar28 < local_48c) {
                if (DAT_000d18c0 < 1) {
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                  uVar29 = FUN_00018d10();
                }
                else {
                  uVar29 = (uint)*DAT_000d18bc;
                  DAT_000d18bc = DAT_000d18bc + 1;
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                }
                uVar31 = uVar28 & 0xff;
                uVar28 = uVar9 + 7;
                uVar30 = uVar30 | uVar29 << uVar31;
              }
LAB_0001553a:
              uVar31 = uVar30 >> local_48c;
              uVar9 = uVar28 - local_48c;
              while( true ) {
                if (uVar7 <= uVar9) break;
                while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar29 = uVar9 & 0xff;
                  uVar9 = uVar9 + 8;
                  uVar31 = uVar31 | (uint)*DAT_000d18bc << uVar29;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar8;
                  if (uVar7 <= uVar9) goto LAB_00015574;
                }
                DAT_000d18c0 = iVar8;
                iVar8 = FUN_00018d10();
                uVar31 = uVar31 | iVar8 << (uVar9 & 0xff);
                uVar9 = uVar9 + 8;
              }
LAB_00015574:
              iVar8 = iVar10 + (uVar18 & ~uVar31) * 8;
              uVar29 = uVar31 >> (uint)*(byte *)(iVar8 + 1);
              uVar9 = uVar9 - *(byte *)(iVar8 + 1);
              bVar2 = *(byte *)(iVar10 + (uVar18 & ~uVar31) * 8);
              while (uVar28 = (uint)bVar2, 0x20 < uVar28) {
                if (uVar28 == 99) goto LAB_00014ed4;
                uVar28 = uVar28 & 0x1f;
                while( true ) {
                  if (uVar28 <= uVar9) break;
                  while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                    pbVar19 = DAT_000d18bc + 1;
                    uVar31 = uVar9 & 0xff;
                    uVar9 = uVar9 + 8;
                    uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar31;
                    DAT_000d18bc = pbVar19;
                    DAT_000d18c0 = iVar20;
                    if (uVar28 <= uVar9) goto LAB_000155d2;
                  }
                  DAT_000d18c0 = iVar20;
                  iVar20 = FUN_00018d10();
                  uVar29 = uVar29 | iVar20 << (uVar9 & 0xff);
                  uVar9 = uVar9 + 8;
                }
LAB_000155d2:
                piVar1 = (int *)(iVar8 + 4);
                uVar31 = ~uVar29;
                iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & uVar31) * 8;
                uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
                uVar9 = uVar9 - *(byte *)(iVar8 + 1);
                bVar2 = *(byte *)(*piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & uVar31) * 8);
              }
              uVar3 = *(ushort *)(iVar8 + 4);
              while( true ) {
                if (uVar6 <= uVar9) break;
                while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar28 = uVar9 & 0xff;
                  uVar9 = uVar9 + 8;
                  uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar28;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar8;
                  if (uVar6 <= uVar9) goto LAB_0001562a;
                }
                DAT_000d18c0 = iVar8;
                iVar8 = FUN_00018d10();
                uVar29 = uVar29 | iVar8 << (uVar9 & 0xff);
                uVar9 = uVar9 + 8;
              }
LAB_0001562a:
              uVar28 = (uint)*(byte *)(uVar5 + (uVar16 & ~uVar29) * 8);
              iVar8 = uVar5 + (uVar16 & ~uVar29) * 8;
              uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
              uVar9 = uVar9 - *(byte *)(iVar8 + 1);
              if (0x20 < uVar28) {
                do {
                  if (uVar28 == 99) goto LAB_00014ed4;
                  uVar28 = uVar28 & 0x1f;
                  while( true ) {
                    if (uVar28 <= uVar9) break;
                    while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                      pbVar19 = DAT_000d18bc + 1;
                      uVar31 = uVar9 & 0xff;
                      uVar9 = uVar9 + 8;
                      uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar31;
                      DAT_000d18bc = pbVar19;
                      DAT_000d18c0 = iVar20;
                      if (uVar28 <= uVar9) goto LAB_00015688;
                    }
                    DAT_000d18c0 = iVar20;
                    iVar20 = FUN_00018d10();
                    uVar29 = uVar29 | iVar20 << (uVar9 & 0xff);
                    uVar9 = uVar9 + 8;
                  }
LAB_00015688:
                  piVar1 = (int *)(iVar8 + 4);
                  iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & ~uVar29) * 8;
                  uVar28 = (uint)*(byte *)(*piVar1 +
                                          (*(uint *)(&DAT_0002a4b8 + uVar28 * 4) & ~uVar29) * 8);
                  uVar29 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
                  uVar9 = uVar9 - *(byte *)(iVar8 + 1);
                } while (0x20 < uVar28);
              }
              uVar31 = (uint)*(ushort *)(iVar8 + 4);
              if (uVar28 != 0) {
                if (uVar9 < 8) {
                  if (DAT_000d18c0 < 1) {
                    DAT_000d18c0 = DAT_000d18c0 + -1;
                    uVar28 = FUN_00018d10();
                  }
                  else {
                    uVar28 = (uint)*DAT_000d18bc;
                    DAT_000d18bc = DAT_000d18bc + 1;
                    DAT_000d18c0 = DAT_000d18c0 + -1;
                  }
                  uVar29 = uVar29 | uVar28 << (uVar9 & 0xff);
                }
                else {
                  uVar9 = uVar9 - 8;
                }
                uVar31 = uVar31 + (uVar29 & 0xff);
                uVar29 = uVar29 >> 8;
              }
              if (uVar31 < local_474) {
                local_474 = local_474 - uVar31;
              }
              else {
                local_474 = 0;
              }
              uVar30 = (uVar27 - (uVar26 & uVar30)) - (uint)uVar3;
              do {
                uVar30 = uVar30 & 0xffff;
                uVar28 = uVar30;
                if (uVar30 <= uVar27) {
                  uVar28 = uVar27;
                }
                bVar15 = bVar4;
                if (uVar30 < uVar27) {
                  bVar15 = false;
                }
                __n = 0x10000 - uVar28;
                if (uVar31 <= 0x10000 - uVar28) {
                  __n = uVar31;
                }
                uVar31 = uVar31 - __n;
                if (bVar15) {
                  memset((void *)((int)&DAT_000c18b0 + uVar27),0,__n);
                }
                else if (uVar27 - uVar30 < __n) {
                  uVar28 = __n - 1;
                  if (uVar28 < 0xf || uVar27 < uVar30 + 0x10 && uVar30 < uVar27 + 0x10) {
                    puVar14 = (undefined1 *)((int)&DAT_000c18b0 + uVar27);
                    puVar25 = (undefined1 *)((int)&DAT_000c18b0 + uVar30);
                    do {
                      puVar24 = puVar25 + 1;
                      *puVar14 = *puVar25;
                      puVar14 = puVar14 + 1;
                      puVar25 = puVar24;
                    } while ((undefined1 *)((int)&DAT_000c18b0 + __n + uVar30) != puVar24);
                  }
                  else {
                    puVar13 = (undefined8 *)((int)&DAT_000c18b0 + uVar27);
                    puVar32 = (undefined8 *)((__n & 0xfffffff0) + (int)puVar13);
                    puVar11 = (undefined8 *)((int)&DAT_000c18b0 + uVar30);
                    do {
                      uVar33 = *puVar11;
                      uVar34 = puVar11[1];
                      puVar11 = puVar11 + 2;
                      *puVar13 = uVar33;
                      puVar13[1] = uVar34;
                      puVar13 = puVar13 + 2;
                    } while (puVar32 != puVar13);
                    uVar12 = __n & 0xfffffff0;
                    iVar8 = uVar30 + uVar12;
                    iVar20 = uVar27 + uVar12;
                    if (__n != uVar12) {
                      iVar23 = uVar28 - uVar12;
                      *(undefined1 *)((int)&DAT_000c18b0 + iVar20) =
                           *(undefined1 *)((int)&DAT_000c18b0 + iVar8);
                      if ((((((uVar28 != uVar12) &&
                             (*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 1) =
                                   *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 1), iVar23 != 1)) &&
                            (*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 2) =
                                  *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 2), iVar23 != 2)) &&
                           ((*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 3) =
                                  *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 3), iVar23 != 3 &&
                            (*(undefined1 *)((int)&DAT_000c18b4 + iVar20) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8), iVar23 != 4)))) &&
                          (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 1) =
                                *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 1), iVar23 != 5)) &&
                         ((((*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 2) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 2), iVar23 != 6 &&
                            (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 3) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 3), iVar23 != 7)) &&
                           ((*(undefined1 *)((int)&DAT_000c18b8 + iVar20) =
                                  *(undefined1 *)((int)&DAT_000c18b8 + iVar8), iVar23 != 8 &&
                            (((*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 1) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 1), iVar23 != 9 &&
                              (*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 2) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 2), iVar23 != 10))
                             && (*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 3) =
                                      *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 3), iVar23 != 0xb
                                )))))) &&
                          ((*(undefined1 *)((int)&DAT_000c18bc + iVar20) =
                                 *(undefined1 *)((int)&DAT_000c18bc + iVar8), iVar23 != 0xc &&
                           (*(undefined1 *)((int)&DAT_000c18bc + iVar20 + 1) =
                                 *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 1), iVar23 != 0xd)))))
                         ) {
                        *(undefined1 *)((int)&DAT_000c18bc + iVar20 + 2) =
                             *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 2);
                      }
                    }
                  }
                }
                else {
                  memcpy((void *)((int)&DAT_000c18b0 + uVar27),(void *)((int)&DAT_000c18b0 + uVar30)
                         ,__n);
                }
                uVar30 = uVar30 + __n;
                uVar27 = uVar27 + __n;
                if (uVar27 == 0x10000) {
                  iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
                  if (iVar8 != 0) goto LAB_00014ed8;
                  uVar27 = 0;
                  bVar4 = false;
                }
              } while (uVar31 != 0);
            }
          } while (local_474 != 0);
          local_474 = uVar9;
        }
        iVar8 = FUN_00018f0c(&DAT_000c18b0,uVar27,0);
        if (iVar8 == 0) {
          if (DAT_000d18c0 + DAT_0004188c + (local_474 >> 3) != 0) {
            iVar8 = 5;
            DAT_00041890 = (DAT_000d18f4 - (DAT_000d18c0 + DAT_0004188c)) - (local_474 >> 3);
          }
        }
        goto LAB_00014ed8;
      }
      uVar21 = *(uint *)(&DAT_0002a4b8 + local_430 * 4);
      uVar22 = *(uint *)(&DAT_0002a4b8 + local_42c * 4);
      local_480 = DAT_000d18f8;
      uVar27 = *(uint *)(&DAT_0002a4b8 + local_48c * 4);
      if (DAT_000d18f8 == 0) {
        uVar16 = 0;
        uVar17 = 0;
      }
      else {
        bVar4 = true;
        uVar16 = 0;
        uVar18 = 0;
        uVar17 = 0;
        do {
          if (uVar16 == 0) {
            if (DAT_000d18c0 < 1) {
              DAT_000d18c0 = DAT_000d18c0 + -1;
              uVar16 = FUN_00018d10();
            }
            else {
              uVar16 = (uint)*DAT_000d18bc;
              DAT_000d18bc = DAT_000d18bc + 1;
              DAT_000d18c0 = DAT_000d18c0 + -1;
            }
            uVar18 = uVar18 | uVar16;
            if ((int)(uVar18 << 0x1f) < 0) {
              uVar18 = uVar18 >> 1;
              uVar16 = 0xf;
              uVar26 = 7;
LAB_000154aa:
              if (DAT_000d18c0 < 1) {
                DAT_000d18c0 = DAT_000d18c0 + -1;
                uVar9 = FUN_00018d10();
              }
              else {
                uVar9 = (uint)*DAT_000d18bc;
                DAT_000d18bc = DAT_000d18bc + 1;
                DAT_000d18c0 = DAT_000d18c0 + -1;
              }
              uVar18 = uVar18 | uVar9 << (uVar26 & 0xff);
              uVar26 = uVar16;
              goto LAB_000154ca;
            }
            uVar9 = uVar18 >> 1;
            uVar26 = 7;
LAB_00014f6a:
            uVar29 = uVar9 >> local_48c;
            uVar16 = uVar26 - local_48c;
            while( true ) {
              if (uVar7 <= uVar16) break;
              while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                pbVar19 = DAT_000d18bc + 1;
                uVar18 = uVar16 & 0xff;
                uVar16 = uVar16 + 8;
                uVar29 = uVar29 | (uint)*DAT_000d18bc << uVar18;
                DAT_000d18bc = pbVar19;
                DAT_000d18c0 = iVar8;
                if (uVar7 <= uVar16) goto LAB_00014fa4;
              }
              DAT_000d18c0 = iVar8;
              iVar8 = FUN_00018d10();
              uVar29 = uVar29 | iVar8 << (uVar16 & 0xff);
              uVar16 = uVar16 + 8;
            }
LAB_00014fa4:
            iVar8 = iVar10 + (uVar22 & ~uVar29) * 8;
            uVar18 = uVar29 >> (uint)*(byte *)(iVar8 + 1);
            uVar16 = uVar16 - *(byte *)(iVar8 + 1);
            bVar2 = *(byte *)(iVar10 + (uVar22 & ~uVar29) * 8);
            while (uVar26 = (uint)bVar2, 0x20 < uVar26) {
              if (uVar26 == 99) goto LAB_000154ee;
              uVar26 = uVar26 & 0x1f;
              while( true ) {
                if (uVar26 <= uVar16) break;
                while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                  pbVar19 = DAT_000d18bc + 1;
                  uVar29 = uVar16 & 0xff;
                  uVar16 = uVar16 + 8;
                  uVar18 = uVar18 | (uint)*DAT_000d18bc << uVar29;
                  DAT_000d18bc = pbVar19;
                  DAT_000d18c0 = iVar20;
                  if (uVar26 <= uVar16) goto LAB_00015004;
                }
                DAT_000d18c0 = iVar20;
                iVar20 = FUN_00018d10();
                uVar18 = uVar18 | iVar20 << (uVar16 & 0xff);
                uVar16 = uVar16 + 8;
              }
LAB_00015004:
              piVar1 = (int *)(iVar8 + 4);
              uVar29 = ~uVar18;
              iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & uVar29) * 8;
              uVar18 = uVar18 >> (uint)*(byte *)(iVar8 + 1);
              uVar16 = uVar16 - *(byte *)(iVar8 + 1);
              bVar2 = *(byte *)(*piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & uVar29) * 8);
            }
            uVar3 = *(ushort *)(iVar8 + 4);
            while( true ) {
              if (uVar6 <= uVar16) break;
              while (iVar8 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                pbVar19 = DAT_000d18bc + 1;
                uVar26 = uVar16 & 0xff;
                uVar16 = uVar16 + 8;
                uVar18 = uVar18 | (uint)*DAT_000d18bc << uVar26;
                DAT_000d18bc = pbVar19;
                DAT_000d18c0 = iVar8;
                if (uVar6 <= uVar16) goto LAB_0001505e;
              }
              DAT_000d18c0 = iVar8;
              iVar8 = FUN_00018d10();
              uVar18 = uVar18 | iVar8 << (uVar16 & 0xff);
              uVar16 = uVar16 + 8;
            }
LAB_0001505e:
            uVar26 = (uint)*(byte *)(uVar5 + (uVar21 & ~uVar18) * 8);
            iVar8 = uVar5 + (uVar21 & ~uVar18) * 8;
            uVar18 = uVar18 >> (uint)*(byte *)(iVar8 + 1);
            uVar16 = uVar16 - *(byte *)(iVar8 + 1);
            if (0x20 < uVar26) {
              do {
                if (uVar26 == 99) goto LAB_000154ee;
                uVar26 = uVar26 & 0x1f;
                while( true ) {
                  if (uVar26 <= uVar16) break;
                  while (iVar20 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
                    pbVar19 = DAT_000d18bc + 1;
                    uVar29 = uVar16 & 0xff;
                    uVar16 = uVar16 + 8;
                    uVar18 = uVar18 | (uint)*DAT_000d18bc << uVar29;
                    DAT_000d18bc = pbVar19;
                    DAT_000d18c0 = iVar20;
                    if (uVar26 <= uVar16) goto LAB_000150c0;
                  }
                  DAT_000d18c0 = iVar20;
                  iVar20 = FUN_00018d10();
                  uVar18 = uVar18 | iVar20 << (uVar16 & 0xff);
                  uVar16 = uVar16 + 8;
                }
LAB_000150c0:
                piVar1 = (int *)(iVar8 + 4);
                iVar8 = *piVar1 + (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & ~uVar18) * 8;
                uVar26 = (uint)*(byte *)(*piVar1 +
                                        (*(uint *)(&DAT_0002a4b8 + uVar26 * 4) & ~uVar18) * 8);
                uVar18 = uVar18 >> (uint)*(byte *)(iVar8 + 1);
                uVar16 = uVar16 - *(byte *)(iVar8 + 1);
              } while (0x20 < uVar26);
            }
            uVar29 = (uint)*(ushort *)(iVar8 + 4);
            if (uVar26 != 0) {
              if (uVar16 < 8) {
                if (DAT_000d18c0 < 1) {
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                  uVar26 = FUN_00018d10();
                }
                else {
                  uVar26 = (uint)*DAT_000d18bc;
                  DAT_000d18bc = DAT_000d18bc + 1;
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                }
                uVar18 = uVar18 | uVar26 << (uVar16 & 0xff);
              }
              else {
                uVar16 = uVar16 - 8;
              }
              uVar29 = uVar29 + (uVar18 & 0xff);
              uVar18 = uVar18 >> 8;
            }
            if (uVar29 < local_480) {
              local_480 = local_480 - uVar29;
            }
            else {
              local_480 = 0;
            }
            uVar26 = (uVar17 - (uVar27 & uVar9)) - (uint)uVar3;
            do {
              uVar26 = uVar26 & 0xffff;
              uVar9 = uVar26;
              if (uVar26 <= uVar17) {
                uVar9 = uVar17;
              }
              bVar15 = bVar4;
              if (uVar26 < uVar17) {
                bVar15 = false;
              }
              uVar30 = 0x10000 - uVar9;
              if (uVar29 <= 0x10000 - uVar9) {
                uVar30 = uVar29;
              }
              uVar29 = uVar29 - uVar30;
              if (bVar15) {
                memset((void *)((int)&DAT_000c18b0 + uVar17),0,uVar30);
              }
              else if (uVar17 - uVar26 < uVar30) {
                uVar9 = uVar30 - 1;
                if (uVar9 < 0xf || uVar17 < uVar26 + 0x10 && uVar26 < uVar17 + 0x10) {
                  puVar14 = (undefined1 *)((int)&DAT_000c18b0 + uVar17);
                  puVar25 = (undefined1 *)((int)&DAT_000c18b0 + uVar26);
                  do {
                    puVar24 = puVar25 + 1;
                    *puVar14 = *puVar25;
                    puVar14 = puVar14 + 1;
                    puVar25 = puVar24;
                  } while ((undefined1 *)((int)&DAT_000c18b0 + uVar30 + uVar26) != puVar24);
                }
                else {
                  puVar13 = (undefined8 *)((int)&DAT_000c18b0 + uVar17);
                  puVar32 = (undefined8 *)((uVar30 & 0xfffffff0) + (int)puVar13);
                  puVar11 = (undefined8 *)((int)&DAT_000c18b0 + uVar26);
                  do {
                    uVar33 = *puVar11;
                    uVar34 = puVar11[1];
                    puVar11 = puVar11 + 2;
                    *puVar13 = uVar33;
                    puVar13[1] = uVar34;
                    puVar13 = puVar13 + 2;
                  } while (puVar32 != puVar13);
                  uVar28 = uVar30 & 0xfffffff0;
                  iVar8 = uVar26 + uVar28;
                  iVar20 = uVar17 + uVar28;
                  if (uVar30 != uVar28) {
                    iVar23 = uVar9 - uVar28;
                    *(undefined1 *)((int)&DAT_000c18b0 + iVar20) =
                         *(undefined1 *)((int)&DAT_000c18b0 + iVar8);
                    if ((((uVar9 != uVar28) &&
                         (*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 1) =
                               *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 1), iVar23 != 1)) &&
                        ((*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 2) =
                               *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 2), iVar23 != 2 &&
                         (((*(undefined1 *)((int)&DAT_000c18b0 + iVar20 + 3) =
                                 *(undefined1 *)((int)&DAT_000c18b0 + iVar8 + 3), iVar23 != 3 &&
                           (*(undefined1 *)((int)&DAT_000c18b4 + iVar20) =
                                 *(undefined1 *)((int)&DAT_000c18b4 + iVar8), iVar23 != 4)) &&
                          (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 1) =
                                *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 1), iVar23 != 5))))))
                       && (((*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 2) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 2), iVar23 != 6 &&
                            (*(undefined1 *)((int)&DAT_000c18b4 + iVar20 + 3) =
                                  *(undefined1 *)((int)&DAT_000c18b4 + iVar8 + 3), iVar23 != 7)) &&
                           ((*(undefined1 *)((int)&DAT_000c18b8 + iVar20) =
                                  *(undefined1 *)((int)&DAT_000c18b8 + iVar8), iVar23 != 8 &&
                            (((*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 1) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 1), iVar23 != 9 &&
                              (*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 2) =
                                    *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 2), iVar23 != 10))
                             && ((*(undefined1 *)((int)&DAT_000c18b8 + iVar20 + 3) =
                                       *(undefined1 *)((int)&DAT_000c18b8 + iVar8 + 3),
                                 iVar23 != 0xb &&
                                 ((*(undefined1 *)((int)&DAT_000c18bc + iVar20) =
                                        *(undefined1 *)((int)&DAT_000c18bc + iVar8), iVar23 != 0xc
                                  && (*(undefined1 *)((int)&DAT_000c18bc + iVar20 + 1) =
                                           *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 1),
                                     iVar23 != 0xd)))))))))))) {
                      *(undefined1 *)((int)&DAT_000c18bc + iVar20 + 2) =
                           *(undefined1 *)((int)&DAT_000c18bc + iVar8 + 2);
                    }
                  }
                }
              }
              else {
                memcpy((void *)((int)&DAT_000c18b0 + uVar17),(void *)((int)&DAT_000c18b0 + uVar26),
                       uVar30);
              }
              uVar26 = uVar26 + uVar30;
              uVar17 = uVar17 + uVar30;
              if (uVar17 == 0x10000) {
                iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
                if (iVar8 != 0) goto LAB_00014ee0;
                uVar17 = 0;
                bVar4 = false;
              }
            } while (uVar29 != 0);
          }
          else {
            uVar26 = uVar16 - 1;
            if (-1 < (int)(uVar18 << 0x1f)) {
              uVar9 = uVar18 >> 1;
              if (uVar26 < local_48c) {
                if (DAT_000d18c0 < 1) {
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                  uVar18 = FUN_00018d10();
                }
                else {
                  uVar18 = (uint)*DAT_000d18bc;
                  DAT_000d18bc = DAT_000d18bc + 1;
                  DAT_000d18c0 = DAT_000d18c0 + -1;
                }
                uVar29 = uVar26 & 0xff;
                uVar26 = uVar16 + 7;
                uVar9 = uVar9 | uVar18 << uVar29;
              }
              goto LAB_00014f6a;
            }
            uVar18 = uVar18 >> 1;
            if (uVar26 < 8) {
              uVar16 = uVar16 + 7;
              goto LAB_000154aa;
            }
LAB_000154ca:
            local_480 = local_480 - 1;
            uVar16 = uVar17 + 1;
            *(char *)((int)&DAT_000c18b0 + uVar17) = (char)uVar18;
            uVar17 = uVar16;
            if (uVar16 == 0x10000) {
              iVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
              if (iVar8 != 0) goto LAB_00014ee0;
              uVar17 = 0;
              bVar4 = false;
            }
            uVar18 = uVar18 >> 8;
            uVar16 = uVar26 - 8;
          }
        } while (local_480 != 0);
      }
      iVar8 = FUN_00018f0c(&DAT_000c18b0,uVar17,0);
      if (iVar8 == 0) {
        if (DAT_000d18c0 + DAT_0004188c + (uVar16 >> 3) != 0) {
          iVar8 = 5;
          DAT_00041890 = (DAT_000d18f4 - (DAT_000d18c0 + DAT_0004188c)) - (uVar16 >> 3);
        }
      }
      goto LAB_00014ee0;
    }
    if (iVar8 == 1) {
      FUN_0001bf10(local_438);
    }
  }
  FUN_0001bf10(local_43c);
  local_43c = local_440;
  if (local_440 == 0) {
    return iVar8;
  }
  goto LAB_00014e74;
LAB_00014ed4:
  iVar8 = 1;
LAB_00014ed8:
  FUN_0001bf10(local_440);
  goto LAB_00014ee0;
LAB_000154ee:
  iVar8 = 1;
LAB_00014ee0:
  FUN_0001bf10(local_438);
LAB_00014e74:
  FUN_0001bf10(local_43c);
  return iVar8;
}



/* FUNCTION FUN_00015b94 @ 00015b94 */

char * FUN_00015b94(char *param_1,char *param_2)

{
  size_t sVar1;
  wchar_t *__pwcs;
  wchar_t *__pwcs_00;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  wchar_t wVar8;
  wchar_t __wc;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  char *pcVar11;
  wchar_t *pwVar12;
  
  sVar1 = mbstowcs((wchar_t *)0x0,param_1,0);
  sVar1 = sVar1 + 1;
  __pwcs = malloc(sVar1 * 4);
  if (__pwcs != (wchar_t *)0x0) {
    __pwcs_00 = malloc(sVar1 * 8);
    if (__pwcs_00 == (wchar_t *)0x0) {
      free(__pwcs);
      strcpy(param_2,param_1);
      return param_2;
    }
    mbstowcs(__pwcs,param_1,sVar1);
    if (*__pwcs == L'\0') {
      pwVar9 = __pwcs_00;
    }
    else {
      __wc = *__pwcs;
      pwVar10 = __pwcs_00;
      pwVar12 = __pwcs;
      do {
        while (iVar2 = iswprint(__wc), iVar2 != 0) {
          *pwVar10 = __wc;
          pwVar12 = pwVar12 + 1;
          __wc = *pwVar12;
          pwVar9 = pwVar10 + 1;
          pwVar10 = pwVar10 + 1;
          if (*pwVar12 == L'\0') goto LAB_00015c1a;
        }
        pwVar9 = pwVar10;
        if ((uint)__wc < 0x20) {
          pwVar9 = pwVar10 + 2;
          *pwVar10 = L'^';
          pwVar10[1] = __wc + L'@';
        }
        pwVar12 = pwVar12 + 1;
        wVar8 = *pwVar12;
        if (0x1f < (uint)__wc) {
          pwVar9 = pwVar10 + 1;
          *pwVar10 = L'?';
        }
        __wc = wVar8;
        pwVar10 = pwVar9;
      } while (wVar8 != L'\0');
    }
LAB_00015c1a:
    *pwVar9 = L'\0';
    sVar1 = wcstombs((char *)0x0,__pwcs_00,0);
    __s = malloc(sVar1 + 1);
    if (__s != (char *)0x0) {
      sVar3 = __ctype_get_mb_cur_max();
      wcstombs(__s,__pwcs_00,sVar3 * sVar1 + 1);
      cVar7 = *__s;
      if (cVar7 == '\0') {
        pcVar6 = param_2;
      }
      else {
        pcVar4 = (char *)0x0;
        pcVar5 = param_2;
        pcVar11 = __s;
        do {
          pcVar6 = pcVar4;
          if ((((param_2 + 0x3ffc <= pcVar5) && (pcVar6 = pcVar5, pcVar4 != (char *)0x0)) ||
              (pcVar4 = pcVar6, pcVar4 != (char *)0x0)) && (param_2 + 0x3ffd < pcVar5)) {
            builtin_strncpy(pcVar4,"...",4);
            goto LAB_00015c9e;
          }
          *pcVar5 = cVar7;
          pcVar11 = pcVar11 + 1;
          cVar7 = *pcVar11;
          pcVar6 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
        } while (cVar7 != '\0');
      }
      *pcVar6 = '\0';
LAB_00015c9e:
      free(__pwcs);
      free(__pwcs_00);
      free(__s);
      return param_2;
    }
    free(__pwcs);
    free(__pwcs_00);
  }
  strcpy(param_2,param_1);
  return param_2;
}



/* FUNCTION FUN_00015ce0 @ 00015ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00015ce0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  code *pcVar7;
  
  puVar1 = DAT_000c18ac;
  iVar5 = DAT_000417ec;
  uVar3 = (uint)DAT_000d192a;
  *(byte *)(DAT_000c18ac + 6) =
       (byte)DAT_000d1930 & 1 | (byte)(((DAT_000d1930 & 0xf) >> 3) << 1) | (byte)((uVar3 & 1) << 2)
       | *(byte *)(DAT_000c18ac + 6) & 0xf8;
  puVar1[3] = DAT_000d1920;
  *(undefined8 *)(puVar1 + 1) = _DAT_000d1910;
  if (iVar5 == 0) {
    *(byte *)(puVar1 + 6) = *(byte *)(puVar1 + 6) & 0xf7;
  }
  else if (iVar5 == 1) {
    *(byte *)(puVar1 + 6) = *(byte *)(puVar1 + 6) & 0xf7 | (byte)((uVar3 & 1) << 3);
  }
  else {
    *(byte *)(puVar1 + 6) = *(byte *)(puVar1 + 6) | 8;
  }
  pcVar7 = DAT_000d2aec;
  if (DAT_000d192c._3_1_ == '\x02') {
    if (0x2a < DAT_000d192c._2_1_) {
      if (DAT_00041820 == 0) {
        pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "   skipping: %-22s  need %s compat. v%u.%u (can do v%u.%u)\n",pcVar4,"VMS",
                        DAT_000d192c._2_1_ / 10,(uint)DAT_000d192c._2_1_ % 10,4,2);
        (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        return 0;
      }
      return 0;
    }
    if ((DAT_00041824 == 0) && (DAT_00041874 != 1)) {
      pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
      iVar5 = sprintf((char *)&DAT_000c18b0,"\n%s:  stored in VMS format.  Extract anyway? (y/n) ",
                      pcVar4);
      (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x481);
      fgets((char *)&DAT_000418a0,9,stdin);
      if (((byte)DAT_000418a0 & 0xdf) != 0x59) {
        return 0;
      }
    }
  }
  else if (0x15 < DAT_000d192c._2_1_) {
    if (DAT_00041820 != 0) {
      return 0;
    }
    pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
    iVar5 = sprintf((char *)&DAT_000c18b0,
                    "   skipping: %-22s  need %s compat. v%u.%u (can do v%u.%u)\n",pcVar4,"PK",
                    DAT_000d192c._2_1_ / 10,(uint)DAT_000d192c._2_1_ % 10,2,1);
    goto LAB_00015e08;
  }
  pcVar7 = DAT_000d2aec;
  uVar3 = (uint)DAT_000d1932;
  if (3 < uVar3 - 2 && (uVar3 != 7 && uVar3 < 10)) {
    sVar6 = strlen(&DAT_000d1a04);
    puVar1 = DAT_000c18ac;
    pcVar4 = malloc(sVar6 + 1);
    puVar1[7] = pcVar4;
    pcVar7 = DAT_000d2aec;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
      iVar5 = sprintf((char *)&DAT_000c18b0,
                      "%s:  warning, no memory for comparison with local header\n",pcVar4);
      (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
    }
    else {
      strcpy(pcVar4,&DAT_000d1a04);
    }
    FUN_000233e4();
    uVar2 = DAT_000d1918;
    puVar1 = DAT_000c18ac;
    *(undefined2 *)(DAT_000c18ac + 4) = DAT_000d1928;
    *puVar1 = uVar2;
    return 1;
  }
  if (DAT_00041820 != 0) {
    return 0;
  }
  if ((((((uVar3 != 0) && (uVar3 != 1)) && (uVar3 != 2)) && ((uVar3 != 3 && (uVar3 != 4)))) &&
      ((uVar3 != 5 && ((uVar3 != 6 && (uVar3 != 7)))))) &&
     ((uVar3 != 8 && ((uVar3 != 9 && (uVar3 != 10)))))) {
    if (uVar3 == 0xc) {
      uVar3 = 0xb;
    }
    else if (uVar3 == 0xe) {
      uVar3 = 0xc;
    }
    else if (uVar3 == 0x12) {
      uVar3 = 0xd;
    }
    else if (uVar3 == 0x13) {
      uVar3 = 0xe;
    }
    else if (uVar3 == 0x61) {
      uVar3 = 0xf;
    }
    else {
      if (uVar3 != 0x62) {
        pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "   skipping: %-22s  unsupported compression method %u\n",pcVar4,
                        (uint)DAT_000d1932);
LAB_00015e08:
        (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        return 0;
      }
      uVar3 = 0x10;
    }
  }
  pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
  iVar5 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  `%s\' method not supported\n",pcVar4,
                  (&PTR_s_store_0002aaa8)[uVar3]);
  (*pcVar7)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  return 0;
}



/* FUNCTION FUN_00016038 @ 00016038 */

int FUN_00016038(int param_1)

{
  if ((((((param_1 != 0) && (param_1 != 1)) && (param_1 != 2)) && ((param_1 != 3 && (param_1 != 4)))
       ) && ((param_1 != 5 && ((param_1 != 6 && (param_1 != 7)))))) &&
     ((param_1 != 8 && ((param_1 != 9 && (param_1 != 10)))))) {
    if (param_1 == 0xc) {
      return 0xb;
    }
    if (param_1 == 0xe) {
      return 0xc;
    }
    if (param_1 == 0x12) {
      return 0xd;
    }
    if (param_1 == 0x13) {
      return 0xe;
    }
    if (param_1 == 0x61) {
      return 0xf;
    }
    if (param_1 == 0x62) {
      return 0x10;
    }
    param_1 = 0x11;
  }
  return param_1;
}



/* FUNCTION FUN_00016098 @ 00016098 */

uint FUN_00016098(void *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  ulong param4;
  int iVar6;
  int iVar7;
  ulong param3;
  char *param2;
  
  uVar3 = DAT_000d18c0;
  uVar2 = DAT_000d18bc;
  uVar1 = DAT_0004188c;
  uVar5 = FUN_0001a2f0(param_3);
  param4 = FUN_0001a2fc(param_3 + 2);
  pcVar4 = DAT_000d2aec;
  iVar6 = DAT_00041824;
  DAT_000d18bc = (void *)(param_3 + 6);
  DAT_0004188c = param_4 - 6;
  DAT_000d19b8 = 1;
  DAT_000d18c0 = DAT_0004188c;
  DAT_000d19bc = param_1;
  DAT_000d19c0 = param_2;
  if (uVar5 == 0) {
    memcpy(param_1,DAT_000d18bc,DAT_0004188c);
    DAT_000d1a00 = DAT_0004188c;
  }
  else {
    if (1 < (uVar5 - 8 & 0xffff)) {
      if (DAT_00041824 == 0) {
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "\nerror:  unsupported extra-field compression type (%u)--skipping\n",uVar5)
        ;
        (*pcVar4)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        DAT_000d18bc = (void *)uVar2;
        DAT_000d19b8 = iVar6;
        DAT_000d18c0 = uVar3;
        DAT_0004188c = uVar1;
        return 2;
      }
      DAT_0004188c = uVar1;
      DAT_000d18bc = (void *)uVar2;
      DAT_000d18c0 = uVar3;
      DAT_000d19b8 = 0;
      return uVar5 << 8 | 2;
    }
    DAT_000d1a00 = 0;
    iVar6 = FUN_0001bc30(uVar5 == 9);
    pcVar4 = DAT_000d2aec;
    if (iVar6 != 0) {
      if (DAT_00041824 == 0) {
        param2 = "invalid compressed data to ";
        if (iVar6 == 3) {
          param2 = "not enough memory to ";
        }
        iVar7 = sprintf((char *)&DAT_000c18b0,"\n  error:  %s%s\n",param2,"inflate");
        (*pcVar4)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
      }
      DAT_000d18bc = (void *)uVar2;
      DAT_000d18c0 = uVar3;
      if (iVar6 == 3) {
        DAT_0004188c = uVar1;
        DAT_000d19b8 = 0;
        return 6;
      }
      DAT_000d19b8 = 0;
      DAT_0004188c = uVar1;
      return 2;
    }
  }
  DAT_000d19b8 = 0;
  DAT_0004188c = uVar1;
  DAT_000d18bc = (void *)uVar2;
  DAT_000d18c0 = uVar3;
  param3 = FUN_00014058(0,param_1,DAT_000d1a00);
  pcVar4 = DAT_000d2aec;
  if (param4 == param3) {
    uVar5 = 0;
  }
  else {
    if (DAT_00041824 != 0) {
      return 0x802;
    }
    iVar6 = sprintf((char *)&DAT_000c18b0,
                    "error [%s]:  bad extra-field CRC %08lx (should be %08lx)\n",DAT_000d18d8,param3
                    ,param4);
    (*pcVar4)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
    uVar5 = 2;
  }
  return uVar5;
}



/* FUNCTION FUN_0001626c @ 0001626c */

undefined4 FUN_0001626c(int param_1,uint param_2,int param_3)

{
  size_t __size;
  void *__ptr;
  undefined4 uVar1;
  
  if ((param_2 < 4) ||
     ((__size = FUN_0001a2fc(param_1 + 4), __size != 0 && (param_2 <= param_3 + 6U)))) {
    return 0x4f;
  }
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    uVar1 = 7;
  }
  else {
    uVar1 = FUN_00016098(__ptr,__size,param_3 + 4 + param_1,param_2 - param_3);
    free(__ptr);
  }
  return uVar1;
}



/* FUNCTION FUN_000162bc @ 000162bc */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_000162bc(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  char *param7;
  char *param9;
  undefined4 *puVar7;
  uint uVar8;
  char *param2;
  undefined1 uVar9;
  char cVar10;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  ulong uVar16;
  uint uVar17;
  code *pcVar18;
  void *pvVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  char *pcVar23;
  undefined4 *puVar24;
  size_t sVar25;
  char *param8;
  char *param10;
  uint local_94;
  ulong local_90;
  uint local_8c;
  uint local_84;
  int local_80;
  ulong local_7c;
  uint local_78;
  void *local_74;
  int local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  int local_64;
  void *local_60;
  char *local_5c;
  uint local_58;
  ulong local_54;
  char *local_50;
  size_t local_48;
  uint local_44;
  undefined4 *local_40;
  undefined4 *local_34 [2];
  
  if ((DAT_000d18b0 == 0) && (DAT_000d18b0 = FUN_00013f28(), DAT_000d18b0 == 0)) {
    return 4;
  }
  if ((DAT_000417e0 != 0) && (DAT_0004187c != 0)) {
    DAT_00041878 = (uint)(DAT_00041800 == 0);
    iVar22 = FUN_000235a0(DAT_000417e0,0);
    if (0x200 < iVar22) {
      if (iVar22 == 0xa00) {
        return 4;
      }
      return 2;
    }
  }
  DAT_00041880 = 1;
  DAT_000c18ac = &DAT_000418ac;
  DAT_000d19c4 = 0;
  if ((_DAT_00041868 == 0) || (local_60 = calloc(_DAT_00041868 << 2,1), local_60 == (void *)0x0)) {
    local_60 = (void *)0x0;
    if (DAT_0004186c != 0) goto LAB_00017e3c;
LAB_00016318:
    local_74 = (void *)0x0;
  }
  else {
    if (DAT_0004186c == 0) goto LAB_00016318;
LAB_00017e3c:
    local_74 = calloc(DAT_0004186c << 2,1);
    if (local_74 == (void *)0x0) goto LAB_00016318;
  }
  local_90 = 0;
  local_40 = (undefined4 *)0x0;
  local_48 = 0;
  local_80 = 0;
  local_54 = 0;
  local_7c = 0;
  local_8c = 0;
  local_84 = 0;
  local_44 = 0;
  local_70 = 0;
  local_5c = "";
  do {
    iVar22 = 0;
    do {
      DAT_000c18ac = &DAT_000418ac + iVar22 * 8;
      iVar3 = FUN_00018c68(&DAT_0004189c,4);
      pcVar18 = DAT_000d2aec;
      if (iVar3 == 0) {
        local_84 = 0x33;
LAB_00016438:
        local_64 = DAT_000d18e4;
        local_68 = DAT_000d18bc;
        local_6c = DAT_000d18c0;
        if (iVar22 == 0) {
          local_94 = local_84;
          local_78 = 1;
          goto LAB_000167a2;
        }
LAB_00016450:
        local_78 = 1;
        local_6c = DAT_000d18c0;
        local_68 = DAT_000d18bc;
        local_64 = DAT_000d18e4;
        goto LAB_00016454;
      }
      if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
          (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
        if (DAT_000d1950 == 0) {
          if ((local_8c & 0xffff) != DAT_000d1948) goto LAB_000163e6;
          pcVar11 = &DAT_0003f75c;
        }
        else {
          if (DAT_000d1948 != local_8c) {
LAB_000163e6:
            iVar3 = sprintf((char *)&DAT_000c18b0,
                            "error:  expected central file header signature not found (file #%lu).\n"
                            ,iVar22 + local_70 * 0x4000 + 1);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
            pcVar18 = DAT_000d2aec;
            iVar3 = sprintf((char *)&DAT_000c18b0,
                            "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                           );
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
            local_84 = 3;
            goto LAB_00016438;
          }
          pcVar11 = &DAT_0003f758;
        }
        if ((((DAT_0004189c == *pcVar11) && (DAT_0004189d == pcVar11[1])) &&
            ((DAT_0004189e == pcVar11[2] && (DAT_0004189f == pcVar11[3])))) || (DAT_000d1954 != 0))
        {
          local_44 = 0;
        }
        else if (((DAT_0004189c == DAT_0003f75c) && (DAT_0004189d == DAT_0003f75d)) &&
                ((DAT_0004189e == DAT_0003f75e && (DAT_0004189f == DAT_0003f75f)))) {
          local_44 = 0;
        }
        else {
          local_44 = 1;
        }
LAB_00017430:
        local_64 = DAT_000d18e4;
        local_68 = DAT_000d18bc;
        local_6c = DAT_000d18c0;
        if (iVar22 != 0) goto LAB_00016450;
        local_94 = local_84;
        local_78 = 1;
        uVar16 = local_90;
        goto LAB_0001679e;
      }
      local_78 = FUN_0001e430();
      if (local_78 != 0) {
        local_84 = local_78;
        goto LAB_00016438;
      }
      uVar8 = FUN_00019ce4(DAT_000d1934,2);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_84 < (int)uVar8) {
          local_84 = uVar8;
        }
        if (1 < (int)uVar8) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar3 = sprintf((char *)&DAT_000c18b0,"%s:  bad filename length (%s)\n",pcVar11,"central")
          ;
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
          goto LAB_00017430;
        }
      }
      uVar8 = FUN_00019ce4(DAT_000d1936,3);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_84 < (int)uVar8) {
          local_84 = uVar8;
        }
        if (1 < (int)uVar8) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar3 = sprintf((char *)&DAT_000c18b0,"%s:  bad extra field length (%s)\n",pcVar11,
                          "central");
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
          goto LAB_00017430;
        }
      }
      uVar8 = FUN_00019ce4(DAT_000d1938,0);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_84 < (int)uVar8) {
          local_84 = uVar8;
        }
        if (1 < (int)uVar8) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar3 = sprintf((char *)&DAT_000c18b0,"%s:  bad file comment length\n",pcVar11);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x421);
          goto LAB_00017430;
        }
      }
      if (DAT_00041870 == 0) {
        if (_DAT_00041868 == 0) {
LAB_00016dce:
          uVar8 = 0;
          if (DAT_0004186c != 0) {
            do {
              iVar20 = uVar8 * 4;
              iVar3 = uVar8 * 4;
              uVar8 = uVar8 + 1;
              iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar3),DAT_000417f8)
              ;
              if (iVar3 != 0) {
                if (local_74 != (void *)0x0) {
                  *(undefined4 *)((int)local_74 + iVar20) = 1;
                }
                goto LAB_00016e04;
              }
            } while (uVar8 < DAT_0004186c);
          }
          goto LAB_00016e2e;
        }
        uVar8 = 0;
        do {
          iVar20 = uVar8 * 4;
          iVar3 = uVar8 * 4;
          uVar8 = uVar8 + 1;
          iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar3),DAT_000417f8);
          if (iVar3 != 0) {
            if (local_60 != (void *)0x0) {
              *(undefined4 *)((int)local_60 + iVar20) = 1;
            }
            goto LAB_00016dce;
          }
        } while (uVar8 < _DAT_00041868);
      }
      else {
LAB_00016e2e:
        iVar3 = FUN_00015ce0();
        if (iVar3 == 0) {
          local_7c = local_7c + 1;
        }
        else {
          iVar22 = iVar22 + 1;
        }
      }
LAB_00016e04:
      local_8c = local_8c + 1;
    } while (iVar22 != 0x4000);
    local_64 = DAT_000d18e4;
    local_68 = DAT_000d18bc;
    local_6c = DAT_000d18c0;
LAB_00016454:
    uVar16 = iVar22 + local_90;
    piVar21 = &DAT_000417e0;
    local_94 = local_84;
    DAT_000d18bc = local_68;
    DAT_000d18c0 = local_6c;
    DAT_000d18e4 = local_64;
    do {
      puVar7 = local_40;
      pcVar18 = DAT_000d2aec;
      DAT_000c18ac = (uint *)(piVar21 + 0x33);
      local_90 = local_90 + 1;
      uVar8 = piVar21[0x33] + DAT_000d18e8;
      if ((int)uVar8 < 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "error [%s]:  attempt to seek before beginning of zipfile\n%s",DAT_000d18d8
                         ,
                         "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                        );
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        if ((local_90 != 1) || (DAT_000d18e8 == 0)) {
          local_94 = 3;
          goto switchD_000175d8_caseD_6e;
        }
        DAT_000c18b0._0_1_ = ' ';
        DAT_000c18b0._1_1_ = ' ';
        DAT_000c18b0._2_1_ = '(';
        DAT_000c18b0._3_1_ = 'a';
        DAT_000c18b4._0_1_ = 't';
        DAT_000c18b4._1_1_ = 't';
        DAT_000c18b4._2_1_ = 'e';
        DAT_000c18b4._3_1_ = 'm';
        DAT_000c18b8._0_1_ = 'p';
        DAT_000c18b8._1_1_ = 't';
        DAT_000c18b8._2_1_ = 'i';
        DAT_000c18b8._3_1_ = 'n';
        DAT_000c18bc._0_1_ = 'g';
        DAT_000c18bc._1_1_ = ' ';
        DAT_000c18bc._2_1_ = 't';
        DAT_000c18bc._3_1_ = 'o';
        DAT_000c18c0._0_1_ = ' ';
        DAT_000c18c0._1_1_ = 'r';
        DAT_000c18c0._2_1_ = 'e';
        DAT_000c18c0._3_1_ = '-';
        DAT_000c18c4._0_1_ = 'c';
        DAT_000c18c4._1_1_ = 'o';
        DAT_000c18c4._2_1_ = 'm';
        DAT_000c18c4._3_1_ = 'p';
        DAT_000c18c8._0_1_ = 'e';
        DAT_000c18c8._1_1_ = 'n';
        DAT_000c18c8._2_1_ = 's';
        DAT_000c18c8._3_1_ = 'a';
        DAT_000c18cc._0_1_ = 't';
        DAT_000c18cc._1_1_ = 'e';
        DAT_000c18cc._2_1_ = ')';
        DAT_000c18cc._3_1_ = '\n';
        DAT_000c18d0 = DAT_000c18d0 & 0xffffff00;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x20,0x401);
        pcVar18 = DAT_000d2aec;
        uVar8 = *DAT_000c18ac;
        local_80 = DAT_000d18e8;
        uVar17 = uVar8 & 0x1fff;
        DAT_000d18e8 = 0;
        if (-1 < (int)-uVar8) {
          uVar17 = -(uVar8 * -0x80000 >> 0x13);
        }
        iVar22 = uVar8 - uVar17;
        if (-1 < (int)uVar8) {
          local_94 = 2;
          goto LAB_0001648e;
        }
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "error [%s]:  attempt to seek before beginning of zipfile\n%s",DAT_000d18d8
                         ,
                         "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                        );
LAB_00016cca:
        local_94 = 3;
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        goto switchD_000175d8_caseD_6e;
      }
      uVar17 = uVar8 & 0x1fff;
      iVar22 = uVar8 - uVar17;
LAB_0001648e:
      if (DAT_000d18e4 == iVar22) {
        DAT_000d18c0 = DAT_000d18c0 + (int)(DAT_000d18bc + (-uVar17 - (int)DAT_000d18b8));
        DAT_000d18bc = (undefined1 *)((int)DAT_000d18b8 + uVar17);
        iVar22 = FUN_00018c68(&DAT_0004189c,4);
        if (iVar22 != 0) goto LAB_000164e2;
LAB_00016bee:
        pcVar11 = "EOF";
LAB_00016c08:
        pcVar18 = DAT_000d2aec;
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad zipfile offset (%s):  %ld\n",
                         local_90,pcVar11,uVar8);
        goto LAB_00016cca;
      }
      DAT_000d18e4 = lseek(DAT_000d18dc,iVar22,0);
      DAT_000d18c0 = (undefined1 *)read(DAT_000d18dc,DAT_000d18b8,0x2000);
      pcVar18 = DAT_000d2aec;
      if ((int)DAT_000d18c0 < 1) {
        local_94 = 3;
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad zipfile offset (%s):  %ld\n",
                         local_90,"lseek",iVar22);
LAB_00016f98:
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        goto switchD_000175d8_caseD_6e;
      }
      DAT_000d18c0 = DAT_000d18c0 + -uVar17;
      DAT_000d18bc = (undefined1 *)(uVar17 + (int)DAT_000d18b8);
      iVar22 = FUN_00018c68(&DAT_0004189c,4);
      if (iVar22 == 0) goto LAB_00016bee;
LAB_000164e2:
      iVar22 = strncmp(&DAT_0004189c,&DAT_0003f760,4);
      pcVar18 = DAT_000d2aec;
      if (iVar22 != 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad zipfile offset (%s):  %ld\n",
                         local_90,"local header sig",uVar8);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        if (local_90 == 1) {
          if (DAT_000d18e8 == 0) goto LAB_00016536;
LAB_0001653e:
          DAT_000c18b0._0_1_ = ' ';
          DAT_000c18b0._1_1_ = ' ';
          DAT_000c18b0._2_1_ = '(';
          DAT_000c18b0._3_1_ = 'a';
          DAT_000c18b4._0_1_ = 't';
          DAT_000c18b4._1_1_ = 't';
          DAT_000c18b4._2_1_ = 'e';
          DAT_000c18b4._3_1_ = 'm';
          DAT_000c18b8._0_1_ = 'p';
          DAT_000c18b8._1_1_ = 't';
          DAT_000c18b8._2_1_ = 'i';
          DAT_000c18b8._3_1_ = 'n';
          DAT_000c18bc._0_1_ = 'g';
          DAT_000c18bc._1_1_ = ' ';
          DAT_000c18bc._2_1_ = 't';
          DAT_000c18bc._3_1_ = 'o';
          DAT_000c18c0._0_1_ = ' ';
          DAT_000c18c0._1_1_ = 'r';
          DAT_000c18c0._2_1_ = 'e';
          DAT_000c18c0._3_1_ = '-';
          DAT_000c18c4._0_1_ = 'c';
          DAT_000c18c4._1_1_ = 'o';
          DAT_000c18c4._2_1_ = 'm';
          DAT_000c18c4._3_1_ = 'p';
          DAT_000c18c8._0_1_ = 'e';
          DAT_000c18c8._1_1_ = 'n';
          DAT_000c18c8._2_1_ = 's';
          DAT_000c18c8._3_1_ = 'a';
          DAT_000c18cc._0_1_ = 't';
          DAT_000c18cc._1_1_ = 'e';
          DAT_000c18cc._2_1_ = ')';
          DAT_000c18cc._3_1_ = '\n';
          DAT_000c18d0 = DAT_000c18d0 & 0xffffff00;
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x20,0x401);
          if (DAT_000d18e8 == 0) {
            iVar22 = local_80;
          }
          else {
            local_80 = 0;
            iVar22 = DAT_000d18e8;
          }
          DAT_000d18e8 = local_80;
          local_94 = FUN_00018e4c(*DAT_000c18ac);
          local_80 = iVar22;
          if (local_94 == 0) {
            iVar22 = FUN_00018c68(&DAT_0004189c,4);
            if (iVar22 != 0) {
              iVar22 = strncmp(&DAT_0004189c,&DAT_0003f760,4);
              if (iVar22 != 0) {
                pcVar11 = "local header sig";
                goto LAB_00016c08;
              }
              local_94 = 2;
              goto LAB_000165ba;
            }
          }
          else if (local_94 == 3) goto switchD_000175d8_caseD_6e;
          pcVar11 = "EOF";
          goto LAB_00016c08;
        }
        if (DAT_000d18e8 == 0) {
LAB_00016536:
          if (local_80 != 0) goto LAB_0001653e;
        }
        local_94 = 2;
        goto switchD_000175d8_caseD_6e;
      }
LAB_000165ba:
      uVar8 = FUN_0001e5f4();
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,"file #%lu:  bad local header\n",local_90);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x421);
        local_94 = uVar8;
        goto switchD_000175d8_caseD_6e;
      }
      uVar8 = FUN_00019ce4(DAT_000d190a,6);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_94 < (int)uVar8) {
          local_94 = uVar8;
        }
        if ((int)uVar8 < 2) goto LAB_000165e0;
        uVar6 = FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
        pcVar11 = "%s:  bad filename length (%s)\n";
LAB_00017048:
        iVar22 = sprintf((char *)&DAT_000c18b0,pcVar11,uVar6,"local");
        goto LAB_00016f98;
      }
LAB_000165e0:
      if (DAT_000d18ec != (void *)0x0) {
        free(DAT_000d18ec);
        DAT_000d18ec = (void *)0x0;
      }
      uVar8 = FUN_00019ce4(DAT_000d190c,3);
      pcVar18 = DAT_000d2aec;
      if (uVar8 != 0) {
        if ((int)local_94 < (int)uVar8) {
          local_94 = uVar8;
        }
        if (1 < (int)uVar8) {
          uVar6 = FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          pcVar11 = "%s:  bad extra field length (%s)\n";
          goto LAB_00017048;
        }
      }
      pcVar11 = (char *)DAT_000c18ac[7];
      puVar12 = DAT_000c18ac;
      if (pcVar11 != (char *)0x0) {
        iVar22 = strcmp(pcVar11,&DAT_000d1a04);
        pcVar18 = DAT_000d2aec;
        if (iVar22 != 0) {
          if ((int)local_94 < 1) {
            local_94 = 1;
          }
          pcVar11 = (char *)FUN_00015b94(pcVar11,&DAT_000cd8b0);
          pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,
                           "%s:  mismatching \"local\" filename (%s),\n         continuing with \"central\" filename version\n"
                           ,pcVar11,pcVar23);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          puVar12 = DAT_000c18ac;
          strcpy(&DAT_000d1a04,(char *)DAT_000c18ac[7]);
          pcVar11 = (char *)puVar12[7];
        }
        free(pcVar11);
        puVar12 = DAT_000c18ac;
        DAT_000c18ac[7] = 0;
      }
      pcVar18 = DAT_000d2aec;
      if (DAT_000d1908 == 0) {
        bVar2 = (byte)puVar12[6];
        uVar8 = DAT_000d18f4;
        if ((bVar2 & 1) != 0) {
          uVar8 = DAT_000d18f4 - 0xc;
        }
        if (DAT_000d18f8 != uVar8) {
          if ((int)local_94 < 1) {
            local_94 = 1;
          }
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          pcVar23 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
          pcVar4 = (char *)FUN_0001a348(uVar8,0,&DAT_0002c978);
          iVar22 = sprintf((char *)&DAT_000c18b0,
                           "%s:  ucsize %s <> csize %s for STORED entry\n         continuing with \"compressed\" size value\n"
                           ,pcVar11,pcVar23,pcVar4);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          puVar12 = DAT_000c18ac;
          DAT_000d18f8 = uVar8;
          goto LAB_000166b2;
        }
      }
      else {
LAB_000166b2:
        bVar2 = (byte)puVar12[6];
      }
      if ((bVar2 & 1) == 0) {
        if (DAT_000417f4 == 0 && DAT_00041824 == 0) {
LAB_00016ef4:
          uVar8 = 0;
LAB_00016efc:
          if ((*(char *)((int)puVar12 + 0x13) == '\0') &&
             (iVar22 = FUN_0001a514(&DAT_000d1a04,0x2f), iVar22 == 0)) {
            if (DAT_000d1a04 != '\0') {
              pcVar11 = &DAT_000d1a04;
              cVar10 = DAT_000d1a04;
              do {
                pcVar18 = DAT_000d2aec;
                if (cVar10 == '\\') {
                  if (DAT_000d19c4 == 0) {
                    iVar22 = sprintf((char *)&DAT_000c18b0,
                                     "warning:  %s appears to use backslashes as path separators\n",
                                     DAT_000d18d8);
                    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x21);
                    DAT_000d19c4 = 1;
                    uVar17 = 1;
                    if (local_94 != 0) {
                      uVar17 = local_94;
                    }
                    local_94 = uVar17;
                  }
                  *pcVar11 = '/';
                }
                iVar22 = FUN_0001a4fc(pcVar11);
                pcVar11 = pcVar11 + iVar22;
                cVar10 = *pcVar11;
              } while (cVar10 != '\0');
              goto LAB_00016f02;
            }
          }
          else {
LAB_00016f02:
            pcVar18 = DAT_000d2aec;
            if ((uVar8 == 0) && (DAT_000d1a04 == '/')) {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              iVar22 = sprintf((char *)&DAT_000c18b0,
                               "warning:  stripped absolute path spec from %s\n",pcVar11);
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
              if (local_94 == 0) {
                local_94 = 1;
              }
              do {
                pcVar11 = &DAT_000d1a04;
                do {
                  pcVar23 = pcVar11 + 1;
                  *pcVar11 = *pcVar23;
                  pcVar11 = pcVar11 + 1;
                } while (*pcVar23 != '\0');
              } while (DAT_000d1a04 == '/');
            }
          }
          uVar17 = FUN_000239ec(uVar8);
          pcVar18 = DAT_000d2aec;
          uVar13 = uVar17 & 0xffff80ff;
          if ((uVar13 != 0) && ((int)local_94 < (int)uVar13)) {
            local_94 = uVar13;
          }
          uVar17 = uVar17 & 0x7f00;
          if (0x100 < uVar17) {
            if (uVar17 == 0x1000) {
              iVar22 = FUN_000241e8(local_34);
              pcVar18 = DAT_000d2aec;
              if (local_34[0] == (undefined4 *)0x0) {
                if (iVar22 != 0) {
                  memcpy(&DAT_000c18b0,
                         "warning:  cannot alloc memory for dir times/permissions/UID/GID\n",0x41);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,0x40,0x401);
                  if (local_94 == 0) {
                    local_94 = 1;
                  }
                }
              }
              else {
                local_40 = local_34[0];
                *local_34[0] = puVar7;
                local_48 = local_48 + 1;
              }
            }
            else if (uVar17 == 0x1100) {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              iVar22 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  %svolume label\n",pcVar11,
                               "");
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
            }
            else {
              if ((int)local_94 < 2 && 0x200 < uVar17) {
                local_94 = 2;
              }
            }
            goto switchD_000175d8_caseD_6e;
          }
          iVar22 = FUN_00019bc4(&DAT_000d1a04);
          if (iVar22 == 0) {
            if (DAT_000417f0 == 0) {
              if (DAT_00041874 == 2) goto switchD_000175d8_caseD_6e;
joined_r0x0001756e:
              if (DAT_00041874 != 1) {
                do {
                  pcVar18 = DAT_000d2aec;
                  pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                  iVar22 = sprintf((char *)&DAT_000c18b0,
                                   "replace %s? [y]es, [n]o, [A]ll, [N]one, [r]ename: ",pcVar11);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x81);
                  pcVar11 = fgets((char *)&DAT_000418a0,9,stdin);
                  pcVar18 = DAT_000d2aec;
                  if (pcVar11 == (char *)0x0) {
                    DAT_000c18b0._0_1_ = ' ';
                    DAT_000c18b0._1_1_ = 'N';
                    DAT_000c18b0._2_1_ = 'U';
                    DAT_000c18b0._3_1_ = 'L';
                    DAT_000c18b4._0_1_ = 'L';
                    DAT_000c18b4._1_1_ = '\n';
                    DAT_000c18b4._2_1_ = '(';
                    DAT_000c18b4._3_1_ = 'E';
                    DAT_000c18b8._0_1_ = 'O';
                    DAT_000c18b8._1_1_ = 'F';
                    DAT_000c18b8._2_1_ = ' ';
                    DAT_000c18b8._3_1_ = 'o';
                    DAT_000c18bc._0_1_ = 'r';
                    DAT_000c18bc._1_1_ = ' ';
                    DAT_000c18bc._2_1_ = 'r';
                    DAT_000c18bc._3_1_ = 'e';
                    DAT_000c18c0._0_1_ = 'a';
                    DAT_000c18c0._1_1_ = 'd';
                    DAT_000c18c0._2_1_ = ' ';
                    DAT_000c18c0._3_1_ = 'e';
                    DAT_000c18c4._0_1_ = 'r';
                    DAT_000c18c4._1_1_ = 'r';
                    DAT_000c18c4._2_1_ = 'o';
                    DAT_000c18c4._3_1_ = 'r';
                    DAT_000c18c8._0_1_ = ',';
                    DAT_000c18c8._1_1_ = ' ';
                    DAT_000c18c8._2_1_ = 't';
                    DAT_000c18c8._3_1_ = 'r';
                    DAT_000c18cc._0_1_ = 'e';
                    DAT_000c18cc._1_1_ = 'a';
                    DAT_000c18cc._2_1_ = 't';
                    DAT_000c18cc._3_1_ = 'i';
                    DAT_000c18d0._0_1_ = 'n';
                    DAT_000c18d0._1_1_ = 'g';
                    DAT_000c18d0._2_1_ = ' ';
                    DAT_000c18d0._3_1_ = 'a';
                    DAT_000c18d4._0_1_ = 's';
                    DAT_000c18d4._1_1_ = ' ';
                    DAT_000c18d4._2_1_ = '\"';
                    DAT_000c18d4._3_1_ = '[';
                    DAT_000c18d8._0_1_ = 'N';
                    DAT_000c18d8._1_1_ = ']';
                    DAT_000c18d8._2_1_ = 'o';
                    DAT_000c18d8._3_1_ = 'n';
                    DAT_000c18dc._0_1_ = 'e';
                    DAT_000c18dc._1_1_ = '\"';
                    DAT_000c18dc._2_1_ = ' ';
                    DAT_000c18dc._3_1_ = '.';
                    DAT_000c18e0._0_1_ = '.';
                    DAT_000c18e0._1_1_ = '.';
                    DAT_000c18e0._2_1_ = ')';
                    DAT_000c18e0._3_1_ = '\n';
                    DAT_000c18e4 = DAT_000c18e4 & 0xffffff00;
                    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x34,1);
                    DAT_000418a0 = CONCAT31(DAT_000418a0._1_3_,0x4e);
                    if (local_94 == 0) {
                      local_94 = 1;
                    }
switchD_000175d8_caseD_4e:
                    DAT_00041874 = 2;
                    goto switchD_000175d8_caseD_6e;
                  }
                  pcVar11 = (char *)(DAT_000418a0 & 0xff);
                  if (pcVar11 < (char *)0x7a) {
                    if (pcVar11 < (char *)0x4e) {
                      if (pcVar11 != (char *)0xd) {
                        if (pcVar11 == (char *)0x41) {
                          DAT_00041874 = 1;
                          puVar12 = DAT_000c18ac;
                          goto LAB_000166f0;
                        }
                        if (pcVar11 != (char *)0xa) goto switchD_000175d8_caseD_4f;
                      }
                      DAT_000418a0._0_1_ = '{';
                      DAT_000418a0._1_1_ = 'E';
                      DAT_000418a0._2_1_ = 'N';
                      DAT_000418a0._3_1_ = 'T';
                      DAT_000418a4._0_1_ = 'E';
                      DAT_000418a4._1_1_ = 'R';
                      DAT_000418a4._2_1_ = '}';
                      DAT_000418a4._3_1_ = '\0';
                      pcVar11 = (char *)0x7b;
                    }
                    else {
                      switch(pcVar11) {
                      case (char *)0x4e:
                        goto switchD_000175d8_caseD_4e;
                      case (char *)0x52:
                      case (char *)0x72:
                        goto switchD_000175d8_caseD_52;
                      case (char *)0x59:
                      case (char *)0x79:
                        goto switchD_000175d8_caseD_59;
                      case (char *)0x6e:
                        goto switchD_000175d8_caseD_6e;
                      }
                    }
                  }
switchD_000175d8_caseD_4f:
                  iVar22 = sprintf((char *)&DAT_000c18b0,"error:  invalid response [%s]\n",pcVar11);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
                } while( true );
              }
            }
          }
          else {
            if (iVar22 == 1) {
              if (DAT_000417f0 == 0) {
                if (DAT_00041874 != 2) {
                  uVar8 = uVar8 ^ 1;
                  if (DAT_0004182c == 0) {
                    uVar8 = 0;
                  }
                  if (uVar8 == 0) goto joined_r0x0001756e;
                }
                goto switchD_000175d8_caseD_6e;
              }
              uVar8 = uVar8 ^ 1;
              if (DAT_0004182c == 0) {
                uVar8 = 0;
              }
            }
            else {
              if (iVar22 != -1) goto switchD_000175d8_caseD_59;
              uVar8 = uVar8 ^ 1;
              if (DAT_00041800 == 0) {
                uVar8 = 0;
              }
            }
            if (uVar8 != 0) goto switchD_000175d8_caseD_6e;
          }
switchD_000175d8_caseD_59:
          puVar12 = DAT_000c18ac;
        }
      }
      else {
        uVar8 = FUN_00014594(DAT_000417e4);
        pcVar18 = DAT_000d2aec;
        if (uVar8 != 0) {
          if (uVar8 != 1) {
            if ((int)local_94 < (int)uVar8) {
              local_94 = uVar8;
            }
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            iVar22 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  unable to get password\n",
                             pcVar11);
            goto LAB_00016f98;
          }
          if (DAT_00041820 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            iVar22 = sprintf((char *)&DAT_000c18b0,"   skipping: %-22s  incorrect password\n",
                             pcVar11);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          }
          local_54 = local_54 + 1;
          goto switchD_000175d8_caseD_6e;
        }
        puVar12 = DAT_000c18ac;
        if (DAT_000417f4 == 0 && DAT_00041824 == 0) goto LAB_00016ef4;
      }
LAB_000166f0:
      pcVar18 = DAT_000d2aec;
      _DAT_000d19c8 = 0x100000000;
      DAT_000d18c4 = 0;
      DAT_000d18b4 = 0;
      _DAT_000d18c8 = 0;
      if (((int)((uint)(byte)puVar12[6] << 0x19) < 0) && (DAT_000417f4 == 0 && DAT_00041824 == 0)) {
        if (DAT_000d18f8 == 0) {
          DAT_000d19e0 = DAT_000d18f8;
          goto LAB_00016f60;
        }
        DAT_000d19e0 = 1;
LAB_00016728:
        iVar22 = FUN_00018958();
        if (iVar22 == 0) goto LAB_00016732;
        uVar8 = 0x32;
LAB_0001677e:
        if ((int)local_94 < (int)uVar8) {
          local_94 = uVar8;
        }
        if (1 < DAT_000d19c8) {
LAB_00017f7c:
          if ((int)local_84 < (int)local_94) {
            local_84 = local_94;
          }
          local_78 = 0;
          goto LAB_00016804;
        }
      }
      else {
        DAT_000d19e0 = 0;
        if (DAT_00041824 == 0) {
LAB_00016f60:
          if (DAT_000417f4 == 0) goto LAB_00016728;
          DAT_000d19ec = stdout;
        }
        else if (DAT_00041820 == 0) {
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","test",pcVar11,"","");
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
        }
LAB_00016732:
        FUN_00018c08();
        pcVar18 = DAT_000d2aec;
        switch(DAT_000d1908) {
        case 0:
          if (DAT_00041824 == 0 && DAT_00041820 == 0) {
            if (DAT_000d19e0 == 0) {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              if (DAT_000417ec == 1) {
                if (DAT_000d18f8 == 0) {
                  pcVar23 = "[empty] ";
                }
                else {
                  pcVar23 = "[text]  ";
                  if ((DAT_000c18ac[6] & 4) == 0) {
                    pcVar23 = "[binary]";
                  }
                }
              }
              else {
                pcVar23 = local_5c;
              }
              pcVar4 = "\n";
              if (DAT_000417f4 == 0) {
                pcVar4 = local_5c;
              }
              iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","extract",pcVar11,pcVar23
                               ,pcVar4);
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
            }
            else {
              pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","link",pcVar11,"","");
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
            }
          }
          DAT_000d19fc = &DAT_000c18b0;
          DAT_000d1a00 = 0;
          do {
            if ((int)DAT_000d18c0 < 1) {
              DAT_000d18c0 = DAT_000d18c0 + -1;
              iVar22 = FUN_00018d10();
              uVar9 = (undefined1)iVar22;
              if (iVar22 == -1) {
                if (DAT_000d1a00 == 0) goto LAB_00016bc4;
                uVar8 = FUN_00018f0c(&DAT_000c18b0,DAT_000d1a00,0);
                uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
                break;
              }
            }
            else {
              uVar9 = *DAT_000d18bc;
              DAT_000d18bc = DAT_000d18bc + 1;
              DAT_000d18c0 = DAT_000d18c0 + -1;
            }
            puVar7 = (undefined4 *)((int)DAT_000d19fc + 1);
            *(undefined1 *)DAT_000d19fc = uVar9;
            DAT_000d19fc = puVar7;
            DAT_000d1a00 = DAT_000d1a00 + 1;
            if (DAT_000d1a00 == 0x10000) {
              uVar8 = FUN_00018f0c(&DAT_000c18b0,0x10000,0);
              DAT_000d19fc = &DAT_000c18b0;
              DAT_000d1a00 = 0;
              if ((uVar8 != 0) || (DAT_000d19c8 != 0)) break;
            }
          } while( true );
        case 1:
          if (DAT_00041820 == 0 && DAT_00041824 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            if (DAT_000417ec == 1) {
              pcVar23 = "[binary]";
              if ((DAT_000c18ac[6] & 4) != 0) {
                pcVar23 = "[text]  ";
              }
            }
            else {
              pcVar23 = local_5c;
            }
            pcVar4 = local_5c;
            if (DAT_000417f4 != 0) {
              pcVar4 = "\n";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","unshrink",pcVar11,pcVar23,
                             pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
          }
          uVar8 = FUN_0001f058();
          pcVar18 = DAT_000d2aec;
          if (uVar8 == 0) {
LAB_00016bc4:
            uVar8 = 0;
            break;
          }
          if (0x31 < (int)uVar8) break;
          if (DAT_00041820 == 0) {
            pcVar11 = "invalid compressed data to ";
            if (uVar8 == 6) {
              pcVar11 = "not enough memory to ";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"\n  error:  %s%s\n",pcVar11,"unshrink");
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
            break;
          }
          pcVar11 = "invalid compressed data to ";
          if (uVar8 == 6) {
            pcVar11 = "not enough memory to ";
          }
          pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"  error:  %s%s %s\n",pcVar11,"unshrink",pcVar23);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          if (!(DAT_000417f4 != 0 || DAT_00041824 != 0)) goto LAB_00016b10;
          goto LAB_000169c2;
        default:
          uVar8 = 1;
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"%s:  unknown compression method\n",pcVar11);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          FUN_00018ba4();
          goto LAB_0001677e;
        case 6:
          if (DAT_00041820 == 0 && DAT_00041824 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            if (DAT_000417ec == 1) {
              pcVar23 = "[text]  ";
              if ((DAT_000c18ac[6] & 4) == 0) {
                pcVar23 = "[binary]";
              }
            }
            else {
              pcVar23 = local_5c;
            }
            pcVar4 = "\n";
            if (DAT_000417f4 == 0) {
              pcVar4 = local_5c;
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","explod",pcVar11,pcVar23,
                             pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
          }
          uVar8 = FUN_00014b4c();
          pcVar18 = DAT_000d2aec;
          uVar13 = DAT_000d18f4;
          uVar17 = DAT_00041890;
          if (uVar8 == 0) goto LAB_00016bc4;
          if (uVar8 == 5) {
            pcVar11 = local_5c;
            if (DAT_00041820 == 0) {
              if (DAT_000d18f4 < DAT_00041890) {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0,0);
                pcVar4 = "error";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              else {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0,0);
                pcVar4 = "warning";
                pcVar11 = "  ";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              param7 = (char *)FUN_0001a348(DAT_000d18f4,0,&DAT_0002c978);
              param2 = "\n";
              param10 = ".";
              param8 = local_5c;
              param9 = local_5c;
            }
            else {
              if (DAT_000d18f4 < DAT_00041890) {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0);
                pcVar4 = "error";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              else {
                pcVar23 = (char *)FUN_0001a348(DAT_00041890,0);
                pcVar4 = "warning";
                pcVar11 = "  ";
                local_50 = (char *)FUN_0001a348(DAT_000d18f8,0,&DAT_0002c978);
              }
              param7 = (char *)FUN_0001a348(DAT_000d18f4,0,&DAT_0002c978);
              param9 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              param10 = "]";
              param2 = local_5c;
              param8 = " [";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,
                             "%s  %s:  %s bytes required to uncompress to %s bytes;\n    %s      supposed to require %s bytes%s%s%s\n"
                             ,param2,pcVar4,pcVar23,local_50,pcVar11,param7,param8,param9,param10);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
            if (uVar13 < uVar17) goto LAB_000169b2;
            uVar8 = 1;
          }
          else if ((int)uVar8 < 0x32) {
            if (DAT_00041820 == 0) {
              pcVar11 = "explode";
              goto LAB_00017a0a;
            }
            pcVar11 = "invalid compressed data to ";
            if (uVar8 == 3) {
              pcVar11 = "not enough memory to ";
            }
            pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            pcVar4 = "explode";
LAB_0001698e:
            iVar22 = sprintf((char *)&DAT_000c18b0,"  error:  %s%s %s\n",pcVar11,pcVar4,pcVar23);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
            goto LAB_000169aa;
          }
          break;
        case 8:
        case 9:
          if (DAT_00041820 == 0 && DAT_00041824 == 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            if (DAT_000417ec == 1) {
              pcVar23 = "[text]  ";
              if ((DAT_000c18ac[6] & 4) == 0) {
                pcVar23 = "[binary]";
              }
            }
            else {
              pcVar23 = local_5c;
            }
            pcVar4 = "\n";
            if (DAT_000417f4 == 0) {
              pcVar4 = local_5c;
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"%8sing: %-22s  %s%s","inflat",pcVar11,pcVar23,
                             pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
          }
          uVar8 = FUN_0001bc30(DAT_000d1908 == 9);
          pcVar18 = DAT_000d2aec;
          if (uVar8 == 0) goto LAB_00016bc4;
          if ((int)uVar8 < 0x32) {
            if (DAT_00041820 != 0) {
              pcVar11 = "invalid compressed data to ";
              if (uVar8 == 3) {
                pcVar11 = "not enough memory to ";
              }
              pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
              pcVar4 = "inflate";
              goto LAB_0001698e;
            }
            pcVar11 = "inflate";
LAB_00017a0a:
            pcVar18 = DAT_000d2aec;
            pcVar23 = "invalid compressed data to ";
            if (uVar8 == 3) {
              pcVar23 = "not enough memory to ";
            }
            iVar22 = sprintf((char *)&DAT_000c18b0,"\n  error:  %s%s\n",pcVar23,pcVar11);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
LAB_000169aa:
            if (uVar8 == 3) {
              uVar8 = 6;
            }
            else {
LAB_000169b2:
              uVar8 = 2;
            }
          }
        }
        if (!(DAT_000417f4 == 0 && DAT_00041824 == 0)) {
LAB_000169c2:
          if (DAT_000d19c8 != 0) goto LAB_000169cc;
LAB_00016b1e:
          if ((int)uVar8 < 2) goto LAB_000169d6;
LAB_00016b24:
          FUN_00018ba4();
          goto LAB_0001677e;
        }
LAB_00016b10:
        FUN_00023dc4();
        if (DAT_000d19c8 == 0) goto LAB_00016b1e;
LAB_000169cc:
        pcVar18 = DAT_000d2aec;
        if (1 < DAT_000d19c8) {
          uVar8 = 0x32;
          pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,"warning:  %s is probably truncated\n",pcVar11);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x421);
          FUN_00018ba4();
          goto LAB_0001677e;
        }
        uVar8 = 1;
LAB_000169d6:
        pcVar18 = DAT_000d2aec;
        if (DAT_000d18b4 != DAT_000d1900) {
          if (DAT_00041820 != 0) {
            pcVar11 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
            iVar22 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar11);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
          }
          pcVar18 = DAT_000d2aec;
          sprintf((char *)&DAT_000c18b0," bad CRC %08lx  (should be %08lx)\n",DAT_000d18b4,
                  DAT_000d1900);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,0x28,0x401);
          if ((int)((uint)(byte)DAT_000c18ac[6] << 0x1f) < 0) {
            uVar8 = 2;
            DAT_000c18b0._0_1_ = ' ';
            DAT_000c18b0._1_1_ = ' ';
            DAT_000c18b0._2_1_ = ' ';
            DAT_000c18b0._3_1_ = ' ';
            DAT_000c18b4._0_1_ = '(';
            DAT_000c18b4._1_1_ = 'm';
            DAT_000c18b4._2_1_ = 'a';
            DAT_000c18b4._3_1_ = 'y';
            DAT_000c18b8._0_1_ = ' ';
            DAT_000c18b8._1_1_ = 'i';
            DAT_000c18b8._2_1_ = 'n';
            DAT_000c18b8._3_1_ = 's';
            DAT_000c18bc._0_1_ = 't';
            DAT_000c18bc._1_1_ = 'e';
            DAT_000c18bc._2_1_ = 'a';
            DAT_000c18bc._3_1_ = 'd';
            DAT_000c18c0._0_1_ = ' ';
            DAT_000c18c0._1_1_ = 'b';
            DAT_000c18c0._2_1_ = 'e';
            DAT_000c18c0._3_1_ = ' ';
            DAT_000c18c4._0_1_ = 'i';
            DAT_000c18c4._1_1_ = 'n';
            DAT_000c18c4._2_1_ = 'c';
            DAT_000c18c4._3_1_ = 'o';
            DAT_000c18c8._0_1_ = 'r';
            DAT_000c18c8._1_1_ = 'r';
            DAT_000c18c8._2_1_ = 'e';
            DAT_000c18c8._3_1_ = 'c';
            DAT_000c18cc._0_1_ = 't';
            DAT_000c18cc._1_1_ = ' ';
            DAT_000c18cc._2_1_ = 'p';
            DAT_000c18cc._3_1_ = 'a';
            DAT_000c18d0._0_1_ = 's';
            DAT_000c18d0._1_1_ = 's';
            DAT_000c18d0._2_1_ = 'w';
            DAT_000c18d0._3_1_ = 'o';
            DAT_000c18d4._0_1_ = 'r';
            DAT_000c18d4._1_1_ = 'd';
            DAT_000c18d4._2_1_ = ')';
            DAT_000c18d4._3_1_ = '\n';
            DAT_000c18d8 = DAT_000c18d8 & 0xffffff00;
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x28,0x401);
            goto LAB_00016b24;
          }
          FUN_00018ba4();
          uVar8 = 2;
          goto LAB_0001677e;
        }
        if (DAT_00041824 == 0) {
          if (DAT_00041820 == 0 && uVar8 == 0) {
            DAT_000c18b0 = CONCAT22(DAT_000c18b0._2_2_,10);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,1);
            FUN_00018ba4();
            goto switchD_000175d8_caseD_6e;
          }
        }
        else if (DAT_000d18ec == (void *)0x0) {
          if (DAT_00041820 == 0) {
            DAT_000c18b0._0_1_ = ' ';
            DAT_000c18b0._1_1_ = 'O';
            DAT_000c18b0._2_1_ = 'K';
            DAT_000c18b0._3_1_ = '\n';
            DAT_000c18b4 = DAT_000c18b4 & 0xffffff00;
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,4);
          }
        }
        else {
          pvVar19 = DAT_000d18ec;
          for (uVar17 = (uint)DAT_000d190c; 3 < uVar17; uVar17 = (uVar17 - (int)pcVar11) - 4) {
            pcVar23 = (char *)(uVar17 - 4);
            uVar13 = FUN_0001a2f0(pvVar19);
            pcVar11 = (char *)FUN_0001a2f0((int)pvVar19 + 2);
            pcVar18 = DAT_000d2aec;
            if (pcVar23 < pcVar11) {
              if (DAT_00041820 != 0) {
                pcVar4 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                iVar22 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar4);
                (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
              }
              pcVar4 = 
              "bad extra-field entry:\n      EF block length (%u bytes) exceeds remaining EF data (%u bytes)\n"
              ;
              local_58 = 2;
LAB_00017de6:
              pcVar18 = DAT_000d2aec;
              iVar22 = sprintf((char *)&DAT_000c18b0,pcVar4,pcVar11,pcVar23);
LAB_00017df0:
              (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
              goto LAB_00017db8;
            }
            if (uVar13 == 0x4453) {
              if (pcVar11 < (char *)0x5) {
                if (DAT_00041820 != 0) {
                  local_58 = 0x4f;
LAB_00018474:
                  pcVar18 = DAT_000d2aec;
                  pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                  iVar22 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar23);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
                  goto LAB_00017200;
                }
LAB_0001842a:
                pcVar11 = pcVar11 + -0xb;
                pcVar4 = " compressed WinNT security data missing (%d bytes)%s";
                pcVar23 = "\n";
                local_58 = 0x4f;
                goto LAB_00017de6;
              }
              uVar13 = (uint)*(byte *)((int)pvVar19 + 8);
              if (uVar13 == 0) {
                local_58 = FUN_0001626c(pvVar19,pcVar11,5);
                if (local_58 == 0) goto LAB_0001711e;
                if (DAT_00041820 != 0) goto LAB_00018474;
LAB_00017200:
                if ((int)local_58 < 8) goto LAB_00017208;
                if (local_58 == 0x4f) goto LAB_0001842a;
                if (local_58 != 0x4001) goto LAB_00018212;
                uVar13 = (uint)*(byte *)((int)pvVar19 + 8);
              }
              else if (DAT_00041820 != 0) {
                local_58 = 0x4001;
                goto LAB_00018474;
              }
              pcVar18 = DAT_000d2aec;
              local_58 = 1;
              iVar22 = sprintf((char *)&DAT_000c18b0," unsupported NTSD EAs version %d\n",uVar13);
              goto LAB_00017df0;
            }
            if (uVar13 < 0x4454) {
              if (uVar13 == 0xc) {
                iVar22 = FUN_0001a2fc((int)pvVar19 + 4);
                iVar3 = FUN_00014058(0,(int)pvVar19 + 8,pcVar11 + -4);
                if (iVar22 != iVar3) {
                  DAT_000c18b0._0_1_ = ' ';
                  DAT_000c18b0._1_1_ = 'b';
                  DAT_000c18b0._2_1_ = 'a';
                  DAT_000c18b0._3_1_ = 'd';
                  DAT_000c18b4._0_1_ = ' ';
                  DAT_000c18b4._1_1_ = 'C';
                  DAT_000c18b4._2_1_ = 'R';
                  DAT_000c18b4._3_1_ = 'C';
                  DAT_000c18b8._0_1_ = ' ';
                  DAT_000c18b8._1_1_ = 'f';
                  DAT_000c18b8._2_1_ = 'o';
                  DAT_000c18b8._3_1_ = 'r';
                  DAT_000c18bc._0_1_ = ' ';
                  DAT_000c18bc._1_1_ = 'e';
                  DAT_000c18bc._2_1_ = 'x';
                  DAT_000c18bc._3_1_ = 't';
                  DAT_000c18c0._0_1_ = 'e';
                  DAT_000c18c0._1_1_ = 'n';
                  DAT_000c18c0._2_1_ = 'd';
                  DAT_000c18c0._3_1_ = 'e';
                  DAT_000c18c4._0_1_ = 'd';
                  DAT_000c18c4._1_1_ = ' ';
                  DAT_000c18c4._2_1_ = 'a';
                  DAT_000c18c4._3_1_ = 't';
                  DAT_000c18c8._0_1_ = 't';
                  DAT_000c18c8._1_1_ = 'r';
                  DAT_000c18c8._2_1_ = 'i';
                  DAT_000c18c8._3_1_ = 'b';
                  DAT_000c18cc._0_1_ = 'u';
                  DAT_000c18cc._1_1_ = 't';
                  DAT_000c18cc._2_1_ = 'e';
                  DAT_000c18cc._3_1_ = 's';
                  DAT_000c18d0 = CONCAT22(DAT_000c18d0._2_2_,10);
                  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x21,1);
                }
              }
              else if (uVar13 == 0x334d) {
                if (((pcVar11 < (char *)0xe) ||
                    (iVar22 = FUN_0001a2f0((int)pvVar19 + 8), -1 < iVar22 << 0x1d)) ||
                   (pcVar23 = (char *)FUN_0001a2fc((int)pvVar19 + 4), pcVar23 != pcVar11 + -0xe)) {
                  iVar22 = 0xe;
                  goto LAB_0001716a;
                }
              }
              else if (uVar13 == 9) goto LAB_00017166;
            }
            else {
              if ((uVar13 == 0x6542) || (uVar13 == 0x7441)) {
                if ((pcVar11 < (char *)0x5) ||
                   (-1 < (int)((uint)*(byte *)((int)pvVar19 + 8) << 0x1f))) {
                  iVar22 = 5;
                }
                else {
                  pcVar23 = (char *)FUN_0001a2fc((int)pvVar19 + 4);
                  if (pcVar23 == pcVar11 + -5) goto LAB_0001711e;
                  iVar22 = 5;
                }
              }
              else {
                if (uVar13 != 0x4c41) goto LAB_0001711e;
LAB_00017166:
                iVar22 = 4;
              }
LAB_0001716a:
              local_58 = FUN_0001626c(pvVar19,pcVar11,iVar22);
              pcVar18 = DAT_000d2aec;
              if (local_58 != 0) {
                if (DAT_00041820 != 0) {
                  pcVar23 = (char *)FUN_00015b94(&DAT_000d1a04,&DAT_000c98b0);
                  iVar3 = sprintf((char *)&DAT_000c18b0,"%-22s ",pcVar23);
                  (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,1);
                }
                if ((int)local_58 < 8) {
LAB_00017208:
                  if (5 < (int)local_58) {
                    DAT_000c18b0._0_1_ = ' ';
                    DAT_000c18b0._1_1_ = 'o';
                    DAT_000c18b0._2_1_ = 'u';
                    DAT_000c18b0._3_1_ = 't';
                    DAT_000c18b4._0_1_ = ' ';
                    DAT_000c18b4._1_1_ = 'o';
                    DAT_000c18b4._2_1_ = 'f';
                    DAT_000c18b4._3_1_ = ' ';
                    DAT_000c18b8._0_1_ = 'm';
                    DAT_000c18b8._1_1_ = 'e';
                    DAT_000c18b8._2_1_ = 'm';
                    DAT_000c18b8._3_1_ = 'o';
                    DAT_000c18bc._0_1_ = 'r';
                    DAT_000c18bc._1_1_ = 'y';
                    DAT_000c18bc._2_1_ = ' ';
                    DAT_000c18bc._3_1_ = 'w';
                    DAT_000c18c0._0_1_ = 'h';
                    DAT_000c18c0._1_1_ = 'i';
                    DAT_000c18c0._2_1_ = 'l';
                    DAT_000c18c0._3_1_ = 'e';
                    DAT_000c18c4._0_1_ = ' ';
                    DAT_000c18c4._1_1_ = 'i';
                    DAT_000c18c4._2_1_ = 'n';
                    DAT_000c18c4._3_1_ = 'f';
                    DAT_000c18c8._0_1_ = 'l';
                    DAT_000c18c8._1_1_ = 'a';
                    DAT_000c18c8._2_1_ = 't';
                    DAT_000c18c8._3_1_ = 'i';
                    DAT_000c18cc._0_1_ = 'n';
                    DAT_000c18cc._1_1_ = 'g';
                    DAT_000c18cc._2_1_ = ' ';
                    DAT_000c18cc._3_1_ = 'E';
                    DAT_000c18d0._0_1_ = 'A';
                    DAT_000c18d0._1_1_ = 's';
                    DAT_000c18d0._2_1_ = '\n';
                    DAT_000c18d0._3_1_ = '\0';
                    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x23,1);
                    goto LAB_00017db8;
                  }
                  if (local_58 != 2) goto LAB_00018212;
                  pcVar11 = " invalid compressed data for EAs\n";
                }
                else {
                  if (local_58 == 0x4f) {
                    pcVar4 = " compressed EA data missing (%d bytes)%s";
                    pcVar11 = pcVar11 + (-6 - iVar22);
                    pcVar23 = "\n";
                    goto LAB_00017de6;
                  }
LAB_00018212:
                  pcVar18 = DAT_000d2aec;
                  if ((char)local_58 != '\x02') {
                    DAT_000c18b0._0_1_ = ' ';
                    DAT_000c18b0._1_1_ = 'u';
                    DAT_000c18b0._2_1_ = 'n';
                    DAT_000c18b0._3_1_ = 'k';
                    DAT_000c18b4._0_1_ = 'n';
                    DAT_000c18b4._1_1_ = 'o';
                    DAT_000c18b4._2_1_ = 'w';
                    DAT_000c18b4._3_1_ = 'n';
                    DAT_000c18b8._0_1_ = ' ';
                    DAT_000c18b8._1_1_ = 'e';
                    DAT_000c18b8._2_1_ = 'r';
                    DAT_000c18b8._3_1_ = 'r';
                    DAT_000c18bc._0_1_ = 'o';
                    DAT_000c18bc._1_1_ = 'r';
                    DAT_000c18bc._2_1_ = ' ';
                    DAT_000c18bc._3_1_ = 'o';
                    DAT_000c18c0._0_1_ = 'n';
                    DAT_000c18c0._1_1_ = ' ';
                    DAT_000c18c0._2_1_ = 'e';
                    DAT_000c18c0._3_1_ = 'x';
                    DAT_000c18c4._0_1_ = 't';
                    DAT_000c18c4._1_1_ = 'e';
                    DAT_000c18c4._2_1_ = 'n';
                    DAT_000c18c4._3_1_ = 'd';
                    DAT_000c18c8._0_1_ = 'e';
                    DAT_000c18c8._1_1_ = 'd';
                    DAT_000c18c8._2_1_ = ' ';
                    DAT_000c18c8._3_1_ = 'a';
                    DAT_000c18cc._0_1_ = 't';
                    DAT_000c18cc._1_1_ = 't';
                    DAT_000c18cc._2_1_ = 'r';
                    DAT_000c18cc._3_1_ = 'i';
                    DAT_000c18d0._0_1_ = 'b';
                    DAT_000c18d0._1_1_ = 'u';
                    DAT_000c18d0._2_1_ = 't';
                    DAT_000c18d0._3_1_ = 'e';
                    DAT_000c18d4 = CONCAT13(DAT_000c18d4._3_1_,0xa73);
                    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x26,1);
                    goto LAB_00017db8;
                  }
                  if ((local_58 & 0xffffff) >> 8 != 8) {
                    iVar22 = sprintf((char *)&DAT_000c18b0,
                                     " unknown compression method for EAs (%u)\n",
                                     local_58 >> 8 & 0xffff);
                    goto LAB_00017df0;
                  }
                  pcVar11 = " bad CRC for extended attributes\n";
                }
                DAT_000c18b0 = *(undefined4 *)pcVar11;
                DAT_000c18b4 = *(uint *)(pcVar11 + 4);
                DAT_000c18b8 = *(undefined4 *)(pcVar11 + 8);
                DAT_000c18bc = *(undefined4 *)(pcVar11 + 0xc);
                DAT_000c18c0 = *(undefined4 *)(pcVar11 + 0x10);
                DAT_000c18c4 = *(undefined4 *)(pcVar11 + 0x14);
                DAT_000c18c8 = *(undefined4 *)(pcVar11 + 0x18);
                DAT_000c18cc = *(undefined4 *)(pcVar11 + 0x1c);
                DAT_000c18d0 = CONCAT22(DAT_000c18d0._2_2_,(short)*(undefined4 *)(pcVar11 + 0x20));
                (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x21,1);
                goto LAB_00017db8;
              }
            }
LAB_0001711e:
            pvVar19 = (void *)((int)pvVar19 + (int)(pcVar11 + 4));
          }
          if (DAT_00041820 == 0) {
            DAT_000c18b0._0_1_ = ' ';
            DAT_000c18b0._1_1_ = 'O';
            DAT_000c18b0._2_1_ = 'K';
            DAT_000c18b0._3_1_ = '\n';
            DAT_000c18b4 = DAT_000c18b4 & 0xffffff00;
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,4);
            local_58 = 0;
          }
          else {
            local_58 = 0;
          }
LAB_00017db8:
          if ((int)uVar8 < (int)local_58) {
            uVar8 = local_58;
          }
        }
        FUN_00018ba4();
        if (uVar8 != 0) {
          if ((int)local_94 < (int)uVar8) {
            local_94 = uVar8;
          }
          if (DAT_000d19c8 < 2) goto switchD_000175d8_caseD_6e;
          if (local_94 != 0) goto LAB_00017f7c;
          goto LAB_000167c2;
        }
      }
switchD_000175d8_caseD_6e:
      piVar21 = piVar21 + 8;
    } while (local_90 != uVar16);
LAB_0001679e:
    local_90 = uVar16;
    if (local_94 != 0) {
LAB_000167a2:
      if ((int)local_84 < (int)local_94) {
        local_84 = local_94;
      }
      if ((1 < DAT_000d19c8) || (local_84 == 0x50)) {
        local_78 = 0;
        break;
      }
    }
LAB_000167c2:
    local_70 = local_70 + 1;
    DAT_000d18e4 = lseek(DAT_000d18dc,local_64,0);
    read(DAT_000d18dc,DAT_000d18b8,0x2000);
    DAT_000d18bc = local_68;
    DAT_000d18c0 = local_6c;
  } while (local_78 == 0);
LAB_00016804:
  if (DAT_000d19e8 != (int *)0x0) {
    piVar21 = DAT_000d19e4;
    if (DAT_00041820 == 0) {
      DAT_000c18b0._0_1_ = 'f';
      DAT_000c18b0._1_1_ = 'i';
      DAT_000c18b0._2_1_ = 'n';
      DAT_000c18b0._3_1_ = 'i';
      DAT_000c18b4._0_1_ = 's';
      DAT_000c18b4._1_1_ = 'h';
      DAT_000c18b4._2_1_ = 'i';
      DAT_000c18b4._3_1_ = 'n';
      DAT_000c18b8._0_1_ = 'g';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'd';
      DAT_000c18b8._3_1_ = 'e';
      DAT_000c18bc._0_1_ = 'f';
      DAT_000c18bc._1_1_ = 'e';
      DAT_000c18bc._2_1_ = 'r';
      DAT_000c18bc._3_1_ = 'r';
      DAT_000c18c0._0_1_ = 'e';
      DAT_000c18c0._1_1_ = 'd';
      DAT_000c18c0._2_1_ = ' ';
      DAT_000c18c0._3_1_ = 's';
      DAT_000c18c4._0_1_ = 'y';
      DAT_000c18c4._1_1_ = 'm';
      DAT_000c18c4._2_1_ = 'b';
      DAT_000c18c4._3_1_ = 'o';
      DAT_000c18c8._0_1_ = 'l';
      DAT_000c18c8._1_1_ = 'i';
      DAT_000c18c8._2_1_ = 'c';
      DAT_000c18c8._3_1_ = ' ';
      DAT_000c18cc._0_1_ = 'l';
      DAT_000c18cc._1_1_ = 'i';
      DAT_000c18cc._2_1_ = 'n';
      DAT_000c18cc._3_1_ = 'k';
      DAT_000c18d0._0_1_ = 's';
      DAT_000c18d0._1_1_ = ':';
      DAT_000c18d0._2_1_ = '\n';
      DAT_000c18d0._3_1_ = '\0';
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x23,0);
      piVar21 = DAT_000d19e4;
    }
    while (piVar21 != (int *)0x0) {
      sVar25 = piVar21[1];
      pcVar23 = (char *)piVar21[4];
      DAT_000d19e4 = piVar21;
      pcVar11 = malloc(sVar25 + 1);
      pcVar18 = DAT_000d2aec;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = (char *)FUN_00015b94(pcVar23,&DAT_000c98b0);
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "warning:  deferred symlink (%s) failed:\n          out of memory\n",
                         pcVar11);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x201);
      }
      else {
        pcVar11[sVar25] = '\0';
        DAT_000d19ec = fopen(pcVar23,"rb");
        if (((DAT_000d19ec == (FILE *)0x0) ||
            (sVar5 = fread(pcVar11,1,sVar25 + 1,DAT_000d19ec), sVar25 != sVar5)) ||
           (iVar22 = strcmp((char *)piVar21[3],pcVar11), iVar22 != 0)) {
          pcVar18 = DAT_000d2aec;
          pcVar23 = (char *)FUN_00015b94(pcVar23,&DAT_000c98b0);
          iVar22 = sprintf((char *)&DAT_000c18b0,
                           "warning:  deferred symlink (%s) failed:\n          invalid placeholder file\n"
                           ,pcVar23);
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x201);
          free(pcVar11);
          if (DAT_000d19ec != (FILE *)0x0) {
            fclose(DAT_000d19ec);
          }
        }
        else {
          fclose(DAT_000d19ec);
          unlink(pcVar23);
          iVar22 = symlink(pcVar11,pcVar23);
          pcVar18 = DAT_000d2aec;
          if (DAT_00041820 == 0 || iVar22 != 0) {
            pcVar23 = (char *)FUN_00015b94(pcVar23,&DAT_000c98b0);
            pcVar4 = (char *)FUN_00015b94(pcVar11,&DAT_000cd8b0);
            iVar3 = sprintf((char *)&DAT_000c18b0,"  %-22s -> %s\n",pcVar23,pcVar4);
            (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
            if (iVar22 != 0) {
              perror("symlink error");
            }
          }
          free(pcVar11);
          FUN_0002416c(piVar21);
        }
      }
      piVar21 = DAT_000d19e4;
      DAT_000d19e8 = DAT_000d19e4;
      DAT_000d19e4 = (int *)*DAT_000d19e4;
      free(piVar21);
      piVar21 = DAT_000d19e4;
    }
    DAT_000d19e8 = (int *)0x0;
    DAT_000d19e4 = (int *)0x0;
  }
  if (local_48 != 0) {
    puVar7 = malloc(local_48 * 4);
    if (puVar7 == (undefined4 *)0x0) {
      DAT_000c18b0._0_1_ = 'w';
      DAT_000c18b0._1_1_ = 'a';
      DAT_000c18b0._2_1_ = 'r';
      DAT_000c18b0._3_1_ = 'n';
      DAT_000c18b4._0_1_ = 'i';
      DAT_000c18b4._1_1_ = 'n';
      DAT_000c18b4._2_1_ = 'g';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'c';
      DAT_000c18b8._3_1_ = 'a';
      DAT_000c18bc._0_1_ = 'n';
      DAT_000c18bc._1_1_ = 'n';
      DAT_000c18bc._2_1_ = 'o';
      DAT_000c18bc._3_1_ = 't';
      DAT_000c18c0._0_1_ = ' ';
      DAT_000c18c0._1_1_ = 'a';
      DAT_000c18c0._2_1_ = 'l';
      DAT_000c18c0._3_1_ = 'l';
      DAT_000c18c4._0_1_ = 'o';
      DAT_000c18c4._1_1_ = 'c';
      DAT_000c18c4._2_1_ = ' ';
      DAT_000c18c4._3_1_ = 'm';
      DAT_000c18c8._0_1_ = 'e';
      DAT_000c18c8._1_1_ = 'm';
      DAT_000c18c8._2_1_ = 'o';
      DAT_000c18c8._3_1_ = 'r';
      DAT_000c18cc._0_1_ = 'y';
      DAT_000c18cc._1_1_ = ' ';
      DAT_000c18cc._2_1_ = 't';
      DAT_000c18cc._3_1_ = 'o';
      DAT_000c18d0._0_1_ = ' ';
      DAT_000c18d0._1_1_ = 's';
      DAT_000c18d0._2_1_ = 'o';
      DAT_000c18d0._3_1_ = 'r';
      DAT_000c18d4._0_1_ = 't';
      DAT_000c18d4._1_1_ = ' ';
      DAT_000c18d4._2_1_ = 'd';
      DAT_000c18d4._3_1_ = 'i';
      DAT_000c18d8._0_1_ = 'r';
      DAT_000c18d8._1_1_ = ' ';
      DAT_000c18d8._2_1_ = 't';
      DAT_000c18d8._3_1_ = 'i';
      DAT_000c18dc._0_1_ = 'm';
      DAT_000c18dc._1_1_ = 'e';
      DAT_000c18dc._2_1_ = 's';
      DAT_000c18dc._3_1_ = '/';
      DAT_000c18e0._0_1_ = 'p';
      DAT_000c18e0._1_1_ = 'e';
      DAT_000c18e0._2_1_ = 'r';
      DAT_000c18e0._3_1_ = 'm';
      DAT_000c18e4._0_1_ = 's';
      DAT_000c18e4._1_1_ = '/';
      DAT_000c18e4._2_1_ = 'e';
      DAT_000c18e4._3_1_ = 't';
      DAT_000c18e8._0_1_ = 'c';
      DAT_000c18e8._1_1_ = '.';
      DAT_000c18e8._2_1_ = '\n';
      DAT_000c18e8._3_1_ = '\0';
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3b,0x401);
      while (local_40 != (void *)0x0) {
        puVar7 = (undefined4 *)*local_40;
        free(local_40);
        local_40 = puVar7;
      }
    }
    else {
      puVar24 = puVar7 + local_48;
      puVar14 = puVar7;
      if (local_48 == 1) {
        *puVar7 = local_40;
      }
      else {
        do {
          puVar15 = puVar14 + 1;
          *puVar14 = local_40;
          local_40 = (undefined4 *)*local_40;
          puVar14 = puVar15;
        } while (puVar24 != puVar15);
        qsort(puVar7,local_48,4,(__compar_fn_t)&LAB_00015b88_1);
      }
      uVar16 = 0;
      puVar14 = puVar7;
      do {
        while( true ) {
          puVar15 = puVar14 + 1;
          pvVar19 = (void *)*puVar14;
          uVar8 = FUN_0002428c(pvVar19);
          pcVar18 = DAT_000d2aec;
          puVar14 = puVar15;
          if (uVar8 == 0) break;
          if (local_84 == 0) {
            local_84 = uVar8;
          }
          uVar16 = uVar16 + 1;
          iVar22 = sprintf((char *)&DAT_000c18b0,"warning:  set times/attribs failed for %s\n",
                           *(char **)((int)pvVar19 + 4));
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x201);
          free(pvVar19);
          if (puVar15 == puVar24) goto LAB_00017f1a;
        }
        free(pvVar19);
      } while (puVar15 != puVar24);
LAB_00017f1a:
      free(puVar7);
      pcVar18 = DAT_000d2aec;
      if (uVar16 != 0 && (DAT_00041820 == 0 && DAT_00041824 == 0)) {
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "     failed setting times/attribs for %lu dir entries",uVar16);
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
      }
    }
  }
  if (local_60 != (void *)0x0) {
    if ((local_78 != 0) && (_DAT_00041868 != 0)) {
      piVar21 = (int *)((int)local_60 + -4);
      uVar17 = 0;
      uVar8 = _DAT_00041868;
      do {
        while( true ) {
          pcVar18 = DAT_000d2aec;
          piVar21 = piVar21 + 1;
          if (*piVar21 != 0) break;
          iVar22 = uVar17 * 4;
          uVar17 = uVar17 + 1;
          iVar22 = sprintf((char *)&DAT_000c18b0,"caution: filename not matched:  %s\n",
                           *(char **)(DAT_00041894 + iVar22));
          (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,1);
          if ((int)local_84 < 2) {
            local_84 = 0xb;
          }
          uVar8 = _DAT_00041868;
          if (_DAT_00041868 <= uVar17) goto LAB_00017ca4;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar8);
    }
LAB_00017ca4:
    free(local_60);
  }
  if (local_74 != (void *)0x0) {
    if ((local_78 != 0) && (DAT_0004186c != 0)) {
      piVar21 = (int *)((int)local_74 + -4);
      uVar17 = 0;
      uVar8 = DAT_0004186c;
      do {
        while( true ) {
          pcVar18 = DAT_000d2aec;
          piVar21 = piVar21 + 1;
          if (*piVar21 == 0) break;
          uVar17 = uVar17 + 1;
          if (uVar8 <= uVar17) goto LAB_00017cdc;
        }
        iVar22 = uVar17 * 4;
        uVar17 = uVar17 + 1;
        iVar22 = sprintf((char *)&DAT_000c18b0,"caution: excluded filename not matched:  %s\n",
                         *(char **)(DAT_00041898 + iVar22));
        (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
        uVar8 = DAT_0004186c;
      } while (uVar17 < DAT_0004186c);
    }
LAB_00017cdc:
    free(local_74);
  }
  pcVar18 = DAT_000d2aec;
  if (local_78 == 0) {
    return local_84;
  }
  if (local_44 == 0) {
LAB_00017cf0:
    pcVar18 = DAT_000d2aec;
    if ((DAT_00041824 != 0) && (DAT_00041820 < 2)) {
      if (local_84 != 0) {
        pcVar11 = "warning-";
        if (local_84 != 1) {
          pcVar11 = "";
        }
        goto LAB_000182a8;
      }
      uVar16 = local_90 - local_54;
      if (uVar16 == 0) {
        iVar22 = sprintf((char *)&DAT_000c18b0,"Caution:  zero files tested in %s.\n",DAT_000d18d8);
      }
      else if ((DAT_00041870 == 0) || (local_54 + local_7c != 0)) {
        pcVar11 = "";
        if (uVar16 != 1) {
          pcVar11 = "s";
        }
        iVar22 = sprintf((char *)&DAT_000c18b0,
                         "No errors detected in %s for the %lu file%s tested.\n",DAT_000d18d8,uVar16
                         ,pcVar11);
      }
      else {
        iVar22 = sprintf((char *)&DAT_000c18b0,"No errors detected in compressed data of %s.\n",
                         DAT_000d18d8);
      }
      (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
      goto LAB_000182c4;
    }
LAB_00017d00:
    if (local_90 != 0) {
      if (local_90 == local_54) {
        if ((int)local_84 < 2) {
          return 0x52;
        }
      }
      else if (local_7c != 0 && (int)local_84 < 2) {
        return 0x51;
      }
      if (local_84 != 0 || local_54 == 0) {
        local_78 = local_84;
      }
      return local_78;
    }
  }
  else {
    iVar22 = sprintf((char *)&DAT_000c18b0,
                     "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n");
    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
    pcVar18 = DAT_000d2aec;
    iVar22 = sprintf((char *)&DAT_000c18b0,
                     "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                    );
    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0x401);
    if (local_84 != 0) goto LAB_00017cf0;
    if ((DAT_00041824 == 0) || (1 < DAT_00041820)) {
      if (local_90 != 0) {
        if (local_90 == local_54) {
          return 0x52;
        }
        local_84 = local_44;
        bVar1 = true;
        goto LAB_00018350;
      }
      goto LAB_00017f68;
    }
    pcVar11 = "warning-";
    local_84 = local_44;
LAB_000182a8:
    pcVar18 = DAT_000d2aec;
    iVar22 = sprintf((char *)&DAT_000c18b0,"At least one %serror was detected in %s.\n",pcVar11,
                     DAT_000d18d8);
    (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
LAB_000182c4:
    pcVar18 = DAT_000d2aec;
    if (local_7c != 0) {
      pcVar11 = "s";
      if (local_7c == 1) {
        pcVar11 = "";
      }
      iVar22 = sprintf((char *)&DAT_000c18b0,
                       "%lu file%s skipped because of unsupported compression or encoding.\n",
                       local_7c,pcVar11);
      (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
    }
    pcVar18 = DAT_000d2aec;
    if (local_54 != 0) {
      pcVar11 = "s";
      if (local_54 == 1) {
        pcVar11 = "";
      }
      iVar22 = sprintf((char *)&DAT_000c18b0,"%lu file%s skipped because of incorrect password.\n",
                       local_54,pcVar11);
      (*pcVar18)(&DAT_000417e0,&DAT_000c18b0,iVar22,0);
      goto LAB_00017d00;
    }
    if (local_90 != 0) {
      bVar1 = (int)local_84 < 2;
LAB_00018350:
      if (local_7c == 0) {
        bVar1 = false;
      }
      if (!bVar1) {
        return local_84;
      }
      return 0x51;
    }
  }
  if (1 < (int)local_84) {
    return local_84;
  }
LAB_00017f68:
  if (local_7c == 0) {
    return 0xb;
  }
  return 0x51;
switchD_000175d8_caseD_52:
  do {
    while( true ) {
      DAT_000c18b0._0_1_ = 'n';
      DAT_000c18b0._1_1_ = 'e';
      DAT_000c18b0._2_1_ = 'w';
      DAT_000c18b0._3_1_ = ' ';
      DAT_000c18b4._0_1_ = 'n';
      DAT_000c18b4._1_1_ = 'a';
      DAT_000c18b4._2_1_ = 'm';
      DAT_000c18b4._3_1_ = 'e';
      DAT_000c18b8 = CONCAT13(DAT_000c18b8._3_1_,0x203a);
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,10,0x81);
      fgets(&DAT_000d1a04,0x1000,stdin);
      sVar25 = strlen(&DAT_000d1a04);
      pcVar11 = (char *)FUN_0001a4b8(&DAT_000d1a04);
      if (*pcVar11 == '\n') break;
      if (sVar25 != 0) goto LAB_000176f6;
    }
    *(undefined1 *)((int)&DAT_000d1a00 + sVar25 + 3) = 0;
  } while (sVar25 == 1);
LAB_000176f6:
  uVar8 = 1;
  puVar12 = DAT_000c18ac;
  goto LAB_00016efc;
}



/* FUNCTION FUN_0001865c @ 0001865c */

undefined4 FUN_0001865c(void *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (DAT_000d19c0 < param_2) {
    uVar1 = 0x32;
  }
  else {
    memcpy(DAT_000d19bc,param_1,param_2);
    uVar1 = 0;
    DAT_000d19bc = (void *)((int)DAT_000d19bc + param_2);
    DAT_000d19c0 = DAT_000d19c0 - param_2;
    DAT_000d1a00 = DAT_000d1a00 + param_2;
  }
  return uVar1;
}



/* FUNCTION FUN_00018698 @ 00018698 */

void * FUN_00018698(int param_1,int param_2,uint *param_3,void *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  void *__dest;
  uint __n;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  
  uVar2 = FUN_0001a2f0(param_1 + 4);
  uVar2 = uVar2 & 7;
  if (uVar2 == 0) {
    __n = param_2 - 0xcU;
  }
  else {
    __n = FUN_0001a2f0(param_1 + 6);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = __n;
  }
  uVar4 = __n;
  if (__n < param_5) {
    uVar4 = param_5;
  }
  __dest = malloc(uVar4);
  if (__dest != (void *)0x0) {
    if (param_4 != (void *)0x0 && __n < param_5) {
      memcpy(__dest,param_4,param_5);
    }
    if (uVar2 == 1) {
      pbVar5 = (byte *)(param_1 + 0xc);
      if (__n != 0) {
        uVar4 = 0;
        iVar7 = __n + 1 + (int)__dest;
        iVar3 = (int)__dest + 1;
        uVar2 = 0;
LAB_00018718:
        pbVar6 = pbVar5;
        if (uVar2 == 0) goto LAB_0001873a;
        do {
          uVar2 = uVar2 - 1;
          iVar1 = iVar3;
          while( true ) {
            if ((uVar4 & 1) != 0) {
              pbVar5 = pbVar6 + 1;
              iVar3 = iVar1 + 1;
              uVar4 = (uint)*pbVar6 << (uVar2 & 0xff) | uVar4 >> 1;
              *(char *)(iVar1 + -1) = (char)uVar4;
              uVar4 = uVar4 >> 8;
              if (iVar3 == iVar7) {
                return __dest;
              }
              goto LAB_00018718;
            }
            *(undefined1 *)(iVar1 + -1) = 0;
            iVar3 = iVar1 + 1;
            uVar4 = uVar4 >> 1;
            if (iVar3 == iVar7) {
              return __dest;
            }
            if (uVar2 != 0) break;
LAB_0001873a:
            uVar2 = 7;
            uVar4 = uVar4 | *pbVar6;
            iVar1 = iVar3;
            pbVar6 = pbVar6 + 1;
          }
        } while( true );
      }
    }
    else {
      if (uVar2 == 2) {
        FUN_00016098(__dest,__n,param_1 + 0xc,param_2 - 0xcU);
        return __dest;
      }
      if (uVar2 == 0) {
        memcpy(__dest,(void *)(param_1 + 0xc),__n);
        return __dest;
      }
      free(__dest);
      __dest = (void *)0x0;
    }
  }
  return __dest;
}



/* FUNCTION FUN_00018790 @ 00018790 */

char * FUN_00018790(char *param_1,char *param_2,int param_3)

{
  size_t sVar1;
  wchar_t *__pwcs;
  wchar_t *__pwcs_00;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  wchar_t wVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  wchar_t wVar10;
  wchar_t __wc;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  char *pcVar14;
  
  sVar1 = mbstowcs((wchar_t *)0x0,param_1,0);
  sVar1 = sVar1 + 1;
  __pwcs = malloc(sVar1 * 4);
  if (__pwcs != (wchar_t *)0x0) {
    __pwcs_00 = malloc(sVar1 * 8);
    if (__pwcs_00 == (wchar_t *)0x0) {
      free(__pwcs);
      strcpy(param_2,param_1);
      return param_2;
    }
    mbstowcs(__pwcs,param_1,sVar1);
    pwVar11 = __pwcs_00;
    if (*__pwcs != L'\0') {
      __wc = *__pwcs;
      pwVar12 = __pwcs_00;
      pwVar13 = __pwcs;
      do {
        while (iVar2 = iswprint(__wc), iVar2 == 0) {
          if ((uint)__wc < 0x20) {
            wVar6 = L'^';
            *pwVar12 = L'^';
            pwVar12[1] = __wc + L'@';
            pwVar11 = pwVar12 + 2;
          }
          else {
            wVar6 = L'?';
            pwVar11 = pwVar12;
          }
          pwVar13 = pwVar13 + 1;
          wVar10 = *pwVar13;
          if (0x1f < (uint)__wc) {
            pwVar11 = pwVar12 + 1;
            *pwVar12 = wVar6;
          }
          __wc = wVar10;
          pwVar12 = pwVar11;
          if (wVar10 == L'\0') goto LAB_00018816;
        }
        pwVar11 = pwVar12 + 1;
        *pwVar12 = __wc;
        pwVar13 = pwVar13 + 1;
        __wc = *pwVar13;
        pwVar12 = pwVar11;
      } while (*pwVar13 != L'\0');
    }
LAB_00018816:
    *pwVar11 = L'\0';
    sVar1 = wcstombs((char *)0x0,__pwcs_00,0);
    __s = malloc(sVar1 + 1);
    if (__s != (char *)0x0) {
      sVar3 = __ctype_get_mb_cur_max();
      wcstombs(__s,__pwcs_00,sVar1 * sVar3 + 1);
      pcVar4 = param_2 + param_3 + -4;
      if (param_3 == 0) {
        pcVar4 = (char *)0x0;
      }
      cVar9 = *__s;
      if (cVar9 == '\0') {
        pcVar8 = param_2;
      }
      else {
        pcVar14 = (char *)0x0;
        pcVar5 = __s;
        pcVar7 = param_2;
        do {
          pcVar8 = pcVar14;
          if ((((pcVar4 <= pcVar7 && param_3 != 0) && (pcVar8 = pcVar7, pcVar14 != (char *)0x0)) ||
              (pcVar14 = pcVar8, pcVar14 != (char *)0x0)) && (param_2 + param_3 + -3 < pcVar7)) {
            builtin_strncpy(pcVar14,"...",4);
            goto LAB_000188b4;
          }
          *pcVar7 = cVar9;
          pcVar5 = pcVar5 + 1;
          cVar9 = *pcVar5;
          pcVar8 = pcVar7 + 1;
          pcVar7 = pcVar7 + 1;
        } while (cVar9 != '\0');
      }
      *pcVar8 = '\0';
LAB_000188b4:
      free(__pwcs);
      free(__pwcs_00);
      free(__s);
      return param_2;
    }
    free(__pwcs);
    free(__pwcs_00);
  }
  strcpy(param_2,param_1);
  return param_2;
}



/* FUNCTION FUN_000188f8 @ 000188f8 */

undefined4 FUN_000188f8(void)

{
  char *param2;
  code *pcVar1;
  int *piVar2;
  char *param3;
  int iVar3;
  
  DAT_000d18dc = open(DAT_000d18d8,0);
  pcVar1 = DAT_000d2aec;
  param2 = DAT_000d18d8;
  if (DAT_000d18dc == -1) {
    piVar2 = __errno_location();
    param3 = strerror(*piVar2);
    iVar3 = sprintf((char *)&DAT_000c18b0,"error:  cannot open zipfile [ %s ]\n        %s\n",param2,
                    param3);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
    return 1;
  }
  return 0;
}



/* FUNCTION FUN_00018958 @ 00018958 */

bool FUN_00018958(void)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *param3;
  int *piVar5;
  char *pcVar6;
  size_t __size;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  stat sStack_70;
  
  iVar2 = __xstat(3,&DAT_000d1a04,(stat *)&DAT_000d1960);
  if ((iVar2 != 0) && (iVar2 = __lxstat(3,&DAT_000d1a04,(stat *)&DAT_000d1960), iVar2 != 0))
  goto LAB_00018a22;
  if (DAT_000417f0 == 0) {
    iVar2 = unlink(&DAT_000d1a04);
    pcVar1 = DAT_000d2aec;
    if (iVar2 != 0) {
      pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      iVar2 = sprintf((char *)&DAT_000c18b0,"error:  cannot delete old %s\n        %s\n",pcVar4,
                      pcVar6);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x401);
      return true;
    }
    goto LAB_00018a22;
  }
  sVar3 = strlen(&DAT_000d1a04);
  __size = sVar3 + 7;
  if ((int)__size < 0x1000) {
    pcVar4 = malloc(__size);
    if (pcVar4 == (char *)0x0) {
      return true;
    }
    memcpy(pcVar4,&DAT_000d1a04,sVar3 + 1);
  }
  else {
    pcVar4 = malloc(0x1000);
    if (pcVar4 == (char *)0x0) {
      return true;
    }
    memcpy(pcVar4,&DAT_000d1a04,sVar3 + 1);
    pcVar4[0xffe] = '\0';
    if (0xffd < (int)sVar3) {
      sVar3 = 0xffe;
    }
    __size = 0x1000;
  }
  bVar9 = DAT_00041874 == 1;
  (pcVar4 + sVar3)[0] = '~';
  (pcVar4 + sVar3)[1] = '\0';
  if (bVar9) {
    iVar2 = __xstat(3,pcVar4,&sStack_70);
    if (iVar2 == 0) {
      unlink(pcVar4);
    }
  }
  else {
    uVar7 = (__size - sVar3) - 2;
    if (uVar7 < 5) {
      uVar7 = (&DAT_0002b510)[uVar7];
      if (uVar7 == 0) goto LAB_00018a10;
    }
    else {
      uVar7 = 0xffffffff;
    }
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
      iVar2 = __xstat(3,pcVar4,&sStack_70);
      if (iVar2 != 0) break;
      sprintf(pcVar4 + sVar3 + 1,"%u",uVar8);
    } while (uVar8 < uVar7);
  }
LAB_00018a10:
  iVar2 = rename(&DAT_000d1a04,pcVar4);
  pcVar1 = DAT_000d2aec;
  if (iVar2 != 0) {
    pcVar6 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    piVar5 = __errno_location();
    param3 = strerror(*piVar5);
    iVar2 = sprintf((char *)&DAT_000c18b0,"error:  cannot rename old %s\n        %s\n",pcVar6,param3
                   );
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x401);
    free(pcVar4);
    return true;
  }
  free(pcVar4);
LAB_00018a22:
  DAT_000d19ec = fopen(&DAT_000d1a04,"w+b");
  pcVar1 = DAT_000d2aec;
  bVar9 = DAT_000d19ec == (FILE *)0x0;
  if (bVar9) {
    pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    iVar2 = sprintf((char *)&DAT_000c18b0,"error:  cannot create %s\n        %s\n",pcVar4,pcVar6);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x401);
  }
  return bVar9;
}



/* FUNCTION FUN_00018ba4 @ 00018ba4 */

void FUN_00018ba4(void)

{
  if (DAT_000d18c0 < 1) {
    if (DAT_000d2b00 < 1) {
      if (DAT_000d18c0 == 0) {
        return;
      }
      DAT_000d18c0 = 0;
      return;
    }
  }
  else {
    DAT_0004188c = DAT_000d18c0 + DAT_0004188c;
    if (DAT_000d2b00 < 1) {
      return;
    }
  }
  DAT_000d18c0 = DAT_000d2b00 + DAT_0004188c;
  DAT_000d2b00 = 0;
  DAT_000d18bc = DAT_000d2b04 - DAT_0004188c;
  return;
}



/* FUNCTION FUN_00018c08 @ 00018c08 */

void FUN_00018c08(void)

{
  int unaff_r5;
  bool bVar1;
  
  DAT_000d2b00 = DAT_000d18c0;
  if (DAT_000d18c0 <= DAT_0004188c) {
    DAT_0004188c = DAT_0004188c - DAT_000d18c0;
    DAT_000d2b00 = 0;
    return;
  }
  bVar1 = DAT_0004188c < 0;
  if (bVar1) {
    DAT_0004188c = 0;
    unaff_r5 = DAT_0004188c;
  }
  DAT_000d18c0 = DAT_0004188c;
  if (!bVar1) {
    DAT_000d2b00 = DAT_000d2b00 - DAT_0004188c;
    unaff_r5 = DAT_0004188c;
  }
  DAT_0004188c = 0;
  DAT_000d2b04 = DAT_000d18bc + unaff_r5;
  return;
}



/* FUNCTION FUN_00018c68 @ 00018c68 */

uint FUN_00018c68(void *param_1,uint param_2)

{
  uint __n;
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = param_2;
    do {
      if ((int)DAT_000d18c0 < 1) {
        DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
        if (DAT_000d18c0 == 0) {
          DAT_000d18c0 = 0;
          return param_2 - uVar1;
        }
        if ((int)DAT_000d18c0 < 0) {
          (*DAT_000d2aec)(&DAT_000417e0,"error:  zipfile read error\n",0x1b,0x401);
          return 0;
        }
        DAT_000d18bc = DAT_000d18b8;
        DAT_000d18e4 = DAT_000d18e4 + 0x2000;
      }
      __n = DAT_000d18c0;
      if (uVar1 <= DAT_000d18c0) {
        __n = uVar1;
      }
      memcpy(param_1,DAT_000d18bc,__n);
      uVar1 = uVar1 - __n;
      DAT_000d18bc = (void *)((int)DAT_000d18bc + __n);
      DAT_000d18c0 = DAT_000d18c0 - __n;
      param_1 = (void *)((int)param_1 + __n);
    } while (uVar1 != 0);
  }
  return param_2;
}



/* FUNCTION FUN_00018d10 @ 00018d10 */

uint FUN_00018d10(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  
  iVar2 = DAT_000d19b8;
  if (DAT_000d19b8 != 0) {
    return 0xffffffff;
  }
  if (DAT_0004188c < 1) {
    DAT_0004188c = DAT_0004188c + -1;
    DAT_000d18c0 = DAT_000d19b8;
    return 0xffffffff;
  }
  if (DAT_000d18c0 < 1) {
    DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
    iVar1 = DAT_0004188c;
    if (DAT_000d18c0 == 0) {
      return 0xffffffff;
    }
    if (DAT_000d18c0 < 0) {
      (*DAT_000d2aec)(&DAT_000417e0,"error:  zipfile read error\n",0x1b,0x401);
      FUN_0001ee5c();
                    /* WARNING: Subroutine does not return */
      exit(3);
    }
    DAT_000d18e4 = DAT_000d18e4 + 0x2000;
    DAT_000d18bc = DAT_000d18b8;
    if (DAT_000d18c0 <= DAT_0004188c) {
      DAT_0004188c = DAT_0004188c - DAT_000d18c0;
      bVar3 = *(byte *)(DAT_000c18ac + 0x18);
      DAT_000d2b00 = 0;
      goto joined_r0x00018e04;
    }
    if (DAT_0004188c < 0) {
      iVar7 = -1;
      DAT_0004188c = iVar2;
      DAT_000d2b04 = DAT_000d18b8;
      DAT_000d2b00 = DAT_000d18c0;
      goto LAB_00018d6e;
    }
    DAT_000d2b00 = DAT_000d18c0 - DAT_0004188c;
    iVar7 = DAT_0004188c + -1;
    DAT_000d2b04 = DAT_000d18b8 + DAT_0004188c;
    DAT_000d18c0 = DAT_0004188c;
    DAT_0004188c = iVar2;
    if ((-1 < (int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1f)) || (iVar1 == 0))
    goto LAB_00018d6e;
  }
  else {
    bVar3 = *(byte *)(DAT_000c18ac + 0x18);
joined_r0x00018e04:
    iVar7 = DAT_000d18c0 + -1;
    if (-1 < (int)((uint)bVar3 << 0x1f)) goto LAB_00018d6e;
  }
  pbVar6 = DAT_000d18bc + iVar7 + 1;
  pbVar4 = DAT_000d18bc;
  do {
    bVar3 = FUN_0001448c();
    pbVar5 = pbVar4 + 1;
    *pbVar4 = bVar3 ^ *pbVar4;
    FUN_000144a8();
    pbVar4 = pbVar5;
  } while (pbVar5 != pbVar6);
  iVar7 = DAT_000d18c0 + -1;
LAB_00018d6e:
  bVar3 = *DAT_000d18bc;
  DAT_000d18bc = DAT_000d18bc + 1;
  DAT_000d18c0 = iVar7;
  return (uint)bVar3;
}



/* FUNCTION FUN_00018e4c @ 00018e4c */

undefined4 FUN_00018e4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  pcVar1 = DAT_000d2aec;
  uVar2 = param_1 + DAT_000d18e8;
  uVar5 = uVar2 & 0x1fff;
  if (-1 < (int)-uVar2) {
    uVar5 = -(uVar2 * -0x80000 >> 0x13);
  }
  if ((int)uVar2 < 0) {
    iVar4 = sprintf((char *)&DAT_000c18b0,
                    "error [%s]:  attempt to seek before beginning of zipfile\n%s",DAT_000d18d8,
                    "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                   );
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar4,1,param_4);
    return 3;
  }
  if (DAT_000d18e4 == uVar2 - uVar5) {
    iVar4 = DAT_000d18bc - (int)DAT_000d18b8;
    DAT_000d18bc = (int)DAT_000d18b8 + uVar5;
    DAT_000d18c0 = (iVar4 - uVar5) + DAT_000d18c0;
    return 0;
  }
  DAT_000d18e4 = lseek(DAT_000d18dc,uVar2 - uVar5,0);
  DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
  if (DAT_000d18c0 < 1) {
    uVar3 = 0x33;
  }
  else {
    DAT_000d18c0 = DAT_000d18c0 - uVar5;
    uVar3 = 0;
    DAT_000d18bc = uVar5 + (int)DAT_000d18b8;
  }
  return uVar3;
}



/* FUNCTION FUN_00018f0c @ 00018f0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00018f0c(ushort *param_1,size_t param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  byte *pbVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  void *__ptr;
  byte bVar10;
  byte *pbVar11;
  ushort *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  ushort *puVar16;
  uint uVar17;
  size_t sVar18;
  uint uVar19;
  short *psVar20;
  uint uVar21;
  byte *pbVar22;
  short *psVar23;
  bool bVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  byte *local_48;
  uint local_2c [2];
  
  DAT_000d18b4 = FUN_00014058(DAT_000d18b4,param_1,param_2);
  if (DAT_00041824 != 0 || param_2 == 0) {
    return 0;
  }
  if (DAT_000d19c8 != 0) {
    return 0x32;
  }
  if (-1 < (int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1c)) {
    if (DAT_000417f4 != 0) {
LAB_00019252:
      (*DAT_000d2aec)(&DAT_000417e0,param_1,param_2,0);
      return 0;
    }
    iVar7 = fileno(DAT_000d19ec);
    sVar8 = write(iVar7,param_1,param_2);
    pcVar5 = DAT_000d2aec;
    if (sVar8 == param_2) {
      if (DAT_000417f4 == 0) {
        return 0;
      }
      goto LAB_00019252;
    }
    pcVar9 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    iVar7 = sprintf((char *)&DAT_000c18b0,"%s:  write error (disk full?).  Continue? (y/n/^C) ",
                    pcVar9);
    (*pcVar5)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x4a1);
    goto LAB_0001940c;
  }
  if (param_3 == 0) {
    local_48 = DAT_000d19f0;
  }
  else {
    local_48 = DAT_000d19f8;
  }
  if (DAT_000d19cc == 0) {
LAB_00018f8e:
    if (DAT_000d2b0c < 0) goto LAB_0001931e;
    uVar21 = 0;
    pbVar13 = local_48;
    puVar16 = param_1;
    while (uVar21 < param_2) {
switchD_00018fb8_switchD:
      switch(DAT_000d2b0c) {
      case 0:
        if (param_2 - 1 == uVar21) {
          DAT_000d2b0c = 1;
          DAT_000d2b08 = (byte *)(uint)(byte)*puVar16;
          puVar16 = (ushort *)((int)puVar16 + 1);
        }
        else {
          DAT_000d2b0c = 2;
          DAT_000d2b08 = (byte *)(uint)*puVar16;
          puVar16 = puVar16 + 1;
        }
        DAT_000d2b10 = (uint)DAT_000d2b08 & 1;
        uVar21 = (int)puVar16 - (int)param_1;
        break;
      case 1:
        uVar21 = ((int)puVar16 + 1) - (int)param_1;
        DAT_000d2b0c = 2;
        DAT_000d2b08 = DAT_000d2b08 + (uint)(byte)*puVar16 * 0x100;
        puVar16 = (ushort *)((int)puVar16 + 1);
        break;
      case 2:
        pbVar22 = (byte *)((int)param_1 + (param_2 - (int)puVar16));
        if (DAT_000d2b08 < pbVar22) {
          DAT_000d2b0c = 3;
          pbVar22 = DAT_000d2b08;
        }
        pbVar6 = local_48 + 0x10000 + -(int)pbVar13;
        if (pbVar6 <= pbVar22) {
          pbVar22 = pbVar22 + -(int)pbVar6;
          if (pbVar6 != (byte *)0x0) {
            pbVar11 = pbVar6 + -1;
            pbVar14 = (byte *)((int)puVar16 + (0xf - (int)pbVar13));
            bVar25 = (byte *)0x1d < pbVar14;
            bVar24 = pbVar14 == (byte *)0x1e;
            if ((byte *)0x1e < pbVar14) {
              bVar25 = (byte *)0xd < pbVar11;
              bVar24 = pbVar11 == (byte *)0xe;
            }
            if (!bVar25 || bVar24) {
              pbVar11 = (byte *)((int)puVar16 + -1);
              pbVar13 = pbVar13 + -1;
              pbVar14 = pbVar11 + (int)pbVar6;
              do {
                pbVar11 = pbVar11 + 1;
                pbVar13 = pbVar13 + 1;
                *pbVar13 = *pbVar11;
              } while (pbVar11 != pbVar14);
            }
            else {
              uVar21 = 0;
              uVar19 = ((uint)(pbVar6 + -0x10) >> 4) + 1;
              puVar12 = puVar16;
              pbVar14 = pbVar13;
              do {
                uVar21 = uVar21 + 1;
                uVar26 = *(undefined8 *)puVar12;
                uVar27 = *(undefined8 *)(puVar12 + 4);
                puVar12 = puVar12 + 8;
                *(undefined8 *)pbVar14 = uVar26;
                *(undefined8 *)(pbVar14 + 8) = uVar27;
                pbVar14 = pbVar14 + 0x10;
              } while (uVar21 < uVar19);
              pbVar15 = (byte *)(uVar19 * 0x10);
              puVar12 = puVar16 + uVar19 * 8;
              pbVar14 = pbVar13 + (int)pbVar15;
              if (pbVar6 != pbVar15) {
                pbVar13[(int)pbVar15] = (byte)puVar16[uVar19 * 8];
                pbVar11 = pbVar11 + uVar19 * -0x10;
                if ((((pbVar11 != (byte *)0x0) &&
                     (pbVar14[1] = *(byte *)((int)puVar12 + 1), pbVar11 != (byte *)0x1)) &&
                    ((((pbVar14[2] = (byte)puVar12[1], pbVar11 != (byte *)0x2 &&
                       (((((pbVar14[3] = *(byte *)((int)puVar12 + 3), pbVar11 != (byte *)0x3 &&
                           (pbVar14[4] = (byte)puVar12[2], pbVar11 != (byte *)0x4)) &&
                          (pbVar14[5] = *(byte *)((int)puVar12 + 5), pbVar11 != (byte *)0x5)) &&
                         ((pbVar14[6] = (byte)puVar12[3], pbVar11 != (byte *)0x6 &&
                          (pbVar14[7] = *(byte *)((int)puVar12 + 7), pbVar11 != (byte *)0x7)))) &&
                        (pbVar14[8] = (byte)puVar12[4], pbVar11 != (byte *)0x8)))) &&
                      ((pbVar14[9] = *(byte *)((int)puVar12 + 9), pbVar11 != (byte *)0x9 &&
                       (pbVar14[10] = (byte)puVar12[5], pbVar11 != (byte *)0xa)))) &&
                     (pbVar14[0xb] = *(byte *)((int)puVar12 + 0xb), pbVar11 != (byte *)0xb)))) &&
                   ((pbVar14[0xc] = (byte)puVar12[6], pbVar11 != (byte *)0xc &&
                    (pbVar14[0xd] = *(byte *)((int)puVar12 + 0xd), pbVar11 != (byte *)0xd)))) {
                  pbVar14[0xe] = (byte)puVar12[7];
                }
              }
            }
            puVar16 = (ushort *)((int)puVar16 + (int)pbVar6);
            pbVar13 = local_48 + 0x10000;
          }
          if (DAT_000417f4 == 0) {
            sVar18 = (int)pbVar13 - (int)local_48;
            iVar7 = fileno(DAT_000d19ec);
            sVar8 = write(iVar7,local_48,sVar18);
            if (sVar18 != sVar8) goto LAB_0001955e;
            if (DAT_000417f4 != 0) goto LAB_0001910c;
          }
          else {
            sVar18 = (int)pbVar13 - (int)local_48;
LAB_0001910c:
            iVar7 = (*DAT_000d2aec)(&DAT_000417e0,local_48,sVar18,0);
            if (iVar7 != 0) {
              return 0;
            }
          }
          pbVar13 = local_48;
        }
        DAT_000d2b08 = DAT_000d2b08 + -(int)pbVar22;
        if (pbVar22 == (byte *)0x0) {
          uVar21 = (int)puVar16 - (int)param_1;
        }
        else {
          pbVar11 = pbVar22 + -1;
          pbVar6 = (byte *)((int)puVar16 + (0xf - (int)pbVar13));
          bVar25 = (byte *)0x1d < pbVar6;
          bVar24 = pbVar6 == (byte *)0x1e;
          if ((byte *)0x1e < pbVar6) {
            bVar25 = (byte *)0xd < pbVar11;
            bVar24 = pbVar11 == (byte *)0xe;
          }
          if (!bVar25 || bVar24) {
            pbVar6 = (byte *)((int)puVar16 + -1);
            pbVar14 = pbVar13 + -1;
            do {
              pbVar6 = pbVar6 + 1;
              pbVar14 = pbVar14 + 1;
              *pbVar14 = *pbVar6;
            } while (pbVar6 != pbVar11 + (int)puVar16);
          }
          else {
            puVar12 = puVar16;
            pbVar6 = pbVar13;
            do {
              uVar26 = *(undefined8 *)puVar12;
              uVar27 = *(undefined8 *)(puVar12 + 4);
              puVar12 = puVar12 + 8;
              *(undefined8 *)pbVar6 = uVar26;
              *(undefined8 *)(pbVar6 + 8) = uVar27;
              pbVar6 = pbVar6 + 0x10;
            } while (pbVar6 != pbVar13 + ((uint)pbVar22 & 0xfffffff0));
            pbVar15 = (byte *)((uint)pbVar22 & 0xfffffff0);
            pbVar6 = (byte *)((int)puVar16 + (int)pbVar15);
            pbVar14 = pbVar13 + (int)pbVar15;
            if (pbVar22 != pbVar15) {
              iVar7 = (int)pbVar11 - (int)pbVar15;
              pbVar13[(int)pbVar15] = *(byte *)((int)puVar16 + (int)pbVar15);
              if ((((((pbVar11 != pbVar15) && (pbVar14[1] = pbVar6[1], iVar7 != 1)) &&
                    (pbVar14[2] = pbVar6[2], iVar7 != 2)) &&
                   (((pbVar14[3] = pbVar6[3], iVar7 != 3 && (pbVar14[4] = pbVar6[4], iVar7 != 4)) &&
                    ((pbVar14[5] = pbVar6[5], iVar7 != 5 &&
                     ((pbVar14[6] = pbVar6[6], iVar7 != 6 && (pbVar14[7] = pbVar6[7], iVar7 != 7))))
                    )))) && ((pbVar14[8] = pbVar6[8], iVar7 != 8 &&
                             (((pbVar14[9] = pbVar6[9], iVar7 != 9 &&
                               (pbVar14[10] = pbVar6[10], iVar7 != 10)) &&
                              (pbVar14[0xb] = pbVar6[0xb], iVar7 != 0xb)))))) &&
                 ((pbVar14[0xc] = pbVar6[0xc], iVar7 != 0xc &&
                  (pbVar14[0xd] = pbVar6[0xd], iVar7 != 0xd)))) {
                pbVar14[0xe] = pbVar6[0xe];
              }
            }
          }
          pbVar13 = pbVar13 + (int)pbVar22;
          uVar21 = ((int)puVar16 + (int)pbVar22) - (int)param_1;
          puVar16 = (ushort *)((int)puVar16 + (int)pbVar22);
        }
        break;
      case 3:
        pbVar22 = pbVar13;
        if (local_48 + 0xffff < pbVar13) {
          if (DAT_000417f4 == 0) {
            sVar18 = (int)pbVar13 - (int)local_48;
            iVar7 = fileno(DAT_000d19ec);
            sVar8 = write(iVar7,local_48,sVar18);
            if (sVar18 != sVar8) goto LAB_0001955e;
            if (DAT_000417f4 != 0) goto LAB_00018fe8;
          }
          else {
            sVar18 = (int)pbVar13 - (int)local_48;
LAB_00018fe8:
            iVar7 = (*DAT_000d2aec)(&DAT_000417e0,local_48,sVar18,0);
            if (iVar7 != 0) {
              return 0;
            }
          }
          pbVar22 = local_48;
        }
        pbVar13 = pbVar22 + 1;
        *pbVar22 = 10;
        DAT_000d2b0c = 0;
        if (DAT_000d2b10 != 0) {
          DAT_000d2b0c = 4;
        }
        break;
      case 4:
        uVar21 = ((int)puVar16 + 1) - (int)param_1;
        DAT_000d2b0c = 0;
        puVar16 = (ushort *)((int)puVar16 + 1);
        break;
      default:
        goto switchD_00018fb8_switchD;
      }
    }
  }
  else {
    if (((*(char *)(DAT_000c18ac + 0x13) == '\x02') && (DAT_000d18ec != (short *)0x0)) &&
       (uVar21 = (uint)DAT_000d190c, uVar21 != 0)) {
      if (uVar21 < 4) {
        bVar10 = 0;
      }
      else {
        bVar10 = 0;
        psVar23 = DAT_000d18ec;
        do {
          uVar19 = (uint)(ushort)psVar23[1];
          if (uVar21 - 4 < uVar19) break;
          if (*psVar23 == 0xc) {
            bVar1 = *(byte *)(psVar23 + 3);
            psVar20 = psVar23 + 4;
            bVar2 = *(byte *)((int)psVar23 + 7);
            local_2c[0] = uVar19 - 4;
            bVar3 = *(byte *)(psVar23 + 2);
            bVar4 = *(byte *)((int)psVar23 + 5);
            iVar7 = FUN_00014058(0,psVar20);
            if ((uint)bVar1 * 0x10000 + (uint)bVar2 * 0x1000000 + (uint)bVar3 + (uint)bVar4 * 0x100
                == iVar7) {
              while (4 < local_2c[0]) {
                uVar17 = (uint)(ushort)psVar20[1];
                local_2c[0] = local_2c[0] + (-4 - uVar17);
                if (*psVar20 == 4 && uVar17 != 0) {
                  bVar10 = *(byte *)(psVar20 + 2) & 0xf;
                }
                psVar20 = (short *)((int)psVar20 + uVar17 + 4);
              }
            }
            else {
              DAT_000c18b0._0_1_ = '[';
              DAT_000c18b0._1_1_ = 'W';
              DAT_000c18b0._2_1_ = 'a';
              DAT_000c18b0._3_1_ = 'r';
              DAT_000c18b4._0_1_ = 'n';
              DAT_000c18b4._1_1_ = 'i';
              DAT_000c18b4._2_1_ = 'n';
              DAT_000c18b4._3_1_ = 'g';
              DAT_000c18b8._0_1_ = ':';
              DAT_000c18b8._1_1_ = ' ';
              DAT_000c18b8._2_1_ = 'C';
              DAT_000c18b8._3_1_ = 'R';
              DAT_000c18bc._0_1_ = 'C';
              DAT_000c18bc._1_1_ = ' ';
              DAT_000c18bc._2_1_ = 'e';
              DAT_000c18bc._3_1_ = 'r';
              DAT_000c18c0._0_1_ = 'r';
              DAT_000c18c0._1_1_ = 'o';
              DAT_000c18c0._2_1_ = 'r';
              DAT_000c18c0._3_1_ = ',';
              DAT_000c18c4._0_1_ = ' ';
              DAT_000c18c4._1_1_ = 'd';
              DAT_000c18c4._2_1_ = 'i';
              DAT_000c18c4._3_1_ = 's';
              DAT_000c18c8._0_1_ = 'c';
              DAT_000c18c8._1_1_ = 'a';
              DAT_000c18c8._2_1_ = 'r';
              DAT_000c18c8._3_1_ = 'd';
              DAT_000c18cc._0_1_ = 'i';
              DAT_000c18cc._1_1_ = 'n';
              DAT_000c18cc._2_1_ = 'g';
              DAT_000c18cc._3_1_ = ' ';
              DAT_000c18d0._0_1_ = 'P';
              DAT_000c18d0._1_1_ = 'K';
              DAT_000c18d0._2_1_ = 'W';
              DAT_000c18d0._3_1_ = 'A';
              DAT_000c18d4._0_1_ = 'R';
              DAT_000c18d4._1_1_ = 'E';
              DAT_000c18d4._2_1_ = ' ';
              DAT_000c18d4._3_1_ = 'e';
              DAT_000c18d8._0_1_ = 'x';
              DAT_000c18d8._1_1_ = 't';
              DAT_000c18d8._2_1_ = 'r';
              DAT_000c18d8._3_1_ = 'a';
              DAT_000c18dc._0_1_ = ' ';
              DAT_000c18dc._1_1_ = 'f';
              DAT_000c18dc._2_1_ = 'i';
              DAT_000c18dc._3_1_ = 'e';
              DAT_000c18e0._0_1_ = 'l';
              DAT_000c18e0._1_1_ = 'd';
              DAT_000c18e0._2_1_ = ']';
              DAT_000c18e0._3_1_ = '\n';
              DAT_000c18e4._0_1_ = 0;
              (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x34,1);
            }
          }
          else if (((*psVar23 == 0x4d49) &&
                   ((uint)*(byte *)(psVar23 + 3) * 0x10000 +
                    (uint)*(byte *)((int)psVar23 + 7) * 0x1000000 + (uint)*(byte *)(psVar23 + 2) +
                    (uint)*(byte *)((int)psVar23 + 5) * 0x100 == 0x42414656)) &&
                  (__ptr = (void *)FUN_00018698(psVar23 + 2,uVar19,local_2c,0,0),
                  __ptr != (void *)0x0)) {
            if (0x1f < local_2c[0]) {
              bVar10 = *(byte *)((int)__ptr + 0x1f) & 0xf;
            }
            free(__ptr);
          }
          uVar21 = (uVar21 - uVar19) - 4;
          psVar23 = (short *)((int)psVar23 + uVar19 + 4);
        } while (3 < uVar21);
      }
      _DAT_000d19cc = 0;
      DAT_000d2b0c = 0;
      if (bVar10 != 2) {
        DAT_000d2b0c = -1;
      }
      goto LAB_00018f8e;
    }
    _DAT_000d19cc = 0;
    DAT_000d2b0c = -1;
LAB_0001931e:
    puVar16 = param_1;
    if ((byte)*param_1 == 10) {
      uVar21 = 0;
      if (DAT_000d19d0 != 0) {
        puVar16 = (ushort *)((int)param_1 + 1);
        uVar21 = 1;
      }
    }
    else {
      uVar21 = 0;
    }
    _DAT_000d19cc = _DAT_000d19cc & 0xffffffff;
    if (param_2 <= uVar21) {
      return 0;
    }
    pbVar22 = local_48;
    do {
      bVar10 = (byte)*puVar16;
      if (bVar10 == 0xd) {
        pbVar13 = pbVar22 + 1;
        *pbVar22 = 10;
        if (param_2 - 1 == uVar21) {
          _DAT_000d19cc = CONCAT44(1,DAT_000d19cc);
        }
        else if (*(byte *)((int)puVar16 + 1) == 10) {
          puVar16 = (ushort *)((int)puVar16 + 1);
        }
      }
      else if ((bVar10 == 10) || (pbVar13 = pbVar22, bVar10 != 0x1a)) {
        pbVar13 = pbVar22 + 1;
        *pbVar22 = bVar10;
      }
      puVar16 = (ushort *)((int)puVar16 + 1);
      uVar21 = (int)puVar16 - (int)param_1;
      pbVar22 = pbVar13;
    } while (uVar21 < param_2);
  }
  if (pbVar13 <= local_48) {
    return 0;
  }
  if (DAT_000417f4 == 0) {
    sVar18 = (int)pbVar13 - (int)local_48;
    iVar7 = fileno(DAT_000d19ec);
    sVar8 = write(iVar7,local_48,sVar18);
    if (sVar18 != sVar8) {
LAB_0001955e:
      pcVar5 = DAT_000d2aec;
      pcVar9 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar7 = sprintf((char *)&DAT_000c18b0,"%s:  write error (disk full?).  Continue? (y/n/^C) ",
                      pcVar9);
      (*pcVar5)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x4a1);
LAB_0001940c:
      fgets((char *)&DAT_000418a0,10,stdin);
      if ((char)DAT_000418a0 == 'y') {
        DAT_000d19c8 = 1;
      }
      else {
        DAT_000d19c8 = 2;
      }
      return 0x32;
    }
    if (DAT_000417f4 == 0) {
      return 0;
    }
  }
  else {
    sVar18 = (int)pbVar13 - (int)local_48;
  }
  (*DAT_000d2aec)(&DAT_000417e0,local_48,sVar18,0);
  return 0;
}



/* FUNCTION FUN_0001964c @ 0001964c */

uint FUN_0001964c(int param_1,char *param_2,size_t param_3,uint param_4)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *__buf;
  char *pcVar7;
  FILE *__stream;
  uint uVar8;
  
  uVar8 = param_4 & 1;
  pcVar6 = param_2 + param_3;
  if ((uVar8 == 0) || (*(int *)(param_1 + 0x44) != 0)) {
    __stream = stdout;
  }
  else {
    __stream = stderr;
  }
  if ((int)(param_4 << 0x19) < 0) {
    if (param_3 == 0) {
      if (*(int *)(&DAT_000901f8 + param_1) != 0) goto LAB_00019690;
    }
    else if (pcVar6[-1] == '\n') goto LAB_00019690;
    param_3 = param_3 + 1;
    *pcVar6 = '\n';
    pcVar6 = pcVar6 + 1;
  }
LAB_00019690:
  FUN_0001ee94(param_1 + 0x74,param_1 + 0x7c);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -2;
  if (((int)(param_4 << 0x1a) < 0) && (*(int *)(&DAT_000901f8 + param_1) == 0)) {
    putc(10,__stream);
    fflush(__stream);
    if (*(int *)(param_1 + 0x70) != 0) {
      iVar4 = *(int *)(param_1 + 0x74);
      iVar5 = *(int *)(param_1 + 0x78) + 1;
      iVar3 = *(int *)(&DAT_000901f4 + param_1);
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(int *)(&DAT_000901f4 + param_1) = iVar3 + 1;
      *(int *)(param_1 + 0x78) = iVar5;
      if (iVar4 <= iVar5) {
        (**(code **)(&DAT_00091314 + param_1))(param_1,"--More--(%lu)",1);
      }
    }
    if ((((uVar8 != 0) && (*(int *)(param_1 + 0x44) != 0)) && (iVar4 = isatty(1), iVar4 == 0)) &&
       (iVar4 = isatty(2), iVar4 != 0)) {
      putc(10,stderr);
      fflush(stderr);
    }
    *(undefined4 *)(&DAT_000901f8 + param_1) = 1;
  }
  pcVar7 = param_2;
  if (*(int *)(param_1 + 0x70) != 0) {
    if (pcVar6 <= param_2) {
      return 0;
    }
    __buf = param_2;
    do {
      pcVar7 = __buf;
      if (*param_2 == '\n') {
LAB_00019704:
        iVar4 = *(int *)(param_1 + 0x74);
        iVar5 = *(int *)(param_1 + 0x78) + 1;
        iVar3 = *(int *)(&DAT_000901f4 + param_1);
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(int *)(&DAT_000901f4 + param_1) = iVar3 + 1;
        *(int *)(param_1 + 0x78) = iVar5;
        if (iVar4 <= iVar5) {
          iVar4 = fileno(__stream);
          pcVar7 = param_2 + 1;
          pcVar2 = (char *)write(iVar4,__buf,(size_t)(param_2 + (1 - (int)__buf)));
          if (param_2 + (1 - (int)__buf) != pcVar2) {
            return 1;
          }
          fflush(__stream);
          *(undefined4 *)(&DAT_000901f8 + param_1) = 1;
          (**(code **)(&DAT_00091314 + param_1))(param_1,"--More--(%lu)");
        }
      }
      else if (*param_2 == '\r') {
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x80) + 1;
        *(int *)(param_1 + 0x80) = iVar4;
        if (*(int *)(param_1 + 0x7c) <= iVar4) goto LAB_00019704;
      }
      sVar1 = __ctype_get_mb_cur_max();
      iVar4 = mblen(param_2,sVar1);
      if (iVar4 < 1) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = param_2 + iVar4;
      }
      __buf = pcVar7;
    } while (param_2 < pcVar6);
    param_3 = (int)param_2 - (int)pcVar7;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = fileno(__stream);
  sVar1 = write(iVar4,pcVar7,param_3);
  if (sVar1 != param_3) {
    return 1;
  }
  fflush(__stream);
  if (((uVar8 != 0) && (*(int *)(param_1 + 0x44) != 0)) &&
     ((iVar4 = isatty(1), iVar4 == 0 && (iVar4 = isatty(2), iVar4 != 0)))) {
    iVar4 = fileno(stderr);
    sVar1 = write(iVar4,pcVar7,param_3);
    if (param_3 != sVar1) {
      return uVar8;
    }
    fflush(stderr);
  }
  *(uint *)(&DAT_000901f8 + param_1) = (uint)(pcVar6[-1] == '\n');
  return 0;
}



/* FUNCTION FUN_000198a4 @ 000198a4 */

void FUN_000198a4(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  int iVar5;
  uint uVar6;
  int extraout_r3;
  uint uVar7;
  
  iVar5 = *(int *)(&DAT_000901f8 + param_1);
  if (iVar5 == 0) {
    fputc(10,stderr);
    iVar5 = extraout_r3;
  }
  fprintf(stderr,param_2,*(undefined4 *)(&DAT_000901f4 + param_1),iVar5,param_4);
  fflush(stderr);
  param_3 = param_3 & 1;
  if (param_3 == 0) {
    bVar2 = FUN_0001eee0(0);
    uVar7 = (uint)bVar2;
  }
  else {
    do {
      while( true ) {
        bVar2 = FUN_0001eee0(0);
        uVar7 = (uint)bVar2;
        uVar6 = uVar7 - 10 & 0xff;
        if (uVar6 < 0x17) break;
        if (uVar7 == 0x71) {
          iVar5 = 0xe2;
          goto LAB_00019908;
        }
        if (uVar7 == 0x51) {
          iVar5 = 0xa2;
          goto LAB_00019908;
        }
      }
    } while (-1 < (int)((0x400009U >> uVar6) << 0x1f));
  }
  iVar5 = uVar7 << 1;
LAB_00019908:
  fwrite("\r                                                         \r",1,0x3b,stderr);
  fflush(stderr);
  ppuVar3 = __ctype_b_loc();
  if ((int)((uint)*(ushort *)((int)*ppuVar3 + iVar5) << 0x17) < 0) {
    pp_Var4 = __ctype_tolower_loc();
    bVar1 = (char)(*pp_Var4)[uVar7] == 'q';
  }
  else {
    bVar1 = uVar7 == 0x71;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if (uVar7 != 0x20) {
    param_3 = 0;
  }
  *(undefined4 *)(&DAT_000901f8 + param_1) = 1;
  if (param_3 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}



/* FUNCTION FUN_00019acc @ 00019acc */

int FUN_00019acc(uint param_1)

{
  int iVar1;
  tm *ptVar2;
  int iVar3;
  uint uVar4;
  time_t local_1c [2];
  
  uVar4 = param_1 >> 0x19;
  iVar1 = ((param_1 & 0x1ffffff) >> 0x15) - 1;
  iVar3 = (uVar4 + 10) * 0x16d + ((int)(uVar4 + 0x7bb) >> 2) + -0x1ec +
          (uint)*(ushort *)(&DAT_0002b6d0 + iVar1 * 2);
  if ((1 < iVar1) && ((uVar4 & 3) == 0 && uVar4 != 0x78)) {
    iVar3 = iVar3 + 1;
  }
  local_1c[0] = ((((param_1 & 0x1fffff) >> 0x10) - 1) + iVar3) * 0x15180 +
                ((param_1 & 0xffff) >> 0xb) * 0xe10 +
                ((param_1 & 0x7ff) >> 5) * 0x3c + (param_1 & 0x1f) * 2 + timezone;
  if ((local_1c[0] < 0x70000000 && 0x7431ffff < param_1) || (local_1c[0] < 0)) {
    local_1c[0] = 0x7fffffff;
  }
  ptVar2 = localtime(local_1c);
  if ((ptVar2 != (tm *)0x0) && (ptVar2->tm_isdst != 0)) {
    local_1c[0] = local_1c[0] + -0xe10;
  }
  if (param_1 < 0x74320000) {
    if (local_1c[0] < 0) {
      local_1c[0] = 0x7fffffff;
    }
    return local_1c[0];
  }
  if (local_1c[0] < 0x70000000) {
    local_1c[0] = 0x7fffffff;
  }
  return local_1c[0];
}



/* FUNCTION FUN_00019bc4 @ 00019bc4 */

uint FUN_00019bc4(char *param_1)

{
  int iVar1;
  char *param2;
  char *param3;
  code *pcVar2;
  undefined1 auStack_1c [4];
  int local_18;
  
  iVar1 = __xstat(3,param_1,(stat *)&DAT_000d1960);
  if (iVar1 == 0) {
    iVar1 = __lxstat(3,param_1,(stat *)&DAT_000d1960);
    pcVar2 = DAT_000d2aec;
    if ((iVar1 != 0) || ((DAT_000d1970 & 0xf000) != 0xa000)) {
      if ((DAT_000d18ec == 0) ||
         (iVar1 = FUN_0001ec54(DAT_000d18ec,DAT_000d190c,0,DAT_000d18fc,auStack_1c,0),
         -1 < iVar1 << 0x1f)) {
        iVar1 = DAT_000d19a0;
        if (DAT_000d19a0 << 0x1f < 0) {
          iVar1 = DAT_000d19a0 + 1;
        }
        local_18 = FUN_00019acc(DAT_000d18fc);
      }
      else {
        iVar1 = DAT_000d19a0;
      }
      return (uint)(local_18 <= iVar1);
    }
    if ((DAT_00041820 != 0) || (DAT_00041874 == 1)) {
      return 0;
    }
    param2 = (char *)FUN_00018790(param_1,&DAT_000c98b0,0x4000);
    param3 = "";
  }
  else {
    iVar1 = __lxstat(3,param_1,(stat *)&DAT_000d1960);
    pcVar2 = DAT_000d2aec;
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (DAT_00041820 != 0) {
      return 0;
    }
    if (DAT_00041874 == 1) {
      return 0;
    }
    param2 = (char *)FUN_00018790(param_1,&DAT_000c98b0,0x4000);
    param3 = " with no real file";
  }
  iVar1 = sprintf((char *)&DAT_000c18b0,"%s exists and is a symbolic link%s.\n",param2,param3);
  (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar1,0);
  return 0;
}



/* FUNCTION FUN_00019ce4 @ 00019ce4 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_00019ce4(size_t param_1,uint param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  ushort **ppuVar6;
  __int32_t **pp_Var7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar11;
  size_t sVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  ushort uVar17;
  bool bVar18;
  size_t local_30;
  
  if (param_1 == 0) {
    return 0;
  }
  local_30 = param_1;
  switch(param_2) {
  case 0:
    FUN_00018e4c((DAT_000d18e4 - DAT_000d18e8) + (DAT_000d18bc - DAT_000d18b8) + param_1);
    return param_2;
  case 1:
  case 5:
    do {
      pbVar8 = DAT_000d19f0;
      sVar12 = local_30;
      if (0xffff < local_30) {
        sVar12 = 0x10000;
      }
      iVar5 = FUN_00018c68(DAT_000d19f0,sVar12);
      if (iVar5 == 0) {
        return 0x33;
      }
      DAT_000d19f0[iVar5] = 0;
      local_30 = local_30 - iVar5;
      bVar9 = *pbVar8;
      pbVar15 = pbVar8;
      pbVar10 = pbVar8;
      if (bVar9 != 0) {
        while( true ) {
          while (bVar9 == 0xd) {
            bVar9 = pbVar10[1];
            pbVar10 = pbVar10 + 1;
          }
          pbVar8 = pbVar15 + 1;
          *pbVar15 = bVar9;
          bVar9 = pbVar10[1];
          if (bVar9 == 0) break;
          pbVar15 = pbVar8;
          pbVar10 = pbVar10 + 1;
        }
      }
      *pbVar8 = 0;
      if (param_2 == 5) {
        cVar1 = *(char *)(DAT_000c18ac + 0x13);
        if (cVar1 == '\0') {
          if (*(char *)(DAT_000c18ac + 0x18) < '\0') {
            bVar9 = *(byte *)(DAT_000c18ac + 0x12);
            bVar18 = 0x27 < bVar9;
            if (bVar9 != 0x28) {
              bVar18 = bVar9 != 0x19;
            }
            if (!bVar18 || (bVar9 == 0x28 || bVar9 == 0x1a)) goto LAB_00019da8;
          }
        }
        else if ((cVar1 != '\x06') && ((cVar1 != '\v' || (*(byte *)(DAT_000c18ac + 0x12) < 0x32))))
        goto LAB_00019da8;
        if (DAT_0003f744 == 0) goto LAB_00019da8;
        uVar13 = (uint)*DAT_000d19f0;
        pbVar15 = (byte *)0x0;
        pbVar8 = DAT_000d19f0;
        if (uVar13 != 0) {
          do {
            while ((int)(uVar13 << 0x18) < 0) {
              *pbVar8 = *(byte *)(DAT_0003f744 + (uVar13 & 0x7f));
              pbVar8 = pbVar8 + 1;
              uVar13 = (uint)*pbVar8;
              if (uVar13 == 0) goto LAB_00019da8;
            }
            *pbVar8 = (byte)uVar13;
            pbVar8 = pbVar8 + 1;
            uVar13 = (uint)*pbVar8;
          } while (uVar13 != 0);
          goto LAB_00019da8;
        }
      }
      else {
LAB_00019da8:
        bVar9 = *DAT_000d19f0;
        if (bVar9 == 0) {
          pbVar15 = (byte *)0x0;
        }
        else {
          pbVar8 = (byte *)&DAT_000c18b0;
          pbVar10 = DAT_000d19f0 + -1;
          pbVar14 = DAT_000d19f0;
          do {
            while (bVar9 != 0x1b) {
              if (bVar9 == 0x13) {
                if (pbVar10[2] == 10) {
                  pbVar14 = pbVar10 + 2;
                  *pbVar8 = 10;
                  pbVar15 = pbVar8 + -0xc18af;
                }
                else if ((pbVar10[2] == 0xd) && (pbVar10[3] == 10)) {
                  *pbVar8 = 0xd;
                  pbVar15 = pbVar8 + -0xc18ae;
                  pbVar14 = pbVar10 + 3;
                  pbVar8[1] = pbVar10[3];
                }
                else {
                  pbVar15 = pbVar8 + -0xc18b0;
                }
                (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,pbVar15,0);
                if (DAT_0004187c != 0) {
                  (*DAT_000d2af4)(&DAT_000417e0,
                                  "--- Press `Q\' to quit, or any other key to continue ---",0);
                }
                pbVar15 = (byte *)0x0;
                pbVar10 = (byte *)&DAT_000c18b0;
              }
              else {
                pbVar10 = pbVar8 + 1;
                *pbVar8 = bVar9;
                pbVar15 = pbVar8 + -0xc18af;
                if ((byte *)0xfffd < pbVar15) goto LAB_00019dda;
              }
LAB_00019dec:
              bVar9 = pbVar14[1];
              pbVar8 = pbVar10;
              pbVar10 = pbVar14;
              pbVar14 = pbVar14 + 1;
              if (bVar9 == 0) goto LAB_00019e24;
            }
            *pbVar8 = 0x5e;
            pbVar15 = pbVar8 + -0xc18ae;
            pbVar8[1] = 0x5b;
            if ((byte *)0xfffd < pbVar15) {
LAB_00019dda:
              (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,pbVar15,0);
              pbVar15 = (byte *)0x0;
              pbVar10 = (byte *)&DAT_000c18b0;
              goto LAB_00019dec;
            }
            bVar9 = pbVar14[1];
            pbVar8 = pbVar8 + 2;
            pbVar10 = pbVar14;
            pbVar14 = pbVar14 + 1;
          } while (bVar9 != 0);
        }
      }
LAB_00019e24:
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,pbVar15,0);
      if (local_30 == 0) {
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0,0x40);
        return 0;
      }
    } while( true );
  case 2:
  case 6:
    break;
  case 3:
    if (DAT_000d18ec != (void *)0x0) {
      free(DAT_000d18ec);
    }
    DAT_000d18ec = malloc(param_1);
    pcVar2 = DAT_000d2aec;
    if (DAT_000d18ec == (void *)0x0) {
      iVar5 = sprintf((char *)&DAT_000c18b0,"warning:  extra field too long (%d).  Ignoring...\n",
                      param_1);
      (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
      FUN_00018e4c((DAT_000d18e4 - DAT_000d18e8) + (DAT_000d18bc - DAT_000d18b8) + param_1);
      return 0;
    }
    iVar5 = FUN_00018c68(DAT_000d18ec,param_1);
    if (iVar5 == 0) {
      return 0x33;
    }
    FUN_0001e6c4(DAT_000d18ec,param_1);
    pcVar4 = DAT_000d2a04;
    DAT_000d2a20 = (char *)0x0;
    if (DAT_00041830 < 2) {
      if ((int)((uint)*(byte *)(DAT_000c18ac + 0x19) << 0x1f) < 0) {
        sVar12 = strlen(DAT_000d2a04);
        pcVar3 = malloc(sVar12 + 1);
        if (pcVar3 == (char *)0x0) {
          DAT_000d2a20 = pcVar3;
          return 4;
        }
        DAT_000d2a20 = pcVar3;
        strcpy(pcVar3,pcVar4);
      }
      else {
        FUN_0001e7bc(DAT_000d18ec,param_1);
        if (DAT_000d2a20 == (char *)0x0) {
          return 0;
        }
        pcVar3 = DAT_000d2a20;
        if (*DAT_000d2a20 == '\0') {
          free(DAT_000d2a20);
          DAT_000d2a20 = DAT_000d2a04;
          pcVar3 = DAT_000d2a04;
          if (DAT_000d2a04 == (char *)0x0) {
            DAT_000d2a20 = DAT_000d2a04;
            return 0;
          }
        }
      }
      if ((DAT_000d2a14 == 0) || ((int)DAT_000d2a0c != 0)) {
        pcVar4 = (char *)FUN_0001ead4(pcVar3,(int)DAT_000d2a0c);
        sVar12 = strlen(pcVar4);
        if (0xfff < sVar12) {
          pcVar4[0xfff] = '\0';
          DAT_000c18b0._0_1_ = 'w';
          DAT_000c18b0._1_1_ = 'a';
          DAT_000c18b0._2_1_ = 'r';
          DAT_000c18b0._3_1_ = 'n';
          DAT_000c18b4._0_1_ = 'i';
          DAT_000c18b4._1_1_ = 'n';
          DAT_000c18b4._2_1_ = 'g';
          DAT_000c18b4._3_1_ = ':';
          DAT_000c18b8._0_1_ = ' ';
          DAT_000c18b8._1_1_ = ' ';
          DAT_000c18b8._2_1_ = 'C';
          DAT_000c18b8._3_1_ = 'o';
          DAT_000c18bc._0_1_ = 'n';
          DAT_000c18bc._1_1_ = 'v';
          DAT_000c18bc._2_1_ = 'e';
          DAT_000c18bc._3_1_ = 'r';
          DAT_000c18c0._0_1_ = 't';
          DAT_000c18c0._1_1_ = 'e';
          DAT_000c18c0._2_1_ = 'd';
          DAT_000c18c0._3_1_ = ' ';
          DAT_000c18c4._0_1_ = 'u';
          DAT_000c18c4._1_1_ = 'n';
          DAT_000c18c4._2_1_ = 'i';
          DAT_000c18c4._3_1_ = 'c';
          DAT_000c18c8._0_1_ = 'o';
          DAT_000c18c8._1_1_ = 'd';
          DAT_000c18c8._2_1_ = 'e';
          DAT_000c18c8._3_1_ = ' ';
          DAT_000c18cc._0_1_ = 'f';
          DAT_000c18cc._1_1_ = 'i';
          DAT_000c18cc._2_1_ = 'l';
          DAT_000c18cc._3_1_ = 'e';
          DAT_000c18d0._0_1_ = 'n';
          DAT_000c18d0._1_1_ = 'a';
          DAT_000c18d0._2_1_ = 'm';
          DAT_000c18d0._3_1_ = 'e';
          DAT_000c18d4._0_1_ = ' ';
          DAT_000c18d4._1_1_ = 't';
          DAT_000c18d4._2_1_ = 'o';
          DAT_000c18d4._3_1_ = 'o';
          DAT_000c18d8._0_1_ = ' ';
          DAT_000c18d8._1_1_ = 'l';
          DAT_000c18d8._2_1_ = 'o';
          DAT_000c18d8._3_1_ = 'n';
          DAT_000c18dc._0_1_ = 'g';
          DAT_000c18dc._1_1_ = '-';
          DAT_000c18dc._2_1_ = '-';
          DAT_000c18dc._3_1_ = 't';
          DAT_000c18e0._0_1_ = 'r';
          DAT_000c18e0._1_1_ = 'u';
          DAT_000c18e0._2_1_ = 'n';
          DAT_000c18e0._3_1_ = 'c';
          DAT_000c18e4._0_1_ = 'a';
          DAT_000c18e4._1_1_ = 't';
          DAT_000c18e4._2_1_ = 'i';
          DAT_000c18e4._3_1_ = 'n';
          DAT_000c18e8._0_1_ = 'g';
          DAT_000c18e8._1_1_ = '.';
          DAT_000c18e8._2_1_ = '\n';
          DAT_000c18e8._3_1_ = '\0';
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3b,0x401);
        }
        strcpy((char *)&DAT_000d1a04,pcVar4);
        free(pcVar4);
        return (uint)(0xfff < sVar12);
      }
      strncpy((char *)&DAT_000d1a04,pcVar3,0xfff);
      sVar12 = strlen(pcVar3);
      if (0xfff < sVar12) {
        DAT_000d2a03 = 0;
        DAT_000c18b0._0_1_ = 'w';
        DAT_000c18b0._1_1_ = 'a';
        DAT_000c18b0._2_1_ = 'r';
        DAT_000c18b0._3_1_ = 'n';
        DAT_000c18b4._0_1_ = 'i';
        DAT_000c18b4._1_1_ = 'n';
        DAT_000c18b4._2_1_ = 'g';
        DAT_000c18b4._3_1_ = ':';
        DAT_000c18b8._0_1_ = ' ';
        DAT_000c18b8._1_1_ = ' ';
        DAT_000c18b8._2_1_ = 'C';
        DAT_000c18b8._3_1_ = 'o';
        DAT_000c18bc._0_1_ = 'n';
        DAT_000c18bc._1_1_ = 'v';
        DAT_000c18bc._2_1_ = 'e';
        DAT_000c18bc._3_1_ = 'r';
        DAT_000c18c0._0_1_ = 't';
        DAT_000c18c0._1_1_ = 'e';
        DAT_000c18c0._2_1_ = 'd';
        DAT_000c18c0._3_1_ = ' ';
        DAT_000c18c4._0_1_ = 'u';
        DAT_000c18c4._1_1_ = 'n';
        DAT_000c18c4._2_1_ = 'i';
        DAT_000c18c4._3_1_ = 'c';
        DAT_000c18c8._0_1_ = 'o';
        DAT_000c18c8._1_1_ = 'd';
        DAT_000c18c8._2_1_ = 'e';
        DAT_000c18c8._3_1_ = ' ';
        DAT_000c18cc._0_1_ = 'f';
        DAT_000c18cc._1_1_ = 'i';
        DAT_000c18cc._2_1_ = 'l';
        DAT_000c18cc._3_1_ = 'e';
        DAT_000c18d0._0_1_ = 'n';
        DAT_000c18d0._1_1_ = 'a';
        DAT_000c18d0._2_1_ = 'm';
        DAT_000c18d0._3_1_ = 'e';
        DAT_000c18d4._0_1_ = ' ';
        DAT_000c18d4._1_1_ = 't';
        DAT_000c18d4._2_1_ = 'o';
        DAT_000c18d4._3_1_ = 'o';
        DAT_000c18d8._0_1_ = ' ';
        DAT_000c18d8._1_1_ = 'l';
        DAT_000c18d8._2_1_ = 'o';
        DAT_000c18d8._3_1_ = 'n';
        DAT_000c18dc._0_1_ = 'g';
        DAT_000c18dc._1_1_ = '-';
        DAT_000c18dc._2_1_ = '-';
        DAT_000c18dc._3_1_ = 't';
        DAT_000c18e0._0_1_ = 'r';
        DAT_000c18e0._1_1_ = 'u';
        DAT_000c18e0._2_1_ = 'n';
        DAT_000c18e0._3_1_ = 'c';
        DAT_000c18e4._0_1_ = 'a';
        DAT_000c18e4._1_1_ = 't';
        DAT_000c18e4._2_1_ = 'i';
        DAT_000c18e4._3_1_ = 'n';
        DAT_000c18e8._0_1_ = 'g';
        DAT_000c18e8._1_1_ = '.';
        DAT_000c18e8._2_1_ = '\n';
        DAT_000c18e8._3_1_ = '\0';
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3b,0x401);
        return 1;
      }
    }
  default:
    return 0;
  }
  if (param_1 < DAT_000d2a08) {
  }
  else {
    if (param_1 < 0x1000) {
      sVar12 = 0x1000;
    }
    else {
      sVar12 = param_1 + 1;
    }
    if (DAT_000d2a04 != (char *)0x0) {
      free(DAT_000d2a04);
    }
    DAT_000d2a04 = malloc(sVar12);
    if (DAT_000d2a04 == (char *)0x0) {
      return 4;
    }
    DAT_000d2a08 = sVar12;
  }
  iVar5 = FUN_00018c68(DAT_000d2a04,param_1);
  if (iVar5 == 0) {
    return 0x33;
  }
  uVar13 = 0;
  DAT_000d2a04[param_1] = '\0';
  if (param_1 < 0x1000) {
    if (param_1 < 9) {
      uVar16 = 0;
    }
    else {
      uVar16 = 1;
    }
  }
  else {
    uVar16 = 1;
    uVar13 = 1;
    DAT_000c18b0._0_1_ = 'w';
    DAT_000c18b0._1_1_ = 'a';
    DAT_000c18b0._2_1_ = 'r';
    DAT_000c18b0._3_1_ = 'n';
    DAT_000c18b4._0_1_ = 'i';
    DAT_000c18b4._1_1_ = 'n';
    DAT_000c18b4._2_1_ = 'g';
    DAT_000c18b4._3_1_ = ':';
    DAT_000c18b8._0_1_ = ' ';
    DAT_000c18b8._1_1_ = ' ';
    DAT_000c18b8._2_1_ = 'f';
    DAT_000c18b8._3_1_ = 'i';
    DAT_000c18bc._0_1_ = 'l';
    DAT_000c18bc._1_1_ = 'e';
    DAT_000c18bc._2_1_ = 'n';
    DAT_000c18bc._3_1_ = 'a';
    DAT_000c18c0._0_1_ = 'm';
    DAT_000c18c0._1_1_ = 'e';
    DAT_000c18c0._2_1_ = ' ';
    DAT_000c18c0._3_1_ = 't';
    DAT_000c18c4._0_1_ = 'o';
    DAT_000c18c4._1_1_ = 'o';
    DAT_000c18c4._2_1_ = ' ';
    DAT_000c18c4._3_1_ = 'l';
    DAT_000c18c8._0_1_ = 'o';
    DAT_000c18c8._1_1_ = 'n';
    DAT_000c18c8._2_1_ = 'g';
    DAT_000c18c8._3_1_ = '-';
    DAT_000c18cc._0_1_ = '-';
    DAT_000c18cc._1_1_ = 't';
    DAT_000c18cc._2_1_ = 'r';
    DAT_000c18cc._3_1_ = 'u';
    DAT_000c18d0._0_1_ = 'n';
    DAT_000c18d0._1_1_ = 'c';
    DAT_000c18d0._2_1_ = 'a';
    DAT_000c18d0._3_1_ = 't';
    DAT_000c18d4._0_1_ = 'i';
    DAT_000c18d4._1_1_ = 'n';
    DAT_000c18d4._2_1_ = 'g';
    DAT_000c18d4._3_1_ = '.';
    DAT_000c18d8 = CONCAT22(DAT_000c18d8._2_2_,10);
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x29,0x401);
    local_30 = 0xfff;
  }
  strncpy((char *)&DAT_000d1a04,DAT_000d2a04,local_30);
  (&DAT_000d1a04)[local_30] = 0;
  iVar5 = DAT_0003f744;
  uVar17 = DAT_000d1906;
  if (param_2 != 6) {
    uVar17 = DAT_000d1930;
  }
  if ((int)((uint)uVar17 << 0x14) < 0) {
LAB_0001a0de:
    uVar11 = (uint)*(byte *)(DAT_000c18ac + 0x18);
    if (-1 < (int)(uVar11 << 0x1b)) goto LAB_0001a138;
    uVar17 = (ushort)DAT_000d1a04;
    pbVar8 = &DAT_000d1a04;
    if (uVar17 == 0) goto LAB_0001a1b2;
    do {
      sVar12 = __ctype_get_mb_cur_max();
      iVar5 = mblen((char *)pbVar8,sVar12);
      if (iVar5 < 2) {
        ppuVar6 = __ctype_b_loc();
        if ((int)((uint)(*ppuVar6)[(short)uVar17] << 0x17) < 0) {
          pp_Var7 = __ctype_tolower_loc();
          uVar17 = (ushort)*(byte *)(*pp_Var7 + (short)uVar17);
        }
        pbVar15 = pbVar8 + 1;
        *pbVar8 = (byte)uVar17;
      }
      else {
        pbVar15 = pbVar8 + iVar5;
      }
      uVar17 = (ushort)*pbVar15;
      pbVar8 = pbVar15;
    } while (uVar17 != 0);
  }
  else {
    cVar1 = *(char *)(DAT_000c18ac + 0x13);
    if (cVar1 == '\0') {
      if ((param_2 == 6) || (*(char *)(DAT_000c18ac + 0x18) < '\0')) {
        bVar9 = *(byte *)(DAT_000c18ac + 0x12);
        bVar18 = 0x27 < bVar9;
        if (bVar9 != 0x28) {
          bVar18 = bVar9 != 0x19;
        }
        if (!bVar18 || (bVar9 == 0x28 || bVar9 == 0x1a)) goto LAB_0001a0de;
      }
    }
    else if ((cVar1 != '\x06') && ((cVar1 != '\v' || (*(byte *)(DAT_000c18ac + 0x12) < 0x32))))
    goto LAB_0001a0de;
    if (DAT_0003f744 == 0) goto LAB_0001a0de;
    uVar11 = (uint)DAT_000d1a04;
    if (uVar11 != 0) {
      pbVar8 = &DAT_000d1a04;
      do {
        while ((int)(uVar11 << 0x18) < 0) {
          *pbVar8 = *(byte *)(iVar5 + (uVar11 & 0x7f));
          pbVar8 = pbVar8 + 1;
          uVar11 = (uint)*pbVar8;
          if (uVar11 == 0) goto LAB_0001a0de;
        }
        *pbVar8 = (byte)uVar11;
        pbVar8 = pbVar8 + 1;
        uVar11 = (uint)*pbVar8;
      } while (uVar11 != 0);
      goto LAB_0001a0de;
    }
    uVar11 = (uint)*(byte *)(DAT_000c18ac + 0x18);
    if (-1 < (int)(uVar11 << 0x1b)) goto LAB_0001a138;
LAB_0001a1b2:
    pbVar15 = &DAT_000d1a04;
  }
  *pbVar15 = 0;
  uVar11 = (uint)*(byte *)(DAT_000c18ac + 0x18);
LAB_0001a138:
  if ((uVar16 & uVar11 >> 5) == 0) {
    return uVar13;
  }
  if (DAT_000d1a0c != '.') {
    return uVar13;
  }
  pcVar4 = &DAT_000d1a0c;
  do {
    pcVar3 = pcVar4 + 1;
    *pcVar4 = *pcVar3;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar3 != '\0');
  return uVar13;
}



/* FUNCTION FUN_0001a2f0 @ 0001a2f0 */

undefined2 FUN_0001a2f0(undefined2 *param_1)

{
  return *param_1;
}



/* FUNCTION FUN_0001a2fc @ 0001a2fc */

int FUN_0001a2fc(byte *param_1)

{
  return (uint)param_1[2] * 0x10000 + (uint)param_1[3] * 0x1000000 + (uint)*param_1 +
         (uint)param_1[1] * 0x100;
}



/* FUNCTION FUN_0001a314 @ 0001a314 */

int FUN_0001a314(byte *param_1)

{
  if (((param_1[7] == 0 && param_1[6] == 0) && param_1[5] == 0) && param_1[4] == 0) {
    return (uint)param_1[2] * 0x10000 + (uint)param_1[3] * 0x1000000 + (uint)*param_1 +
           (uint)param_1[1] * 0x100;
  }
  return -1;
}



/* FUNCTION FUN_0001a348 @ 0001a348 */

int FUN_0001a348(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 local_20;
  
  uVar3 = local_20;
  local_20 = CONCAT22(local_20._2_2_,0x25);
  if (param_2 == (char *)0xffffffff) {
    local_20 = CONCAT13(SUB41(uVar3,3),0x3825);
  }
  else if (param_2 == (char *)0xfffffffe) {
    local_20 = 0x382e25;
  }
  else if (param_2 != (char *)0x0) {
    strcpy((char *)((int)&local_20 + 1),param_2);
  }
  sVar4 = strlen((char *)&local_20);
  ((char *)((int)&local_20 + sVar4))[0] = 'l';
  ((char *)((int)&local_20 + sVar4))[1] = '\0';
  if (param_3 == (char *)0x0) {
    pcVar1 = (char *)((int)&local_20 + sVar4 + 1);
    pcVar1[0] = 'd';
    pcVar1[1] = '\0';
  }
  else {
    strcpy((char *)((int)&local_20 + sVar4 + 1),param_3);
  }
  uVar2 = -(DAT_000d2ae8 + 1);
  DAT_000d2ae8 = DAT_000d2ae8 + 1 & 3;
  if (-1 < (int)uVar2) {
    DAT_000d2ae8 = -(uVar2 & 3);
  }
  sprintf((char *)(DAT_000d2ae8 * 0x18 + 0xd2a88),(char *)&local_20,param_1);
  return DAT_000d2ae8 * 0x18 + 0xd2a88;
}



/* FUNCTION FUN_0001a408 @ 0001a408 */

void FUN_0001a408(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  do {
    while( true ) {
      bVar1 = *param_2;
      uVar2 = (uint)bVar1;
      if (-1 < (int)(uVar2 << 0x18)) break;
      if (DAT_0003f748 != 0) {
        bVar1 = *(byte *)(DAT_0003f748 + (uVar2 & 0x7f));
      }
      *param_1 = bVar1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *param_1 = bVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (uVar2 != 0);
  return;
}



/* FUNCTION FUN_0001a43c @ 0001a43c */

undefined4 FUN_0001a43c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  ushort *puVar9;
  
  if (param_3 != 0) {
    ppuVar3 = __ctype_b_loc();
    pbVar5 = (byte *)(param_1 + -1);
    pbVar8 = pbVar5 + param_3;
    pbVar6 = (byte *)(param_2 + -1);
    puVar9 = *ppuVar3;
    do {
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      bVar7 = bVar1;
      if ((int)((uint)puVar9[(short)(ushort)bVar1] << 0x17) < 0) {
        pp_Var4 = __ctype_tolower_loc();
        bVar7 = *(byte *)(*pp_Var4 + (short)(ushort)bVar1);
      }
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar6;
      if ((int)((uint)puVar9[(short)(ushort)bVar2] << 0x17) < 0) {
        pp_Var4 = __ctype_tolower_loc();
        bVar2 = *(byte *)(*pp_Var4 + (short)(ushort)bVar2);
      }
      if (bVar7 != bVar2) {
        if (bVar7 < bVar2) {
          return 0xffffffff;
        }
        return 1;
      }
      if (bVar1 == 0) {
        return 0;
      }
    } while (pbVar8 != pbVar5);
  }
  return 0;
}



/* FUNCTION FUN_0001a4b8 @ 0001a4b8 */

char * FUN_0001a4b8(char *param_1,int param_2)

{
  size_t __n;
  int iVar1;
  char *__s;
  
  if (*param_1 == '\0' || param_2 == 0) {
    return param_1;
  }
  do {
    __s = param_1;
    __n = __ctype_get_mb_cur_max();
    iVar1 = mblen(__s,__n);
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    param_2 = param_2 - iVar1;
    param_1 = __s + iVar1;
  } while (__s[iVar1] != '\0' && param_2 != 0);
  return __s;
}



/* FUNCTION FUN_0001a4fc @ 0001a4fc */

int FUN_0001a4fc(char *param_1)

{
  size_t __n;
  int iVar1;
  
  __n = __ctype_get_mb_cur_max();
  iVar1 = mblen(param_1,__n);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  return iVar1;
}



/* FUNCTION FUN_0001a514 @ 0001a514 */

byte * FUN_0001a514(byte *param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  if (uVar2 != 0) {
    do {
      if (uVar2 == param_2) {
        return param_1;
      }
      __n = __ctype_get_mb_cur_max();
      iVar1 = mblen((char *)param_1,__n);
      if (iVar1 < 1) {
        param_1 = param_1 + 1;
      }
      else {
        param_1 = param_1 + iVar1;
      }
      uVar2 = (uint)*param_1;
    } while (uVar2 != 0);
  }
  return (byte *)0x0;
}



/* FUNCTION FUN_0001a544 @ 0001a544 */

byte * FUN_0001a544(byte *param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return (byte *)0x0;
  }
  pbVar3 = (byte *)0x0;
  do {
    if (uVar2 == param_2) {
      pbVar3 = param_1;
    }
    __n = __ctype_get_mb_cur_max();
    iVar1 = mblen((char *)param_1,__n);
    if (iVar1 < 1) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + iVar1;
    }
    uVar2 = (uint)*param_1;
  } while (uVar2 != 0);
  return pbVar3;
}



/* FUNCTION FUN_0001a57c @ 0001a57c */

void * FUN_0001a57c(void)

{
  void *pvVar1;
  
  pvVar1 = memset(&DAT_000417e0,0,0x92368);
  *(undefined **)((int)pvVar1 + 0xb4) = &DAT_0003f74c;
  *(undefined8 *)((int)pvVar1 + 0x9130c) = 0x1989d0001964d;
  *(undefined8 *)((int)pvVar1 + 0x91314) = 0x1998d000198a5;
  *(undefined4 *)((int)pvVar1 + 0x91258) = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0x30) = 0xffffffff;
  *(char **)((int)pvVar1 + 0x900f4) = "";
  *(undefined4 *)((int)pvVar1 + 0x901f8) = 1;
  *(undefined **)((int)pvVar1 + 0xb8) = &DAT_0003f750;
  *(int *)((int)pvVar1 + 0x800cc) = (int)pvVar1 + 0xcc;
  return pvVar1;
}



/* FUNCTION FUN_0001a618 @ 0001a618 */

int FUN_0001a618(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar12;
  undefined1 *puVar11;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint __n;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_4c;
  
  uVar13 = *(uint *)(&DAT_0002a4b8 + param_4 * 4);
  uVar8 = *(uint *)(&DAT_0002a4b8 + param_3 * 4);
  local_4c = DAT_000d2a7c;
  uVar14 = DAT_000d2a84;
  uVar18 = DAT_000d2a80;
  iVar9 = DAT_000d18c0;
joined_r0x0001a664:
  do {
    while (uVar16 = local_4c, DAT_000d18c0 = iVar9, param_3 <= (int)uVar14) {
LAB_0001a68e:
      uVar2 = uVar18 & uVar8;
      iVar15 = param_1 + uVar2 * 8;
      iVar9 = param_1;
      while( true ) {
        uVar2 = (uint)*(byte *)(iVar9 + uVar2 * 8);
        uVar18 = uVar18 >> (uint)*(byte *)(iVar15 + 1);
        uVar14 = uVar14 - *(byte *)(iVar15 + 1);
        if (uVar2 == 0x20) break;
        iVar9 = DAT_000d18c0;
        if (uVar2 < 0x1f) goto joined_r0x0001a764;
        if (uVar2 == 0x1f) {
          DAT_000d2a80 = uVar18;
          DAT_000d2a84 = uVar14;
          DAT_000d2a7c = local_4c;
          return 0;
        }
        if (uVar2 == 99) {
          return 1;
        }
        for (; DAT_000d18c0 = iVar9, (int)uVar14 < (int)(uVar2 & 0x1f); uVar14 = uVar14 + 8) {
          DAT_000d18c0 = iVar9 + -1;
          if (iVar9 < 1) {
            uVar3 = FUN_00018d10();
            if (uVar3 == 0xffffffff) {
              if ((int)uVar14 < 0) {
                return 1;
              }
              break;
            }
          }
          else {
            uVar3 = (uint)*DAT_000d18bc;
            DAT_000d18bc = DAT_000d18bc + 1;
          }
          uVar18 = uVar18 | uVar3 << (uVar14 & 0xff);
          iVar9 = DAT_000d18c0;
        }
        iVar9 = *(int *)(iVar15 + 4);
        uVar2 = uVar18 & *(uint *)(&DAT_0002a4b8 + (uVar2 & 0x1f) * 4);
        iVar15 = iVar9 + uVar2 * 8;
      }
      uVar2 = local_4c + 1;
      if (uVar2 != 0x10000) {
        local_4c = uVar2;
      }
      *(char *)((int)&DAT_000c18b0 + uVar16) = (char)*(undefined2 *)(iVar15 + 4);
      iVar9 = DAT_000d18c0;
      if (uVar2 == 0x10000) {
        if (DAT_000d19b8 == 0) {
          iVar9 = FUN_00018f0c(&DAT_000c18b0);
        }
        else {
          iVar9 = FUN_0001865c();
        }
        if (iVar9 != 0) {
          return iVar9;
        }
        local_4c = 0;
        iVar9 = DAT_000d18c0;
      }
    }
    DAT_000d18c0 = iVar9 + -1;
    if (iVar9 < 1) {
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if ((int)uVar14 < 0) {
          return 1;
        }
        goto LAB_0001a68e;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar16 = uVar14 & 0xff;
    uVar14 = uVar14 + 8;
    uVar18 = uVar18 | uVar2 << uVar16;
    iVar9 = DAT_000d18c0;
  } while( true );
joined_r0x0001a764:
  DAT_000d18c0 = iVar9;
  if ((int)uVar2 <= (int)uVar14) goto LAB_0001a79c;
  DAT_000d18c0 = iVar9 + -1;
  if (iVar9 < 1) {
    uVar16 = FUN_00018d10();
    if (uVar16 == 0xffffffff) {
      if ((int)uVar14 < 0) {
        return 1;
      }
      goto LAB_0001a79c;
    }
  }
  else {
    uVar16 = (uint)*DAT_000d18bc;
    DAT_000d18bc = DAT_000d18bc + 1;
  }
  uVar3 = uVar14 & 0xff;
  uVar14 = uVar14 + 8;
  uVar18 = uVar18 | uVar16 << uVar3;
  iVar9 = DAT_000d18c0;
  goto joined_r0x0001a764;
LAB_0001a79c:
  uVar1 = *(ushort *)(iVar15 + 4);
  uVar3 = *(uint *)(&DAT_0002a4b8 + uVar2 * 4);
  uVar16 = uVar18 >> uVar2;
  iVar9 = DAT_000d18c0;
  for (uVar14 = uVar14 - uVar2; DAT_000d18c0 = iVar9, (int)uVar14 < param_4; uVar14 = uVar14 + 8) {
    DAT_000d18c0 = iVar9 + -1;
    if (iVar9 < 1) {
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if ((int)uVar14 < 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar16 = uVar16 | uVar2 << (uVar14 & 0xff);
    iVar9 = DAT_000d18c0;
  }
  uVar2 = uVar13 & uVar16;
  iVar15 = param_2 + uVar2 * 8;
  iVar9 = param_2;
  while( true ) {
    uVar2 = (uint)*(byte *)(iVar9 + uVar2 * 8);
    uVar16 = uVar16 >> (uint)*(byte *)(iVar15 + 1);
    uVar14 = uVar14 - *(byte *)(iVar15 + 1);
    if (uVar2 < 0x20) break;
    if (uVar2 == 99) {
      return 1;
    }
    iVar9 = DAT_000d18c0;
    for (; DAT_000d18c0 = iVar9, (int)uVar14 < (int)(uVar2 & 0x1f); uVar14 = uVar14 + 8) {
      DAT_000d18c0 = iVar9 + -1;
      if (iVar9 < 1) {
        uVar4 = FUN_00018d10();
        if (uVar4 == 0xffffffff) {
          if ((int)uVar14 < 0) {
            return 1;
          }
          break;
        }
      }
      else {
        uVar4 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
      }
      uVar16 = uVar16 | uVar4 << (uVar14 & 0xff);
      iVar9 = DAT_000d18c0;
    }
    iVar9 = *(int *)(iVar15 + 4);
    uVar2 = *(uint *)(&DAT_0002a4b8 + (uVar2 & 0x1f) * 4) & uVar16;
    iVar15 = iVar9 + uVar2 * 8;
  }
  for (; (int)uVar14 < (int)uVar2; uVar14 = uVar14 + 8) {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar4 = FUN_00018d10();
      if (uVar4 == 0xffffffff) {
        if ((int)uVar14 < 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar4 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar16 = uVar16 | uVar4 << (uVar14 & 0xff);
  }
  uVar18 = (uint)uVar1 + (uVar3 & uVar18);
  uVar3 = (local_4c - *(ushort *)(iVar15 + 4)) - (*(uint *)(&DAT_0002a4b8 + uVar2 * 4) & uVar16);
  do {
    while( true ) {
      uVar3 = uVar3 & 0xffff;
      uVar4 = local_4c;
      if (local_4c < uVar3) {
        uVar4 = uVar3;
      }
      __n = 0x10000 - uVar4;
      if (uVar18 <= 0x10000 - uVar4) {
        __n = uVar18;
      }
      uVar18 = uVar18 - __n;
      if (local_4c - uVar3 < __n) {
        uVar4 = __n - 1;
        if (uVar4 < 0xf || uVar3 < local_4c + 0x10 && local_4c < uVar3 + 0x10) {
          puVar7 = (undefined1 *)((int)&DAT_000c18b0 + local_4c);
          puVar12 = (undefined1 *)((int)&DAT_000c18b0 + uVar3);
          do {
            puVar11 = puVar12 + 1;
            *puVar7 = *puVar12;
            puVar7 = puVar7 + 1;
            puVar12 = puVar11;
          } while (puVar11 != (undefined1 *)((int)&DAT_000c18b0 + __n + uVar3));
        }
        else {
          puVar6 = (undefined8 *)((int)&DAT_000c18b0 + local_4c);
          puVar19 = (undefined8 *)((__n & 0xfffffff0) + (int)puVar6);
          puVar5 = (undefined8 *)((int)&DAT_000c18b0 + uVar3);
          do {
            uVar20 = *puVar5;
            uVar21 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar6 = uVar20;
            puVar6[1] = uVar21;
            puVar6 = puVar6 + 2;
          } while (puVar19 != puVar6);
          uVar17 = __n & 0xfffffff0;
          iVar9 = uVar3 + uVar17;
          iVar15 = local_4c + uVar17;
          if (__n != uVar17) {
            iVar10 = uVar4 - uVar17;
            *(undefined1 *)((int)&DAT_000c18b0 + iVar15) =
                 *(undefined1 *)((int)&DAT_000c18b0 + iVar9);
            if (((((uVar4 != uVar17) &&
                  (*(undefined1 *)((int)&DAT_000c18b0 + iVar15 + 1) =
                        *(undefined1 *)((int)&DAT_000c18b0 + iVar9 + 1), iVar10 != 1)) &&
                 (*(undefined1 *)((int)&DAT_000c18b0 + iVar15 + 2) =
                       *(undefined1 *)((int)&DAT_000c18b0 + iVar9 + 2), iVar10 != 2)) &&
                ((((*(undefined1 *)((int)&DAT_000c18b0 + iVar15 + 3) =
                         *(undefined1 *)((int)&DAT_000c18b0 + iVar9 + 3), iVar10 != 3 &&
                   (*(undefined1 *)((int)&DAT_000c18b4 + iVar15) =
                         *(undefined1 *)((int)&DAT_000c18b4 + iVar9), iVar10 != 4)) &&
                  ((*(undefined1 *)((int)&DAT_000c18b4 + iVar15 + 1) =
                         *(undefined1 *)((int)&DAT_000c18b4 + iVar9 + 1), iVar10 != 5 &&
                   ((*(undefined1 *)((int)&DAT_000c18b4 + iVar15 + 2) =
                          *(undefined1 *)((int)&DAT_000c18b4 + iVar9 + 2), iVar10 != 6 &&
                    (*(undefined1 *)((int)&DAT_000c18b4 + iVar15 + 3) =
                          *(undefined1 *)((int)&DAT_000c18b4 + iVar9 + 3), iVar10 != 7)))))) &&
                 (*(undefined1 *)((int)&DAT_000c18b8 + iVar15) =
                       *(undefined1 *)((int)&DAT_000c18b8 + iVar9), iVar10 != 8)))) &&
               ((((*(undefined1 *)((int)&DAT_000c18b8 + iVar15 + 1) =
                        *(undefined1 *)((int)&DAT_000c18b8 + iVar9 + 1), iVar10 != 9 &&
                  (*(undefined1 *)((int)&DAT_000c18b8 + iVar15 + 2) =
                        *(undefined1 *)((int)&DAT_000c18b8 + iVar9 + 2), iVar10 != 10)) &&
                 (*(undefined1 *)((int)&DAT_000c18b8 + iVar15 + 3) =
                       *(undefined1 *)((int)&DAT_000c18b8 + iVar9 + 3), iVar10 != 0xb)) &&
                ((*(undefined1 *)((int)&DAT_000c18bc + iVar15) =
                       *(undefined1 *)((int)&DAT_000c18bc + iVar9), iVar10 != 0xc &&
                 (*(undefined1 *)((int)&DAT_000c18bc + iVar15 + 1) =
                       *(undefined1 *)((int)&DAT_000c18bc + iVar9 + 1), iVar10 != 0xd)))))) {
              *(undefined1 *)((int)&DAT_000c18bc + iVar15 + 2) =
                   *(undefined1 *)((int)&DAT_000c18bc + iVar9 + 2);
            }
          }
        }
      }
      else {
        memcpy((void *)((int)&DAT_000c18b0 + local_4c),(void *)((int)&DAT_000c18b0 + uVar3),__n);
      }
      uVar3 = __n + uVar3;
      local_4c = local_4c + __n;
      if (local_4c == 0x10000) break;
      if (uVar18 == 0) goto LAB_0001a8f8;
    }
    if (DAT_000d19b8 == 0) {
      iVar9 = FUN_00018f0c(&DAT_000c18b0,0x10000);
    }
    else {
      iVar9 = FUN_0001865c();
    }
    if (iVar9 != 0) {
      return iVar9;
    }
    local_4c = 0;
  } while (uVar18 != 0);
LAB_0001a8f8:
  uVar18 = uVar16 >> uVar2;
  uVar14 = uVar14 - uVar2;
  iVar9 = DAT_000d18c0;
  goto joined_r0x0001a664;
}



/* FUNCTION FUN_0001abc8 @ 0001abc8 */

undefined4 FUN_0001abc8(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if ((int)DAT_000d2a40 != 0) {
    iVar2 = (int)DAT_000d2a40;
    iVar3 = DAT_000d2a40._4_4_;
    if (DAT_000d2a40._4_4_ == 0) goto LAB_0001abee;
    do {
      pvVar1 = (void *)(iVar3 + -8);
      iVar3 = *(int *)(iVar3 + -4);
      free(pvVar1);
    } while (iVar3 != 0);
    iVar2 = (int)DAT_000d2a40;
    while (iVar2 != 0) {
LAB_0001abee:
      pvVar1 = (void *)(iVar2 + -8);
      iVar2 = *(int *)(iVar2 + -4);
      free(pvVar1);
    }
    DAT_000d2a40 = 0;
  }
  return 0;
}



/* FUNCTION FUN_0001ac10 @ 0001ac10 */

bool FUN_0001ac10(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
                 uint *param_7)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 uVar17;
  uint uVar18;
  uint local_604;
  uint local_600;
  uint local_5f8;
  uint local_5f4;
  uint local_5e8;
  uint *local_5e4;
  uint *local_5dc;
  int local_5c8;
  undefined4 local_5bc;
  int local_5b8;
  int local_5b4 [15];
  uint auStack_578 [35];
  uint local_4ec [17];
  undefined1 auStack_4a8 [1156];
  
  puVar2 = auStack_578 + 1;
  if (param_2 < 0x101) {
    uVar9 = 0x10;
  }
  else {
    uVar9 = param_1[0x100];
  }
  memset(puVar2,0,0x44);
  piVar5 = param_1;
  uVar15 = param_2;
  do {
    uVar15 = uVar15 - 1;
    puVar2[*piVar5] = puVar2[*piVar5] + 1;
    piVar5 = piVar5 + 1;
  } while (uVar15 != 0);
  if (auStack_578[1] == param_2) {
    *param_6 = 0;
    *param_7 = 0;
    return false;
  }
  if (auStack_578[2] == 0) {
    if (auStack_578[3] != 0) {
      local_604 = 2;
      goto LAB_0001b3c2;
    }
    if (auStack_578[4] != 0) {
      local_604 = 3;
      goto LAB_0001b3c2;
    }
    if (auStack_578[5] != 0) {
      local_604 = 4;
      goto LAB_0001b3c2;
    }
    if (auStack_578[6] != 0) {
      local_604 = 5;
      goto LAB_0001b3c2;
    }
    if (auStack_578[7] != 0) {
      local_604 = 6;
      goto LAB_0001b3c2;
    }
    if (auStack_578[8] != 0) {
      local_604 = 7;
      goto LAB_0001b3c2;
    }
    if (auStack_578[9] != 0) {
      local_604 = 8;
      goto LAB_0001b3c2;
    }
    if (auStack_578[10] != 0) {
      local_604 = 9;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xb] != 0) {
      local_604 = 10;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xc] != 0) {
      local_604 = 0xb;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xd] != 0) {
      local_604 = 0xc;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xe] != 0) {
      local_604 = 0xd;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0xf] != 0) {
      local_604 = 0xe;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0x10] != 0) {
      local_604 = 0xf;
      goto LAB_0001b3c2;
    }
    if (auStack_578[0x11] != 0) {
      local_604 = 0x10;
      goto LAB_0001b3c2;
    }
    uVar15 = *param_7;
    if (uVar15 < 0x11) {
      uVar1 = 0x20000;
      local_604 = 0x11;
      goto LAB_0001acf4;
    }
    uVar1 = 0x20000;
    local_604 = 0x11;
LAB_0001ad30:
    if (auStack_578[0xf] != 0) {
      local_5e8 = 0xe;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xe] != 0) {
      local_5e8 = 0xd;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xd] != 0) {
      local_5e8 = 0xc;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xc] != 0) {
      local_5e8 = 0xb;
      goto LAB_0001b3b6;
    }
    if (auStack_578[0xb] != 0) {
      local_5e8 = 10;
      goto LAB_0001b3b6;
    }
    if (auStack_578[10] != 0) {
      local_5e8 = 9;
      goto LAB_0001b3b6;
    }
    if (auStack_578[9] != 0) {
      local_5e8 = 8;
      goto LAB_0001b3b6;
    }
    if (auStack_578[8] != 0) {
      local_5e8 = 7;
      goto LAB_0001b3b6;
    }
    if (auStack_578[7] != 0) {
      local_5e8 = 6;
      goto LAB_0001b3b6;
    }
    if (auStack_578[6] != 0) {
      local_5e8 = 5;
      goto LAB_0001b3b6;
    }
    if (auStack_578[5] != 0) {
      local_5e8 = 4;
      goto LAB_0001b3b6;
    }
    if (auStack_578[4] != 0) {
      local_5e8 = 3;
      goto LAB_0001b3b6;
    }
    if (auStack_578[3] != 0) {
      local_5e8 = 2;
      goto LAB_0001b3b6;
    }
    local_5e8 = 0;
    if (auStack_578[2] != 0) {
      if (uVar15 == 1) {
        local_5c8 = uVar1 - auStack_578[2];
        if (local_5c8 < 0) {
          return (bool)2;
        }
        local_4ec[1] = auStack_578[3];
        local_5e8 = 1;
        auStack_578[2] = uVar1;
        goto LAB_0001aef0;
      }
      local_5e8 = 1;
    }
LAB_0001ada0:
    *param_7 = local_5e8;
  }
  else {
    local_604 = 1;
LAB_0001b3c2:
    uVar1 = 1 << local_604;
    uVar15 = *param_7;
    if (uVar15 < local_604) {
LAB_0001acf4:
      *param_7 = local_604;
      uVar15 = local_604;
    }
    if (auStack_578[0x11] == 0) {
      if (auStack_578[0x10] == 0) goto LAB_0001ad30;
      local_5e8 = 0xf;
    }
    else {
      local_5e8 = 0x10;
    }
LAB_0001b3b6:
    if (local_5e8 < uVar15) goto LAB_0001ada0;
  }
  if (local_604 < local_5e8) {
    if ((int)(uVar1 - puVar2[local_604]) < 0) {
      return (bool)2;
    }
    uVar15 = (uVar1 - puVar2[local_604]) * 2;
    if (local_604 + 1 < local_5e8) {
      if ((int)(uVar15 - puVar2[local_604 + 1]) < 0) {
        return (bool)2;
      }
      uVar15 = (uVar15 - puVar2[local_604 + 1]) * 2;
      if (local_604 + 2 < local_5e8) {
        if ((int)(uVar15 - puVar2[local_604 + 2]) < 0) {
          return (bool)2;
        }
        uVar15 = (uVar15 - puVar2[local_604 + 2]) * 2;
        if (local_604 + 3 < local_5e8) {
          if ((int)(uVar15 - puVar2[local_604 + 3]) < 0) {
            return (bool)2;
          }
          uVar15 = (uVar15 - puVar2[local_604 + 3]) * 2;
          if (local_604 + 4 < local_5e8) {
            if ((int)(uVar15 - puVar2[local_604 + 4]) < 0) {
              return (bool)2;
            }
            uVar15 = (uVar15 - puVar2[local_604 + 4]) * 2;
            if (local_604 + 5 < local_5e8) {
              if ((int)(uVar15 - puVar2[local_604 + 5]) < 0) {
                return (bool)2;
              }
              uVar15 = (uVar15 - puVar2[local_604 + 5]) * 2;
              if (local_604 + 6 < local_5e8) {
                if ((int)(uVar15 - puVar2[local_604 + 6]) < 0) {
                  return (bool)2;
                }
                uVar15 = (uVar15 - puVar2[local_604 + 6]) * 2;
                if (local_604 + 7 < local_5e8) {
                  if ((int)(uVar15 - puVar2[local_604 + 7]) < 0) {
                    return (bool)2;
                  }
                  uVar15 = (uVar15 - puVar2[local_604 + 7]) * 2;
                  if (local_604 + 8 < local_5e8) {
                    if ((int)(uVar15 - puVar2[local_604 + 8]) < 0) {
                      return (bool)2;
                    }
                    uVar15 = (uVar15 - puVar2[local_604 + 8]) * 2;
                    if (local_604 + 9 < local_5e8) {
                      if ((int)(uVar15 - puVar2[local_604 + 9]) < 0) {
                        return (bool)2;
                      }
                      uVar15 = (uVar15 - puVar2[local_604 + 9]) * 2;
                      if (local_604 + 10 < local_5e8) {
                        if ((int)(uVar15 - puVar2[local_604 + 10]) < 0) {
                          return (bool)2;
                        }
                        uVar15 = (uVar15 - puVar2[local_604 + 10]) * 2;
                        if (local_604 + 0xb < local_5e8) {
                          if ((int)(uVar15 - puVar2[local_604 + 0xb]) < 0) {
                            return (bool)2;
                          }
                          uVar15 = (uVar15 - puVar2[local_604 + 0xb]) * 2;
                          if (local_604 + 0xc < local_5e8) {
                            if ((int)(uVar15 - puVar2[local_604 + 0xc]) < 0) {
                              return (bool)2;
                            }
                            uVar15 = (uVar15 - puVar2[local_604 + 0xc]) * 2;
                            if (local_604 + 0xd < local_5e8) {
                              if ((int)(uVar15 - puVar2[local_604 + 0xd]) < 0) {
                                return (bool)2;
                              }
                              uVar15 = (uVar15 - puVar2[local_604 + 0xd]) * 2;
                              if (local_604 + 0xe < local_5e8) {
                                if ((int)(uVar15 - auStack_578[0x10]) < 0) {
                                  return (bool)2;
                                }
                                uVar15 = (uVar15 - auStack_578[0x10]) * 2;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_5c8 = uVar15 - puVar2[local_5e8];
    if (local_5c8 < 0) {
      return (bool)2;
    }
    puVar2[local_5e8] = uVar15;
    local_4ec[1] = 0;
  }
  else {
    local_5c8 = uVar1 - puVar2[local_5e8];
    if (local_5c8 < 0) {
      return (bool)2;
    }
    puVar2[local_5e8] = uVar1;
    local_4ec[1] = 0;
    if (local_5e8 == 1) goto LAB_0001aef0;
  }
  local_4ec[1] = 0;
  iVar10 = local_5e8 - 1;
  uVar15 = 0;
  puVar2 = local_4ec + 2;
  puVar6 = auStack_578 + 2;
  do {
    iVar10 = iVar10 + -1;
    uVar15 = uVar15 + *puVar6;
    *puVar2 = uVar15;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar10 != 0);
LAB_0001aef0:
  local_5dc = memset(auStack_4a8,0,0x480);
  uVar15 = 0;
  do {
    iVar10 = *param_1;
    if (iVar10 != 0) {
      uVar1 = local_4ec[iVar10];
      local_4ec[iVar10] = uVar1 + 1;
      local_5dc[uVar1] = uVar15;
    }
    uVar15 = uVar15 + 1;
    param_1 = param_1 + 1;
  } while (uVar15 < param_2);
  auStack_578[0x12] = 0;
  local_5b4[0] = 0;
  local_4ec[0] = 0;
  if (local_604 <= local_5e8) {
    puVar2 = local_5dc + local_4ec[local_5e8];
    local_5e4 = auStack_578 + local_604;
    iVar16 = 0;
    uVar1 = 0;
    iVar10 = -1;
    local_5f4 = 0;
    uVar15 = 0;
    do {
      local_5e4 = local_5e4 + 1;
      local_600 = *local_5e4;
      if (local_600 != 0) {
        uVar11 = 1 << (local_604 - 1 & 0xff);
        do {
          if ((int)(auStack_578[iVar10 + 0x13] + uVar1) < (int)local_604) {
            uVar12 = *param_7;
            uVar1 = auStack_578[iVar10 + 0x13] + uVar1;
            piVar5 = local_5b4 + iVar10;
            puVar6 = auStack_578 + iVar10 + 0x13;
            do {
              local_5f8 = local_604 - uVar1;
              uVar13 = 1 << (local_5f8 & 0xff);
              iVar10 = iVar10 + 1;
              uVar14 = local_5f8;
              if (local_600 < uVar13) {
                uVar14 = local_5f8 + 1;
                uVar18 = local_5e8 - uVar1;
                if (uVar12 <= local_5e8 - uVar1) {
                  uVar18 = uVar12;
                }
                iVar16 = uVar13 - local_600;
                if (uVar14 < uVar18) {
                  puVar4 = local_5e4;
                  do {
                    puVar4 = puVar4 + 1;
                    uVar13 = iVar16 << 1;
                    iVar16 = iVar16 * 2 - *puVar4;
                    if (uVar13 <= *puVar4) break;
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar18);
                }
              }
              if (uVar1 < uVar9 && uVar9 < uVar1 + uVar14) {
                uVar14 = uVar9 - uVar1;
              }
              local_5f4 = 1 << (uVar14 & 0xff);
              puVar6[1] = uVar14;
              pvVar3 = malloc((local_5f4 + 1) * 8);
              if (pvVar3 == (void *)0x0) {
                iVar16 = local_5b4[0];
                if (iVar10 != 0) {
                  while (iVar16 != 0) {
                    iVar10 = *(int *)(iVar16 + -4);
                    free((void *)(iVar16 + -8));
                    iVar16 = iVar10;
                  }
                }
                return (bool)3;
              }
              iVar16 = (int)pvVar3 + 8;
              piVar5[1] = iVar16;
              *param_6 = iVar16;
              param_6 = (int *)((int)pvVar3 + 4);
              *(undefined4 *)((int)pvVar3 + 4) = 0;
              if (iVar10 != 0) {
                local_5bc = CONCAT31(CONCAT21(local_5bc._2_2_,(char)*puVar6),(char)uVar14 + ' ');
                puVar8 = (undefined4 *)
                         (*piVar5 +
                         (((1 << (uVar1 & 0xff)) - 1U & uVar15) >> (uVar1 - *puVar6 & 0xff)) * 8);
                *puVar8 = local_5bc;
                puVar8[1] = iVar16;
                local_4ec[iVar10] = uVar15;
                local_5b8 = iVar16;
              }
              if ((int)local_604 <= (int)(uVar14 + uVar1)) goto LAB_0001b0a2;
              uVar1 = uVar14 + uVar1;
              piVar5 = piVar5 + 1;
              puVar6 = puVar6 + 1;
            } while( true );
          }
          local_5f8 = local_604 - uVar1;
LAB_0001b0a2:
          if (local_5dc < puVar2) {
            uVar12 = *local_5dc;
            if (uVar12 < param_3) {
              local_5dc = local_5dc + 1;
              local_5b8 = CONCAT22(local_5b8._2_2_,(short)uVar12);
              if (uVar12 < 0x100) {
                uVar17 = 0x20;
              }
              else {
                uVar17 = 0x1f;
              }
            }
            else {
              local_5dc = local_5dc + 1;
              uVar17 = *(undefined1 *)(param_5 + (uVar12 - param_3));
              local_5b8 = CONCAT22(local_5b8._2_2_,*(undefined2 *)(param_4 + (uVar12 - param_3) * 2)
                                  );
            }
          }
          else {
            uVar17 = 99;
          }
          for (uVar12 = uVar15 >> (uVar1 & 0xff); uVar12 < local_5f4;
              uVar12 = uVar12 + (1 << (local_5f8 & 0xff))) {
            puVar8 = (undefined4 *)(iVar16 + uVar12 * 8);
            local_5bc._2_2_ = (undefined2)((uint)local_5bc >> 0x10);
            local_5bc._0_2_ = CONCAT11((char)local_5f8,uVar17);
            *puVar8 = local_5bc;
            puVar8[1] = local_5b8;
          }
          uVar12 = uVar11 & uVar15;
          uVar14 = uVar11;
          while (uVar12 != 0) {
            uVar15 = uVar15 ^ uVar14;
            uVar14 = uVar14 >> 1;
            uVar12 = uVar15 & uVar14;
          }
          uVar15 = uVar15 ^ uVar14;
          if (local_4ec[iVar10] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
            uVar1 = uVar1 - auStack_578[iVar10 + 0x12];
            if (local_4ec[iVar10 + -1] == ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
              iVar10 = iVar10 + -1;
            }
            else {
              uVar1 = uVar1 - auStack_578[iVar10 + 0x11];
              if (local_4ec[iVar10 + -2] == ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                iVar10 = iVar10 + -2;
              }
              else {
                iVar7 = iVar10 + -3;
                uVar1 = uVar1 - auStack_578[iVar10 + 0x10];
                if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                  iVar7 = iVar10 + -4;
                  uVar1 = uVar1 - auStack_578[iVar10 + 0xf];
                  if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                    iVar7 = iVar10 + -5;
                    uVar1 = uVar1 - auStack_578[iVar10 + 0xe];
                    if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                      iVar7 = iVar10 + -6;
                      uVar1 = uVar1 - auStack_578[iVar10 + 0xd];
                      if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                        iVar7 = iVar10 + -7;
                        uVar1 = uVar1 - auStack_578[iVar10 + 0xc];
                        if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                          iVar7 = iVar10 + -8;
                          uVar1 = uVar1 - auStack_578[iVar10 + 0xb];
                          if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                            iVar7 = iVar10 + -9;
                            uVar1 = uVar1 - auStack_578[iVar10 + 10];
                            if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                              iVar7 = iVar10 + -10;
                              uVar1 = uVar1 - auStack_578[iVar10 + 9];
                              if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                iVar7 = iVar10 + -0xb;
                                uVar1 = uVar1 - auStack_578[iVar10 + 8];
                                if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                  iVar7 = iVar10 + -0xc;
                                  uVar1 = uVar1 - auStack_578[iVar10 + 7];
                                  if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                    iVar7 = iVar10 + -0xd;
                                    uVar1 = uVar1 - auStack_578[iVar10 + 6];
                                    if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                      iVar7 = iVar10 + -0xe;
                                      uVar1 = uVar1 - auStack_578[iVar10 + 5];
                                      if (local_4ec[iVar7] != ((1 << (uVar1 & 0xff)) - 1U & uVar15))
                                      {
                                        iVar7 = iVar10 + -0xf;
                                        uVar1 = uVar1 - auStack_578[iVar10 + 4];
                                        if (local_4ec[iVar7] !=
                                            ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                          iVar7 = iVar10 + -0x10;
                                          uVar1 = uVar1 - auStack_578[iVar10 + 3];
                                          if (local_4ec[iVar7] !=
                                              ((1 << (uVar1 & 0xff)) - 1U & uVar15)) {
                                            uVar1 = uVar1 - auStack_578[iVar10 + 2];
                                            iVar10 = iVar10 + -0x11;
                                            goto LAB_0001b322;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                iVar10 = iVar7;
              }
            }
          }
LAB_0001b322:
          local_600 = local_600 - 1;
        } while (local_600 != 0);
      }
      local_604 = local_604 + 1;
    } while (local_604 != local_5e8 + 1);
  }
  *param_7 = auStack_578[0x13];
  return local_5c8 != 0 && local_5e8 != 1;
}



/* FUNCTION FUN_0001b484 @ 0001b484 */

int FUN_0001b484(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  void *__ptr;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int local_538;
  int local_534;
  int local_530;
  int local_52c;
  uint auStack_528 [15];
  undefined4 local_4ec;
  
  local_538 = 0;
  local_534 = 0;
  uVar11 = DAT_000d2a80;
  iVar4 = DAT_000d18c0;
  for (uVar9 = DAT_000d2a84; DAT_000d18c0 = iVar4, (int)uVar9 < 5; uVar9 = uVar9 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar1 = FUN_00018d10();
      if (uVar1 == 0xffffffff) {
        if ((int)uVar9 < 0) goto LAB_0001b5da;
        break;
      }
    }
    else {
      uVar1 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar11 = uVar11 | uVar1 << (uVar9 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  uVar1 = uVar11 >> 5;
  iVar4 = DAT_000d18c0;
  for (uVar9 = uVar9 - 5; DAT_000d18c0 = iVar4, (int)uVar9 < 5; uVar9 = uVar9 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if ((int)uVar9 < 0) goto LAB_0001b5da;
        break;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar1 = uVar1 | uVar2 << (uVar9 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  uVar2 = uVar1 >> 5;
  iVar4 = DAT_000d18c0;
  for (uVar9 = uVar9 - 5; DAT_000d18c0 = iVar4, (int)uVar9 < 4; uVar9 = uVar9 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar3 = FUN_00018d10();
      if (uVar3 == 0xffffffff) {
        if ((int)uVar9 < 0) goto LAB_0001b5da;
        break;
      }
    }
    else {
      uVar3 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar2 = uVar2 | uVar3 << (uVar9 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  uVar9 = uVar9 - 4;
  uVar3 = uVar2 >> 4;
  iVar6 = (uVar2 & 0xf) + 4;
  iVar4 = 0;
  piVar12 = &DAT_0002b8c0;
LAB_0001b59c:
  for (; (int)uVar9 < 3; uVar9 = uVar9 + 8) {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if (-1 < (int)uVar9) break;
        goto LAB_0001b5da;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar3 = uVar3 | uVar2 << (uVar9 & 0xff);
  }
  uVar2 = uVar3 & 7;
  uVar9 = uVar9 - 3;
  uVar3 = uVar3 >> 3;
  auStack_528[*piVar12] = uVar2;
  if (iVar6 != iVar4 + 1) {
    iVar4 = iVar4 + 1;
    piVar12 = piVar12 + 1;
    goto LAB_0001b59c;
  }
  if (iVar6 != 0x13) {
    auStack_528[(&DAT_0002b8c0)[iVar6]] = 0;
    if (iVar4 != 0x11) {
      auStack_528[(&DAT_0002b8c0)[iVar4 + 2]] = 0;
      if (iVar4 != 0x10) {
        auStack_528[(&DAT_0002b8c0)[iVar4 + 3]] = 0;
        if (iVar4 != 0xf) {
          auStack_528[(&DAT_0002b8c0)[iVar4 + 4]] = 0;
          if (iVar4 != 0xe) {
            auStack_528[(&DAT_0002b8c0)[iVar4 + 5]] = 0;
            if (iVar4 != 0xd) {
              auStack_528[(&DAT_0002b8c0)[iVar4 + 6]] = 0;
              if (iVar4 != 0xc) {
                auStack_528[(&DAT_0002b8c0)[iVar4 + 7]] = 0;
                if (iVar4 != 0xb) {
                  auStack_528[(&DAT_0002b8c0)[iVar4 + 8]] = 0;
                  if (iVar4 != 10) {
                    auStack_528[(&DAT_0002b8c0)[iVar4 + 9]] = 0;
                    if (iVar4 != 9) {
                      auStack_528[(&DAT_0002b8c0)[iVar4 + 10]] = 0;
                      if (iVar4 != 8) {
                        auStack_528[(&DAT_0002b8c0)[iVar4 + 0xb]] = 0;
                        if (iVar4 != 7) {
                          auStack_528[(&DAT_0002b8c0)[iVar4 + 0xc]] = 0;
                          if (iVar4 != 6) {
                            auStack_528[(&DAT_0002b8c0)[iVar4 + 0xd]] = 0;
                            if ((iVar4 != 5) &&
                               (auStack_528[(&DAT_0002b8c0)[iVar4 + 0xe]] = 0, iVar4 != 4)) {
                              local_4ec = 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_530 = 7;
  iVar6 = FUN_0001ac10(auStack_528,0x13,0x13,0,0,&local_538,&local_530);
  iVar4 = local_538;
  if (local_530 == 0) {
joined_r0x0001b7d0:
    while (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + -4);
      free((void *)(iVar4 + -8));
      iVar4 = iVar6;
    }
    return 1;
  }
  if (iVar6 != 0) {
    if (iVar6 != 1) {
      return iVar6;
    }
    goto joined_r0x0001b7d0;
  }
  uVar11 = uVar11 & 0x1f;
  iVar6 = uVar11 + 0x101;
  iVar4 = (uVar1 & 0x1f) + 1;
  uVar14 = *(uint *)(&DAT_0002a4b8 + local_530 * 4);
  uVar13 = iVar6 + iVar4;
  uVar1 = 0;
  uVar2 = 0;
LAB_0001b772:
  if ((int)uVar9 < local_530) {
    if (0 < DAT_000d18c0) {
      uVar5 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
LAB_0001b768:
      uVar8 = uVar9 & 0xff;
      uVar9 = uVar9 + 8;
      uVar3 = uVar3 | uVar5 << uVar8;
      goto LAB_0001b772;
    }
    DAT_000d18c0 = DAT_000d18c0 + -1;
    uVar5 = FUN_00018d10();
    if (uVar5 != 0xffffffff) goto LAB_0001b768;
    if (-1 < (int)uVar9) goto LAB_0001b794;
LAB_0001b5da:
    iVar6 = 1;
    iVar4 = local_538;
    goto joined_r0x0001b5de;
  }
LAB_0001b794:
  iVar7 = local_538 + (uVar14 & uVar3) * 8;
  uVar5 = (uint)*(byte *)(iVar7 + 1);
  uVar8 = (uint)*(ushort *)(iVar7 + 4);
  uVar3 = uVar3 >> uVar5;
  uVar9 = uVar9 - uVar5;
  if (uVar8 < 0x10) {
    auStack_528[uVar2] = uVar8;
    uVar5 = uVar2 + 1;
    uVar1 = uVar8;
  }
  else if (uVar8 == 0x10) {
    for (; (int)uVar9 < 2; uVar9 = uVar9 + 8) {
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar5 = FUN_00018d10();
        if (uVar5 == 0xffffffff) {
          if ((int)uVar9 < 0) goto LAB_0001b5da;
          break;
        }
      }
      else {
        uVar5 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar3 = uVar3 | uVar5 << (uVar9 & 0xff);
    }
    uVar8 = uVar3 & 3;
    uVar5 = uVar2 + 3 + uVar8;
    uVar9 = uVar9 - 2;
    uVar3 = uVar3 >> 2;
    iVar7 = local_538;
    if (uVar13 < uVar5) {
      while (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + -4);
        free((void *)(iVar7 + -8));
        iVar7 = iVar4;
      }
      return 1;
    }
    auStack_528[uVar2] = uVar1;
    auStack_528[uVar2 + 1] = uVar1;
    auStack_528[uVar2 + 2] = uVar1;
    if (uVar8 != 0) {
      auStack_528[uVar2 + 3] = uVar1;
      if (uVar8 != 1) {
        auStack_528[uVar2 + 4] = uVar1;
        if (uVar8 != 2) {
          auStack_528[uVar2 + 5] = uVar1;
        }
      }
    }
  }
  else if (uVar8 == 0x11) {
    for (; (int)uVar9 < 3; uVar9 = uVar9 + 8) {
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar1 = FUN_00018d10();
        if (uVar1 == 0xffffffff) {
          if ((int)uVar9 < 0) goto LAB_0001b5da;
          break;
        }
      }
      else {
        uVar1 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar3 = uVar3 | uVar1 << (uVar9 & 0xff);
    }
    uVar5 = uVar3 & 7;
    uVar9 = uVar9 - 3;
    iVar10 = uVar5 + 3;
    uVar3 = uVar3 >> 3;
    iVar7 = local_538;
    if (uVar13 < iVar10 + uVar2) {
      while (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + -4);
        free((void *)(iVar7 + -8));
        iVar7 = iVar4;
      }
      return 1;
    }
    uVar1 = 0;
    memset(auStack_528 + uVar2,0,iVar10 * 4);
    uVar5 = uVar2 + 3 + uVar5;
  }
  else {
    for (; (int)uVar9 < 7; uVar9 = uVar9 + 8) {
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar1 = FUN_00018d10();
        if (uVar1 == 0xffffffff) {
          if ((int)uVar9 < 0) goto LAB_0001b5da;
          break;
        }
      }
      else {
        uVar1 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar3 = uVar3 | uVar1 << (uVar9 & 0xff);
    }
    uVar5 = uVar3 & 0x7f;
    uVar9 = uVar9 - 7;
    iVar10 = uVar5 + 0xb;
    uVar3 = uVar3 >> 7;
    iVar7 = local_538;
    if (uVar13 < iVar10 + uVar2) {
      while (iVar7 != 0) {
        iVar4 = *(int *)(iVar7 + -4);
        free((void *)(iVar7 + -8));
        iVar7 = iVar4;
      }
      return 1;
    }
    uVar1 = 0;
    memset(auStack_528 + uVar2,0,iVar10 * 4);
    uVar5 = uVar2 + 0xb + uVar5;
  }
  iVar7 = local_538;
  if (uVar5 < uVar13) {
    uVar2 = uVar5;
    goto LAB_0001b772;
  }
  while (iVar7 != 0) {
    iVar10 = *(int *)(iVar7 + -4);
    free((void *)(iVar7 + -8));
    iVar7 = iVar10;
  }
  local_530 = 9;
  DAT_000d2a80 = uVar3;
  DAT_000d2a84 = uVar9;
  iVar7 = FUN_0001ac10(auStack_528,iVar6,0x101,(undefined4)DAT_000d2a70,DAT_000d2a70._4_4_,
                       &local_538,&local_530);
  if (local_530 == 0) {
LAB_0001b98c:
    iVar4 = local_538;
    if (DAT_00041820 == 0) {
      (*DAT_000d2aec)(&DAT_000417e0,"(incomplete l-tree)  ",0x15,1);
      iVar4 = local_538;
    }
    while (iVar4 != 0) {
      iVar6 = *(int *)(iVar4 + -4);
      free((void *)(iVar4 + -8));
      iVar4 = iVar6;
    }
    return 1;
  }
  if (iVar7 != 0) {
    if (iVar7 != 1) {
      return iVar7;
    }
    goto LAB_0001b98c;
  }
  local_52c = 6;
  iVar4 = FUN_0001ac10(auStack_528 + iVar6,iVar4,0,&DAT_0002b910,DAT_000d2a78,&local_534,&local_52c)
  ;
  if (iVar4 == 1) {
    if (local_52c == 0 && uVar11 != 0) goto LAB_0001ba5a;
  }
  else {
    if (local_52c == 0 && uVar11 != 0) {
LAB_0001ba5a:
      iVar4 = local_534;
      if (DAT_00041820 == 0) {
        (*DAT_000d2aec)(&DAT_000417e0,"(incomplete d-tree)  ",0x15,1);
        iVar4 = local_534;
      }
      while (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + -4);
        free((void *)(iVar4 + -8));
        iVar4 = iVar6;
      }
      iVar4 = 1;
      iVar6 = local_538;
joined_r0x0001ba10:
      while (iVar6 != 0) {
        iVar7 = *(int *)(iVar6 + -4);
        free((void *)(iVar6 + -8));
        iVar6 = iVar7;
      }
      return iVar4;
    }
    iVar6 = local_538;
    if (iVar4 != 0) goto joined_r0x0001ba10;
  }
  iVar6 = FUN_0001a618(local_538,local_534,local_530);
  iVar4 = local_538;
joined_r0x0001b5de:
  while (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + -4);
    free((void *)(iVar4 + -8));
    iVar4 = iVar7;
  }
  iVar4 = local_534;
  while (iVar4 != 0) {
    __ptr = (void *)(iVar4 + -8);
    iVar4 = *(int *)(iVar4 + -4);
    free(__ptr);
  }
  return iVar6;
}



/* FUNCTION FUN_0001bac8 @ 0001bac8 */

int FUN_0001bac8(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 local_490 [256];
  undefined4 auStack_90 [4];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((int)DAT_000d2a40 == 0) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x800000008;
    auVar1 = auVar1 << 0x40 | auVar1;
    puVar12 = local_490;
    do {
      *puVar12 = *(undefined4 *)auVar1;
      puVar12[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      puVar12[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
      puVar12[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
      puVar12 = puVar12 + 4;
    } while (puVar12 != local_490 + 0x90);
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x900000009;
    auVar2 = auVar2 << 0x40 | auVar2;
    do {
      puVar13 = puVar12;
      *puVar13 = *(undefined4 *)auVar2;
      puVar13[1] = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
      puVar13[2] = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
      puVar13[3] = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
      puVar12 = puVar13 + 4;
    } while (puVar12 != auStack_90);
    auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar3._0_8_ = 0x700000007;
    auVar3 = auVar3 << 0x40 | auVar3;
    uVar6 = *(undefined4 *)auVar3;
    uVar7 = *(undefined4 *)(auVar3 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)(auVar3 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)(auVar3 + (undefined1  [16])0xc);
    auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar4._0_8_ = 0x800000008;
    auVar4 = auVar4 << 0x40 | auVar4;
    *puVar12 = uVar6;
    puVar13[5] = uVar7;
    puVar13[6] = uVar8;
    puVar13[7] = uVar9;
    DAT_000d2a48._0_4_ = 7;
    local_80 = uVar6;
    uStack_7c = uVar7;
    uStack_78 = uVar8;
    uStack_74 = uVar9;
    local_70 = uVar6;
    uStack_6c = uVar7;
    uStack_68 = uVar8;
    uStack_64 = uVar9;
    local_60 = uVar6;
    uStack_5c = uVar7;
    uStack_58 = uVar8;
    uStack_54 = uVar9;
    local_50 = uVar6;
    uStack_4c = uVar7;
    uStack_48 = uVar8;
    uStack_44 = uVar9;
    local_40 = uVar6;
    uStack_3c = uVar7;
    uStack_38 = uVar8;
    uStack_34 = uVar9;
    local_30 = *(undefined4 *)auVar4;
    uStack_2c = *(undefined4 *)(auVar4 + (undefined1  [16])0x4);
    uStack_28 = *(undefined4 *)(auVar4 + (undefined1  [16])0x8);
    uStack_24 = *(undefined4 *)(auVar4 + (undefined1  [16])0xc);
    local_20 = *(undefined4 *)auVar4;
    uStack_1c = *(undefined4 *)(auVar4 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)(auVar4 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)(auVar4 + (undefined1  [16])0xc);
    iVar10 = FUN_0001ac10(local_490,0x120,0x101,(undefined4)DAT_000d2a70,DAT_000d2a70._4_4_,
                          &DAT_000d2a40,&DAT_000d2a48);
    if (iVar10 != 0) {
      DAT_000d2a40 = DAT_000d2a40 & 0xffffffff00000000;
      return iVar10;
    }
    auVar5._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar5._0_8_ = 0x500000005;
    auVar5 = auVar5 << 0x40 | auVar5;
    local_490[0] = *(undefined4 *)auVar5;
    local_490[1] = *(undefined4 *)(auVar5 + (undefined1  [16])0x4);
    local_490[2] = *(undefined4 *)(auVar5 + (undefined1  [16])0x8);
    local_490[3] = *(undefined4 *)(auVar5 + (undefined1  [16])0xc);
    DAT_000d2a48._4_4_ = 5;
    local_490[4] = local_490[0];
    local_490[5] = local_490[1];
    local_490[6] = local_490[2];
    local_490[7] = local_490[3];
    local_490[8] = local_490[0];
    local_490[9] = local_490[1];
    local_490[10] = local_490[2];
    local_490[0xb] = local_490[3];
    local_490[0xc] = local_490[0];
    local_490[0xd] = local_490[1];
    local_490[0xe] = local_490[2];
    local_490[0xf] = local_490[3];
    local_490[0x10] = local_490[0];
    local_490[0x11] = local_490[1];
    local_490[0x12] = local_490[2];
    local_490[0x13] = local_490[3];
    local_490[0x14] = local_490[0];
    local_490[0x15] = local_490[1];
    local_490[0x16] = local_490[2];
    local_490[0x17] = local_490[3];
    local_490[0x18] = local_490[0];
    local_490[0x19] = local_490[1];
    local_490[0x1a] = local_490[2];
    local_490[0x1b] = local_490[3];
    local_490[0x1c] = local_490[0];
    local_490[0x1d] = local_490[1];
    local_490[0x1e] = local_490[2];
    local_490[0x1f] = local_490[3];
    iVar11 = FUN_0001ac10(local_490,0x20,0,&DAT_0002b910,DAT_000d2a78,0xd2a44,0xd2a4c);
    iVar10 = (int)DAT_000d2a40;
    if (1 < iVar11) {
      while (iVar10 != 0) {
        iVar14 = *(int *)(iVar10 + -4);
        free((void *)(iVar10 + -8));
        iVar10 = iVar14;
      }
      DAT_000d2a40 = 0;
      return iVar11;
    }
  }
  iVar10 = FUN_0001a618((int)DAT_000d2a40,DAT_000d2a40._4_4_,(undefined4)DAT_000d2a48,
                        DAT_000d2a48._4_4_);
  return iVar10;
}



/* FUNCTION FUN_0001bc30 @ 0001bc30 */

int FUN_0001bc30(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  DAT_000d2a84 = 0;
  DAT_000d2a7c = 0;
  DAT_000d2a80 = 0;
  if (param_1 == 0) {
    DAT_000d2a78 = &DAT_0002ba30;
    DAT_000d2a40 = DAT_000d2a60;
    DAT_000d2a70 = 0x2ba100002b9d0;
    DAT_000d2a48 = DAT_000d2a68;
  }
  else {
    DAT_000d2a78 = &DAT_0002b9b0;
    DAT_000d2a40 = DAT_000d2a50;
    DAT_000d2a70 = 0x2b9900002b950;
    DAT_000d2a48 = DAT_000d2a58;
  }
  uVar6 = 0;
  uVar7 = 0;
LAB_0001bc98:
  for (; (int)uVar6 < 1; uVar6 = uVar6 + 8) {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar1 = FUN_00018d10();
      if (uVar1 == 0xffffffff) {
        if (uVar6 != 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar1 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar7 = uVar7 | uVar1 << (uVar6 & 0xff);
  }
  uVar1 = uVar7 & 1;
  uVar7 = uVar7 >> 1;
  iVar4 = DAT_000d18c0;
  for (uVar6 = uVar6 - 1; DAT_000d18c0 = iVar4, (int)uVar6 < 2; uVar6 = uVar6 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar5 = FUN_00018d10();
      if (uVar5 == 0xffffffff) {
        if ((int)uVar6 < 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar5 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar7 = uVar7 | uVar5 << (uVar6 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  iVar4 = DAT_000d2a7c;
  uVar5 = uVar7 & 3;
  DAT_000d2a84 = uVar6 - 2;
  DAT_000d2a80 = uVar7 >> 2;
  if (uVar5 != 2) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        return 2;
      }
      iVar3 = FUN_0001bac8();
      uVar6 = DAT_000d2a84;
      uVar7 = DAT_000d2a80;
      goto joined_r0x0001bde4;
    }
    uVar6 = DAT_000d2a84 - (DAT_000d2a84 & 7);
    uVar7 = DAT_000d2a80 >> (DAT_000d2a84 & 7);
    if ((int)uVar6 < 0x10) {
      do {
        if (DAT_000d18c0 < 1) {
          DAT_000d18c0 = DAT_000d18c0 + -1;
          uVar5 = FUN_00018d10();
          if (uVar5 == 0xffffffff) goto code_r0x0001bdb2;
        }
        else {
          uVar5 = (uint)*DAT_000d18bc;
          DAT_000d18bc = DAT_000d18bc + 1;
          DAT_000d18c0 = DAT_000d18c0 + -1;
        }
        uVar7 = uVar7 | uVar5 << (uVar6 & 0xff);
        if (0xf < (int)(uVar6 + 8)) {
          uVar5 = uVar7 & 0xffff;
          uVar6 = uVar6 - 8;
          uVar7 = uVar7 >> 0x10;
          goto LAB_0001bd34;
        }
        uVar6 = uVar6 + 8;
      } while( true );
    }
    goto LAB_0001bdb8;
  }
  iVar3 = FUN_0001b484();
  uVar6 = DAT_000d2a84;
  uVar7 = DAT_000d2a80;
joined_r0x0001bde4:
  iVar4 = DAT_000d2a7c;
  if (iVar3 != 0) {
    DAT_000d2a84 = uVar6;
    DAT_000d2a80 = uVar7;
    return iVar3;
  }
  goto joined_r0x0001be96;
code_r0x0001bdb2:
  if (-1 < (int)uVar6) {
LAB_0001bdb8:
    uVar5 = uVar7 & 0xffff;
    uVar7 = uVar7 >> 0x10;
    for (uVar6 = uVar6 - 0x10; (int)uVar6 < 0x10; uVar6 = uVar6 + 8) {
LAB_0001bd34:
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar2 = FUN_00018d10();
        if (uVar2 == 0xffffffff) {
          if ((int)uVar6 < 0) {
            return 1;
          }
          break;
        }
      }
      else {
        uVar2 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar7 = uVar7 | uVar2 << (uVar6 & 0xff);
    }
    if (uVar5 == (~uVar7 & 0xffff)) {
      uVar7 = uVar7 >> 0x10;
      uVar6 = uVar6 - 0x10;
      iVar3 = uVar5 - 1;
      if (uVar5 != 0) {
        do {
          for (; (int)uVar6 < 8; uVar6 = uVar6 + 8) {
            if (DAT_000d18c0 < 1) {
              DAT_000d18c0 = DAT_000d18c0 + -1;
              uVar5 = FUN_00018d10();
              if (uVar5 == 0xffffffff) {
                if ((int)uVar6 < 0) {
                  return 1;
                }
                break;
              }
            }
            else {
              uVar5 = (uint)*DAT_000d18bc;
              DAT_000d18bc = DAT_000d18bc + 1;
              DAT_000d18c0 = DAT_000d18c0 + -1;
            }
            uVar7 = uVar7 | uVar5 << (uVar6 & 0xff);
          }
          iVar8 = iVar4 + 1;
          *(char *)((int)&DAT_000c18b0 + iVar4) = (char)uVar7;
          if (iVar8 == 0x10000) {
            if (DAT_000d19b8 == 0) {
              iVar4 = FUN_00018f0c(&DAT_000c18b0,0x10000);
            }
            else {
              iVar4 = FUN_0001865c();
            }
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar8 = 0;
          }
          iVar3 = iVar3 + -1;
          uVar7 = uVar7 >> 8;
          uVar6 = uVar6 - 8;
          iVar4 = iVar8;
        } while (iVar3 != -1);
      }
joined_r0x0001be96:
      DAT_000d2a7c = iVar4;
      DAT_000d2a84 = uVar6;
      DAT_000d2a80 = uVar7;
      if (uVar1 != 0) {
        if (param_1 == 0) {
          DAT_000d2a60 = DAT_000d2a40;
          DAT_000d2a68 = DAT_000d2a48;
        }
        else {
          DAT_000d2a50 = DAT_000d2a40;
          DAT_000d2a58 = DAT_000d2a48;
        }
        if (DAT_000d19b8 == 0) {
          iVar4 = FUN_00018f0c(&DAT_000c18b0,DAT_000d2a7c);
          return iVar4;
        }
        iVar4 = FUN_0001865c();
        return iVar4;
      }
      goto LAB_0001bc98;
    }
  }
  return 1;
}



/* FUNCTION FUN_0001bf10 @ 0001bf10 */

undefined4 FUN_0001bf10(int param_1)

{
  void *__ptr;
  
  if (param_1 == 0) {
    return 0;
  }
  do {
    __ptr = (void *)(param_1 + -8);
    param_1 = *(int *)(param_1 + -4);
    free(__ptr);
  } while (param_1 != 0);
  return 0;
}



/* FUNCTION FUN_0001bf30 @ 0001bf30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0001bf30(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  tm *ptVar6;
  char *pcVar7;
  char *param6;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  uchar uVar11;
  ulong param2;
  uint local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  ulong local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  char acStack_68 [4];
  char cStack_64;
  undefined1 local_63;
  char acStack_60 [12];
  undefined1 auStack_54 [4];
  time_t atStack_50 [2];
  undefined1 auStack_48 [36];
  
  pcVar1 = DAT_000d2aec;
  iVar3 = DAT_00041834;
  DAT_000c18ac = auStack_48;
  if (DAT_00041820 < 2) {
    uVar9 = (uint)(1 < DAT_00041834);
    if (DAT_00041814 == 0) {
      iVar2 = sprintf((char *)&DAT_000c18b0,"%s\n%s\n",(char *)(&DAT_0002ba68)[uVar9 * 2],
                      (char *)(&DAT_0002ba6c)[uVar9 * 2]);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
    }
    else {
      iVar2 = sprintf((char *)&DAT_000c18b0,"%s (\"^\" ==> case\n%s   conversion)\n",
                      (char *)(&DAT_0002ba68)[uVar9 * 2],(char *)(&DAT_0002ba6c)[uVar9 * 2]);
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
    }
  }
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  param2 = 1;
  local_9c = 0;
  iVar2 = FUN_00018c68(&DAT_0004189c,4);
  pcVar1 = DAT_000d2aec;
  do {
    if (iVar2 == 0) {
      DAT_000d2aec = pcVar1;
      return 0x33;
    }
    DAT_000d2aec = pcVar1;
    if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
        (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
      uVar9 = param2 - 1;
      if (DAT_000d1950 == 0) {
        uVar9 = uVar9 & 0xffff;
      }
      if (DAT_000d1948 != uVar9) {
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "error:  expected central file header signature not found (file #%lu).\n",
                        param2);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
        pcVar1 = DAT_000d2aec;
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                       );
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
        return 3;
      }
      if (1 < DAT_00041820) goto LAB_0001bfbc;
      if (local_98 == 0) {
        uVar11 = ' ';
        uVar9 = 0;
LAB_0001c664:
        sprintf(acStack_60,"%c%d%%",uVar11,uVar9);
      }
      else {
        if (local_98 < 0x1e8481) {
          if (local_98 < local_94) {
            iVar2 = FUN_00024460((local_94 - local_98) * 1000 + (local_98 >> 1));
            iVar2 = -iVar2;
          }
          else {
            iVar2 = FUN_00024460((local_98 - local_94) * 1000 + (local_98 >> 1),local_98);
          }
LAB_0001c540:
          if (-1 < iVar2) goto LAB_0001c65c;
          iVar2 = -iVar2;
          uVar11 = '-';
        }
        else {
          if (local_98 < local_94) {
            iVar2 = FUN_00024460((local_94 - local_98) + local_98 / 2000,local_98 / 1000,
                                 local_94 - local_98,local_98 * 0x10624dd3);
            iVar2 = -iVar2;
            goto LAB_0001c540;
          }
          iVar2 = FUN_00024460((local_98 - local_94) + local_98 / 2000,local_98 / 1000,
                               local_98 - local_94,local_98 * 0x10624dd3);
LAB_0001c65c:
          uVar11 = ' ';
        }
        uVar9 = (iVar2 + 5U) / 10;
        if (uVar9 != 100) goto LAB_0001c664;
        sprintf(acStack_60,"100%%");
      }
      pcVar1 = DAT_000d2aec;
      if (iVar3 < 2) {
        pcVar10 = (char *)FUN_0001a348(local_98,&DAT_0002ba60,&DAT_0002c978);
        pcVar7 = "s";
        if (local_90 == 1) {
          pcVar7 = "";
        }
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "---------                     -------\n%s                     %lu file%s\n"
                        ,pcVar10,local_90,pcVar7);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      }
      else {
        pcVar10 = (char *)FUN_0001a348(local_98,"8",&DAT_0002c978);
        pcVar7 = (char *)FUN_0001a348(local_94,"8",&DAT_0002c978);
        if (local_90 == 1) {
          param6 = "";
        }
        else {
          param6 = "s";
        }
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "--------          -------  ---                            -------\n%s         %s %4s                            %lu file%s\n"
                        ,pcVar10,pcVar7,acStack_60,local_90,param6);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      }
LAB_0001bfbc:
      pcVar1 = DAT_000d2aec;
      if (DAT_000d1950 == 0) {
        pcVar10 = &DAT_0003f75c;
      }
      else {
        pcVar10 = &DAT_0003f758;
      }
      if (((((DAT_0004189c != *pcVar10) || (DAT_0004189d != pcVar10[1])) ||
           ((DAT_0004189e != pcVar10[2] || (DAT_0004189f != pcVar10[3])))) && (DAT_000d1954 == 0))
         && (((DAT_0004189c != DAT_0003f75c || (DAT_0004189d != DAT_0003f75d)) ||
             ((DAT_0004189e != DAT_0003f75e || (DAT_0004189f != DAT_0003f75f)))))) {
        local_9c = 1;
        iVar3 = sprintf((char *)&DAT_000c18b0,
                        "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n"
                       );
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x401);
      }
      if (local_90 == 0) {
        local_9c = 0xb;
      }
      return local_9c;
    }
    iVar2 = FUN_0001e430();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_00019ce4(DAT_000d1934,2);
    if (iVar2 != 0) {
      if (1 < iVar2) {
        return iVar2;
      }
      local_9c = iVar2;
    }
    if (DAT_000d18ec != (void *)0x0) {
      free(DAT_000d18ec);
      DAT_000d18ec = (void *)0x0;
    }
    iVar2 = FUN_00019ce4(DAT_000d1936,3);
    if (iVar2 != 0) {
      if (1 < iVar2) {
        return iVar2;
      }
      local_9c = iVar2;
    }
    if (DAT_00041870 == 0) {
      if (_DAT_00041868 == 0) {
LAB_0001c0c4:
        uVar9 = 0;
        if (DAT_0004186c != 0) {
          do {
            iVar2 = uVar9 * 4;
            uVar9 = uVar9 + 1;
            iVar2 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar2),DAT_000417f8);
            if (iVar2 != 0) goto LAB_0001c0f0;
          } while (uVar9 < DAT_0004186c);
        }
        goto LAB_0001c1ac;
      }
      uVar9 = 0;
      do {
        iVar2 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        iVar2 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar2),DAT_000417f8);
        if (iVar2 != 0) goto LAB_0001c0c4;
      } while (uVar9 < _DAT_00041868);
LAB_0001c0f0:
      if (DAT_00041870 != 0) goto LAB_0001c1ac;
      if ((DAT_000d1938 != 0) && (iVar2 = FUN_00019ce4(), iVar2 != 0)) {
        if (1 < iVar2) {
          return iVar2;
        }
        local_9c = iVar2;
      }
    }
    else {
LAB_0001c1ac:
      if (((DAT_000d18ec == (void *)0x0) ||
          (iVar2 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,auStack_54,0),
          -1 < iVar2 << 0x1f)) || (ptVar6 = localtime(atStack_50), ptVar6 == (tm *)0x0)) {
        local_88 = (DAT_000d191c & 0x1ffffff) >> 0x15;
        local_84 = (DAT_000d191c & 0x1fffff) >> 0x10;
        local_80 = (DAT_000d191c & 0xffff) >> 0xb;
        local_8c = (DAT_000d191c >> 0x19) + 0x7bc;
        local_7c = (DAT_000d191c & 0x7ff) >> 5;
      }
      else {
        local_8c = ptVar6->tm_year + 0x76c;
        local_80 = ptVar6->tm_hour;
        local_88 = ptVar6->tm_mon + 1;
        local_84 = ptVar6->tm_mday;
        local_7c = ptVar6->tm_min;
      }
      local_a0 = DAT_000d1910;
      if ((int)((uint)DAT_000d1930 << 0x1f) < 0) {
        local_a0 = DAT_000d1910 - 0xc;
      }
      if (DAT_000d1914 == 0) {
        uVar9 = 0;
LAB_0001c24c:
        uVar11 = ' ';
      }
      else {
        if (DAT_000d1914 < 0x1e8481) {
          if (DAT_000d1914 < local_a0) {
            iVar2 = FUN_00024460((local_a0 - DAT_000d1914) * 1000 + (DAT_000d1914 >> 1),DAT_000d1914
                                );
            iVar2 = -iVar2;
          }
          else {
            iVar2 = FUN_00024460((DAT_000d1914 - local_a0) * 1000 + (DAT_000d1914 >> 1),DAT_000d1914
                                );
          }
        }
        else {
          if (local_a0 <= DAT_000d1914) {
            iVar2 = FUN_00024460((uint)((ulonglong)DAT_000d1914 * 0x8010624dd3 >> 0x27) - local_a0,
                                 DAT_000d1914 / 1000);
            uVar9 = (iVar2 + 5U) / 10;
            goto LAB_0001c24c;
          }
          iVar2 = FUN_00024460((DAT_000d1914 / 2000 - DAT_000d1914) + local_a0,DAT_000d1914 / 1000);
          iVar2 = -iVar2;
        }
        if (-1 < iVar2) {
          uVar9 = (iVar2 + 5U) / 10;
          goto LAB_0001c24c;
        }
        uVar11 = '-';
        uVar9 = (5U - iVar2) / 10;
      }
      uVar4 = FUN_00016038(DAT_000d1932);
      strcpy(acStack_68,"Stored" + uVar4 * 8);
      if (DAT_000d1932 - 8 < 2) {
        local_63 = (&DAT_0002bb30)[(DAT_000d1930 & 7) >> 1];
        if (uVar9 != 100) goto LAB_0001c282;
LAB_0001c42a:
        sprintf(acStack_60,"100%%");
      }
      else {
        if (0x10 < uVar4) {
          sprintf(&cStack_64,"%03u");
        }
        if (uVar9 == 100) goto LAB_0001c42a;
LAB_0001c282:
        sprintf(acStack_60,"%c%d%%",uVar11,uVar9);
      }
      pcVar1 = DAT_000d2aec;
      if (iVar3 < 2) {
        pcVar10 = (char *)FUN_0001a348(DAT_000d1914,&DAT_0002ba60,&DAT_0002c978);
        if ((DAT_000c18ac[0x18] & 0x10) == 0) {
          uVar11 = ' ';
        }
        else {
          uVar11 = '^';
        }
        iVar2 = sprintf((char *)&DAT_000c18b0,"%s  %02u%c%02u%c%02u %02u:%02u  %c",pcVar10,local_88,
                        '-',local_84,'-',local_8c,local_80,local_7c,uVar11);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
      }
      else {
        pcVar10 = (char *)FUN_0001a348(DAT_000d1914,"8",&DAT_0002c978);
        pcVar7 = (char *)FUN_0001a348(local_a0,"8",&DAT_0002c978);
        if ((DAT_000c18ac[0x18] & 0x10) == 0) {
          uVar11 = ' ';
        }
        else {
          uVar11 = '^';
        }
        iVar2 = sprintf((char *)&DAT_000c18b0,"%s  %-7s%s %4s %02u%c%02u%c%02u %02u:%02u %08lx %c",
                        pcVar10,acStack_68,pcVar7,acStack_60,local_88,'-',local_84,'-',local_8c,
                        local_80,local_7c,DAT_000d1920,uVar11);
        (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0);
      }
      pcVar10 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c18b0,0x8000);
      sVar5 = strlen(pcVar10);
      (*DAT_000d2aec)(&DAT_000417e0,pcVar10,sVar5,0);
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
      if (DAT_00041820 == 0) {
        uVar8 = 5;
      }
      else {
        uVar8 = 0;
      }
      iVar2 = FUN_00019ce4(DAT_000d1938,uVar8);
      if (iVar2 != 0) {
        if (1 < iVar2) {
          return iVar2;
        }
        local_9c = iVar2;
      }
      local_94 = local_94 + local_a0;
      local_90 = local_90 + 1;
      local_98 = local_98 + DAT_000d1914;
    }
    param2 = param2 + 1;
    iVar2 = FUN_00018c68(&DAT_0004189c,4);
    pcVar1 = DAT_000d2aec;
  } while( true );
}



/* FUNCTION FUN_0001c780 @ 0001c780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0001c780(int *param_1,int *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  uint uVar6;
  ulong param2;
  int iVar7;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 auStack_48 [36];
  
  *param_1 = 0;
  iVar7 = 0;
  *param_2 = 0;
  DAT_000c18ac = auStack_48;
  param2 = 1;
  iVar3 = FUN_00018c68(&DAT_0004189c,4);
  pcVar2 = DAT_000d2aec;
  do {
    if (iVar3 == 0) {
      DAT_000d2aec = pcVar2;
      return 0x33;
    }
    DAT_000d2aec = pcVar2;
    if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
        (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
      if ((param2 - 1 & 0xffff) != DAT_000d1948) {
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "error:  expected central file header signature not found (file #%lu).\n",
                        param2);
        (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        pcVar2 = DAT_000d2aec;
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                       );
        (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        return 3;
      }
      if (((DAT_0004189c == DAT_0003f75c) && (DAT_0004189d == DAT_0003f75d)) &&
         ((DAT_0004189e == DAT_0003f75e && (DAT_0004189f == DAT_0003f75f)))) {
        if (*param_2 != 0) {
          return iVar7;
        }
      }
      else {
        iVar7 = sprintf((char *)&DAT_000c18b0,
                        "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n"
                       );
        (*pcVar2)(&DAT_000417e0,&DAT_000c18b0,iVar7,0x401);
        if (*param_2 != 0) {
          return 1;
        }
      }
      return 0xb;
    }
    iVar3 = FUN_0001e430();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_00019ce4(DAT_000d1934,2);
    if (iVar3 != 0) {
      if (1 < iVar3) {
        return iVar3;
      }
      iVar7 = iVar3;
    }
    if (DAT_000d18ec != (void *)0x0) {
      free(DAT_000d18ec);
      DAT_000d18ec = (void *)0x0;
    }
    iVar3 = FUN_00019ce4(DAT_000d1936,3);
    if (iVar3 != 0) {
      if (1 < iVar3) {
        return iVar3;
      }
      iVar7 = iVar3;
    }
    if (DAT_00041870 == 0) {
      if (_DAT_00041868 == 0) {
LAB_0001c952:
        uVar6 = 0;
        if (DAT_0004186c != 0) {
          do {
            iVar3 = uVar6 * 4;
            uVar6 = uVar6 + 1;
            iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar3),DAT_000417f8);
            if (iVar3 != 0) goto LAB_0001c97e;
          } while (uVar6 < DAT_0004186c);
        }
        goto LAB_0001c890;
      }
      uVar6 = 0;
      do {
        iVar3 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        iVar3 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar3),DAT_000417f8);
        if (iVar3 != 0) goto LAB_0001c952;
      } while (uVar6 < _DAT_00041868);
LAB_0001c97e:
      if (DAT_00041870 != 0) goto LAB_0001c890;
    }
    else {
LAB_0001c890:
      sVar4 = strlen(&DAT_000d1a04);
      if (sVar4 == 0) {
LAB_0001c89c:
        if (DAT_000d18ec == (void *)0x0) {
LAB_0001c9d6:
          iVar3 = FUN_00019acc(DAT_000d191c);
          if (*param_1 < iVar3) {
            *param_1 = iVar3;
          }
        }
        else {
LAB_0001c8a6:
          iVar3 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,auStack_54,0);
          if (-1 < iVar3 << 0x1f) goto LAB_0001c9d6;
          if (*param_1 < local_50) {
            *param_1 = local_50;
          }
        }
        *param_2 = *param_2 + 1;
      }
      else {
        pcVar5 = (char *)FUN_0001a4b8(&DAT_000d1a04,sVar4);
        cVar1 = *pcVar5;
        if (cVar1 != '/') {
          if (DAT_000c18ac[0x13] != '\0') goto LAB_0001c89c;
          iVar3 = FUN_0001a514(&DAT_000d1a04,0x2f);
          if (iVar3 == 0 && cVar1 == '\\') goto joined_r0x0001c98c;
          if (DAT_000d18ec != (void *)0x0) goto LAB_0001c8a6;
          goto LAB_0001c9d6;
        }
      }
    }
joined_r0x0001c98c:
    if ((DAT_000d1938 != 0) && (iVar3 = FUN_00019ce4(DAT_000d1938,0), iVar3 != 0)) {
      if (1 < iVar3) {
        return iVar3;
      }
      iVar7 = iVar3;
    }
    param2 = param2 + 1;
    iVar3 = FUN_00018c68(&DAT_0004189c,4);
    pcVar2 = DAT_000d2aec;
  } while( true );
}



/* FUNCTION FUN_0001ca54 @ 0001ca54 */

int FUN_0001ca54(uint param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 < 0x1e8481) {
    if (param_1 < param_2) {
      iVar1 = FUN_00024460((param_2 - param_1) * 1000 + (param_1 >> 1),param_1);
      return -iVar1;
    }
    iVar1 = FUN_00024460((param_1 - param_2) * 1000 + (param_1 >> 1),param_1);
    return iVar1;
  }
  if (param_1 < param_2) {
    iVar1 = FUN_00024460((param_2 - param_1) + param_1 / 2000,param_1 / 1000);
    return -iVar1;
  }
  iVar1 = FUN_00024460((param_1 - param_2) + param_1 / 2000,param_1 / 1000);
  return iVar1;
}



/* FUNCTION FUN_0001cac4 @ 0001cac4 */

void FUN_0001cac4(void)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c18b0,0x8000);
  sVar1 = strlen(__s);
  (*DAT_000d2aec)(&DAT_000417e0,__s,sVar1,0);
                    /* WARNING: Could not recover jumptable at 0x0001cb0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
  return;
}



/* FUNCTION FUN_0001cb14 @ 0001cb14 */

uint FUN_0001cb14(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  size_t sVar5;
  size_t sVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  ushort *puVar13;
  byte bVar14;
  uint uVar15;
  bool bVar16;
  
LAB_0001cb20:
  bVar7 = *param_1;
  iVar2 = FUN_0001a4fc(param_1);
  param_1 = param_1 + iVar2;
  do {
    uVar11 = (uint)bVar7;
    if (uVar11 == 0) {
      return (uint)(*param_2 == 0);
    }
    if (uVar11 == 0x3f) {
      if (*param_2 == 0) {
        return 0;
      }
    }
    else {
      if (uVar11 == 0x2a) {
        bVar7 = *param_1;
        if (bVar7 == 0) {
          return 1;
        }
        pbVar12 = param_1;
        do {
          if (bVar7 == 0x5c) {
            if (pbVar12[1] != 0) {
              pbVar12 = pbVar12 + 1;
            }
          }
          else if ((bVar7 == 0x2a || bVar7 == 0x3f) || (bVar7 == 0x5b)) {
            while( true ) {
              if (*param_2 == 0) {
                return 2;
              }
              uVar11 = FUN_0001cb14(param_1,param_2,param_3);
              if (uVar11 != 0) break;
              iVar2 = FUN_0001a4fc(param_2);
              param_2 = param_2 + iVar2;
            }
            return uVar11;
          }
          iVar2 = FUN_0001a4fc(pbVar12);
          pbVar12 = pbVar12 + iVar2;
          bVar7 = *pbVar12;
        } while (bVar7 != 0);
        sVar5 = strlen((char *)param_2);
        sVar6 = strlen((char *)param_1);
        if ((int)(sVar5 - sVar6) < 0) {
          return 0;
        }
        pbVar12 = param_2 + (sVar5 - sVar6);
        for (; param_2 < pbVar12; param_2 = param_2 + iVar2) {
          iVar2 = FUN_0001a4fc(param_2);
        }
        if (pbVar12 != param_2) {
          return 0;
        }
        if (param_3 == 0) {
          iVar2 = strcmp((char *)param_1,(char *)pbVar12);
          return (uint)(iVar2 == 0);
        }
        ppuVar3 = __ctype_b_loc();
        param_1 = param_1 + -1;
        pbVar12 = pbVar12 + -1;
        puVar13 = *ppuVar3;
        while( true ) {
          param_1 = param_1 + 1;
          bVar7 = *param_1;
          bVar14 = bVar7;
          if ((int)((uint)puVar13[(short)(ushort)bVar7] << 0x17) < 0) {
            pp_Var4 = __ctype_tolower_loc();
            bVar14 = *(byte *)(*pp_Var4 + (short)(ushort)bVar7);
          }
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
          bVar8 = bVar1;
          if ((int)((uint)puVar13[(short)(ushort)bVar1] << 0x17) < 0) {
            pp_Var4 = __ctype_tolower_loc();
            bVar8 = *(byte *)(*pp_Var4 + (short)(ushort)bVar1);
          }
          if (bVar14 != bVar8) break;
          if (bVar1 == 0 || bVar7 == 0) {
            return 1;
          }
        }
        return 0;
      }
      if (uVar11 == 0x5b) goto LAB_0001cbbc;
      pbVar12 = param_1;
      if (uVar11 == 0x5c) {
        pbVar12 = param_1 + 1;
        uVar11 = (uint)*param_1;
        if (uVar11 == 0) {
          return 0;
        }
      }
      if (param_3 == 0) {
        uVar9 = (uint)*param_2;
      }
      else {
        ppuVar3 = __ctype_b_loc();
        puVar13 = *ppuVar3;
        if ((int)((uint)puVar13[uVar11] << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          uVar11 = (uint)*(byte *)(*pp_Var4 + uVar11);
        }
        bVar7 = *param_2;
        uVar9 = (uint)bVar7;
        if ((int)((uint)puVar13[(short)(ushort)bVar7] << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          uVar9 = (uint)*(byte *)(*pp_Var4 + (short)(ushort)bVar7);
        }
      }
      param_1 = pbVar12;
      if (uVar9 != uVar11) {
        return 0;
      }
    }
    iVar2 = FUN_0001a4fc(param_2);
    bVar7 = *param_1;
    param_2 = param_2 + iVar2;
    iVar2 = FUN_0001a4fc(param_1);
    param_1 = param_1 + iVar2;
  } while( true );
LAB_0001cc0e:
  bVar16 = *param_1 == 0x2d;
  for (; param_1 < pbVar12; param_1 = param_1 + iVar2) {
    if (bVar16) {
LAB_0001cc3a:
      if (param_3 == 0) {
        bVar14 = param_1[1];
        bVar7 = *param_2;
      }
      else {
        ppuVar3 = __ctype_b_loc();
        bVar7 = *param_2;
        if ((int)((uint)(*ppuVar3)[(short)(ushort)bVar7] << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          bVar7 = *(byte *)(*pp_Var4 + (short)(ushort)bVar7);
        }
        bVar14 = param_1[1];
      }
      if (bVar14 != 0x2d) {
        if (uVar9 == 0) {
          uVar9 = (uint)*param_1;
          uVar15 = uVar9;
        }
        else {
          uVar15 = (uint)*param_1;
          if (uVar15 < uVar9) goto LAB_0001cc64;
        }
        if (param_3 == 0) {
          do {
            bVar16 = bVar7 == uVar9;
            uVar9 = uVar9 + 1;
            if (bVar16) goto LAB_0001ccd0;
          } while (uVar9 <= uVar15);
        }
        else {
          ppuVar3 = __ctype_b_loc();
          puVar13 = *ppuVar3;
          do {
            uVar10 = uVar9;
            if ((int)((uint)puVar13[uVar9] << 0x17) < 0) {
              pp_Var4 = __ctype_tolower_loc();
              uVar10 = (uint)*(byte *)(*pp_Var4 + uVar9);
            }
            uVar9 = uVar9 + 1;
            if (bVar7 == uVar10) goto LAB_0001ccd0;
          } while (uVar9 <= uVar15);
        }
      }
LAB_0001cc64:
      uVar9 = 0;
      bVar16 = false;
    }
    else if (*param_1 == 0x5c) {
      bVar16 = true;
    }
    else {
      if (*param_1 != 0x2d) goto LAB_0001cc3a;
      uVar9 = (uint)param_1[-1];
      bVar16 = false;
    }
    iVar2 = FUN_0001a4fc(param_1);
  }
  if (uVar11 == 0) {
    return 0;
  }
  iVar2 = FUN_0001a4fc(pbVar12);
  param_1 = pbVar12 + iVar2;
  iVar2 = FUN_0001a4fc(param_2);
  param_2 = param_2 + iVar2;
  goto LAB_0001cb20;
LAB_0001ccd0:
  if (uVar11 != 0) {
    return 0;
  }
  param_1 = pbVar12 + 1;
  param_2 = param_2 + 1;
  goto LAB_0001cb20;
LAB_0001cbbc:
  if (*param_2 != 0) {
    uVar11 = (uint)(*param_1 == 0x5e || *param_1 == 0x21);
    bVar7 = param_1[uVar11];
    param_1 = param_1 + uVar11;
    if (bVar7 != 0) {
      uVar9 = 0;
      pbVar12 = param_1;
      do {
        if (bVar7 == 0x5c) {
          uVar9 = 1;
        }
        else if (bVar7 == 0x5d) goto LAB_0001cc0e;
        while( true ) {
          iVar2 = FUN_0001a4fc(pbVar12);
          pbVar12 = pbVar12 + iVar2;
          bVar7 = *pbVar12;
          if (bVar7 == 0) {
            return 0;
          }
          if (uVar9 == 0) break;
          uVar9 = 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* FUNCTION FUN_0001cde8 @ 0001cde8 */

bool FUN_0001cde8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0001cb14(param_2,param_1,param_3,param_1,param_4);
  return iVar1 == 1;
}



/* FUNCTION FUN_0001ce00 @ 0001ce00 */

undefined4 FUN_0001ce00(char *param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return 0;
  }
  do {
    if (cVar2 == '\\') {
      if (param_1[1] == '\0') goto LAB_0001ce16;
      iVar1 = FUN_0001a4fc(param_1 + 1);
      param_1 = param_1 + 1 + iVar1;
      cVar2 = *param_1;
    }
    else {
      if ((cVar2 == '*' || cVar2 == '?') || (cVar2 == '[')) {
        return 1;
      }
LAB_0001ce16:
      iVar1 = FUN_0001a4fc(param_1);
      param_1 = param_1 + iVar1;
      cVar2 = *param_1;
    }
    if (cVar2 == '\0') {
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_0001ce48 @ 0001ce48 */

int FUN_0001ce48(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_1 == (byte *)0x0) {
    return -1;
  }
  iVar2 = 0;
  do {
    uVar3 = (uint)*param_1;
    if (uVar3 < 0x80) {
      bVar6 = param_2 != 0;
      iVar4 = 0;
      if (bVar6) {
        iVar4 = param_3 - iVar2;
      }
      param_1 = param_1 + 1;
      if ((bVar6 && param_3 != iVar2) && iVar4 < 0 == (bVar6 && SBORROW4(param_3,iVar2))) {
        *(uint *)(param_2 + iVar2 * 4) = uVar3;
      }
    }
    else {
      if (uVar3 < 0xc0) {
        return -1;
      }
      if (uVar3 < 0xe0) {
        if (0x3f < (param_1[1] ^ 0x80)) {
          return -1;
        }
        iVar4 = 2;
        uVar3 = param_1[1] & 0x3f | (uVar3 & 0x1f) << 6;
LAB_0001ce7c:
        param_1 = param_1 + iVar4;
      }
      else {
        if (uVar3 < 0xf0) {
          uVar5 = (uint)param_1[1];
          if (0x3f < (uVar5 ^ 0x80)) {
            return -1;
          }
          if (0x3f < (param_1[2] ^ 0x80)) {
            return -1;
          }
          iVar4 = 3;
        }
        else {
          if (uVar3 < 0xf8) {
            uVar5 = (uint)param_1[1];
            if (0x3f < (uVar5 ^ 0x80)) {
              return -1;
            }
            iVar4 = 4;
          }
          else if (uVar3 < 0xfc) {
            uVar5 = (uint)param_1[1];
            if (0x3f < (uVar5 ^ 0x80)) {
              return -1;
            }
            iVar4 = 5;
          }
          else {
            if (0xfd < uVar3) {
              return -1;
            }
            uVar5 = (uint)param_1[1];
            if (0x3f < (uVar5 ^ 0x80)) {
              return -1;
            }
            iVar4 = 6;
          }
          if (0x3f < (param_1[2] ^ 0x80)) {
            return -1;
          }
          if (0x3f < (param_1[3] ^ 0x80)) {
            return -1;
          }
          if (iVar4 != 4) {
            if (0x3f < (param_1[4] ^ 0x80)) {
              return -1;
            }
            if (iVar4 == 6) {
              if (0x3f < (param_1[5] ^ 0x80)) {
                return -1;
              }
            }
            else {
              iVar4 = 5;
            }
          }
        }
        uVar3 = param_1[2] & 0x3f | (uVar5 & 0x3f | (uVar3 & 0x7f >> iVar4) << 6) << 6;
        if ((iVar4 == 3) || (uVar3 = param_1[3] & 0x3f | uVar3 << 6, iVar4 == 4)) goto LAB_0001ce7c;
        uVar3 = param_1[4] & 0x3f | uVar3 << 6;
        if (iVar4 != 6) {
          iVar4 = 5;
          goto LAB_0001ce7c;
        }
        pbVar1 = param_1 + 5;
        param_1 = param_1 + 6;
        uVar3 = *pbVar1 & 0x3f | uVar3 << 6;
        if (uVar3 == 0xffffffff) {
          return -1;
        }
      }
      bVar6 = param_2 != 0;
      iVar4 = 0;
      if (bVar6) {
        iVar4 = param_3 - iVar2;
      }
      if ((bVar6 && param_3 != iVar2) && iVar4 < 0 == (bVar6 && SBORROW4(param_3,iVar2))) {
        *(uint *)(param_2 + iVar2 * 4) = uVar3;
      }
    }
    if (uVar3 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}



/* FUNCTION FUN_0001cf98 @ 0001cf98 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0001cf98(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  __off_t __offset;
  uint uVar7;
  ssize_t sVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  code *pcVar14;
  uint uVar15;
  char *pcVar16;
  bool bVar17;
  int local_94;
  int local_90;
  char local_8c;
  char local_8b;
  char local_8a;
  char local_89;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [8];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  undefined1 auStack_70 [2];
  undefined1 auStack_6e [2];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  local_90 = 0;
  iVar5 = __xstat(3,DAT_000d18d8,(stat *)&DAT_000d1960);
  pcVar14 = DAT_000d2aec;
  uVar12 = DAT_000d1970;
  if (iVar5 != 0) {
    if (param_1 == 0) {
      return 9;
    }
    if (2 < DAT_00041820) {
      return 9;
    }
    param_1 = 0;
LAB_0001d130:
    if (DAT_000d19dc == 0) {
      pcVar13 = "zipinfo";
      if (DAT_000417e8 == 0) {
        pcVar13 = "unzip";
      }
      iVar5 = sprintf((char *)&DAT_000c18b0,"%s:  cannot find or open %s, %s.zip or %s.\n",pcVar13,
                      DAT_000d18d4,DAT_000d18d4,DAT_000d18d8);
      (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,1);
    }
    else {
      if (DAT_000417e8 == 0) {
        pcVar16 = "unzip";
        pcVar13 = "";
      }
      else {
        pcVar16 = "zipinfo";
        pcVar13 = "  ";
      }
      iVar5 = sprintf((char *)&DAT_000c18b0,
                      "%s:  cannot find zipfile directory in one of %s or\n        %s%s.zip, and cannot find %s, period.\n"
                      ,pcVar16,DAT_000d18d4,pcVar13,DAT_000d18d4,DAT_000d18d8);
      (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,1);
    }
    if (param_1 == 0) {
      DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
      DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
      DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
      DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
      DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
      DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
      DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
      DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
      DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
      DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
      DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
      DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
      DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
      DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
      DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
      DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
      DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
      DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
      DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
      DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
      DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
      DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
      DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
      DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
      DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
      DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
      DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
      DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
      DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
      DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
      DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
      DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
      DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
      DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
      DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
      DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
      return 9;
    }
    DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
    DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
    DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
    DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
    DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
    DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
    DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
    DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
    DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
    DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
    DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
    DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
    DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
    DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
    DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
    DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
    DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
    DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
    DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
    DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
    DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
    DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
    DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
    DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
    DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
    DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
    DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
    DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
    DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
    DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
    DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
    DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
    DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
    DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
    DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
    DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
    return 0x4c;
  }
  if ((DAT_000d1970 & 0xf000) == 0x4000) {
    if (param_1 == 0) {
      return 0x4c;
    }
    if (2 < DAT_00041820) {
      return 0x4c;
    }
    goto LAB_0001d130;
  }
  DAT_000d18e0 = DAT_000d198c;
  iVar6 = FUN_000188f8();
  iVar5 = DAT_000d18dc;
  if (iVar6 != 0) {
    return 9;
  }
  __offset = lseek(DAT_000d18dc,0,2);
  if ((__offset < 0) || (uVar7 = lseek(iVar5,__offset,0), uVar7 == 0xffffffff)) {
LAB_0001d8d0:
    DAT_000d18e0 = 0xffffffff;
    DAT_000c18b0._0_1_ = 'T';
    DAT_000c18b0._1_1_ = 'r';
    DAT_000c18b0._2_1_ = 'y';
    DAT_000c18b0._3_1_ = 'i';
    DAT_000c18b4._0_1_ = 'n';
    DAT_000c18b4._1_1_ = 'g';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = 't';
    DAT_000c18b8._0_1_ = 'o';
    DAT_000c18b8._1_1_ = ' ';
    DAT_000c18b8._2_1_ = 'r';
    DAT_000c18b8._3_1_ = 'e';
    DAT_000c18bc._0_1_ = 'a';
    DAT_000c18bc._1_1_ = 'd';
    DAT_000c18bc._2_1_ = ' ';
    DAT_000c18bc._3_1_ = 'l';
    DAT_000c18c0._0_1_ = 'a';
    DAT_000c18c0._1_1_ = 'r';
    DAT_000c18c0._2_1_ = 'g';
    DAT_000c18c0._3_1_ = 'e';
    DAT_000c18c4._0_1_ = ' ';
    DAT_000c18c4._1_1_ = 'f';
    DAT_000c18c4._2_1_ = 'i';
    DAT_000c18c4._3_1_ = 'l';
    DAT_000c18c8._0_1_ = 'e';
    DAT_000c18c8._1_1_ = ' ';
    DAT_000c18c8._2_1_ = '(';
    DAT_000c18c8._3_1_ = '>';
    DAT_000c18cc._0_1_ = ' ';
    DAT_000c18cc._1_1_ = '2';
    DAT_000c18cc._2_1_ = ' ';
    DAT_000c18cc._3_1_ = 'G';
    DAT_000c18d0._0_1_ = 'i';
    DAT_000c18d0._1_1_ = 'B';
    DAT_000c18d0._2_1_ = ')';
    DAT_000c18d0._3_1_ = ' ';
    DAT_000c18d4._0_1_ = 'w';
    DAT_000c18d4._1_1_ = 'i';
    DAT_000c18d4._2_1_ = 't';
    DAT_000c18d4._3_1_ = 'h';
    DAT_000c18d8._0_1_ = 'o';
    DAT_000c18d8._1_1_ = 'u';
    DAT_000c18d8._2_1_ = 't';
    DAT_000c18d8._3_1_ = ' ';
    DAT_000c18dc._0_1_ = 'l';
    DAT_000c18dc._1_1_ = 'a';
    DAT_000c18dc._2_1_ = 'r';
    DAT_000c18dc._3_1_ = 'g';
    DAT_000c18e0._0_1_ = 'e';
    DAT_000c18e0._1_1_ = ' ';
    DAT_000c18e0._2_1_ = 'f';
    DAT_000c18e0._3_1_ = 'i';
    DAT_000c18e4._0_1_ = 'l';
    DAT_000c18e4._1_1_ = 'e';
    DAT_000c18e4._2_1_ = ' ';
    DAT_000c18e4._3_1_ = 's';
    DAT_000c18e8._0_1_ = 'u';
    DAT_000c18e8._1_1_ = 'p';
    DAT_000c18e8._2_1_ = 'p';
    DAT_000c18e8._3_1_ = 'o';
    DAT_000c18e8._4_1_ = 'r';
    DAT_000c18e8._5_1_ = 't';
    DAT_000c18e8._6_1_ = '\n';
    DAT_000c18e8._7_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3f,0x401);
    close(DAT_000d18dc);
    return 0x53;
  }
  sVar8 = read(iVar5,&local_60,1);
  pcVar14 = DAT_000d2aec;
  if (sVar8 != 0) goto LAB_0001d8d0;
  DAT_000d18bc = DAT_000d18b8;
  DAT_000d18e0 = uVar7;
  DAT_000d18e4 = sVar8;
  if (DAT_000417e8 == 0) {
    if (DAT_00041828 == 0 && DAT_00041820 == 0) goto LAB_0001d040;
LAB_0001d474:
    uVar7 = 66000;
    if ((int)DAT_000d18e0 < 0x101d1) {
      uVar7 = DAT_000d18e0;
    }
  }
  else if (DAT_00041804 != 0) {
LAB_0001d040:
    iVar5 = sprintf((char *)&DAT_000c18b0,"Archive:  %s\n",DAT_000d18d8);
    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0);
    uVar7 = DAT_000d18e0;
    if (DAT_000417e8 == 0) goto LAB_0001d474;
  }
  if ((int)DAT_000d18e0 < 0x2001) {
    lseek(DAT_000d18dc,0,0);
    DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,DAT_000d18e0);
    if (DAT_000d18c0 == DAT_000d18e0) {
      pcVar13 = DAT_000d18b8 + (DAT_000d18e0 - 0x16);
      do {
        DAT_000d18bc = pcVar13;
        if (DAT_000d18bc < DAT_000d18b8) goto LAB_0001d3f6;
        pcVar13 = DAT_000d18bc + -1;
      } while ((((*DAT_000d18bc != 'P') || (DAT_0003f75c != 'P')) ||
               (DAT_000d18bc[1] != DAT_0003f75d)) ||
              ((DAT_000d18bc[2] != DAT_0003f75e || (DAT_000d18bc[3] != DAT_0003f75f))));
      DAT_000d18c0 = DAT_000d18e0 - ((int)DAT_000d18bc - (int)DAT_000d18b8);
LAB_0001d296:
      iVar6 = 0x33;
      DAT_00041884 = DAT_000d18bc + (DAT_000d18e4 - (int)DAT_000d18b8);
      iVar5 = FUN_00018c68(auStack_78,0x16);
      if (iVar5 == 0) goto LAB_0001d450;
      DAT_000d194c = FUN_0001a2f0(auStack_74);
      DAT_000d194e = FUN_0001a2f0(auStack_72);
      DAT_000d1944 = FUN_0001a2f0(auStack_70);
      DAT_000d1948 = FUN_0001a2f0(auStack_6e);
      DAT_000d193c = FUN_0001a2fc(auStack_6c);
      DAT_000d1940 = FUN_0001a2fc(auStack_68);
      uVar7 = FUN_0001a2f0(auStack_64);
      pcVar14 = DAT_000d2aec;
      DAT_000d1958 = (undefined2)uVar7;
      local_94 = 0;
      if (DAT_000417e8 == 0) {
        if ((uVar7 != 0) &&
           ((0 < DAT_00041844 || (DAT_00041844 == 0 && (DAT_00041828 == 0 && DAT_00041820 == 0)))))
        {
LAB_0001d326:
          iVar5 = FUN_00019ce4(uVar7,1);
          if (iVar5 != 0) {
            local_94 = 1;
            DAT_000c18b0._0_1_ = '\n';
            DAT_000c18b0._1_1_ = 'c';
            DAT_000c18b0._2_1_ = 'a';
            DAT_000c18b0._3_1_ = 'u';
            DAT_000c18b4._0_1_ = 't';
            DAT_000c18b4._1_1_ = 'i';
            DAT_000c18b4._2_1_ = 'o';
            DAT_000c18b4._3_1_ = 'n';
            DAT_000c18b8._0_1_ = ':';
            DAT_000c18b8._1_1_ = ' ';
            DAT_000c18b8._2_1_ = ' ';
            DAT_000c18b8._3_1_ = 'z';
            DAT_000c18bc._0_1_ = 'i';
            DAT_000c18bc._1_1_ = 'p';
            DAT_000c18bc._2_1_ = 'f';
            DAT_000c18bc._3_1_ = 'i';
            DAT_000c18c0._0_1_ = 'l';
            DAT_000c18c0._1_1_ = 'e';
            DAT_000c18c0._2_1_ = ' ';
            DAT_000c18c0._3_1_ = 'c';
            DAT_000c18c4._0_1_ = 'o';
            DAT_000c18c4._1_1_ = 'm';
            DAT_000c18c4._2_1_ = 'm';
            DAT_000c18c4._3_1_ = 'e';
            DAT_000c18c8._0_1_ = 'n';
            DAT_000c18c8._1_1_ = 't';
            DAT_000c18c8._2_1_ = ' ';
            DAT_000c18c8._3_1_ = 't';
            DAT_000c18cc._0_1_ = 'r';
            DAT_000c18cc._1_1_ = 'u';
            DAT_000c18cc._2_1_ = 'n';
            DAT_000c18cc._3_1_ = 'c';
            DAT_000c18d0._0_1_ = 'a';
            DAT_000c18d0._1_1_ = 't';
            DAT_000c18d0._2_1_ = 'e';
            DAT_000c18d0._3_1_ = 'd';
            DAT_000c18d4 = CONCAT22(DAT_000c18d4._2_2_,10);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x25,0x401);
          }
        }
      }
      else if (DAT_00041810 < 10) {
        if ((uVar7 != 0) && (0 < DAT_00041844)) goto LAB_0001d326;
      }
      else if (uVar7 == 0) {
        DAT_000c18b0._0_1_ = 'T';
        DAT_000c18b0._1_1_ = 'h';
        DAT_000c18b0._2_1_ = 'e';
        DAT_000c18b0._3_1_ = 'r';
        DAT_000c18b4._0_1_ = 'e';
        DAT_000c18b4._1_1_ = ' ';
        DAT_000c18b4._2_1_ = 'i';
        DAT_000c18b4._3_1_ = 's';
        DAT_000c18b8._0_1_ = ' ';
        DAT_000c18b8._1_1_ = 'n';
        DAT_000c18b8._2_1_ = 'o';
        DAT_000c18b8._3_1_ = ' ';
        DAT_000c18bc._0_1_ = 'z';
        DAT_000c18bc._1_1_ = 'i';
        DAT_000c18bc._2_1_ = 'p';
        DAT_000c18bc._3_1_ = 'f';
        DAT_000c18c0._0_1_ = 'i';
        DAT_000c18c0._1_1_ = 'l';
        DAT_000c18c0._2_1_ = 'e';
        DAT_000c18c0._3_1_ = ' ';
        DAT_000c18c4._0_1_ = 'c';
        DAT_000c18c4._1_1_ = 'o';
        DAT_000c18c4._2_1_ = 'm';
        DAT_000c18c4._3_1_ = 'm';
        DAT_000c18c8._0_1_ = 'e';
        DAT_000c18c8._1_1_ = 'n';
        DAT_000c18c8._2_1_ = 't';
        DAT_000c18c8._3_1_ = '.';
        DAT_000c18cc = CONCAT22(DAT_000c18cc._2_2_,10);
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1d,0);
      }
      else {
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "The zipfile comment is %u bytes long and contains the following text:\n",
                        uVar7);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0);
        pcVar14 = DAT_000d2aec;
        memcpy(&DAT_000c18b0,
               "======================== zipfile comment begins ==========================\n",0x4c);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
        iVar5 = FUN_00019ce4(DAT_000d1958,1);
        pcVar14 = DAT_000d2aec;
        if (iVar5 == 0) {
          memcpy(&DAT_000c18b0,
                 "========================= zipfile comment ends ===========================\n",0x4c
                );
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
          local_94 = 0;
        }
        else {
          memcpy(&DAT_000c18b0,
                 "========================= zipfile comment ends ===========================\n",0x4c
                );
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
          local_94 = 1;
          DAT_000c18b0._0_1_ = '\n';
          DAT_000c18b0._1_1_ = ' ';
          DAT_000c18b0._2_1_ = ' ';
          DAT_000c18b0._3_1_ = 'T';
          DAT_000c18b4._0_1_ = 'h';
          DAT_000c18b4._1_1_ = 'e';
          DAT_000c18b4._2_1_ = ' ';
          DAT_000c18b4._3_1_ = 'z';
          DAT_000c18b8._0_1_ = 'i';
          DAT_000c18b8._1_1_ = 'p';
          DAT_000c18b8._2_1_ = 'f';
          DAT_000c18b8._3_1_ = 'i';
          DAT_000c18bc._0_1_ = 'l';
          DAT_000c18bc._1_1_ = 'e';
          DAT_000c18bc._2_1_ = ' ';
          DAT_000c18bc._3_1_ = 'c';
          DAT_000c18c0._0_1_ = 'o';
          DAT_000c18c0._1_1_ = 'm';
          DAT_000c18c0._2_1_ = 'm';
          DAT_000c18c0._3_1_ = 'e';
          DAT_000c18c4._0_1_ = 'n';
          DAT_000c18c4._1_1_ = 't';
          DAT_000c18c4._2_1_ = ' ';
          DAT_000c18c4._3_1_ = 'i';
          DAT_000c18c8._0_1_ = 's';
          DAT_000c18c8._1_1_ = ' ';
          DAT_000c18c8._2_1_ = 't';
          DAT_000c18c8._3_1_ = 'r';
          DAT_000c18cc._0_1_ = 'u';
          DAT_000c18cc._1_1_ = 'n';
          DAT_000c18cc._2_1_ = 'c';
          DAT_000c18cc._3_1_ = 'a';
          DAT_000c18d0._0_1_ = 't';
          DAT_000c18d0._1_1_ = 'e';
          DAT_000c18d0._2_1_ = 'd';
          DAT_000c18d0._3_1_ = '.';
          DAT_000c18d4 = CONCAT22(DAT_000c18d4._2_2_,10);
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x25,0);
        }
      }
      pcVar13 = DAT_00041884;
      pcVar16 = DAT_00041884 + -0x14;
      if ((int)pcVar16 < 0) goto LAB_0001d3ba;
      DAT_000d18e4 = lseek(DAT_000d18dc,(__off_t)pcVar16,0);
      DAT_000d18c0 = read(DAT_000d18dc,&local_8c,0x14);
      if (DAT_000d18c0 != 0x14) goto LAB_0001da0a;
      if (local_8c == DAT_0003f754) {
        if (local_8b == DAT_0003f755) {
          if (local_8a == DAT_0003f756) {
            if (local_89 == DAT_0003f757) {
              uVar3 = FUN_0001a2fc(auStack_88);
              pcVar9 = (char *)FUN_0001a314(auStack_84);
              uVar7 = FUN_0001a2fc(auStack_7c);
              if (DAT_000d194c != 0xffff) {
                if ((uint)DAT_000d194c != (uVar7 & 0xffff) - 1) goto LAB_0001d3ba;
              }
              if (pcVar16 < pcVar9) {
LAB_0001da0a:
                if (DAT_000417e8 != 0 || DAT_00041820 != 0) {
LAB_0001da16:
                  pcVar14 = DAT_000d2aec;
                  iVar5 = sprintf((char *)&DAT_000c18b0,"[%s]\n",DAT_000d18d8);
                  (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
                }
              }
              else {
                DAT_000d18e4 = lseek(DAT_000d18dc,(__off_t)pcVar9,0);
                DAT_000d18c0 = read(DAT_000d18dc,&local_60,0x38);
                if (DAT_000d18c0 != 0x38) goto LAB_0001da0a;
                if ((((local_60 & 0xff) == (uint)DAT_0003f758) && (local_60._1_1_ == DAT_0003f759))
                   && (local_60._2_1_ == DAT_0003f75a)) {
                  uVar7 = 0x38;
                  if (local_60._3_1_ != DAT_0003f75b) goto LAB_0001dc3a;
LAB_0001dcd2:
                  DAT_000d18c0 = uVar7;
                  uVar4 = FUN_0001a2fc(auStack_50);
                  if (uVar3 == uVar4) {
                    uVar4 = FUN_0001a2fc(auStack_4c);
                    if (uVar4 != DAT_000d194e) {
                      if (DAT_000d194e != 0xffff) goto LAB_0001d3ba;
                    }
                    iVar5 = FUN_0001a314(auStack_48);
                    if (DAT_000d1944 != 0xffff) {
                      if (iVar5 != DAT_000d1944) goto LAB_0001d3ba;
                    }
                    iVar6 = FUN_0001a314(auStack_40);
                    if (DAT_000d1948 != 0xffff) {
                      if (iVar6 != DAT_000d1948) goto LAB_0001d3ba;
                    }
                    iVar10 = FUN_0001a314(auStack_38);
                    if (DAT_000d193c != -1) {
                      if (iVar10 != DAT_000d193c) goto LAB_0001d3ba;
                    }
                    iVar11 = FUN_0001a314(auStack_30);
                    if (DAT_000d1940 != -1) {
                      if (iVar11 != DAT_000d1940) goto LAB_0001d3ba;
                    }
                    DAT_000d1950 = 1;
                    if ((DAT_000d194c == 0xffff) && (DAT_000d194c = uVar3, uVar3 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d194e == 0xffff) && (DAT_000d194e = uVar4, uVar4 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d1944 == 0xffff) && (DAT_000d1944 = iVar5, iVar5 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d1948 == 0xffff) && (DAT_000d1948 = iVar6, iVar6 != 0xffff)) {
                      DAT_000d1954 = 1;
                    }
                    if ((DAT_000d193c == -1) && (DAT_000d193c = iVar10, iVar10 != -1)) {
                      DAT_000d1954 = 1;
                    }
                    DAT_00041884 = pcVar9;
                    if ((DAT_000d1940 == -1) && (DAT_000d1940 = iVar11, iVar11 != -1)) {
                      DAT_000d1954 = 1;
                    }
                  }
                  goto LAB_0001d3ba;
                }
LAB_0001dc3a:
                pcVar9 = pcVar13 + -0x4c;
                DAT_000d18e4 = lseek(DAT_000d18dc,(__off_t)pcVar9,0);
                DAT_000d18c0 = read(DAT_000d18dc,&local_60,0x38);
                if (DAT_000d18c0 != 0x38) goto LAB_0001da0a;
                iVar5 = memcmp(&local_60,&DAT_0003f758,4);
                pcVar14 = DAT_000d2aec;
                if (iVar5 == 0) {
                  if (DAT_000417e8 != 0 || DAT_00041820 != 0) {
                    iVar5 = sprintf((char *)&DAT_000c18b0,"[%s]\n",DAT_000d18d8);
                    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
                  }
                  pcVar14 = DAT_000d2aec;
                  memcpy(&DAT_000c18b0,
                         "error: End-of-centdir-64 signature not where expected (prepended bytes?)\n  (attempting to process anyway)\n"
                         ,0x6b);
                  (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0x6a,0x401);
                  uVar7 = DAT_000d18c0;
                  goto LAB_0001dcd2;
                }
                if (DAT_000417e8 != 0 || DAT_00041820 != 0) goto LAB_0001da16;
              }
              pcVar14 = DAT_000d2aec;
              memcpy(&DAT_000c18b0,
                     "fatal error: read failure while seeking for End-of-centdir-64 signature.\n  This zipfile is corrupt.\n"
                     ,0x65);
              iVar6 = 2;
              (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,100,0x401);
              goto LAB_0001d450;
            }
          }
        }
      }
LAB_0001d3ba:
      DAT_00041888 = DAT_000d1940 + DAT_000d193c;
      if (DAT_000417e8 == 0) {
        if (0 < DAT_00041844) {
LAB_0001d3d4:
          close(DAT_000d18dc);
          return local_94;
        }
LAB_0001d6c6:
        pcVar14 = DAT_000d2aec;
        if (DAT_000d194c != 0) {
          iVar5 = sprintf((char *)&DAT_000c18b0,
                          "warning [%s]:  zipfile claims to be last disk of a multi-part archive;\n  attempting to process anyway, assuming all parts have been concatenated\n  together in order.  Expect \"errors\" and warnings...true multi-part support\n  doesn\'t exist yet (coming soon).\n"
                          ,DAT_000d18d8);
          goto LAB_0001d6e2;
        }
      }
      else {
        FUN_00020198();
        pcVar14 = DAT_000d2aec;
        if (DAT_00041844 < 1) {
          if (DAT_000417e8 == 0) goto LAB_0001d6c6;
        }
        else if (DAT_000417e8 == 0) goto LAB_0001d3d4;
        uVar7 = (uint)DAT_000d194c;
        uVar12 = (uint)DAT_000d194e;
        if (uVar7 != uVar12) {
          if (uVar12 < uVar7) {
            local_94 = 0xb;
            iVar5 = sprintf((char *)&DAT_000c18b0,
                            "\n   [%s]:\n     Zipfile is disk %lu of a multi-disk archive, and this is not the disk on\n     which the central zipfile directory begins (disk %lu).\n"
                            ,DAT_000d18d8,uVar7,uVar12);
            (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
            goto LAB_0001d682;
          }
          iVar5 = sprintf((char *)&DAT_000c18b0,
                          "\nwarning [%s]:  end-of-central-directory record claims this\n  is disk %lu but that the central directory starts on disk %lu; this is a\n  contradiction.  Attempting to process anyway.\n"
                          ,DAT_000d18d8,uVar7,uVar12);
LAB_0001d6e2:
          local_94 = 1;
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        }
      }
      pcVar14 = DAT_000d2aec;
      iVar5 = DAT_000d1940;
      pcVar13 = DAT_000d18d8;
      DAT_000d18e8 = (int)DAT_00041884 - DAT_00041888;
      if (DAT_000d18e8 < 0) {
        local_94 = 2;
        pcVar16 = (char *)FUN_0001a348(DAT_00041888 - (int)DAT_00041884,0);
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "error [%s]:  missing %s bytes in zipfile\n  (attempting to process anyway)\n"
                        ,pcVar13,pcVar16);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        iVar5 = local_94;
      }
      else if (DAT_000d18e8 == 0) {
        iVar5 = 1;
      }
      else if ((DAT_000d1940 == 0) && (DAT_000d193c != 0)) {
        local_94 = 2;
        iVar6 = sprintf((char *)&DAT_000c18b0,
                        "error [%s]:  NULL central directory offset\n  (attempting to process anyway)\n"
                        ,DAT_000d18d8);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
        DAT_000d1940 = DAT_000d18e8;
        DAT_000d18e8 = iVar5;
        iVar5 = local_94;
      }
      else {
        pcVar16 = (char *)FUN_0001a348(DAT_000d18e8,0);
        local_94 = 1;
        if (DAT_000d18e8 == 1) {
          pcVar9 = "";
        }
        else {
          pcVar9 = "s";
        }
        iVar5 = sprintf((char *)&DAT_000c18b0,
                        "warning [%s]:  %s extra byte%s at beginning or within zipfile\n  (attempting to process anyway)\n"
                        ,pcVar13,pcVar16,pcVar9);
        (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
        iVar5 = 1;
      }
      pcVar14 = DAT_000d2aec;
      if (DAT_000d193c == 0 && DAT_00041888 == 0) {
        if (DAT_000417e8 != 0) {
          pcVar13 = "\n  ";
          if (DAT_00041810 < 10) {
            pcVar13 = "";
          }
          iVar6 = sprintf((char *)&DAT_000c18b0,"%sEmpty zipfile.\n",pcVar13);
          (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar6,0);
          goto LAB_0001d7ba;
        }
        iVar6 = sprintf((char *)&DAT_000c18b0,"warning [%s]:  zipfile is empty\n",DAT_000d18d8);
      }
      else {
        iVar5 = FUN_00018e4c(DAT_000d1940);
        if (iVar5 == 3) goto LAB_0001d7ba;
        if (((((iVar5 == 0) && (iVar5 = FUN_00018c68(&DAT_0004189c,4), iVar5 != 0)) &&
             (DAT_0004189c == DAT_0003f764)) &&
            ((DAT_0004189d == DAT_0003f765 && (DAT_0004189e == DAT_0003f766)))) &&
           (DAT_0004189f == DAT_0003f767)) {
LAB_0001db2a:
          iVar5 = FUN_00018e4c(DAT_000d1940);
          if (iVar5 == 0) {
            if (DAT_000417e8 == 0) {
              if (DAT_00041828 == 0) {
                if ((DAT_00041834 == 0) || (DAT_000417f4 != 0 || DAT_00041824 != 0)) {
                  iVar5 = FUN_000162bc();
                }
                else {
                  iVar5 = FUN_0001bf30();
                }
              }
              else {
                iVar5 = FUN_0001c780(&local_60,&local_90);
              }
            }
            else {
              iVar5 = FUN_00020518();
            }
            if (local_94 < iVar5) {
              local_94 = iVar5;
            }
LAB_0001d682:
            close(DAT_000d18dc);
            if (DAT_00041828 == 0) {
              return local_94;
            }
            if (DAT_000417e8 != 0) {
              return local_94;
            }
            if (local_90 == 0) {
              return local_94;
            }
            iVar5 = FUN_000243c8(DAT_000d18d8,local_60);
            pcVar14 = DAT_000d2aec;
            if (iVar5 == 0) {
              if (DAT_00041820 == 0) {
                iVar5 = sprintf((char *)&DAT_000c18b0,"Updated time stamp for %s.\n",DAT_000d18d8);
                (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0);
                return local_94;
              }
              return local_94;
            }
            if (DAT_00041820 < 3) {
              iVar5 = sprintf((char *)&DAT_000c18b0,"warning:  cannot set time for %s\n",
                              DAT_000d18d8);
              (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x201);
            }
            if (local_94 < 1) {
              return 1;
            }
            return local_94;
          }
          goto LAB_0001d7ba;
        }
        iVar6 = DAT_000d18e8;
        DAT_000d18e8 = 0;
        iVar5 = FUN_00018e4c(DAT_000d1940);
        if (iVar5 == 0) {
          iVar5 = FUN_00018c68(&DAT_0004189c,4);
          pcVar14 = DAT_000d2aec;
          pcVar13 = DAT_000d18d8;
          if (((iVar5 != 0) && (DAT_0004189c == DAT_0003f764)) &&
             ((DAT_0004189d == DAT_0003f765 &&
              ((DAT_0004189e == DAT_0003f766 && (DAT_0004189f == DAT_0003f767)))))) {
            local_94 = 2;
            pcVar16 = (char *)FUN_0001a348(-iVar6,0,0);
            iVar5 = sprintf((char *)&DAT_000c18b0,
                            "error [%s]:  reported length of central directory is\n  %s bytes too long (Atari STZip zipfile?  J.H.Holm ZIPSPLIT 1.1\n  zipfile?).  Compensating...\n"
                            ,pcVar13,pcVar16);
            (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
            goto LAB_0001db2a;
          }
          iVar5 = 3;
        }
        else if (iVar5 == 3) goto LAB_0001d7ba;
        pcVar14 = DAT_000d2aec;
        iVar6 = sprintf((char *)&DAT_000c18b0,
                        "error [%s]:  start of central directory not found;\n  zipfile corrupt.\n%s"
                        ,DAT_000d18d8,
                        "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                       );
      }
      (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar6,0x401);
LAB_0001d7ba:
      close(DAT_000d18dc);
      return iVar5;
    }
  }
  else {
    uVar15 = DAT_000d18e0 & 0x1fff;
    if (uVar15 < 0x13) {
      iVar5 = uVar7 - uVar15;
      DAT_000d18e4 = DAT_000d18e0 - uVar15;
      uVar15 = iVar5 + 0x1fff;
      uVar7 = uVar15 & ~((int)uVar15 >> 0x20);
      if ((int)uVar15 < 0) {
        uVar7 = iVar5 + 0x3ffe;
      }
      if (0 < iVar5) {
LAB_0001d1cc:
        iVar5 = 1;
        do {
          DAT_000d18e4 = DAT_000d18e4 + -0x2000;
          lseek(DAT_000d18dc,DAT_000d18e4,0);
          DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,0x2000);
          puVar2 = DAT_000d18f0;
          if (DAT_000d18c0 != 0x2000) break;
          DAT_000d18bc = DAT_000d18b8 + 0x1fff;
          do {
            pcVar13 = DAT_000d18bc + -1;
            if ((((*DAT_000d18bc == 'P') && (DAT_0003f75c == 'P')) &&
                (DAT_000d18bc[1] == DAT_0003f75d)) &&
               ((DAT_000d18bc[2] == DAT_0003f75e && (DAT_000d18bc[3] == DAT_0003f75f)))) {
              DAT_000d18c0 = 0x2000 - ((int)DAT_000d18bc - (int)DAT_000d18b8);
              cVar1 = DAT_000d18b8[2];
              *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
              *(char *)(puVar2 + 1) = cVar1;
              goto LAB_0001d296;
            }
            bVar17 = DAT_000d18b8 != DAT_000d18bc;
            DAT_000d18bc = pcVar13;
          } while (bVar17);
          iVar5 = iVar5 + 1;
          cVar1 = DAT_000d18b8[2];
          *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
          *(char *)(puVar2 + 1) = cVar1;
        } while (iVar5 <= (int)uVar7 >> 0xd);
      }
    }
    else {
      DAT_000d18e4 = lseek(DAT_000d18dc,DAT_000d18e0 - uVar15,0);
      DAT_000d18c0 = read(DAT_000d18dc,DAT_000d18b8,uVar15);
      puVar2 = DAT_000d18f0;
      if (uVar15 == DAT_000d18c0) {
        DAT_000d18bc = DAT_000d18b8 + (DAT_000d18c0 - 0x16);
        if (DAT_000d18bc < DAT_000d18b8) {
          iVar5 = uVar7 - uVar15;
          bVar17 = 0 < iVar5;
        }
        else {
          do {
            pcVar13 = DAT_000d18bc + -1;
            if (((*DAT_000d18bc == 'P') && (DAT_0003f75c == 'P')) &&
               ((DAT_000d18bc[1] == DAT_0003f75d &&
                ((DAT_000d18bc[2] == DAT_0003f75e && (DAT_000d18bc[3] == DAT_0003f75f)))))) {
              DAT_000d18c0 = DAT_000d18c0 - ((int)DAT_000d18bc - (int)DAT_000d18b8);
              cVar1 = DAT_000d18b8[2];
              *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
              *(char *)(puVar2 + 1) = cVar1;
              goto LAB_0001d296;
            }
            DAT_000d18bc = pcVar13;
          } while (DAT_000d18b8 <= pcVar13);
          iVar5 = uVar7 - DAT_000d18c0;
          if (iVar5 < 1) {
            bVar17 = false;
          }
          else {
            bVar17 = true;
          }
        }
        uVar15 = iVar5 + 0x1fff;
        uVar7 = uVar15 & ~((int)uVar15 >> 0x20);
        if ((int)uVar15 < 0) {
          uVar7 = iVar5 + 0x3ffe;
        }
        cVar1 = DAT_000d18b8[2];
        *DAT_000d18f0 = *(undefined2 *)DAT_000d18b8;
        *(char *)(puVar2 + 1) = cVar1;
        if (bVar17) goto LAB_0001d1cc;
      }
    }
  }
LAB_0001d3f6:
  pcVar14 = DAT_000d2aec;
  if (DAT_000417e8 != 0 || DAT_00041820 != 0) {
    iVar5 = sprintf((char *)&DAT_000c18b0,"[%s]\n",DAT_000d18d8);
    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar14 = DAT_000d2aec;
  memcpy(&DAT_000c18b0,
         "  End-of-central-directory signature not found.  Either this file is not\n  a zipfile, or it constitutes one disk of a multi-part archive.  In the\n  latter case the central directory and zipfile comment will be found on\n  the last disk(s) of this archive.\n"
         ,0x100);
  iVar6 = 2;
  (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,0xff,0x401);
LAB_0001d450:
  close(DAT_000d18dc);
  pcVar14 = DAT_000d2aec;
  if ((int)(uVar12 << 0x19) < 0) {
    iVar5 = sprintf((char *)&DAT_000c18b0,"note:  %s may be a plain executable, not an archive\n",
                    DAT_000d18d8);
    (*pcVar14)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  if (param_1 == 0) {
    DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
    DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
    DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
    DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
    DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
    DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
    DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
    DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
    DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
    DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
    DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
    DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
    DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
    DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
    DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
    DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
    DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
    DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
    DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
    DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
    DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
    DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
    DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
    DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
    DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
    DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
    DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
    DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
    DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
    DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
    DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
    DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
    DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
    DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
    DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
    DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
    DAT_000d19dc = 1;
    return 9;
  }
  DAT_000c18b0._0_1_ = (char)DAT_000c18b0;
  DAT_000c18b0._1_1_ = SUB41(DAT_000c18b0,1);
  DAT_000c18b0._2_1_ = SUB41(DAT_000c18b0,2);
  DAT_000c18b0._3_1_ = SUB41(DAT_000c18b0,3);
  DAT_000c18b4._0_1_ = (char)DAT_000c18b4;
  DAT_000c18b4._1_1_ = SUB41(DAT_000c18b4,1);
  DAT_000c18b4._2_1_ = SUB41(DAT_000c18b4,2);
  DAT_000c18b4._3_1_ = SUB41(DAT_000c18b4,3);
  DAT_000c18b8._0_1_ = (char)DAT_000c18b8;
  DAT_000c18b8._1_1_ = SUB41(DAT_000c18b8,1);
  DAT_000c18b8._2_1_ = SUB41(DAT_000c18b8,2);
  DAT_000c18b8._3_1_ = SUB41(DAT_000c18b8,3);
  DAT_000c18bc._0_1_ = (char)DAT_000c18bc;
  DAT_000c18bc._1_1_ = SUB41(DAT_000c18bc,1);
  DAT_000c18bc._2_1_ = SUB41(DAT_000c18bc,2);
  DAT_000c18bc._3_1_ = SUB41(DAT_000c18bc,3);
  DAT_000c18c0._0_1_ = (char)DAT_000c18c0;
  DAT_000c18c0._1_1_ = SUB41(DAT_000c18c0,1);
  DAT_000c18c0._2_1_ = SUB41(DAT_000c18c0,2);
  DAT_000c18c0._3_1_ = SUB41(DAT_000c18c0,3);
  DAT_000c18c4._0_1_ = (char)DAT_000c18c4;
  DAT_000c18c4._1_1_ = SUB41(DAT_000c18c4,1);
  DAT_000c18c4._2_1_ = SUB41(DAT_000c18c4,2);
  DAT_000c18c4._3_1_ = SUB41(DAT_000c18c4,3);
  DAT_000c18c8._0_1_ = (char)DAT_000c18c8;
  DAT_000c18c8._1_1_ = SUB41(DAT_000c18c8,1);
  DAT_000c18c8._2_1_ = SUB41(DAT_000c18c8,2);
  DAT_000c18c8._3_1_ = SUB41(DAT_000c18c8,3);
  DAT_000c18cc._0_1_ = (char)DAT_000c18cc;
  DAT_000c18cc._1_1_ = SUB41(DAT_000c18cc,1);
  DAT_000c18cc._2_1_ = SUB41(DAT_000c18cc,2);
  DAT_000c18cc._3_1_ = SUB41(DAT_000c18cc,3);
  DAT_000c18d0._0_1_ = (char)DAT_000c18d0;
  DAT_000c18d0._1_1_ = SUB41(DAT_000c18d0,1);
  DAT_000c18d0._2_1_ = SUB41(DAT_000c18d0,2);
  DAT_000c18d0._3_1_ = SUB41(DAT_000c18d0,3);
  return iVar6;
}



/* FUNCTION FUN_0001dec4 @ 0001dec4 */

void FUN_0001dec4(void)

{
  undefined4 *puVar1;
  
  FUN_0001abc8();
  FUN_000235a0(0,5);
  if (DAT_000d18b0 != 0) {
    FUN_00014040();
    DAT_000d18b0 = 0;
  }
  if (DAT_000d2a24 != (void *)0x0) {
    free(DAT_000d2a24);
    DAT_000d2a24 = (void *)0x0;
  }
  if (DAT_000d18ec != (void *)0x0) {
    free(DAT_000d18ec);
    DAT_000d18ec = (void *)0x0;
  }
  if (DAT_000d19f8 != (void *)0x0) {
    free(DAT_000d19f8);
    DAT_000d19f8 = (void *)0x0;
  }
  if (DAT_000d19f0 != (void *)0x0) {
    free(DAT_000d19f0);
  }
  if (DAT_000d18b8 != (void *)0x0) {
    free(DAT_000d18b8);
  }
  DAT_000d19f0 = (void *)0x0;
  DAT_000d18b8 = (void *)0x0;
  if (DAT_000d2a04 != (void *)0x0) {
    free(DAT_000d2a04);
    DAT_000d2a04 = (void *)0x0;
    DAT_000d2a08 = 0;
  }
  puVar1 = &DAT_000417e0;
  do {
    if ((void *)puVar1[0x3a] != (void *)0x0) {
      free((void *)puVar1[0x3a]);
      puVar1[0x3a] = 0;
    }
    puVar1 = puVar1 + 8;
  } while (puVar1 != (undefined4 *)&DAT_000c17e0);
  return;
}



/* FUNCTION FUN_0001df70 @ 0001df70 */

uint FUN_0001df70(void)

{
  code *pcVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  uint uVar8;
  int param2;
  uint uVar9;
  bool bVar10;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  pvVar2 = malloc(0x2004);
  DAT_000d18b8 = pvVar2;
  DAT_000d19f0 = malloc(0x10001);
  if (DAT_000d19f0 == (void *)0x0 || pvVar2 == (void *)0x0) {
    DAT_000c18b0._0_1_ = 'e';
    DAT_000c18b0._1_1_ = 'r';
    DAT_000c18b0._2_1_ = 'r';
    DAT_000c18b0._3_1_ = 'o';
    DAT_000c18b4._0_1_ = 'r';
    DAT_000c18b4._1_1_ = ':';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = ' ';
    DAT_000c18b8._0_1_ = 'c';
    DAT_000c18b8._1_1_ = 'a';
    DAT_000c18b8._2_1_ = 'n';
    DAT_000c18b8._3_1_ = 'n';
    DAT_000c18bc._0_1_ = 'o';
    DAT_000c18bc._1_1_ = 't';
    DAT_000c18bc._2_1_ = ' ';
    DAT_000c18bc._3_1_ = 'a';
    DAT_000c18c0._0_1_ = 'l';
    DAT_000c18c0._1_1_ = 'l';
    DAT_000c18c0._2_1_ = 'o';
    DAT_000c18c0._3_1_ = 'c';
    DAT_000c18c4._0_1_ = 'a';
    DAT_000c18c4._1_1_ = 't';
    DAT_000c18c4._2_1_ = 'e';
    DAT_000c18c4._3_1_ = ' ';
    DAT_000c18c8._0_1_ = 'u';
    DAT_000c18c8._1_1_ = 'n';
    DAT_000c18c8._2_1_ = 'z';
    DAT_000c18c8._3_1_ = 'i';
    DAT_000c18cc._0_1_ = 'p';
    DAT_000c18cc._1_1_ = ' ';
    DAT_000c18cc._2_1_ = 'b';
    DAT_000c18cc._3_1_ = 'u';
    DAT_000c18d0._0_1_ = 'f';
    DAT_000c18d0._1_1_ = 'f';
    DAT_000c18d0._2_1_ = 'e';
    DAT_000c18d0._3_1_ = 'r';
    DAT_000c18d4._0_2_ = 0xa73;
    DAT_000c18d4._2_1_ = 0;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x26,0x401);
    return 4;
  }
  DAT_0003f759 = 0x4b;
  DAT_0003f758 = 0x50;
  DAT_0003f755 = 0x4b;
  DAT_000d18f0 = (int)pvVar2 + 0x2000;
  DAT_0003f75d = 0x4b;
  DAT_0003f765 = 0x4b;
  DAT_0003f761 = 0x4b;
  DAT_0003f754 = 0x50;
  DAT_0003f75c = 0x50;
  DAT_0003f764 = 0x50;
  DAT_0003f760 = 0x50;
  tzset();
  if (DAT_00041818 == 0) {
    DAT_00041874 = (uint)(DAT_0004181c != 0);
  }
  else {
    DAT_00041874 = 2;
  }
  uVar8 = 0;
  local_38 = 0;
  local_34 = 0;
  local_40 = 0;
  local_3c = 0;
  uVar9 = 0;
  param2 = 0;
  pcVar3 = (char *)FUN_00023158(DAT_000d18d4);
  pcVar7 = (char *)0x0;
  while (DAT_000d18d8 = pcVar3, pcVar3 != (char *)0x0) {
    if ((((DAT_00041820 == 0) && (uVar9 != 9 && uVar9 != 0x4c)) &&
        ((DAT_00041828 == 0 || (DAT_000417e8 != 0)))) &&
       (local_3c + local_40 + param2 + local_38 != 0)) {
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
    }
    uVar9 = FUN_0001cf98(0);
    if (uVar9 == 1) {
      param2 = param2 + 1;
LAB_0001e09c:
      bVar10 = SBORROW4(uVar9,0x4c);
      iVar5 = uVar9 - 0x4c;
      if (uVar9 != 0x4c) {
        bVar10 = SBORROW4(uVar8,uVar9);
        iVar5 = uVar8 - uVar9;
      }
      if (iVar5 < 0 != bVar10) {
        uVar8 = uVar9;
      }
    }
    else {
      if (uVar9 != 0x4c) {
        if (uVar9 == 9) {
          local_38 = local_38 + 1;
        }
        else if (uVar9 == 0) {
          local_3c = local_3c + 1;
        }
        else {
          local_40 = local_40 + 1;
        }
        goto LAB_0001e09c;
      }
      local_34 = local_34 + 1;
    }
    pcVar4 = (char *)FUN_00023158(DAT_000d18d4);
    pcVar7 = pcVar3;
    pcVar3 = pcVar4;
  }
  if ((local_3c + param2 + local_40 == 0) && (pcVar7 != (char *)0x0 && local_34 + local_38 == 1)) {
    sVar6 = strlen(pcVar7);
    builtin_strncpy(pcVar7 + sVar6,".zip",5);
    DAT_000d18d8 = pcVar7;
    uVar8 = FUN_0001cf98(0);
    local_34 = 0;
    if (uVar8 == 9) {
LAB_0001e332:
      builtin_strncpy(pcVar7 + sVar6,".ZIP",5);
      uVar8 = FUN_0001cf98(1);
      if (uVar8 != 9) {
        if (uVar8 != 0x4c) goto LAB_0001e314;
        uVar8 = 9;
        local_34 = local_34 + 1;
      }
    }
    else {
      if (uVar8 == 0x4c) {
        local_34 = 1;
        goto LAB_0001e332;
      }
LAB_0001e314:
      if (uVar8 == 1) {
        param2 = param2 + 1;
      }
      else if (uVar8 == 0) {
        local_3c = local_3c + 1;
      }
      else {
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        local_40 = local_40 + 1;
      }
    }
    local_38 = 0;
  }
  iVar5 = FUN_0001ce00(DAT_000d18d4);
  if ((iVar5 == 0) || (2 < DAT_00041820)) goto LAB_0001e292;
  if (DAT_00041828 == 0) {
    if ((local_40 + local_38 + param2 == 0) && (local_3c == 1)) goto LAB_0001e360;
LAB_0001e132:
    if (DAT_00041824 == 0 || DAT_00041820 != 2) {
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0x401);
    }
LAB_0001e156:
    if (1 < local_3c) {
      pcVar7 = "s were";
      goto LAB_0001e16c;
    }
    if (local_3c == 1) goto LAB_0001e360;
  }
  else {
    if (DAT_000417e8 == 0 && DAT_00041820 == 2) goto LAB_0001e292;
    if ((local_40 + local_38 + param2 != 0) || (local_3c != 1)) {
      if (DAT_00041820 == 0 || DAT_000417e8 != 0) goto LAB_0001e132;
      goto LAB_0001e156;
    }
LAB_0001e360:
    if (local_34 + local_38 + local_40 + param2 != 0) {
      pcVar7 = " was";
LAB_0001e16c:
      pcVar1 = DAT_000d2aec;
      iVar5 = sprintf((char *)&DAT_000c18b0,"%d archive%s successfully processed.\n",local_3c,pcVar7
                     );
      (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
    }
  }
  pcVar1 = DAT_000d2aec;
  if (param2 != 0) {
    pcVar7 = "s";
    if (param2 == 1) {
      pcVar7 = "";
    }
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d archive%s had warnings but no fatal errors.\n",param2,
                    pcVar7);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar1 = DAT_000d2aec;
  if (local_40 != 0) {
    pcVar7 = "s";
    if (local_40 == 1) {
      pcVar7 = "";
    }
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d archive%s had fatal errors.\n",local_40,pcVar7);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar1 = DAT_000d2aec;
  if (local_38 != 0) {
    pcVar7 = "s";
    if (local_38 == 1) {
      pcVar7 = "";
    }
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d file%s had no zipfile directory.\n",local_38,pcVar7);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  pcVar1 = DAT_000d2aec;
  if (local_34 == 1) {
    DAT_000c18b0._0_1_ = '1';
    DAT_000c18b0._1_1_ = ' ';
    DAT_000c18b0._2_1_ = '\"';
    DAT_000c18b0._3_1_ = 'z';
    DAT_000c18b4._0_1_ = 'i';
    DAT_000c18b4._1_1_ = 'p';
    DAT_000c18b4._2_1_ = 'f';
    DAT_000c18b4._3_1_ = 'i';
    DAT_000c18b8._0_1_ = 'l';
    DAT_000c18b8._1_1_ = 'e';
    DAT_000c18b8._2_1_ = '\"';
    DAT_000c18b8._3_1_ = ' ';
    DAT_000c18bc._0_1_ = 'w';
    DAT_000c18bc._1_1_ = 'a';
    DAT_000c18bc._2_1_ = 's';
    DAT_000c18bc._3_1_ = ' ';
    DAT_000c18c0._0_1_ = 'a';
    DAT_000c18c0._1_1_ = ' ';
    DAT_000c18c0._2_1_ = 'd';
    DAT_000c18c0._3_1_ = 'i';
    DAT_000c18c4._0_1_ = 'r';
    DAT_000c18c4._1_1_ = 'e';
    DAT_000c18c4._2_1_ = 'c';
    DAT_000c18c4._3_1_ = 't';
    DAT_000c18c8._0_1_ = 'o';
    DAT_000c18c8._1_1_ = 'r';
    DAT_000c18c8._2_1_ = 'y';
    DAT_000c18c8._3_1_ = '.';
    DAT_000c18cc = CONCAT22(DAT_000c18cc._2_2_,10);
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1d,0x401);
  }
  else if (local_34 != 0) {
    iVar5 = sprintf((char *)&DAT_000c18b0,"%d \"zipfiles\" were directories.\n",local_34);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar5,0x401);
  }
  if (local_3c + local_40 + param2 == 0) {
    DAT_000c18b0._0_1_ = 'N';
    DAT_000c18b0._1_1_ = 'o';
    DAT_000c18b0._2_1_ = ' ';
    DAT_000c18b0._3_1_ = 'z';
    DAT_000c18b4._0_1_ = 'i';
    DAT_000c18b4._1_1_ = 'p';
    DAT_000c18b4._2_1_ = 'f';
    DAT_000c18b4._3_1_ = 'i';
    DAT_000c18b8._0_1_ = 'l';
    DAT_000c18b8._1_1_ = 'e';
    DAT_000c18b8._2_1_ = 's';
    DAT_000c18b8._3_1_ = ' ';
    DAT_000c18bc._0_1_ = 'f';
    DAT_000c18bc._1_1_ = 'o';
    DAT_000c18bc._2_1_ = 'u';
    DAT_000c18bc._3_1_ = 'n';
    DAT_000c18c0._0_1_ = 'd';
    DAT_000c18c0._1_1_ = '.';
    DAT_000c18c0._2_1_ = '\n';
    DAT_000c18c0._3_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x13,0x401);
  }
LAB_0001e292:
  FUN_0001dec4();
  return uVar8;
}



/* FUNCTION FUN_0001e430 @ 0001e430 */

undefined4 FUN_0001e430(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  uint local_3c;
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [2];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [2];
  undefined1 auStack_22 [2];
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined1 auStack_1c [2];
  undefined1 auStack_1a [4];
  undefined1 auStack_16 [6];
  
  iVar2 = FUN_00018c68(&local_3c,0x2a);
  if (iVar2 == 0) {
    return 0x33;
  }
  DAT_000d192c = local_3c;
  DAT_000d1930 = FUN_0001a2f0(auStack_38);
  DAT_000d1932 = FUN_0001a2f0(auStack_36);
  DAT_000d191c = FUN_0001a2fc(auStack_34);
  DAT_000d1920 = FUN_0001a2fc(auStack_30);
  DAT_000d1910 = FUN_0001a2fc(auStack_2c);
  DAT_000d1914 = FUN_0001a2fc(auStack_28);
  DAT_000d1934 = FUN_0001a2f0(auStack_24);
  DAT_000d1936 = FUN_0001a2f0(auStack_22);
  DAT_000d1938 = FUN_0001a2f0(auStack_20);
  DAT_000d1928 = FUN_0001a2f0(auStack_1e);
  DAT_000d192a = FUN_0001a2f0(auStack_1c);
  DAT_000d1924 = FUN_0001a2fc(auStack_1a);
  DAT_000d1918 = FUN_0001a2fc(auStack_16);
  iVar2 = DAT_000c18ac;
  *(undefined1 *)(DAT_000c18ac + 0x12) = (undefined1)DAT_000d192c;
  uVar5 = DAT_000d192c >> 8 & 0xff;
  *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xef;
  uVar3 = uVar5;
  if (0x1e < uVar5) {
    uVar3 = 0x1f;
  }
  *(char *)(iVar2 + 0x13) = (char)uVar3;
  if (DAT_00041814 == 1) {
    switch(uVar3) {
    case 0:
    case 2:
    case 4:
    case 9:
    case 10:
    case 0xf:
    case 0x11:
      goto switchD_0001e58e_caseD_0;
    default:
      goto switchD_0001e58e_caseD_1;
    }
  }
  if (1 < DAT_00041814) {
switchD_0001e58e_caseD_0:
    *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 0x10;
  }
switchD_0001e58e_caseD_1:
  if ((int)((uint)DAT_000d192a << 0x1d) < 0) {
    DAT_000d1924 = DAT_000d1924 & 0xff;
    sVar1 = 0;
  }
  else {
    sVar1 = 0;
    if ((DAT_000d1924 & 0xffff0000) != 0) {
      sVar1 = 1;
    }
  }
  sVar4 = 0;
  if ((DAT_000d1924 & 8) != 0) {
    if ((uVar5 < 0xc) && ((~(0x861U >> uVar3) & 1) == 0)) {
      sVar4 = 1;
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xef;
    }
    else {
      sVar4 = 0;
    }
  }
  *(ushort *)(iVar2 + 0x18) =
       sVar4 << 5 | sVar1 << 7 | (ushort)(((DAT_000d1930 & 0xfff) >> 0xb) << 8) |
       *(ushort *)(iVar2 + 0x18) & 0xfe5f;
  return 0;
}



/* FUNCTION FUN_0001e5f4 @ 0001e5f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001e5f4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_2c;
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [4];
  undefined1 auStack_22 [4];
  undefined1 auStack_1e [4];
  undefined1 auStack_1a [4];
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [4];
  
  iVar1 = FUN_00018c68(&local_2c,0x1a);
  if (iVar1 == 0) {
    return 0x33;
  }
  DAT_000d1904 = local_2c;
  DAT_000d1906 = FUN_0001a2f0(auStack_2a);
  DAT_000d1908 = FUN_0001a2f0(auStack_28);
  DAT_000d18fc = FUN_0001a2fc(auStack_26);
  DAT_000d1900 = FUN_0001a2fc(auStack_22);
  uVar2 = FUN_0001a2fc(auStack_1e);
  _DAT_000d18f4 = CONCAT44(DAT_000d18f8,uVar2);
  uVar2 = FUN_0001a2fc(auStack_1a);
  _DAT_000d18f4 = CONCAT44(uVar2,DAT_000d18f4);
  DAT_000d190a = FUN_0001a2f0(auStack_16);
  DAT_000d190c = FUN_0001a2f0(auStack_14);
  iVar1 = (uint)DAT_000d1906 << 0x1c;
  DAT_0004188c = iVar1;
  if (iVar1 >= 0) {
    DAT_0004188c = DAT_000d18f4;
  }
  if (iVar1 < 0) {
    DAT_000d1900 = *(undefined4 *)(DAT_000c18ac + 0xc);
    DAT_0004188c = *(int *)(DAT_000c18ac + 4);
    _DAT_000d18f4 = *(undefined8 *)(DAT_000c18ac + 4);
  }
  return 0;
}



/* FUNCTION FUN_0001e6c4 @ 0001e6c4 */

undefined4 FUN_0001e6c4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0 || param_2 < 4) {
    return 0;
  }
  do {
    iVar2 = FUN_0001a2f0(param_1);
    uVar3 = FUN_0001a2f0(param_1 + 2);
    if (param_2 - 4 < uVar3) {
      return 0;
    }
    if (iVar2 == 1) {
      if ((DAT_000d1914 == -1) || (DAT_000d18f8 == -1)) {
        iVar4 = 0x10;
        DAT_000d18f8 = FUN_0001a314(param_1 + 4);
        iVar5 = 0xc;
        iVar2 = 8;
        DAT_000d1914 = DAT_000d18f8;
        if (DAT_000d1910 != -1) goto LAB_0001e730;
LAB_0001e778:
        DAT_0004188c = FUN_0001a314(param_1 + iVar2);
        DAT_000d18f4 = DAT_0004188c;
        DAT_000d1910 = DAT_0004188c;
        iVar1 = iVar4;
        iVar2 = iVar5;
      }
      else {
        iVar4 = 0xc;
        iVar5 = 8;
        iVar2 = 4;
        if (DAT_000d1910 == -1) goto LAB_0001e778;
LAB_0001e730:
        iVar1 = iVar5;
        if (DAT_000d18f4 == -1) goto LAB_0001e778;
      }
      if (DAT_000d1918 == -1) {
        DAT_000d1918 = FUN_0001a314(param_1 + iVar2);
        iVar2 = iVar1;
      }
      if (DAT_000d1928 == -1) {
        DAT_000d1928 = FUN_0001a2fc(param_1 + iVar2);
      }
    }
    param_2 = (param_2 - uVar3) - 4;
    param_1 = param_1 + uVar3 + 4;
    if (param_2 < 4) {
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_0001e7bc @ 0001e7bc */

undefined4 FUN_0001e7bc(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  uint __n;
  bool bVar6;
  
  bVar1 = param_2 < 4;
  bVar6 = param_1 == 0;
  DAT_000d2a20 = (char *)0x0;
  if (!bVar6 && !bVar1) {
    do {
      while( true ) {
        iVar2 = FUN_0001a2f0(param_1);
        uVar3 = FUN_0001a2f0(param_1 + 2);
        if (param_2 - 4 < uVar3) {
          return 0;
        }
        if (iVar2 == 0x7075) break;
LAB_0001e7f6:
        param_2 = param_2 + (-4 - uVar3);
        param_1 = param_1 + uVar3 + 4;
        if (param_2 < 4) {
          return 0;
        }
      }
      DAT_000d2a18 = (uint)*(byte *)(param_1 + 4);
      __n = uVar3 - 5 & 0xffff;
      if (1 < DAT_000d2a18) {
        DAT_000c18b0._0_1_ = '\n';
        DAT_000c18b0._1_1_ = 'w';
        DAT_000c18b0._2_1_ = 'a';
        DAT_000c18b0._3_1_ = 'r';
        DAT_000c18b4._0_1_ = 'n';
        DAT_000c18b4._1_1_ = 'i';
        DAT_000c18b4._2_1_ = 'n';
        DAT_000c18b4._3_1_ = 'g';
        DAT_000c18b8._0_1_ = ':';
        DAT_000c18b8._1_1_ = ' ';
        DAT_000c18b8._2_1_ = ' ';
        DAT_000c18b8._3_1_ = 'U';
        DAT_000c18bc._0_1_ = 'n';
        DAT_000c18bc._1_1_ = 'i';
        DAT_000c18bc._2_1_ = 'c';
        DAT_000c18bc._3_1_ = 'o';
        DAT_000c18c0._0_1_ = 'd';
        DAT_000c18c0._1_1_ = 'e';
        DAT_000c18c0._2_1_ = ' ';
        DAT_000c18c0._3_1_ = 'P';
        DAT_000c18c4._0_1_ = 'a';
        DAT_000c18c4._1_1_ = 't';
        DAT_000c18c4._2_1_ = 'h';
        DAT_000c18c4._3_1_ = ' ';
        DAT_000c18c8._0_1_ = 'v';
        DAT_000c18c8._1_1_ = 'e';
        DAT_000c18c8._2_1_ = 'r';
        DAT_000c18c8._3_1_ = 's';
        DAT_000c18cc._0_1_ = 'i';
        DAT_000c18cc._1_1_ = 'o';
        DAT_000c18cc._2_1_ = 'n';
        DAT_000c18cc._3_1_ = ' ';
        DAT_000c18d0._0_1_ = '>';
        DAT_000c18d0._1_1_ = ' ';
        DAT_000c18d0._2_1_ = '1';
        DAT_000c18d0._3_1_ = '\n';
        DAT_000c18d4 = DAT_000c18d4 & 0xffffff00;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x24,0x401);
        return 2;
      }
      DAT_000d2a1c = FUN_0001a2fc(param_1 + 5);
      pcVar5 = DAT_000d2a04;
      sVar4 = strlen(DAT_000d2a04);
      iVar2 = FUN_00014058(0,pcVar5,sVar4);
      if (DAT_000d2a1c != iVar2) {
        DAT_000c18b0._0_1_ = '\n';
        DAT_000c18b0._1_1_ = 'w';
        DAT_000c18b0._2_1_ = 'a';
        DAT_000c18b0._3_1_ = 'r';
        DAT_000c18b4._0_1_ = 'n';
        DAT_000c18b4._1_1_ = 'i';
        DAT_000c18b4._2_1_ = 'n';
        DAT_000c18b4._3_1_ = 'g';
        DAT_000c18b8._0_1_ = ':';
        DAT_000c18b8._1_1_ = ' ';
        DAT_000c18b8._2_1_ = ' ';
        DAT_000c18b8._3_1_ = 'U';
        DAT_000c18bc._0_1_ = 'n';
        DAT_000c18bc._1_1_ = 'i';
        DAT_000c18bc._2_1_ = 'c';
        DAT_000c18bc._3_1_ = 'o';
        DAT_000c18c0._0_1_ = 'd';
        DAT_000c18c0._1_1_ = 'e';
        DAT_000c18c0._2_1_ = ' ';
        DAT_000c18c0._3_1_ = 'P';
        DAT_000c18c4._0_1_ = 'a';
        DAT_000c18c4._1_1_ = 't';
        DAT_000c18c4._2_1_ = 'h';
        DAT_000c18c4._3_1_ = ' ';
        DAT_000c18c8._0_1_ = 'c';
        DAT_000c18c8._1_1_ = 'h';
        DAT_000c18c8._2_1_ = 'e';
        DAT_000c18c8._3_1_ = 'c';
        DAT_000c18cc._0_1_ = 'k';
        DAT_000c18cc._1_1_ = 's';
        DAT_000c18cc._2_1_ = 'u';
        DAT_000c18cc._3_1_ = 'm';
        DAT_000c18d0._0_1_ = ' ';
        DAT_000c18d0._1_1_ = 'i';
        DAT_000c18d0._2_1_ = 'n';
        DAT_000c18d0._3_1_ = 'v';
        DAT_000c18d4._0_1_ = 'a';
        DAT_000c18d4._1_1_ = 'l';
        DAT_000c18d4._2_1_ = 'i';
        DAT_000c18d4._3_1_ = 'd';
        DAT_000c18d8._0_2_ = 10;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x29,0x401);
        return 2;
      }
      pcVar5 = malloc(__n + 1);
      if (pcVar5 == (char *)0x0) {
        DAT_000d2a20 = pcVar5;
        return 2;
      }
      DAT_000d2a20 = pcVar5;
      if (__n != 0) {
        strncpy(pcVar5,(char *)(param_1 + 9),__n);
        pcVar5[__n] = bVar6 || bVar1;
        goto LAB_0001e7f6;
      }
      param_2 = param_2 + (-4 - uVar3);
      param_1 = param_1 + uVar3 + 4;
      *pcVar5 = '\0';
    } while (3 < param_2);
  }
  return 0;
}



/* FUNCTION FUN_0001e91c @ 0001e91c */

void * FUN_0001e91c(uint param_1)

{
  size_t sVar1;
  char *pcVar2;
  void *__dest;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  char acStack_2c [4];
  uint local_28;
  undefined3 local_24 [3];
  
  local_28 = 0;
  if (((param_1 == 0) || (local_28 = param_1 & 0xff, param_1 >> 8 == 0)) ||
     (local_28 = param_1 & 0xffff, param_1 >> 0x10 == 0)) {
    local_24[0] = CONCAT12(local_24[0]._2_1_,0x23);
    iVar3 = 1;
    sVar1 = strlen((char *)local_24);
    pcVar2 = (char *)((int)local_24 + sVar1);
    pcVar2[0] = 'U';
    pcVar2[1] = '\0';
  }
  else {
    local_28 = param_1 & 0xffffff;
    if (param_1 >> 0x18 == 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 3;
      local_28 = param_1;
    }
    local_24[0] = 0x4c23;
  }
  puVar4 = (uint *)((int)&local_28 + iVar3);
  do {
    sprintf(acStack_2c,"%02x",(uint)(byte)*puVar4);
    sVar1 = strlen((char *)local_24);
    pcVar2 = stpcpy((char *)((int)local_24 + sVar1),acStack_2c);
    bVar5 = puVar4 != &local_28;
    puVar4 = (uint *)((int)puVar4 + -1);
  } while (bVar5);
  __dest = malloc((size_t)(pcVar2 + (1 - (int)local_24)));
  if (__dest != (void *)0x0) {
    memcpy(__dest,local_24,(size_t)(pcVar2 + (1 - (int)local_24)));
  }
  return __dest;
}



/* FUNCTION FUN_0001e9cc @ 0001e9cc */

void * FUN_0001e9cc(int *param_1,int param_2)

{
  size_t sVar1;
  char *__dest;
  char *pcVar2;
  void *__dest_00;
  int *piVar3;
  int iVar4;
  int iVar5;
  wchar_t *pwVar6;
  char local_24 [12];
  
  sVar1 = __ctype_get_mb_cur_max();
  if (*param_1 == 0) {
    __dest = malloc(1);
    if (__dest == (char *)0x0) {
      return (void *)0x0;
    }
    *__dest = '\0';
    wctomb((char *)0x0,L'a');
  }
  else {
    piVar3 = param_1;
    iVar5 = 0;
    do {
      iVar4 = iVar5;
      piVar3 = piVar3 + 1;
      iVar5 = iVar4 + 1;
    } while (*piVar3 != 0);
    if ((int)sVar1 < 8) {
      sVar1 = 8;
    }
    __dest = malloc(iVar5 * sVar1 + 1);
    if (__dest == (char *)0x0) {
      return (void *)0x0;
    }
    *__dest = '\0';
    pwVar6 = param_1 + -1;
    wctomb((char *)0x0,L'a');
    if (param_2 == 0) {
      do {
        pwVar6 = pwVar6 + 1;
        sVar1 = wctomb(local_24,*pwVar6);
        if ((int)sVar1 < 1) {
          pcVar2 = (char *)FUN_0001e91c(*pwVar6);
          strcat(__dest,pcVar2);
          free(pcVar2);
        }
        else {
          strncat(__dest,local_24,sVar1);
        }
      } while (param_1 + iVar4 != pwVar6);
    }
    else {
      do {
        pwVar6 = pwVar6 + 1;
        iVar5 = wctomb(local_24,*pwVar6);
        if ((iVar5 == 1) && (-1 < local_24[0])) {
          strncat(__dest,local_24,1);
        }
        else {
          pcVar2 = (char *)FUN_0001e91c(*pwVar6);
          strcat(__dest,pcVar2);
          free(pcVar2);
        }
      } while (pwVar6 != param_1 + iVar4);
    }
  }
  sVar1 = strlen(__dest);
  __dest_00 = malloc(sVar1 + 1);
  if (__dest_00 != (void *)0x0) {
    memcpy(__dest_00,__dest,sVar1 + 1);
  }
  free(__dest);
  return __dest_00;
}



/* FUNCTION FUN_0001ead4 @ 0001ead4 */

undefined4 FUN_0001ead4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *__ptr;
  
  iVar1 = FUN_0001ce48(param_1,0,0,param_4,param_4);
  if (iVar1 == -1) {
    __ptr = (void *)0x0;
  }
  else {
    __ptr = malloc((iVar1 + 1) * 4);
    if (__ptr != (void *)0x0) {
      FUN_0001ce48(param_1,__ptr,iVar1 + 1);
    }
  }
  uVar2 = FUN_0001e9cc(__ptr,param_2);
  free(__ptr);
  return uVar2;
}



/* FUNCTION FUN_0001eb14 @ 0001eb14 */

int * FUN_0001eb14(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
    piVar2 = malloc(4);
    piVar3 = piVar2;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar3 = param_1;
    iVar1 = 0;
    do {
      iVar5 = iVar1;
      piVar3 = piVar3 + 1;
      iVar1 = iVar5 + 1;
    } while (*piVar3 != 0);
    piVar2 = malloc((iVar5 + 2) * 4);
    piVar4 = piVar2 + -1;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    do {
      piVar4[1] = iVar6;
      param_1 = param_1 + 1;
      iVar6 = *param_1;
      piVar3 = piVar4 + 2;
      piVar4 = piVar4 + 1;
    } while (iVar6 != 0);
  }
  *piVar3 = 0;
  return piVar2;
}



/* FUNCTION FUN_0001eb64 @ 0001eb64 */

int * FUN_0001eb64(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
    piVar2 = malloc(4);
    piVar3 = piVar2;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar3 = param_1;
    iVar1 = 0;
    do {
      iVar5 = iVar1;
      piVar3 = piVar3 + 1;
      iVar1 = iVar5 + 1;
    } while (*piVar3 != 0);
    piVar2 = malloc((iVar5 + 2) * 4);
    piVar4 = piVar2 + -1;
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    do {
      piVar4[1] = iVar6;
      param_1 = param_1 + 1;
      iVar6 = *param_1;
      piVar3 = piVar4 + 2;
      piVar4 = piVar4 + 1;
    } while (iVar6 != 0);
  }
  *piVar3 = 0;
  return piVar2;
}



/* FUNCTION FUN_0001ebb4 @ 0001ebb4 */

wchar_t * FUN_0001ebb4(char *param_1)

{
  size_t sVar1;
  wchar_t *__pwcs;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  wchar_t *pwVar5;
  
  sVar1 = strlen(param_1);
  sVar1 = mbstowcs((wchar_t *)0x0,param_1,sVar1 + 1);
  if ((sVar1 != 0xffffffff) && (__pwcs = malloc((sVar1 + 1) * 4), __pwcs != (wchar_t *)0x0)) {
    sVar1 = strlen(param_1);
    sVar1 = mbstowcs(__pwcs,param_1,sVar1 + 1);
    __pwcs[sVar1] = L'\0';
    pwVar2 = malloc((sVar1 + 1) * 4);
    if (pwVar2 != (wchar_t *)0x0) {
      wVar4 = *__pwcs;
      *pwVar2 = wVar4;
      pwVar5 = pwVar2;
      if (wVar4 != L'\0') {
        pwVar3 = __pwcs;
        do {
          pwVar5 = pwVar5 + 1;
          pwVar3 = pwVar3 + 1;
          wVar4 = *pwVar3;
          *pwVar5 = wVar4;
        } while (wVar4 != L'\0');
      }
      *pwVar5 = L'\0';
      free(__pwcs);
      return pwVar2;
    }
  }
  return (wchar_t *)0x0;
}



/* FUNCTION FUN_0001ec54 @ 0001ec54 */

uint FUN_0001ec54(int param_1,uint param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_2c;
  
  uVar4 = 0;
  if ((param_1 != 0 && 3 < param_2) && (uVar4 = 0, param_5 != (uint *)0x0 || param_6 != 0)) {
    uVar4 = 0;
    puVar5 = (uint *)0x0;
    local_2c = 0;
    do {
      uVar1 = FUN_0001a2f0(param_1);
      uVar2 = FUN_0001a2f0(param_1 + 2);
      if (param_2 - 4 < uVar2) {
        return uVar4;
      }
      if (uVar1 == 0x7855) {
        if (puVar5 == (uint *)0x0) {
LAB_0001ed3c:
          uVar4 = 0;
          puVar5 = (uint *)0x1;
        }
      }
      else if (uVar1 < 0x7856) {
        if (uVar1 == 0x5455) {
          uVar4 = 0;
          if (uVar2 != 0 && param_5 != (uint *)0x0) {
            uVar4 = (uint)*(byte *)(param_1 + 4);
            if ((int)(uVar4 << 0x1f) < 0) {
              if (uVar2 < 5) {
                uVar4 = uVar4 & 0xfffffffe;
                uVar3 = 9;
                uVar1 = 5;
              }
              else {
                uVar1 = FUN_0001a2fc(param_1 + 5);
                if ((int)uVar1 < 0) {
                  local_2c = (uint)(param_4 == 0x210000);
                  if (param_4 != 0x210000) goto LAB_0001ed3c;
                }
                else {
                  local_2c = 0;
                }
                param_5[1] = uVar1;
                uVar3 = 0xd;
                uVar1 = 9;
              }
            }
            else {
              uVar3 = 9;
              uVar1 = 5;
            }
            if (param_3 == 0) {
              if ((int)(uVar4 << 0x1e) < 0) {
                if (uVar1 <= uVar2) {
                  uVar1 = FUN_0001a2fc(uVar1 + param_1);
                  if (((local_2c ^ 1) & uVar1 >> 0x1f) == 0) {
                    *param_5 = uVar1;
                  }
                  else {
                    uVar4 = uVar4 & 0xfffffffd;
                  }
                  uVar1 = uVar3;
                  goto LAB_0001edc6;
                }
                uVar3 = uVar4 & 0xfffffffd;
                uVar1 = uVar4 & 4;
                uVar4 = uVar3;
                if (uVar1 == 0) goto LAB_0001ed42;
              }
              else {
LAB_0001edc6:
                if (-1 < (int)(uVar4 << 0x1d)) goto LAB_0001ed42;
                if (uVar1 <= uVar2) {
                  puVar5 = (uint *)0x1;
                  uVar1 = FUN_0001a2fc(uVar1 + param_1);
                  if (((local_2c ^ 1) & uVar1 >> 0x1f) == 0) {
                    param_5[2] = uVar1;
                  }
                  else {
                    uVar4 = uVar4 & 0xfffffffb;
                    local_2c = 0;
                  }
                  goto LAB_0001eca8;
                }
              }
              uVar4 = uVar4 & 0xfffffffb;
              puVar5 = (uint *)0x1;
              goto LAB_0001eca8;
            }
          }
LAB_0001ed42:
          puVar5 = (uint *)0x1;
        }
        else {
          if ((((uVar1 != 0x5855) && (uVar1 != 0xd)) || (puVar5 != (uint *)0x0 || uVar2 < 8)) ||
             (puVar5 = param_5, param_5 == (uint *)0x0)) goto LAB_0001eca8;
          uVar1 = FUN_0001a2fc(param_1 + 8);
          if ((int)uVar1 < 0) {
            local_2c = (uint)(param_4 == 0x210000);
            uVar3 = 0;
            if (param_4 == 0x210000) goto LAB_0001ed8a;
            param_5[1] = uVar1;
            uVar1 = FUN_0001a2fc(param_1 + 4);
            uVar4 = 0;
          }
          else {
            uVar3 = 1;
            local_2c = 0;
LAB_0001ed8a:
            param_5[1] = uVar1;
            uVar1 = FUN_0001a2fc(param_1 + 4);
            if ((uVar3 & uVar1 >> 0x1f) != 0) {
              puVar5 = (uint *)0x0;
              uVar4 = uVar4 & 0xfffffffd | 1;
              goto LAB_0001eca8;
            }
            uVar4 = uVar4 | 3;
          }
          puVar5 = (uint *)0x0;
          *param_5 = uVar1;
        }
      }
      else if (uVar1 == 0x7875) {
        puVar5 = (uint *)0x2;
      }
LAB_0001eca8:
      param_2 = (param_2 - uVar2) - 4;
      param_1 = param_1 + uVar2 + 4;
    } while (3 < param_2);
  }
  return uVar4;
}



/* FUNCTION FUN_0001ee30 @ 0001ee30 */

void FUN_0001ee30(int param_1)

{
  termios tStack_44;
  
  DAT_000d2a38 = param_1;
  tcgetattr(param_1,&tStack_44);
  tStack_44.c_lflag = tStack_44.c_lflag & 0xfffffff7;
  tcsetattr(param_1,2,&tStack_44);
  return;
}



/* FUNCTION FUN_0001ee5c @ 0001ee5c */

void FUN_0001ee5c(void)

{
  termios tStack_44;
  
  if (DAT_000d2a38 != -1) {
    tcgetattr(DAT_000d2a38,&tStack_44);
    tStack_44.c_lflag = tStack_44.c_lflag | 8;
    tcsetattr(DAT_000d2a38,2,&tStack_44);
    DAT_000d2a38 = -1;
  }
  return;
}



/* FUNCTION FUN_0001ee94 @ 0001ee94 */

undefined4 FUN_0001ee94(uint *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_18;
  ushort local_16;
  
  iVar1 = ioctl(1,0x5413,&local_18);
  if (iVar1 == 0) {
    if (param_1 != (uint *)0x0) {
      uVar3 = (uint)local_18;
      if (uVar3 == 0) {
        uVar3 = 0x18;
      }
      *param_1 = uVar3;
    }
    uVar2 = 0;
    if (param_2 != (uint *)0x0) {
      uVar3 = (uint)local_16;
      if (uVar3 == 0) {
        uVar3 = 0x50;
      }
      *param_2 = uVar3;
    }
  }
  else {
    if (param_1 != (uint *)0x0) {
      *param_1 = 0x18;
    }
    uVar2 = 1;
    if (param_2 != (uint *)0x0) {
      *param_2 = 0x50;
      return 1;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0001eee0 @ 0001eee0 */

undefined1 FUN_0001eee0(int param_1)

{
  undefined1 local_4d;
  termios tStack_4c;
  
  tcgetattr(param_1,&tStack_4c);
  tStack_4c.c_lflag = tStack_4c.c_lflag & 0xfffffff5;
  tStack_4c.c_cc[5] = '\0';
  tStack_4c.c_cc[6] = '\x01';
  tcsetattr(param_1,2,&tStack_4c);
  DAT_000d2a38 = param_1;
  read(param_1,&local_4d,1);
  tStack_4c.c_lflag = tStack_4c.c_lflag | 10;
  tcsetattr(param_1,2,&tStack_4c);
  DAT_000d2a38 = 0xffffffff;
  return local_4d;
}



/* FUNCTION FUN_0001ef48 @ 0001ef48 */

int FUN_0001ef48(char *param_1,int param_2,int param_3)

{
  int __fd;
  char *__s;
  int iVar1;
  int iVar2;
  char local_65;
  termios tStack_64;
  
  __fd = open("/dev/tty",0);
  if (__fd == -1) {
    return 0;
  }
  __s = "";
  do {
    fputs(__s,stderr);
    fputs(param_1,stderr);
    fflush(stderr);
    DAT_000d2a38 = __fd;
    tcgetattr(__fd,&tStack_64);
    tStack_64.c_lflag = tStack_64.c_lflag & 0xfffffff7;
    tcsetattr(__fd,2,&tStack_64);
    iVar2 = 0;
    do {
      while( true ) {
        read(__fd,&local_65,1);
        iVar1 = iVar2 + 1;
        if (iVar2 < param_3) break;
        if (local_65 == '\n') goto joined_r0x0001f036;
      }
      *(char *)(param_2 + iVar2) = local_65;
      iVar2 = iVar1;
    } while (local_65 != '\n');
joined_r0x0001f036:
    if (DAT_000d2a38 != -1) {
      tcgetattr(DAT_000d2a38,&tStack_64);
      tStack_64.c_lflag = tStack_64.c_lflag | 8;
      tcsetattr(DAT_000d2a38,2,&tStack_64);
    }
    DAT_000d2a38 = 0xffffffff;
    putc(10,stderr);
    fflush(stderr);
    if (*(char *)(param_2 + iVar2 + -1) == '\n') {
      *(undefined1 *)(param_2 + iVar2 + -1) = 0;
      close(__fd);
      return param_2;
    }
    __s = "(line too long--try again)\n";
  } while( true );
}



/* FUNCTION FUN_0001f058 @ 0001f058 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0001f058(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  int *piVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined1 auVar19 [16];
  uint local_40;
  uint local_3c;
  uint local_38;
  byte *local_30;
  
  if ((((int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1c) < 0) && (DAT_000d19f8 == (void *)0x0))
     && (DAT_000d19f8 = malloc(0x10000), DAT_000d19f8 == (void *)0x0)) {
    return 6;
  }
  auVar19._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar19._0_8_ = 0x10000000100;
  auVar19 = auVar19 << 0x40 | auVar19;
  DAT_000c18b0 = *(undefined4 *)auVar19;
  DAT_000c18b4 = *(undefined4 *)(auVar19 + (undefined1  [16])0x4);
  DAT_000c18b8 = *(undefined4 *)(auVar19 + (undefined1  [16])0x8);
  DAT_000c18bc = *(undefined4 *)(auVar19 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x200000002000;
  auVar19 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
  DAT_000c98b0 = 0x706050403020100;
  DAT_000c98b8 = 0xf0e0d0c0b0a0908;
  DAT_000c98c0 = 0x1716151413121110;
  DAT_000c98c8 = 0x1f1e1d1c1b1a1918;
  DAT_000c98d0 = 0x2726252423222120;
  DAT_000c98d8 = 0x2f2e2d2c2b2a2928;
  DAT_000c98e0 = 0x3736353433323130;
  DAT_000c98e8 = 0x3f3e3d3c3b3a3938;
  DAT_000c98f0 = 0x4746454443424140;
  DAT_000c98f8 = 0x4f4e4d4c4b4a4948;
  DAT_000c9900 = 0x5756555453525150;
  DAT_000c9908 = 0x5f5e5d5c5b5a5958;
  DAT_000c9910 = 0x6766656463626160;
  DAT_000c9918 = 0x6f6e6d6c6b6a6968;
  DAT_000c9920 = 0x7776757473727170;
  DAT_000c9928 = 0x7f7e7d7c7b7a7978;
  DAT_000c9930 = 0x8786858483828180;
  DAT_000c9938 = 0x8f8e8d8c8b8a8988;
  DAT_000c9940 = 0x9796959493929190;
  DAT_000c9948 = 0x9f9e9d9c9b9a9998;
  DAT_000c9950 = 0xa7a6a5a4a3a2a1a0;
  DAT_000c9958 = 0xafaeadacabaaa9a8;
  DAT_000c9960 = 0xb7b6b5b4b3b2b1b0;
  DAT_000c9968 = 0xbfbebdbcbbbab9b8;
  DAT_000c9970 = 0xc7c6c5c4c3c2c1c0;
  DAT_000c9978 = 0xcfcecdcccbcac9c8;
  DAT_000c9980 = 0xd7d6d5d4d3d2d1d0;
  DAT_000c9988 = 0xdfdedddcdbdad9d8;
  puVar12 = &DAT_000c1cb4;
  DAT_000c9990 = 0xe7e6e5e4e3e2e1e0;
  DAT_000c9998 = 0xefeeedecebeae9e8;
  DAT_000c99a0 = 0xf7f6f5f4f3f2f1f0;
  DAT_000c99a8 = 0xfffefdfcfbfaf9f8;
  DAT_000c18c0 = DAT_000c18b0;
  DAT_000c18c4 = DAT_000c18b4;
  DAT_000c18c8 = DAT_000c18b8;
  DAT_000c18cc = DAT_000c18bc;
  DAT_000c18d0 = DAT_000c18b0;
  DAT_000c18d4 = DAT_000c18b4;
  DAT_000c18d8 = DAT_000c18b8;
  DAT_000c18dc = DAT_000c18bc;
  DAT_000c18e0 = DAT_000c18b0;
  DAT_000c18e4 = DAT_000c18b4;
  DAT_000c18e8._0_4_ = DAT_000c18b8;
  DAT_000c18e8._4_4_ = DAT_000c18bc;
  DAT_000c18f0._0_4_ = DAT_000c18b0;
  DAT_000c18f0._4_4_ = DAT_000c18b4;
  DAT_000c18f8._0_4_ = DAT_000c18b8;
  DAT_000c18f8._4_4_ = DAT_000c18bc;
  DAT_000c1900._0_4_ = DAT_000c18b0;
  DAT_000c1900._4_4_ = DAT_000c18b4;
  DAT_000c1908._0_4_ = DAT_000c18b8;
  DAT_000c1908._4_4_ = DAT_000c18bc;
  DAT_000c1910._0_4_ = DAT_000c18b0;
  DAT_000c1910._4_4_ = DAT_000c18b4;
  DAT_000c1918._0_4_ = DAT_000c18b8;
  DAT_000c1918._4_4_ = DAT_000c18bc;
  DAT_000c1920._0_4_ = DAT_000c18b0;
  DAT_000c1920._4_4_ = DAT_000c18b4;
  DAT_000c1928._0_4_ = DAT_000c18b8;
  DAT_000c1928._4_4_ = DAT_000c18bc;
  DAT_000c1930._0_4_ = DAT_000c18b0;
  DAT_000c1930._4_4_ = DAT_000c18b4;
  DAT_000c1938._0_4_ = DAT_000c18b8;
  DAT_000c1938._4_4_ = DAT_000c18bc;
  DAT_000c1940._0_4_ = DAT_000c18b0;
  DAT_000c1940._4_4_ = DAT_000c18b4;
  DAT_000c1948._0_4_ = DAT_000c18b8;
  DAT_000c1948._4_4_ = DAT_000c18bc;
  DAT_000c1950._0_4_ = DAT_000c18b0;
  DAT_000c1950._4_4_ = DAT_000c18b4;
  DAT_000c1958._0_4_ = DAT_000c18b8;
  DAT_000c1958._4_4_ = DAT_000c18bc;
  DAT_000c1960._0_4_ = DAT_000c18b0;
  DAT_000c1960._4_4_ = DAT_000c18b4;
  DAT_000c1968._0_4_ = DAT_000c18b8;
  DAT_000c1968._4_4_ = DAT_000c18bc;
  DAT_000c1970._0_4_ = DAT_000c18b0;
  DAT_000c1970._4_4_ = DAT_000c18b4;
  DAT_000c1978._0_4_ = DAT_000c18b8;
  DAT_000c1978._4_4_ = DAT_000c18bc;
  DAT_000c1980._0_4_ = DAT_000c18b0;
  DAT_000c1980._4_4_ = DAT_000c18b4;
  DAT_000c1988._0_4_ = DAT_000c18b8;
  DAT_000c1988._4_4_ = DAT_000c18bc;
  DAT_000c1990._0_4_ = DAT_000c18b0;
  DAT_000c1990._4_4_ = DAT_000c18b4;
  DAT_000c1998._0_4_ = DAT_000c18b8;
  DAT_000c1998._4_4_ = DAT_000c18bc;
  DAT_000c19a0._0_4_ = DAT_000c18b0;
  DAT_000c19a0._4_4_ = DAT_000c18b4;
  DAT_000c19a8._0_4_ = DAT_000c18b8;
  DAT_000c19a8._4_4_ = DAT_000c18bc;
  DAT_000c19b0._0_4_ = DAT_000c18b0;
  DAT_000c19b0._4_4_ = DAT_000c18b4;
  DAT_000c19b8._0_4_ = DAT_000c18b8;
  DAT_000c19b8._4_4_ = DAT_000c18bc;
  DAT_000c19c0._0_4_ = DAT_000c18b0;
  DAT_000c19c0._4_4_ = DAT_000c18b4;
  DAT_000c19c8._0_4_ = DAT_000c18b8;
  DAT_000c19c8._4_4_ = DAT_000c18bc;
  DAT_000c19d0._0_4_ = DAT_000c18b0;
  DAT_000c19d0._4_4_ = DAT_000c18b4;
  DAT_000c19d8._0_4_ = DAT_000c18b8;
  DAT_000c19d8._4_4_ = DAT_000c18bc;
  DAT_000c19e0._0_4_ = DAT_000c18b0;
  DAT_000c19e0._4_4_ = DAT_000c18b4;
  DAT_000c19e8._0_4_ = DAT_000c18b8;
  DAT_000c19e8._4_4_ = DAT_000c18bc;
  DAT_000c19f0._0_4_ = DAT_000c18b0;
  DAT_000c19f0._4_4_ = DAT_000c18b4;
  DAT_000c19f8._0_4_ = DAT_000c18b8;
  DAT_000c19f8._4_4_ = DAT_000c18bc;
  DAT_000c1a00._0_4_ = DAT_000c18b0;
  DAT_000c1a00._4_4_ = DAT_000c18b4;
  DAT_000c1a08._0_4_ = DAT_000c18b8;
  DAT_000c1a08._4_4_ = DAT_000c18bc;
  DAT_000c1a10._0_4_ = DAT_000c18b0;
  DAT_000c1a10._4_4_ = DAT_000c18b4;
  DAT_000c1a18._0_4_ = DAT_000c18b8;
  DAT_000c1a18._4_4_ = DAT_000c18bc;
  DAT_000c1a20._0_4_ = DAT_000c18b0;
  DAT_000c1a20._4_4_ = DAT_000c18b4;
  DAT_000c1a28._0_4_ = DAT_000c18b8;
  DAT_000c1a28._4_4_ = DAT_000c18bc;
  DAT_000c1a30._0_4_ = DAT_000c18b0;
  DAT_000c1a30._4_4_ = DAT_000c18b4;
  DAT_000c1a38._0_4_ = DAT_000c18b8;
  DAT_000c1a38._4_4_ = DAT_000c18bc;
  DAT_000c1a40._0_4_ = DAT_000c18b0;
  DAT_000c1a40._4_4_ = DAT_000c18b4;
  DAT_000c1a48._0_4_ = DAT_000c18b8;
  DAT_000c1a48._4_4_ = DAT_000c18bc;
  DAT_000c1a50._0_4_ = DAT_000c18b0;
  DAT_000c1a50._4_4_ = DAT_000c18b4;
  DAT_000c1a58._0_4_ = DAT_000c18b8;
  DAT_000c1a58._4_4_ = DAT_000c18bc;
  DAT_000c1a60._0_4_ = DAT_000c18b0;
  DAT_000c1a60._4_4_ = DAT_000c18b4;
  DAT_000c1a68._0_4_ = DAT_000c18b8;
  DAT_000c1a68._4_4_ = DAT_000c18bc;
  DAT_000c1a70._0_4_ = DAT_000c18b0;
  DAT_000c1a70._4_4_ = DAT_000c18b4;
  DAT_000c1a78._0_4_ = DAT_000c18b8;
  DAT_000c1a78._4_4_ = DAT_000c18bc;
  DAT_000c1a80._0_4_ = DAT_000c18b0;
  DAT_000c1a80._4_4_ = DAT_000c18b4;
  DAT_000c1a88._0_4_ = DAT_000c18b8;
  DAT_000c1a88._4_4_ = DAT_000c18bc;
  DAT_000c1a90._0_4_ = DAT_000c18b0;
  DAT_000c1a90._4_4_ = DAT_000c18b4;
  DAT_000c1a98._0_4_ = DAT_000c18b8;
  DAT_000c1a98._4_4_ = DAT_000c18bc;
  DAT_000c1aa0._0_4_ = DAT_000c18b0;
  DAT_000c1aa0._4_4_ = DAT_000c18b4;
  DAT_000c1aa8._0_4_ = DAT_000c18b8;
  DAT_000c1aa8._4_4_ = DAT_000c18bc;
  DAT_000c1ab0._0_4_ = DAT_000c18b0;
  DAT_000c1ab0._4_4_ = DAT_000c18b4;
  DAT_000c1ab8._0_4_ = DAT_000c18b8;
  DAT_000c1ab8._4_4_ = DAT_000c18bc;
  DAT_000c1ac0._0_4_ = DAT_000c18b0;
  DAT_000c1ac0._4_4_ = DAT_000c18b4;
  DAT_000c1ac8._0_4_ = DAT_000c18b8;
  DAT_000c1ac8._4_4_ = DAT_000c18bc;
  DAT_000c1ad0._0_4_ = DAT_000c18b0;
  DAT_000c1ad0._4_4_ = DAT_000c18b4;
  DAT_000c1ad8._0_4_ = DAT_000c18b8;
  DAT_000c1ad8._4_4_ = DAT_000c18bc;
  DAT_000c1ae0._0_4_ = DAT_000c18b0;
  DAT_000c1ae0._4_4_ = DAT_000c18b4;
  DAT_000c1ae8._0_4_ = DAT_000c18b8;
  DAT_000c1ae8._4_4_ = DAT_000c18bc;
  DAT_000c1af0._0_4_ = DAT_000c18b0;
  DAT_000c1af0._4_4_ = DAT_000c18b4;
  DAT_000c1af8._0_4_ = DAT_000c18b8;
  DAT_000c1af8._4_4_ = DAT_000c18bc;
  DAT_000c1b00._0_4_ = DAT_000c18b0;
  DAT_000c1b00._4_4_ = DAT_000c18b4;
  DAT_000c1b08._0_4_ = DAT_000c18b8;
  DAT_000c1b08._4_4_ = DAT_000c18bc;
  DAT_000c1b10._0_4_ = DAT_000c18b0;
  DAT_000c1b10._4_4_ = DAT_000c18b4;
  DAT_000c1b18._0_4_ = DAT_000c18b8;
  DAT_000c1b18._4_4_ = DAT_000c18bc;
  DAT_000c1b20._0_4_ = DAT_000c18b0;
  DAT_000c1b20._4_4_ = DAT_000c18b4;
  DAT_000c1b28._0_4_ = DAT_000c18b8;
  DAT_000c1b28._4_4_ = DAT_000c18bc;
  DAT_000c1b30._0_4_ = DAT_000c18b0;
  DAT_000c1b30._4_4_ = DAT_000c18b4;
  DAT_000c1b38._0_4_ = DAT_000c18b8;
  DAT_000c1b38._4_4_ = DAT_000c18bc;
  DAT_000c1b40._0_4_ = DAT_000c18b0;
  DAT_000c1b40._4_4_ = DAT_000c18b4;
  DAT_000c1b48._0_4_ = DAT_000c18b8;
  DAT_000c1b48._4_4_ = DAT_000c18bc;
  DAT_000c1b50._0_4_ = DAT_000c18b0;
  DAT_000c1b50._4_4_ = DAT_000c18b4;
  DAT_000c1b58._0_4_ = DAT_000c18b8;
  DAT_000c1b58._4_4_ = DAT_000c18bc;
  DAT_000c1b60._0_4_ = DAT_000c18b0;
  DAT_000c1b60._4_4_ = DAT_000c18b4;
  DAT_000c1b68._0_4_ = DAT_000c18b8;
  DAT_000c1b68._4_4_ = DAT_000c18bc;
  DAT_000c1b70._0_4_ = DAT_000c18b0;
  DAT_000c1b70._4_4_ = DAT_000c18b4;
  DAT_000c1b78._0_4_ = DAT_000c18b8;
  DAT_000c1b78._4_4_ = DAT_000c18bc;
  DAT_000c1b80._0_4_ = DAT_000c18b0;
  DAT_000c1b80._4_4_ = DAT_000c18b4;
  DAT_000c1b88._0_4_ = DAT_000c18b8;
  DAT_000c1b88._4_4_ = DAT_000c18bc;
  DAT_000c1b90._0_4_ = DAT_000c18b0;
  DAT_000c1b90._4_4_ = DAT_000c18b4;
  DAT_000c1b98._0_4_ = DAT_000c18b8;
  DAT_000c1b98._4_4_ = DAT_000c18bc;
  DAT_000c1ba0._0_4_ = DAT_000c18b0;
  DAT_000c1ba0._4_4_ = DAT_000c18b4;
  DAT_000c1ba8._0_4_ = DAT_000c18b8;
  DAT_000c1ba8._4_4_ = DAT_000c18bc;
  DAT_000c1bb0._0_4_ = DAT_000c18b0;
  DAT_000c1bb0._4_4_ = DAT_000c18b4;
  DAT_000c1bb8._0_4_ = DAT_000c18b8;
  DAT_000c1bb8._4_4_ = DAT_000c18bc;
  DAT_000c1bc0._0_4_ = DAT_000c18b0;
  DAT_000c1bc0._4_4_ = DAT_000c18b4;
  DAT_000c1bc8._0_4_ = DAT_000c18b8;
  DAT_000c1bc8._4_4_ = DAT_000c18bc;
  DAT_000c1bd0._0_4_ = DAT_000c18b0;
  DAT_000c1bd0._4_4_ = DAT_000c18b4;
  DAT_000c1bd8._0_4_ = DAT_000c18b8;
  DAT_000c1bd8._4_4_ = DAT_000c18bc;
  DAT_000c1be0._0_4_ = DAT_000c18b0;
  DAT_000c1be0._4_4_ = DAT_000c18b4;
  DAT_000c1be8._0_4_ = DAT_000c18b8;
  DAT_000c1be8._4_4_ = DAT_000c18bc;
  DAT_000c1bf0._0_4_ = DAT_000c18b0;
  DAT_000c1bf0._4_4_ = DAT_000c18b4;
  DAT_000c1bf8._0_4_ = DAT_000c18b8;
  DAT_000c1bf8._4_4_ = DAT_000c18bc;
  DAT_000c1c00._0_4_ = DAT_000c18b0;
  DAT_000c1c00._4_4_ = DAT_000c18b4;
  DAT_000c1c08._0_4_ = DAT_000c18b8;
  DAT_000c1c08._4_4_ = DAT_000c18bc;
  DAT_000c1c10._0_4_ = DAT_000c18b0;
  DAT_000c1c10._4_4_ = DAT_000c18b4;
  DAT_000c1c18._0_4_ = DAT_000c18b8;
  DAT_000c1c18._4_4_ = DAT_000c18bc;
  DAT_000c1c20._0_4_ = DAT_000c18b0;
  DAT_000c1c20._4_4_ = DAT_000c18b4;
  DAT_000c1c28._0_4_ = DAT_000c18b8;
  DAT_000c1c28._4_4_ = DAT_000c18bc;
  DAT_000c1c30._0_4_ = DAT_000c18b0;
  DAT_000c1c30._4_4_ = DAT_000c18b4;
  DAT_000c1c38._0_4_ = DAT_000c18b8;
  DAT_000c1c38._4_4_ = DAT_000c18bc;
  DAT_000c1c40._0_4_ = DAT_000c18b0;
  DAT_000c1c40._4_4_ = DAT_000c18b4;
  DAT_000c1c48._0_4_ = DAT_000c18b8;
  DAT_000c1c48._4_4_ = DAT_000c18bc;
  DAT_000c1c50._0_4_ = DAT_000c18b0;
  DAT_000c1c50._4_4_ = DAT_000c18b4;
  DAT_000c1c58._0_4_ = DAT_000c18b8;
  DAT_000c1c58._4_4_ = DAT_000c18bc;
  DAT_000c1c60._0_4_ = DAT_000c18b0;
  DAT_000c1c60._4_4_ = DAT_000c18b4;
  DAT_000c1c68._0_4_ = DAT_000c18b8;
  DAT_000c1c68._4_4_ = DAT_000c18bc;
  DAT_000c1c70._0_4_ = DAT_000c18b0;
  DAT_000c1c70._4_4_ = DAT_000c18b4;
  DAT_000c1c78._0_4_ = DAT_000c18b8;
  DAT_000c1c78._4_4_ = DAT_000c18bc;
  DAT_000c1c80._0_4_ = DAT_000c18b0;
  DAT_000c1c80._4_4_ = DAT_000c18b4;
  DAT_000c1c88._0_4_ = DAT_000c18b8;
  DAT_000c1c88._4_4_ = DAT_000c18bc;
  DAT_000c1c90._0_4_ = DAT_000c18b0;
  DAT_000c1c90._4_4_ = DAT_000c18b4;
  DAT_000c1c98._0_4_ = DAT_000c18b8;
  DAT_000c1c98._4_4_ = DAT_000c18bc;
  DAT_000c1ca0._0_4_ = DAT_000c18b0;
  DAT_000c1ca0._4_4_ = DAT_000c18b4;
  DAT_000c1ca8._0_4_ = DAT_000c18b8;
  DAT_000c1ca8._4_4_ = DAT_000c18bc;
  do {
    *puVar12 = auVar19._0_8_;
    puVar12[1] = auVar19._8_8_;
    puVar12 = puVar12 + 2;
  } while (puVar12 != &DAT_000c98a4);
  DAT_000c98a4 = 0x200000002000;
  DAT_000d19fc = DAT_000d19f0;
  DAT_000d1a00 = 0;
  DAT_000c98ac = 0x2000;
  if ((int)_DAT_000d18c8 < 9) {
    DAT_000d18cc = 1;
    uVar6 = _DAT_000d18c8;
    do {
      _DAT_000d18c8 = uVar6;
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar6 = FUN_00018d10();
        if (uVar6 == 0xffffffff) goto LAB_0001f520;
      }
      else {
        uVar6 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      DAT_000d18cc = 0;
      local_38 = DAT_000d18c4 | uVar6 << (_DAT_000d18c8 & 0xff);
      DAT_000d18c4 = local_38;
      uVar6 = _DAT_000d18c8 + 8;
    } while ((int)(_DAT_000d18c8 + 8) < 0x19);
    _DAT_000d18c8 = _DAT_000d18c8 - 1;
    DAT_000d18c4 = local_38 >> 9;
  }
  else {
LAB_0001f520:
    _DAT_000d18c8 = _DAT_000d18c8 - 9;
    uVar6 = DAT_000d18c4 >> 9;
    local_38 = DAT_000d18c4;
    DAT_000d18c4 = uVar6;
    if (DAT_000d18cc != 0) {
      return 0;
    }
  }
  uVar16 = 0x1ff;
  local_3c = local_38 & 0x1ff;
  iVar18 = 0x100;
  local_38 = local_38 & 0xff;
  pbVar9 = DAT_000d19fc + 1;
  *DAT_000d19fc = (byte)local_3c;
  DAT_000d19fc = pbVar9;
  local_30 = &DAT_000cd8af;
  uVar17 = 9;
  DAT_000d1a00 = DAT_000d1a00 + 1;
  uVar6 = _DAT_000d18c8;
LAB_0001f592:
  do {
    if ((int)uVar6 < (int)uVar17) goto LAB_0001f5f4;
LAB_0001f596:
    _DAT_000d18c8 = uVar6;
LAB_0001f59e:
    uVar6 = DAT_000d18c4 >> (uVar17 & 0xff);
    _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
    local_40 = DAT_000d18c4 & uVar16;
    DAT_000d18c4 = uVar6;
    if (DAT_000d18cc != 0) {
LAB_0001f8ea:
      if (DAT_000d1a00 == 0) {
        return 0;
      }
      iVar18 = FUN_00018f0c(DAT_000d19f0,DAT_000d1a00,1);
      return iVar18;
    }
    for (; local_40 == 0x100; local_40 = local_40 & uVar16) {
      if ((int)_DAT_000d18c8 < (int)uVar17) {
        DAT_000d18cc = 1;
        if (0x18 < (int)_DAT_000d18c8) {
          DAT_000d18c4 = DAT_000d18c4 >> (uVar17 & 0xff);
          _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
          goto LAB_0001f8ea;
        }
        do {
          if (DAT_000d18c0 < 1) {
            DAT_000d18c0 = DAT_000d18c0 + -1;
            uVar6 = FUN_00018d10();
            if (uVar6 == 0xffffffff) {
              uVar6 = DAT_000d18c4 >> (uVar17 & 0xff);
              _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
              uVar7 = DAT_000d18c4 & uVar16;
              DAT_000d18c4 = uVar6;
              if (DAT_000d18cc == 0) goto LAB_0001f5d8;
              goto LAB_0001f8ea;
            }
          }
          else {
            uVar6 = (uint)*DAT_000d18bc;
            DAT_000d18bc = DAT_000d18bc + 1;
            DAT_000d18c0 = DAT_000d18c0 + -1;
          }
          uVar7 = _DAT_000d18c8 & 0xff;
          _DAT_000d18c8 = _DAT_000d18c8 + 8;
          uVar7 = DAT_000d18c4 | uVar6 << uVar7;
          DAT_000d18cc = 0;
          DAT_000d18c4 = uVar7;
        } while ((int)_DAT_000d18c8 < 0x19);
        DAT_000d18c4 = uVar7 >> (uVar17 & 0xff);
        _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
        uVar7 = uVar7 & uVar16;
      }
      else {
        uVar7 = DAT_000d18c4 & uVar16;
        _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
        DAT_000d18c4 = DAT_000d18c4 >> (uVar17 & 0xff);
      }
LAB_0001f5d8:
      uVar6 = _DAT_000d18c8;
      if (uVar7 != 1) {
        if ((uVar7 == 2) && (iVar18 != 0x100)) {
          puVar8 = (uint *)0xc1cb0;
          do {
            puVar8 = puVar8 + 1;
            iVar15 = (*puVar8 & 0x1fff) + 0x20034;
            if (0x100 < (*puVar8 & 0x1fff)) {
              (&DAT_000417e0)[iVar15] = (&DAT_000417e0)[iVar15] | 0x4000;
            }
          } while (puVar8 != &DAT_000c18b0 + iVar18);
          uVar7 = iVar18 - 0x100;
          if (iVar18 - 0x101U < 3) {
            iVar15 = 0x101;
LAB_0001f808:
            if ((int)((&DAT_000417e0)[iVar15 + 0x20034] << 0x11) < 0) {
              uVar7 = (&DAT_000417e0)[iVar15 + 0x20034] & 0xffffbfff;
            }
            else {
              uVar7 = 0x2000;
            }
            (&DAT_000417e0)[iVar15 + 0x20034] = uVar7;
            if (iVar15 + 1 <= iVar18) {
              if ((int)((&DAT_000417e0)[iVar15 + 0x20035] << 0x11) < 0) {
                uVar7 = (&DAT_000417e0)[iVar15 + 0x20035] & 0xffffbfff;
              }
              else {
                uVar7 = 0x2000;
              }
              (&DAT_000417e0)[iVar15 + 0x20035] = uVar7;
              if (iVar15 + 2 <= iVar18) {
                if ((int)((&DAT_000417e0)[iVar15 + 0x20036] << 0x11) < 0) {
                  uVar7 = (&DAT_000417e0)[iVar15 + 0x20036] & 0xffffbfff;
                }
                else {
                  uVar7 = 0x2000;
                }
                (&DAT_000417e0)[iVar15 + 0x20036] = uVar7;
              }
            }
          }
          else {
            pauVar11 = (undefined1 (*) [16])&DAT_000c1cb4;
            auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar2._0_8_ = 0x400000004000;
            auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar3._0_8_ = 0x200000002000;
            do {
              auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
              auVar4._0_8_ = 0x400000004000;
              auVar19 = VectorCompareEqual((undefined1  [16])0x0,
                                           *pauVar11 &
                                           *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
              auVar19 = VectorBitwiseSelect(auVar19,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),
                                            *pauVar11 &
                                            ~*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4));
              *(longlong *)*pauVar11 = auVar19._0_8_;
              *(longlong *)((int)*pauVar11 + 8) = auVar19._8_8_;
              pauVar11 = pauVar11 + 1;
            } while ((undefined1 (*) [16])(&DAT_000c1cb4 + (uVar7 >> 2) * 2) != pauVar11);
            iVar15 = (uVar7 & 0xfffffffc) + 0x101;
            if ((uVar7 & 0xfffffffc) != uVar7) goto LAB_0001f808;
          }
          iVar18 = 0x100;
        }
        goto LAB_0001f592;
      }
      uVar17 = uVar17 + 1;
      if (0xd < (int)uVar17) {
        return 2;
      }
      uVar16 = *(uint *)(&DAT_0002a4b8 + uVar17 * 4);
      if ((int)uVar17 <= (int)_DAT_000d18c8) goto LAB_0001f596;
LAB_0001f5f4:
      DAT_000d18cc = 1;
      if (0x18 < (int)uVar6) {
        _DAT_000d18c8 = uVar6 - uVar17;
        DAT_000d18c4 = DAT_000d18c4 >> (uVar17 & 0xff);
        goto LAB_0001f8ea;
      }
      do {
        if (DAT_000d18c0 < 1) {
          DAT_000d18c0 = DAT_000d18c0 + -1;
          uVar6 = FUN_00018d10();
          if (uVar6 == 0xffffffff) goto LAB_0001f59e;
        }
        else {
          uVar6 = (uint)*DAT_000d18bc;
          DAT_000d18bc = DAT_000d18bc + 1;
          DAT_000d18c0 = DAT_000d18c0 + -1;
        }
        DAT_000d18cc = 0;
        uVar7 = _DAT_000d18c8 & 0xff;
        _DAT_000d18c8 = _DAT_000d18c8 + 8;
        local_40 = uVar6 << uVar7 | DAT_000d18c4;
        DAT_000d18c4 = local_40;
      } while ((int)_DAT_000d18c8 < 0x19);
      _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
      DAT_000d18c4 = local_40 >> (uVar17 & 0xff);
    }
    bVar5 = (byte)local_38;
    if ((&DAT_000417e0)[local_40 + 0x20034] == 0x2000) {
      DAT_000cd8af = bVar5;
      if (local_3c != 0x100) {
        pbVar9 = &DAT_000cd8ae;
        uVar6 = local_3c;
        goto LAB_0001f674;
      }
      pbVar9 = local_30;
LAB_0001f6b4:
      do {
        while( true ) {
          pbVar14 = pbVar9 + 1;
          pbVar10 = DAT_000d19fc + 1;
          *DAT_000d19fc = *pbVar9;
          DAT_000d19fc = pbVar10;
          DAT_000d1a00 = DAT_000d1a00 + 1;
          pbVar9 = pbVar14;
          if (DAT_000d1a00 != 0x10000) break;
          iVar15 = FUN_00018f0c(DAT_000d19f0,0x10000,1);
          if (iVar15 != 0) {
            return iVar15;
          }
          DAT_000d19fc = DAT_000d19f0;
          DAT_000d1a00 = 0;
          if (&DAT_000cd8af < pbVar14) goto LAB_0001f6fc;
        }
      } while (pbVar14 < &DAT_000cd8b0);
    }
    else {
      pbVar9 = &DAT_000cd8af;
      uVar6 = local_40;
LAB_0001f674:
      while( true ) {
        pbVar10 = pbVar9 + -1;
        if ((&DAT_000417e0)[uVar6 + 0x20034] == 0x2000) {
          *pbVar9 = bVar5;
          uVar6 = local_3c;
        }
        else {
          *pbVar9 = *(byte *)((int)&DAT_000c98b0 + uVar6);
          uVar6 = (&DAT_000417e0)[uVar6 + 0x20034] & 0x1fff;
        }
        if (uVar6 == 0x100) break;
        pbVar9 = pbVar10;
        if (pbVar10 < (byte *)0xcb8b0) {
          return 2;
        }
      }
      local_38 = (uint)*pbVar9;
      if (pbVar9 <= &DAT_000cd8af) goto LAB_0001f6b4;
    }
LAB_0001f6fc:
    if (0x1fff < iVar18 + 1) {
      return 2;
    }
    piVar13 = &DAT_000c18b0 + iVar18;
    iVar18 = iVar18 + 1;
    while (piVar13 = piVar13 + 1, *piVar13 != 0x2000) {
      iVar18 = iVar18 + 1;
      if (iVar18 == 0x2000) {
        return 2;
      }
    }
    (&DAT_000417e0)[iVar18 + 0x20034] = local_3c;
    local_3c = local_40;
    *(char *)((int)&DAT_000c98b0 + iVar18) = (char)local_38;
    uVar16 = *(uint *)(&DAT_0002a4b8 + uVar17 * 4);
    uVar6 = _DAT_000d18c8;
  } while( true );
}



/* FUNCTION FUN_0001f998 @ 0001f998 */

void FUN_0001f998(byte *param_1)

{
  byte param2;
  byte param3;
  code *UNRECOVERED_JUMPTABLE;
  ushort **ppuVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  ppuVar1 = __ctype_b_loc();
  UNRECOVERED_JUMPTABLE = DAT_000d2aec;
  param2 = *param_1;
  param3 = param_1[1];
  puVar4 = *ppuVar1;
  if ((int)((uint)puVar4[param2] << 0x11) < 0) {
    uVar7 = (uint)param_1[2];
    if (-1 < (int)((uint)puVar4[param3] << 0x11)) goto LAB_0001f9be;
    uVar6 = (uint)param_1[3];
    if (-1 < (int)((uint)puVar4[uVar7] << 0x11)) goto LAB_0001f9c0;
    uVar9 = (uint)param_1[4];
    if (-1 < (int)((uint)puVar4[uVar6] << 0x11)) goto LAB_0001f9c4;
    uVar2 = (uint)param_1[5];
    if (-1 < (int)((uint)puVar4[uVar9] << 0x11)) goto LAB_0001f9c6;
    uVar8 = (uint)param_1[6];
    if ((-1 < (int)((uint)puVar4[uVar2] << 0x11)) || (-1 < (int)((uint)puVar4[uVar8] << 0x11)))
    goto LAB_0001f9c8;
    uVar5 = (uint)param_1[7];
    if ((int)((uint)puVar4[uVar5] << 0x11) < 0) {
      sprintf((char *)&DAT_000c18b0,
              ".\n    The associated file has type code `%c%c%c%c\' and creator code `%c%c%c%c\'",
              param2,param3,param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]);
      iVar3 = 0x46;
      goto LAB_0001f9f8;
    }
  }
  else {
    uVar7 = (uint)param_1[2];
LAB_0001f9be:
    uVar6 = (uint)param_1[3];
LAB_0001f9c0:
    uVar9 = (uint)param_1[4];
LAB_0001f9c4:
    uVar2 = (uint)param_1[5];
LAB_0001f9c6:
    uVar8 = (uint)param_1[6];
LAB_0001f9c8:
    uVar5 = (uint)param_1[7];
  }
  iVar3 = sprintf((char *)&DAT_000c18b0,
                  ".\n    The associated file has type code `0x%lx\' and creator code `0x%lx\'",
                  uVar6 + (uint)param2 * 0x1000000 + (uint)param3 * 0x10000 + uVar7 * 0x100,
                  uVar5 + uVar2 * 0x10000 + uVar9 * 0x1000000 + uVar8 * 0x100);
LAB_0001f9f8:
                    /* WARNING: Could not recover jumptable at 0x0001fa02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
  return;
}



/* FUNCTION FUN_0001fa80 @ 0001fa80 */

char * FUN_0001fa80(time_t *param_1,char *param_2)

{
  tm *ptVar1;
  uint uVar2;
  char *param3;
  uint param6;
  uint uVar3;
  uint param4;
  uint param5;
  uint param3_00;
  uint param7;
  char acStack_2c [8];
  
  if (param_1 == (time_t *)0x0) {
LAB_0001fb16:
    param3_00 = (DAT_000d191c & 0x1ffffff) >> 0x15;
    param4 = (DAT_000d191c & 0x1fffff) >> 0x10;
    uVar2 = param3_00 - 1;
    param5 = (DAT_000d191c & 0xffff) >> 0xb;
    uVar3 = (DAT_000d191c >> 0x19) + 0x50;
    param7 = (DAT_000d191c & 0x1f) << 1;
    param6 = (DAT_000d191c & 0x7ff) >> 5;
  }
  else {
    if (*param_2 == '\x01') {
      ptVar1 = gmtime(param_1);
      if (9 < DAT_00041810) goto LAB_0001faac;
LAB_0001fb12:
      if (ptVar1 == (tm *)0x0) goto LAB_0001fb16;
    }
    else {
      ptVar1 = localtime(param_1);
      if (DAT_00041810 < 10) goto LAB_0001fb12;
LAB_0001faac:
      if (ptVar1 == (tm *)0x0) {
        builtin_strncpy(param_2,"???? ??? ?? ??:??:??",0x15);
        return param_2;
      }
    }
    param4 = ptVar1->tm_mday;
    uVar2 = ptVar1->tm_mon;
    uVar3 = ptVar1->tm_year;
    param3_00 = uVar2 + 1;
    param6 = ptVar1->tm_min;
    param5 = ptVar1->tm_hour;
    param7 = ptVar1->tm_sec;
  }
  if (uVar2 < 0xc) {
    param3 = &UNK_0002cb98 + uVar2 * 4;
  }
  else {
    sprintf(acStack_2c,"%03d",param3_00);
    param3 = acStack_2c;
  }
  if (9 < DAT_00041810) {
    sprintf(param_2,"%u %s %u %02u:%02u:%02u",uVar3 + 0x76c,param3,param4,param5,param6,param7);
    return param_2;
  }
  if (DAT_00041828 == 0) {
    sprintf(param_2,"%02u-%s-%02u %02u:%02u",uVar3 % 100,param3,param4,param5,param6);
    return param_2;
  }
  sprintf(param_2,"%04u%02u%02u.%02u%02u%02u",uVar3 + 0x76c,param3_00,param4,param5,param6,param7);
  return param_2;
}



/* FUNCTION FUN_0001fbd4 @ 0001fbd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001fbd4(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int local_84;
  int local_80;
  int *local_7c;
  int local_78;
  int *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int *local_5c;
  int *local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34 [4];
  
  DAT_000d18d4 = 0;
  local_64 = 1;
  local_7c = (int *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_70 = (int *)0x0;
  iVar10 = 0;
  local_3c = 0;
  local_84 = 0;
  local_38 = 0;
  local_5c = (int *)0x0;
  local_34[0] = 0;
  local_58 = (int *)0x0;
  local_34[1] = 0;
  local_80 = 0;
  local_34[2] = 0;
  local_48 = FUN_00011de8(*param_2,0);
  local_6c = 1;
  DAT_0004187c = 0;
  local_78 = 0;
  local_40 = 0;
  bVar3 = false;
  bVar2 = false;
  _DAT_00041868 = 0;
  local_68 = 0;
  local_60 = 0;
switchD_0001fc8e_caseD_5a:
  while (uVar4 = FUN_00011f80(2,&local_48,&local_44,&local_40,&local_3c,&local_38,local_34,
                              local_34 + 1,local_34 + 2,0), uVar4 != 0) {
    if (uVar4 == 0xfffd) {
      return 10;
    }
    if (uVar4 < 0x7b) {
      if (uVar4 < 0x31) goto switchD_0001fc8e_caseD_33;
      goto code_r0x0001fc8c;
    }
    if (uVar4 == 0x103) {
      *param_1 = -1;
      local_78 = -3;
    }
    else {
      if (uVar4 != 0xffff) goto switchD_0001fc8e_caseD_33;
      if (DAT_000d18d4 == 0) {
        DAT_000d18d4 = local_38;
      }
      else {
        if (local_80 == 0) {
          local_5c = malloc(8);
          if (local_5c == (int *)0x0) goto LAB_00020158;
          *local_5c = local_38;
          local_5c[1] = 0;
          local_58 = local_5c;
        }
        else {
          piVar5 = malloc(8);
          if (piVar5 == (int *)0x0) goto LAB_00020158;
          local_5c[1] = (int)piVar5;
          *piVar5 = local_38;
          piVar5[1] = 0;
          local_5c = piVar5;
        }
        local_80 = local_80 + 1;
      }
    }
  }
  if (local_78 == -3) {
    FUN_00011cdc(local_48);
    return 0;
  }
  if (local_80 != 0) {
    puVar8 = malloc((local_80 + 1) * 4);
    DAT_00041894 = puVar8;
    if (puVar8 == (undefined4 *)0x0) goto LAB_00020158;
    iVar9 = 0;
    if (local_58 != (int *)0x0) {
      do {
        piVar5 = (int *)local_58[1];
        DAT_00041894[iVar9] = *local_58;
        iVar9 = iVar9 + 1;
        free(local_58);
        local_58 = piVar5;
      } while (piVar5 != (int *)0x0);
      puVar8 = DAT_00041894 + iVar9;
    }
    *puVar8 = 0;
    _DAT_00041868 = CONCAT44(DAT_0004186c,local_80);
  }
  if (local_84 == 0) {
    DAT_00041870 = (uint)(local_80 == 0);
  }
  else {
    puVar8 = malloc((local_84 + 1) * 4);
    DAT_00041898 = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
LAB_00020158:
      DAT_000c18b0._0_1_ = 'e';
      DAT_000c18b0._1_1_ = 'n';
      DAT_000c18b0._2_1_ = 'v';
      DAT_000c18b0._3_1_ = 'a';
      DAT_000c18b4._0_1_ = 'r';
      DAT_000c18b4._1_1_ = 'g';
      DAT_000c18b4._2_1_ = 's';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'c';
      DAT_000c18b8._3_1_ = 'a';
      DAT_000c18bc._0_1_ = 'n';
      DAT_000c18bc._1_1_ = 'n';
      DAT_000c18bc._2_1_ = 'o';
      DAT_000c18bc._3_1_ = 't';
      DAT_000c18c0._0_1_ = ' ';
      DAT_000c18c0._1_1_ = 'g';
      DAT_000c18c0._2_1_ = 'e';
      DAT_000c18c0._3_1_ = 't';
      DAT_000c18c4._0_1_ = ' ';
      DAT_000c18c4._1_1_ = 'm';
      DAT_000c18c4._2_1_ = 'e';
      DAT_000c18c4._3_1_ = 'm';
      DAT_000c18c8._0_1_ = 'o';
      DAT_000c18c8._1_1_ = 'r';
      DAT_000c18c8._2_1_ = 'y';
      DAT_000c18c8._3_1_ = ' ';
      DAT_000c18cc._0_1_ = 'f';
      DAT_000c18cc._1_1_ = 'o';
      DAT_000c18cc._2_1_ = 'r';
      DAT_000c18cc._3_1_ = ' ';
      DAT_000c18d0._0_1_ = 'a';
      DAT_000c18d0._1_1_ = 'r';
      DAT_000c18d0._2_1_ = 'g';
      DAT_000c18d0._3_1_ = 'u';
      DAT_000c18d4._0_1_ = 'm';
      DAT_000c18d4._1_1_ = 'e';
      DAT_000c18d4._2_1_ = 'n';
      DAT_000c18d4._3_1_ = 't';
      DAT_000c18d8._0_2_ = 0x73;
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x29,0x401);
      return 4;
    }
    iVar9 = 0;
    if (local_70 != (int *)0x0) {
      do {
        piVar5 = (int *)local_70[1];
        DAT_00041898[iVar9] = *local_70;
        iVar9 = iVar9 + 1;
        free(local_70);
        local_70 = piVar5;
      } while (piVar5 != (int *)0x0);
      puVar8 = DAT_00041898 + iVar9;
    }
    DAT_00041870 = 0;
    *puVar8 = 0;
    _DAT_00041868 = CONCAT44(local_84,_DAT_00041868);
  }
  iVar6 = FUN_00011df0(local_48);
  iVar9 = iVar10;
  if (DAT_000d18d4 == 0) {
    iVar9 = 1;
  }
  if (iVar9 != 0) {
    *param_1 = -1;
    *param_2 = local_48;
    uVar7 = FUN_00011b38(iVar10);
    return uVar7;
  }
  if ((DAT_00041850 != 0) && (iVar10 = isatty(1), iVar10 == 0)) {
    DAT_00041850 = 0;
  }
  if (DAT_00041810 < 0) {
LAB_0001ff8c:
    DAT_00041810 = 3;
switchD_00020000_caseD_3:
    bVar1 = 0 < iVar6;
    if (!bVar2 && bVar1) {
      local_6c = 0;
    }
    DAT_00041804 = local_6c;
    local_68 = local_64;
    if ((!bVar2 && bVar1 || bVar1) && !bVar3) {
      local_68 = 0;
    }
  }
  else {
    if (0 < iVar6) {
      if (DAT_00041810 != 0) {
        switch(DAT_00041810) {
        case 1:
          goto switchD_00020000_caseD_1;
        case 2:
          goto switchD_00020000_caseD_2;
        case 3:
        case 4:
        case 5:
          goto switchD_00020000_caseD_3;
        default:
          goto switchD_00020000_caseD_6;
        case 10:
          goto switchD_00020000_caseD_a;
        }
      }
      goto LAB_0001ff8c;
    }
    switch(DAT_00041810) {
    case 0:
    case 2:
switchD_00020000_caseD_2:
      DAT_00041804 = local_60;
      DAT_00041824 = local_68;
      goto switchD_00020000_caseD_6;
    case 1:
switchD_00020000_caseD_1:
      DAT_00041804 = 0;
      DAT_00041824 = 0;
      DAT_00041844 = 0;
      goto switchD_00020000_caseD_6;
    case 3:
    case 4:
    case 5:
      DAT_00041804 = local_6c;
      local_68 = local_64;
      break;
    default:
      goto switchD_00020000_caseD_6;
    case 10:
switchD_00020000_caseD_a:
      DAT_00041804 = local_6c;
    }
  }
  DAT_00041824 = local_68;
switchD_00020000_caseD_6:
  *param_1 = iVar6;
  *param_2 = local_48;
  return 0;
code_r0x0001fc8c:
  switch(uVar4) {
  case 0x31:
    if (local_34[0] == 0) {
      DAT_00041810 = 1;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x32:
    if (local_34[0] == 0) {
      DAT_00041810 = 2;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  default:
switchD_0001fc8e_caseD_33:
    iVar10 = 1;
    goto switchD_0001fc8e_caseD_5a;
  case 0x43:
    DAT_000417f8 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  case 0x4d:
    DAT_00041850 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  case 0x54:
    DAT_00041828 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  case 0x55:
    if (local_34[0] == 0) {
      DAT_00041830 = DAT_00041830 + 1;
    }
    else {
      if (DAT_00041830 < 1) {
        DAT_00041830 = 1;
      }
      DAT_00041830 = DAT_00041830 + -1;
    }
  case 0x5a:
    goto switchD_0001fc8e_caseD_5a;
  case 0x68:
    if (local_34[0] == 0) {
      if (DAT_00041810 == -1) {
        DAT_00041810 = local_34[0];
        bVar2 = true;
        local_60 = 1;
        local_6c = 1;
      }
      else {
        bVar2 = true;
        local_60 = 1;
        local_6c = 1;
      }
    }
    else {
      local_60 = 0;
      local_6c = 0;
    }
    goto switchD_0001fc8e_caseD_5a;
  case 0x6c:
    if (local_34[0] == 0) {
      DAT_00041810 = 5;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x6d:
    if (local_34[0] == 0) {
      DAT_00041810 = 4;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x73:
    if (local_34[0] == 0) {
      DAT_00041810 = 3;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x74:
    if (local_34[0] == 0) {
      if (DAT_00041810 == -1) {
        DAT_00041810 = local_34[0];
        bVar3 = true;
        local_68 = 1;
        local_64 = 1;
      }
      else {
        bVar3 = true;
        local_68 = 1;
        local_64 = 1;
      }
    }
    else {
      local_68 = 0;
      local_64 = 0;
    }
    goto switchD_0001fc8e_caseD_5a;
  case 0x76:
    if (local_34[0] == 0) {
      DAT_00041810 = 10;
      goto switchD_0001fc8e_caseD_5a;
    }
    break;
  case 0x78:
    if (local_84 == 0) {
      local_70 = malloc(8);
      if (local_70 == (int *)0x0) goto LAB_00020158;
      *local_70 = local_38;
      local_70[1] = 0;
      local_7c = local_70;
    }
    else {
      piVar5 = malloc(8);
      if (piVar5 == (int *)0x0) goto LAB_00020158;
      local_7c[1] = (int)piVar5;
      *piVar5 = local_38;
      piVar5[1] = 0;
      local_7c = piVar5;
    }
    local_84 = local_84 + 1;
  case 0x7a:
    DAT_00041844 = (uint)(local_34[0] == 0);
    goto switchD_0001fc8e_caseD_5a;
  }
  DAT_00041810 = -2;
  goto switchD_0001fc8e_caseD_5a;
}



/* FUNCTION FUN_00020198 @ 00020198 */

void FUN_00020198(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *param3;
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
  if (DAT_00041810 < 10) {
    if (DAT_00041804 == 0) {
      return;
    }
    pcVar1 = (char *)FUN_0001a348(DAT_000d18e0,0);
    pcVar2 = (char *)FUN_0001a348(DAT_000d1948,0,&DAT_0002c978);
    iVar3 = sprintf((char *)&DAT_000c18b0,"Zip file size: %s bytes, number of entries: %s\n",pcVar1,
                    pcVar2);
  }
  else {
    DAT_000c18b0._0_1_ = '\n';
    DAT_000c18b0._1_1_ = 'E';
    DAT_000c18b0._2_1_ = 'n';
    DAT_000c18b0._3_1_ = 'd';
    DAT_000c18b4._0_1_ = '-';
    DAT_000c18b4._1_1_ = 'o';
    DAT_000c18b4._2_1_ = 'f';
    DAT_000c18b4._3_1_ = '-';
    DAT_000c18b8._0_1_ = 'c';
    DAT_000c18b8._1_1_ = 'e';
    DAT_000c18b8._2_1_ = 'n';
    DAT_000c18b8._3_1_ = 't';
    DAT_000c18bc._0_1_ = 'r';
    DAT_000c18bc._1_1_ = 'a';
    DAT_000c18bc._2_1_ = 'l';
    DAT_000c18bc._3_1_ = '-';
    DAT_000c18c0._0_1_ = 'd';
    DAT_000c18c0._1_1_ = 'i';
    DAT_000c18c0._2_1_ = 'r';
    DAT_000c18c0._3_1_ = 'e';
    DAT_000c18c4._0_1_ = 'c';
    DAT_000c18c4._1_1_ = 't';
    DAT_000c18c4._2_1_ = 'o';
    DAT_000c18c4._3_1_ = 'r';
    DAT_000c18c8._0_1_ = 'y';
    DAT_000c18c8._1_1_ = ' ';
    DAT_000c18c8._2_1_ = 'r';
    DAT_000c18c8._3_1_ = 'e';
    DAT_000c18cc._0_1_ = 'c';
    DAT_000c18cc._1_1_ = 'o';
    DAT_000c18cc._2_1_ = 'r';
    DAT_000c18cc._3_1_ = 'd';
    DAT_000c18d0._0_2_ = 0xa3a;
    DAT_000c18d0._2_1_ = 0;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x22,0);
    DAT_000c18b0._0_1_ = '-';
    DAT_000c18b0._1_1_ = '-';
    DAT_000c18b0._2_1_ = '-';
    DAT_000c18b0._3_1_ = '-';
    DAT_000c18b4._0_1_ = '-';
    DAT_000c18b4._1_1_ = '-';
    DAT_000c18b4._2_1_ = '-';
    DAT_000c18b4._3_1_ = '-';
    DAT_000c18b8._0_1_ = '-';
    DAT_000c18b8._1_1_ = '-';
    DAT_000c18b8._2_1_ = '-';
    DAT_000c18b8._3_1_ = '-';
    DAT_000c18bc._0_1_ = '-';
    DAT_000c18bc._1_1_ = '-';
    DAT_000c18bc._2_1_ = '-';
    DAT_000c18bc._3_1_ = '-';
    DAT_000c18c0._0_1_ = '-';
    DAT_000c18c0._1_1_ = '-';
    DAT_000c18c0._2_1_ = '-';
    DAT_000c18c0._3_1_ = '-';
    DAT_000c18c4._0_1_ = '-';
    DAT_000c18c4._1_1_ = '-';
    DAT_000c18c4._2_1_ = '-';
    DAT_000c18c4._3_1_ = '-';
    DAT_000c18c8._0_1_ = '-';
    DAT_000c18c8._1_1_ = '-';
    DAT_000c18c8._2_1_ = '-';
    DAT_000c18c8._3_1_ = '-';
    DAT_000c18cc._0_1_ = '-';
    DAT_000c18cc._1_1_ = '-';
    DAT_000c18cc._2_1_ = '-';
    DAT_000c18cc._3_1_ = '\n';
    DAT_000c18d0._0_2_ = 10;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x21,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    pcVar1 = (char *)FUN_0001a348(DAT_000d18e0,&DAT_0002c87c,0);
    pcVar2 = (char *)FUN_0001a348(DAT_000d18e0,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,"  Zip archive file size:               %s (%sh)\n",pcVar1
                    ,pcVar2);
    (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    pcVar1 = (char *)FUN_0001a348(DAT_00041884,&DAT_0002c87c,&DAT_0002c978);
    pcVar2 = (char *)FUN_0001a348(DAT_00041884,0xfffffffe,&DAT_00028dcc);
    pcVar4 = (char *)FUN_0001a348(DAT_00041888,&DAT_0002c87c,&DAT_0002c978);
    pcVar5 = (char *)FUN_0001a348(DAT_00041888,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,
                    "  Actual end-cent-dir record offset:   %s (%sh)\n  Expected end-cent-dir record offset: %s (%sh)\n  (based on the length of the central directory and its expected offset)\n\n"
                    ,pcVar1,pcVar2,pcVar4,pcVar5);
    (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    if (DAT_000d194c != 0) {
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "  This zipfile constitutes disk %lu of a multi-part archive.  The central\n  directory starts on disk %lu at an offset within that archive part\n"
                      ,DAT_000d194c + 1,DAT_000d194e + 1);
      (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
      pcVar1 = (char *)FUN_0001a348(DAT_000d1940,0,&DAT_0002c978);
      pcVar2 = (char *)FUN_0001a348(DAT_000d1940,0xfffffffe,&DAT_00028dcc);
      pcVar4 = (char *)FUN_0001a348(DAT_000d193c,0,&DAT_0002c978);
      pcVar5 = (char *)FUN_0001a348(DAT_000d193c,0xfffffffe,&DAT_00028dcc);
      param3 = "is";
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "  of %s (%sh) bytes.  The entire\n  central directory is %s (%sh) bytes long.\n"
                      ,pcVar1,pcVar2,pcVar4,pcVar5);
      (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
      pcVar1 = (char *)FUN_0001a348(DAT_000d1944,0,&DAT_0002c978);
      if (DAT_000d1944 != 1) {
        param3 = "are";
      }
      pcVar2 = (char *)FUN_0001a348(DAT_000d1948,0,&DAT_0002c978);
      if (DAT_000d1948 == 1) {
        pcVar4 = "entry";
      }
      else {
        pcVar4 = "entries";
      }
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "  %s of the archive entries %s contained within this zipfile volume,\n  out of a total of %s %s.\n\n"
                      ,pcVar1,param3,pcVar2,pcVar4);
                    /* WARNING: Could not recover jumptable at 0x000204f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
      return;
    }
    pcVar1 = (char *)FUN_0001a348(DAT_000d1948,0,&DAT_0002c978);
    if (DAT_000d1948 == 1) {
      pcVar2 = "entry";
    }
    else {
      pcVar2 = "entries";
    }
    pcVar4 = (char *)FUN_0001a348(DAT_000d193c,0,&DAT_0002c978);
    pcVar5 = (char *)FUN_0001a348(DAT_000d193c,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,
                    "  This zipfile constitutes the sole disk of a single-part archive; its\n  central directory contains %s %s.\n  The central directory is %s (%sh) bytes long,\n"
                    ,pcVar1,pcVar2,pcVar4,pcVar5);
    (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
    UNRECOVERED_JUMPTABLE_00 = DAT_000d2aec;
    pcVar1 = (char *)FUN_0001a348(DAT_000d1940,0,&DAT_0002c978);
    pcVar2 = (char *)FUN_0001a348(DAT_000d1940,0xfffffffe,&DAT_00028dcc);
    iVar3 = sprintf((char *)&DAT_000c18b0,
                    "  and its (expected) offset in bytes from the beginning of the zipfile\n  is %s (%sh).\n\n"
                    ,pcVar1,pcVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x000201fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
  return;
}



/* FUNCTION FUN_00020518 @ 00020518 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_00020518(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined3 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char *pcVar16;
  size_t sVar17;
  char cVar18;
  char *param10;
  undefined1 uVar19;
  char cVar20;
  uchar uVar21;
  undefined1 uVar22;
  uint uVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  int iVar28;
  char *pcVar29;
  uint uVar30;
  byte *pbVar31;
  byte *pbVar32;
  char *pcVar33;
  uint uVar34;
  char *param9;
  byte *pbVar35;
  code *pcVar36;
  char cVar37;
  undefined1 uVar38;
  int *piVar39;
  char *pcVar40;
  uint uVar41;
  char *pcVar42;
  uint uVar43;
  char cVar44;
  ulong param2;
  char cVar45;
  char cVar46;
  bool bVar47;
  int local_108;
  int local_104;
  int local_100;
  ulong local_fc;
  int local_f8;
  uint local_f4;
  void *local_f0;
  void *local_e8;
  byte *local_e0;
  byte *local_dc;
  undefined8 local_b8;
  undefined1 local_b0 [2];
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [8];
  char cStack_a0;
  char local_9f [2];
  undefined1 local_9d;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined8 local_78;
  char local_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 local_5c;
  byte local_5a;
  char local_58 [52];
  
  if ((_DAT_00041868 == 0) || (local_e8 = calloc(_DAT_00041868 << 2,1), local_e8 == (void *)0x0)) {
    local_e8 = (void *)0x0;
  }
  if ((DAT_0004186c == 0) || (local_f0 = calloc(DAT_0004186c << 2,1), local_f0 == (void *)0x0)) {
    local_f0 = (void *)0x0;
  }
  DAT_000418c4 = DAT_000418c4 & 0xf7;
  DAT_000c18ac = &DAT_000418ac;
  local_104 = DAT_000d1918;
  if (DAT_000d1918 != 4) {
    local_104 = 0;
  }
  param2 = 1;
  local_f8 = 0;
  local_100 = 0;
  local_fc = 0;
  local_108 = 0;
  DAT_00041814 = 0;
  iVar9 = FUN_00018c68(&DAT_0004189c,4);
  iVar28 = local_108;
  pcVar36 = DAT_000d2aec;
joined_r0x000205ac:
  DAT_000d2aec = pcVar36;
  if (iVar9 != 0) {
    if ((((DAT_0004189c != DAT_0003f764) || (DAT_0004189d != DAT_0003f765)) ||
        (DAT_0004189e != DAT_0003f766)) || (DAT_0004189f != DAT_0003f767)) {
      uVar23 = param2 - 1;
      if (DAT_000d1950 == 0) {
        uVar23 = uVar23 & 0xffff;
      }
      local_108 = iVar28;
      if (DAT_000d1948 != uVar23) {
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "error:  expected central file header signature not found (file #%lu).\n",
                         param2);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
        pcVar36 = DAT_000d2aec;
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "  (please check that you have transferred or created the zipfile in the\n  appropriate BINARY mode and that you have compiled UnZip properly)\n"
                        );
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
        if (local_e8 != (void *)0x0) {
          free(local_e8);
        }
        if (local_f0 == (void *)0x0) {
          return 3;
        }
        iVar28 = 3;
        goto LAB_000208de;
      }
      goto LAB_000205da;
    }
    local_108 = FUN_0001e430();
    if (local_108 != 0) goto LAB_000205dc;
    iVar9 = FUN_00019ce4(DAT_000d1934,2);
    local_108 = iVar28;
    if (iVar9 != 0) {
      if (iVar28 < iVar9) {
        local_108 = iVar9;
      }
      if (1 < iVar9) goto LAB_000205dc;
    }
    if (DAT_00041870 != 0) {
LAB_000206a2:
      iVar28 = FUN_00019ce4(DAT_000d1936,3);
      if ((iVar28 != 0) && (local_108 = iVar28, DAT_000d18ec != (byte *)0x0)) {
        free(DAT_000d18ec);
        DAT_000d18ec = (byte *)0x0;
      }
      pcVar36 = DAT_000d2aec;
      if (5 < DAT_00041810) {
        if (DAT_00041810 == 10) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\nCentral directory entry #%lu:\n---------------------------\n\n",param2
                          );
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          if (DAT_000d1918 != local_104 && local_104 != 0) {
            pcVar29 = (char *)FUN_0001a348(DAT_000d1918 - local_104,0);
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  There are an extra %s bytes preceding this file.\n\n",pcVar29);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          }
          uVar43 = (uint)DAT_000d1932;
          local_104 = DAT_000d1910 + 0x1e + (uint)DAT_000d1934 + (uint)DAT_000d1936 + DAT_000d1918;
          uVar41 = (uint)DAT_000d192c._3_1_;
          uVar34 = (uint)*(byte *)((int)DAT_000c18ac + 0x13);
          uVar23 = uVar41;
          if (0x1e < uVar41) {
            uVar23 = 0x1f;
          }
          bVar7 = *(byte *)((int)DAT_000c18ac + 0x12);
          uVar30 = (uint)DAT_000d192c._2_1_;
          uVar10 = FUN_00016038(uVar43);
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_00024a48,2,0);
          FUN_0001cac4();
          pcVar36 = DAT_000d2aec;
          pcVar29 = (char *)FUN_0001a348(DAT_000d1918,0,&DAT_0002c978);
          pcVar42 = (char *)FUN_0001a348(DAT_000d1918,0xfffffffe,&DAT_00028dcc);
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  offset of local header from start of archive:   %s (%sh) bytes\n",
                           pcVar29,pcVar42);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if (uVar34 < 0x1f) {
            pcVar29 = (&PTR_s_MS_DOS__OS_2_or_NT_FAT_0002d508)[uVar34];
          }
          else {
            sprintf(&cStack_a0,"unknown (%d)",(uint)DAT_000d192c._1_1_);
            pcVar29 = &cStack_a0;
          }
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  file system or operating system of origin:      %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  version of encoding software:                   %u.%u\n",bVar7 / 10,
                           (uint)bVar7 % 10);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((0x1e < uVar41) ||
             (pcVar29 = (&PTR_s_MS_DOS__OS_2_or_NT_FAT_0002d508)[uVar23], pcVar29 == (char *)0x0)) {
            sprintf(&cStack_a0,"unknown (%d)",(uint)DAT_000d192c._3_1_);
            pcVar29 = &cStack_a0;
          }
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  minimum file system compatibility required:     %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  minimum software version required to extract:   %u.%u\n",uVar30 / 10,
                           uVar30 % 10);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if (uVar10 < 0x11) {
            pcVar29 = (&PTR_s_none__stored__0002d678)[uVar10];
          }
          else {
            sprintf(&cStack_a0,"unknown (%d)",(uint)DAT_000d1932);
            pcVar29 = &cStack_a0;
          }
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  compression method:                             %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          if (uVar43 == 6) {
            if ((DAT_000d1930 & 2) == 0) {
              uVar21 = '4';
            }
            else {
              uVar21 = '8';
            }
            sprintf((char *)&DAT_000c18b0,"  size of sliding dictionary (implosion):         %cK\n",
                    uVar21);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x35,0);
            pcVar36 = DAT_000d2aec;
            if ((DAT_000d1930 & 4) == 0) {
              uVar21 = '2';
            }
            else {
              uVar21 = '3';
            }
            sprintf((char *)&DAT_000c18b0,"  number of Shannon-Fano trees (implosion):       %c\n",
                    uVar21);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x34,0);
          }
          else if (uVar43 - 8 < 2) {
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  compression sub-type (deflation):               %s\n",
                             (&PTR_s_normal_0002d768)[(DAT_000d1930 & 7) >> 1]);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          }
          pcVar36 = DAT_000d2aec;
          pcVar29 = "not ";
          if ((DAT_000d1930 & 1) != 0) {
            pcVar29 = "";
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  file security status:                           %sencrypted\n",pcVar29
                          );
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          pcVar29 = "yes";
          if ((DAT_000d1930 & 8) == 0) {
            pcVar29 = "no";
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  extended local header:                          %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          FUN_0001fa80(0,&local_90);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  file last modified on (DOS date/time):          %s\n",
                           (char *)&local_90);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((DAT_000d18ec != (byte *)0x0) &&
             (iVar28 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,auStack_ac,0),
             iVar28 << 0x1f < 0)) {
            local_90 = local_90 & 0xffffff00;
            FUN_0001fa80(auStack_a8,&local_90);
            pcVar36 = DAT_000d2aec;
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  file last modified on (UT extra field modtime): %s %s\n",
                             (char *)&local_90,"local");
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            local_90 = CONCAT31(local_90._1_3_,1);
            FUN_0001fa80(auStack_a8,&local_90);
            pcVar36 = DAT_000d2aec;
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "  file last modified on (UT extra field modtime): %s %s\n",
                             (char *)&local_90,"UTC");
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          }
          pcVar36 = DAT_000d2aec;
          sprintf((char *)&DAT_000c18b0,"  32-bit CRC value (hex):                         %.8lx\n",
                  DAT_000d1920);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x3b,0);
          pcVar36 = DAT_000d2aec;
          pcVar29 = (char *)FUN_0001a348(DAT_000d1910,0,&DAT_0002c978);
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  compressed size:                                %s bytes\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          pcVar29 = (char *)FUN_0001a348(DAT_000d1914,0,&DAT_0002c978);
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  uncompressed size:                              %s bytes\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  length of filename:                             %u characters\n",
                           (uint)DAT_000d1934);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  length of extra field:                          %u bytes\n",
                           (uint)DAT_000d1936);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  length of file comment:                         %u characters\n",
                           (uint)DAT_000d1938);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  disk number on which file begins:               disk %lu\n",
                           DAT_000d1928 + 1);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          if ((int)((uint)DAT_000d192a << 0x1f) < 0) {
            pcVar29 = "text";
          }
          else {
            pcVar29 = "ebcdic";
            if ((DAT_000d192a & 2) == 0) {
              pcVar29 = "binary";
            }
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "  apparent file type:                             %s\n",pcVar29);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          pcVar36 = DAT_000d2aec;
          uVar23 = DAT_000d1924 >> 0x10;
          if (uVar34 == 2) {
            bVar47 = (int)(uVar23 << 0x17) < 0;
            bVar7 = 0;
            _local_b0 = 0;
            if (bVar47) {
              bVar7 = 0x52;
            }
            local_b8 = 0;
            if (bVar47) {
              local_b8 = (ulonglong)bVar7;
            }
            if ((int)(uVar23 << 0x18) < 0) {
              local_b8._0_2_ = CONCAT11(0x57,(char)local_b8);
              local_b8._0_3_ = (uint3)(ushort)local_b8;
              local_b8._0_4_ = CONCAT13(0x44,(uint3)local_b8);
              local_b8 = (ulonglong)(uint)local_b8;
            }
            if ((int)(uVar23 << 0x19) < 0) {
              local_b8._0_3_ = CONCAT12(0x45,(ushort)local_b8);
            }
            iVar28 = 1;
            if ((int)(uVar23 << 0x1a) < 0) {
              local_b8._0_5_ = CONCAT14(0x52,(uint)local_b8);
              local_b8 = (ulonglong)(uint5)local_b8;
            }
            pcVar29 = (char *)((int)&local_90 + 1);
            if ((int)(uVar23 << 0x1b) < 0) {
              local_b8._0_6_ = CONCAT15(0x57,(uint5)local_b8);
              local_b8._0_7_ = (uint7)(uint6)local_b8;
              local_b8 = CONCAT17(0x44,(uint7)local_b8);
            }
            if ((int)(uVar23 << 0x1c) < 0) {
              local_b8._0_7_ = CONCAT16(0x45,(uint6)local_b8);
            }
            pcVar42 = (char *)&local_b8;
            if ((int)(uVar23 << 0x1d) < 0) {
              _local_b0 = 0x52;
            }
            if ((int)(uVar23 << 0x1e) < 0) {
              local_b0 = (undefined1  [2])CONCAT11(0x57,local_b0[0]);
              _local_b0 = CONCAT12(0,local_b0);
              _local_b0 = CONCAT13(0x44,_local_b0);
            }
            if ((int)(uVar23 << 0x1f) < 0) {
              _local_b0 = CONCAT12(0x45,local_b0);
            }
            local_90 = CONCAT31(local_90._1_3_,0x28);
            pcVar15 = pcVar29;
            cVar24 = (char)local_b8;
            do {
              pcVar16 = pcVar29;
              if (cVar24 != '\0') {
                pcVar16 = pcVar29 + 1;
                *pcVar29 = cVar24;
              }
              pcVar29 = pcVar16;
              if (pcVar42[1] != '\0') {
                pcVar29 = pcVar16 + 1;
                *pcVar16 = pcVar42[1];
              }
              pcVar16 = pcVar29;
              if (pcVar42[2] != '\0') {
                pcVar16 = pcVar29 + 1;
                *pcVar29 = pcVar42[2];
              }
              pcVar33 = pcVar16;
              if (pcVar42[3] != '\0') {
                pcVar33 = pcVar16 + 1;
                *pcVar16 = pcVar42[3];
              }
              pcVar16 = pcVar33 + 1;
              *pcVar33 = ',';
              if (iVar28 == 1) {
                do {
                  pcVar40 = pcVar15 + 1;
                  cVar24 = *pcVar15;
                  pcVar29 = pcVar16 + 1;
                  *pcVar16 = cVar24;
                  if (cVar24 == ',') break;
                  pcVar15 = pcVar15 + 2;
                  cVar24 = *pcVar40;
                  pcVar16 = pcVar16 + 2;
                  *pcVar29 = cVar24;
                  pcVar40 = pcVar15;
                  pcVar29 = pcVar16;
                } while (cVar24 != ',');
              }
              else {
                pcVar40 = pcVar15;
                pcVar29 = pcVar16;
                if (iVar28 == 3) goto LAB_00022338;
              }
              pcVar42 = pcVar42 + 4;
              iVar28 = iVar28 + 1;
              cVar24 = *pcVar42;
              pcVar15 = pcVar40;
            } while( true );
          }
          if (uVar34 == 1) {
            if ((uVar23 & 0xc00) == 0x400) {
              local_90._0_1_ = '-';
            }
            else if ((uVar23 & 0xc00) == 0x800) {
              local_90._0_1_ = 'd';
            }
            else {
              local_90._0_1_ = '?';
            }
            if ((uVar23 & 0x80) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x68;
            }
            local_90._0_2_ = CONCAT11(uVar19,(char)local_90);
            if ((uVar23 & 0x40) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x73;
            }
            local_90._0_3_ = CONCAT12(uVar19,(undefined2)local_90);
            if ((uVar23 & 0x20) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x70;
            }
            local_90 = CONCAT13(uVar19,(undefined3)local_90);
            if ((uVar23 & 0x10) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x61;
            }
            pcVar29 = "  Amiga file attributes (%06o octal):           %s\n";
            if ((uVar23 & 8) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x72;
            }
            local_8c._0_2_ = CONCAT11(uVar38,uVar19);
            if ((uVar23 & 4) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x77;
            }
            if ((uVar23 & 2) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x65;
            }
            local_8c = CONCAT13(uVar38,CONCAT12(uVar19,(undefined2)local_8c));
            if ((uVar23 & 1) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 100;
            }
            local_88 = CONCAT31((int3)(local_88 >> 8),uVar19) & 0xffff00ff;
            goto LAB_00022348;
          }
          if (uVar34 == 0x12) {
            uVar41 = uVar23 & 0xf000;
            if (uVar41 == 0xa000) {
              pcVar29 = "Keyed       ";
            }
            else if (uVar41 < 0xa001) {
              if (uVar41 == 0x8000) {
                pcVar29 = "Sequential  ";
              }
              else if (uVar41 < 0x8001) {
                if (uVar41 == 0x4000) {
                  pcVar29 = "Directory   ";
                }
                else {
                  pcVar29 = "Library     ";
                  if (uVar41 != 0x5000) {
                    pcVar29 = (char *)&DAT_0002cfb4;
                  }
                }
              }
              else {
                pcVar29 = "Direct      ";
                if (uVar41 != 0x9000) {
                  pcVar29 = (char *)&DAT_0002cfb4;
                }
              }
            }
            else if (uVar41 == 0xe000) {
              pcVar29 = "286 program ";
            }
            else if (uVar41 < 0xe001) {
              if (uVar41 == 0xb000) {
                pcVar29 = "Indexed     ";
              }
              else {
                pcVar29 = " 86 program ";
                if (uVar41 != 0xd000) {
                  pcVar29 = (char *)&DAT_0002cfb4;
                }
              }
            }
            else {
              pcVar29 = "386 program ";
              if (uVar41 != 0xf000) {
                pcVar29 = (char *)&DAT_0002cfb4;
              }
            }
            local_90 = *(uint *)pcVar29;
            local_8c = *(uint *)((int)pcVar29 + 4);
            local_88 = *(uint *)((int)pcVar29 + 8);
            if ((uVar23 & 0x400) == 0) {
              local_84 = 0x48;
            }
            else {
              local_84 = 0x2e;
            }
            if ((uVar23 & 0x800) == 0) {
              local_83 = 0x4d;
            }
            else {
              local_83 = 0x2e;
            }
            if ((uVar23 & 2) == 0) {
              local_82 = 0x57;
            }
            else {
              local_82 = 0x2e;
            }
            if ((uVar23 & 4) == 0) {
              local_81 = 0x52;
            }
            else {
              local_81 = 0x2e;
            }
            if ((uVar23 & 0x200) == 0) {
              local_80 = 0x45;
            }
            else {
              local_80 = 0x2e;
            }
            pcVar29 = "  Theos file attributes (%04X hex):               %s\n";
            if ((uVar23 & 0x40) == 0) {
              local_7f = 0x58;
            }
            else {
              local_7f = 0x2e;
            }
            if ((uVar23 & 0x80) == 0) {
              local_7e = 0x57;
            }
            else {
              local_7e = 0x2e;
            }
            local_7c = 0;
            if ((uVar23 & 0x100) == 0) {
              local_7d = 0x52;
            }
            else {
              local_7d = 0x2e;
            }
            goto LAB_00022348;
          }
          if ((0xf < uVar34) || ((~(0xe851U >> uVar34) & 1) != 0)) {
            uVar41 = uVar23 & 0xf000;
            if (uVar41 == 0x6000) {
              local_90._0_1_ = 'b';
            }
            else if (uVar41 < 0x6001) {
              if (uVar41 == 0x2000) {
                local_90._0_1_ = 'c';
              }
              else if (uVar41 == 0x4000) {
                local_90._0_1_ = 'd';
              }
              else {
                if (uVar41 != 0x1000) goto LAB_00022732;
                local_90._0_1_ = 'p';
              }
            }
            else if (uVar41 == 0xa000) {
              local_90._0_1_ = 'l';
            }
            else if (uVar41 == 0xc000) {
              local_90._0_1_ = 's';
            }
            else if (uVar41 == 0x8000) {
              local_90._0_1_ = '-';
            }
            else {
LAB_00022732:
              local_90._0_1_ = '?';
            }
            if ((uVar23 & 0x100) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x72;
            }
            local_90._0_2_ = CONCAT11(uVar19,(char)local_90);
            if ((uVar23 & 0x20) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x72;
            }
            if ((uVar23 & 4) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x72;
            }
            if ((uVar23 & 0x80) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x77;
            }
            local_90._0_3_ = CONCAT12(uVar22,(undefined2)local_90);
            if ((uVar23 & 0x10) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x77;
            }
            local_8c._0_2_ = CONCAT11(uVar22,uVar19);
            if ((uVar23 & 2) == 0) {
              uVar19 = 0x2d;
            }
            else {
              uVar19 = 0x77;
            }
            if ((int)(uVar23 << 0x19) < 0) {
              if ((uVar23 & 0x800) == 0) {
                uVar22 = 0x78;
              }
              else {
                uVar22 = 0x73;
              }
            }
            else if ((uVar23 & 0x800) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x53;
            }
            local_90 = CONCAT13(uVar22,(undefined3)local_90);
            if ((int)(uVar23 << 0x1c) < 0) {
              if ((uVar23 & 0x400) == 0) {
                uVar22 = 0x78;
              }
              else {
                uVar22 = 0x73;
              }
            }
            else if ((uVar23 & 0x400) == 0) {
              uVar22 = 0x2d;
            }
            else {
              uVar22 = 0x6c;
            }
            local_8c = CONCAT13(uVar38,CONCAT12(uVar22,(undefined2)local_8c));
            if ((int)(uVar23 << 0x1f) < 0) {
              if ((uVar23 & 0x200) == 0) {
                uVar38 = 0x78;
              }
              else {
                uVar38 = 0x74;
              }
            }
            else if ((uVar23 & 0x200) == 0) {
              uVar38 = 0x2d;
            }
            else {
              uVar38 = 0x54;
            }
            pcVar29 = "  Unix file attributes (%06o octal):            %s\n";
            local_88._0_3_ = (uint3)CONCAT11(uVar38,uVar19);
            goto LAB_00022348;
          }
          sprintf((char *)&DAT_000c18b0,
                  "  non-MSDOS external file attributes:             %06lX hex\n",DAT_000d1924 >> 8)
          ;
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x3d,0);
          uVar23 = DAT_000d1924 & 0xff;
          if (uVar23 == 0) goto LAB_0002236c;
          goto LAB_00020e22;
        }
LAB_0002188e:
        if (DAT_000d1938 != 0) goto LAB_00021898;
        goto LAB_000206e8;
      }
      if (2 < DAT_00041810) {
        uVar41 = (uint)DAT_000d1932;
        uVar23 = FUN_00016038(uVar41);
        uVar34 = (uint)*(byte *)((int)DAT_000c18ac + 0x13);
        uVar43 = (uint)*(byte *)((int)DAT_000c18ac + 0x12);
        strcpy(&cStack_a0,&UNK_0002d350 + uVar23 * 5);
        if (uVar41 == 6) {
          if ((DAT_000d1930 & 2) == 0) {
            local_9f[0] = '4';
          }
          else {
            local_9f[0] = '8';
          }
          if ((DAT_000d1930 & 4) == 0) {
            local_9d = 0x32;
          }
          else {
            local_9d = 0x33;
          }
        }
        else if (uVar41 - 8 < 2) {
          local_9d = (&DAT_0002d3ac)[(DAT_000d1930 & 7) >> 1];
        }
        else if (0x10 < uVar23) {
          sprintf(local_9f,"%03u",(uint)DAT_000d1932);
        }
        uVar23 = DAT_000d1924;
        uVar41 = DAT_000d1924 >> 0x10;
        local_78 = 0x2020202020202020;
        builtin_strncpy(local_70,"       ",8);
        switch(uVar34) {
        case 0:
        case 4:
        case 6:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0xf:
          if (uVar34 == 0) {
            if ((int)(DAT_000d1924 << 0x1f) < 0) {
              if ((uVar41 & 0x1c0) == ((DAT_000d1924 & 0x10) << 2 | 0x100))
              goto switchD_0002190c_caseD_3;
              sprintf((char *)&local_78,".r.-...     %u.%u",uVar43 / 10,uVar43 % 10);
              uVar19 = 0x2d;
            }
            else {
              if ((uVar41 & 0x1c0) == ((DAT_000d1924 & 0x10) << 2 | 0x180)) {
switchD_0002190c_caseD_3:
                uVar23 = uVar41 & 0xf000;
                if (uVar23 == 0x6000) {
                  local_78._0_1_ = 'b';
                }
                else if (uVar23 < 0x6001) {
                  if (uVar23 == 0x2000) {
                    local_78._0_1_ = 'c';
                  }
                  else if (uVar23 == 0x4000) {
                    local_78._0_1_ = 'd';
                  }
                  else {
                    if (uVar23 != 0x1000) goto LAB_000224b2;
                    local_78._0_1_ = 'p';
                  }
                }
                else if (uVar23 == 0xa000) {
                  local_78._0_1_ = 'l';
                }
                else if (uVar23 == 0xc000) {
                  local_78._0_1_ = 's';
                }
                else if (uVar23 == 0x8000) {
                  local_78._0_1_ = '-';
                }
                else {
LAB_000224b2:
                  local_78._0_1_ = '?';
                }
                if ((uVar41 & 0x100) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x72;
                }
                local_78._0_2_ = CONCAT11(uVar19,(char)local_78);
                uVar2 = (undefined2)local_78;
                if ((uVar41 & 0x20) == 0) {
                  bVar7 = 0x2d;
                }
                else {
                  bVar7 = 0x72;
                }
                if ((uVar41 & 4) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x72;
                }
                local_78._0_7_ = (uint7)bVar7 << 0x20;
                local_78 = CONCAT17(uVar19,(int7)local_78);
                uVar4 = local_78;
                if ((uVar41 & 0x80) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x77;
                }
                local_78._0_3_ = CONCAT12(uVar19,uVar2);
                uVar3 = (undefined3)local_78;
                uVar5 = local_78;
                if ((uVar41 & 0x10) == 0) {
                  uVar19 = 0x2d;
                }
                else {
                  uVar19 = 0x77;
                }
                local_78._6_2_ = SUB82(uVar4,6);
                local_78._0_5_ = (undefined5)uVar5;
                local_78._0_6_ = CONCAT15(uVar19,(undefined5)local_78);
                if ((uVar41 & 2) == 0) {
                  local_70[0] = 0x2d;
                }
                else {
                  local_70[0] = 0x77;
                }
                if ((int)(uVar41 << 0x19) < 0) {
                  if ((uVar41 & 0x800) == 0) {
                    uVar19 = 0x78;
                  }
                  else {
                    uVar19 = 0x73;
                  }
                  local_78._0_4_ = CONCAT13(uVar19,uVar3);
                  if ((int)(uVar41 << 0x1c) < 0) goto LAB_00021a5a;
LAB_000229aa:
                  if ((uVar41 & 0x400) == 0) {
                    uVar19 = 0x2d;
                  }
                  else {
                    uVar19 = 0x53;
                  }
                  local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
                  if (-1 < (int)(uVar41 << 0x1f)) goto LAB_000229be;
LAB_00021a6e:
                  if ((uVar41 & 0x200) == 0) {
                    local_70[1] = 0x78;
                  }
                  else {
                    local_70[1] = 0x74;
                  }
                }
                else {
                  if ((uVar41 & 0x800) == 0) {
                    uVar19 = 0x2d;
                  }
                  else {
                    uVar19 = 0x53;
                  }
                  local_78._0_4_ = CONCAT13(uVar19,uVar3);
                  if (-1 < (int)(uVar41 << 0x1c)) goto LAB_000229aa;
LAB_00021a5a:
                  if ((uVar41 & 0x400) == 0) {
                    uVar19 = 0x78;
                  }
                  else {
                    uVar19 = 0x73;
                  }
                  local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
                  if ((int)(uVar41 << 0x1f) < 0) goto LAB_00021a6e;
LAB_000229be:
                  if ((uVar41 & 0x200) == 0) {
                    local_70[1] = 0x2d;
                  }
                  else {
                    local_70[1] = 0x54;
                  }
                }
                builtin_strncpy(local_70 + 2,"     ",6);
                sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
                break;
              }
              sprintf((char *)&local_78,".r.-...     %u.%u",uVar43 / 10,uVar43 % 10);
              uVar19 = 0x77;
            }
          }
          else {
            sprintf((char *)&local_78,".r.-...     %u.%u",uVar43 / 10,uVar43 % 10);
            if ((uVar23 & 1) == 0) {
              uVar19 = 0x77;
            }
            else {
              uVar19 = 0x2d;
            }
          }
          uVar6 = local_78;
          local_78._0_3_ = CONCAT12(uVar19,(undefined2)local_78);
          uVar3 = (undefined3)local_78;
          uVar4 = local_78;
          if ((uVar23 & 2) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x68;
          }
          if ((uVar23 & 4) == 0) {
            uVar38 = 0x2d;
          }
          else {
            uVar38 = 0x73;
          }
          local_78._7_1_ = SUB81(uVar6,7);
          if ((uVar23 & 0x20) == 0) {
            uVar22 = 0x2d;
          }
          else {
            uVar22 = 0x61;
          }
          local_78._0_4_ = (undefined4)uVar4;
          local_78._0_5_ = CONCAT14(uVar22,(undefined4)local_78);
          local_78 = CONCAT35(CONCAT12(local_78._7_1_,CONCAT11(uVar38,uVar19)),(undefined5)local_78)
          ;
          if ((int)(uVar23 << 0x1b) < 0) {
            local_78._0_4_ = CONCAT13(0x78,uVar3);
            uVar19 = 100;
          }
          else {
            uVar19 = 0x2d;
          }
          local_78 = CONCAT71(local_78._1_7_,uVar19);
          if ((int)(uVar23 << 0x1c) < 0) {
            local_78 = CONCAT71(local_78._1_7_,0x56);
          }
          else {
            iVar28 = FUN_0001a544(&DAT_000d1a04,0x2e);
            if (iVar28 != 0) {
              iVar28 = iVar28 + 1;
              iVar9 = FUN_0001a43c(iVar28,&DAT_0002c97c,3);
              if ((((iVar9 == 0) || (iVar9 = FUN_0001a43c(iVar28,&DAT_0002c920,3), iVar9 == 0)) ||
                  (iVar9 = FUN_0001a43c(iVar28,&DAT_0002c980,3), iVar9 == 0)) ||
                 ((iVar9 = FUN_0001a43c(iVar28,&DAT_0002c984,3), iVar9 == 0 ||
                  (iVar28 = FUN_0001a43c(iVar28,&DAT_0002c988,3), iVar28 == 0)))) {
                local_78._0_4_ = CONCAT13(0x78,(undefined3)local_78);
              }
            }
          }
          break;
        case 1:
          if ((uVar41 & 0xc00) == 0x400) {
            local_78._0_1_ = '-';
          }
          else if ((uVar41 & 0xc00) == 0x800) {
            local_78._0_1_ = 'd';
          }
          else {
            local_78._0_1_ = '?';
          }
          if ((uVar41 & 0x80) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x68;
          }
          local_78._0_2_ = CONCAT11(uVar19,(char)local_78);
          if ((uVar41 & 0x40) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x73;
          }
          local_78._0_3_ = CONCAT12(uVar19,(undefined2)local_78);
          if ((uVar41 & 0x20) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x70;
          }
          local_78._0_4_ = CONCAT13(uVar19,(undefined3)local_78);
          if ((uVar41 & 0x10) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x61;
          }
          local_78._0_5_ = CONCAT14(uVar19,(undefined4)local_78);
          if ((uVar41 & 8) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x72;
          }
          local_78._0_6_ = CONCAT15(uVar19,(undefined5)local_78);
          if ((uVar41 & 4) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x77;
          }
          local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
          if ((uVar41 & 2) == 0) {
            uVar19 = 0x2d;
          }
          else {
            uVar19 = 0x65;
          }
          local_78 = CONCAT17(uVar19,(int7)local_78);
          if ((uVar41 & 1) == 0) {
            local_70[0] = '-';
          }
          else {
            local_70[0] = 'd';
          }
          builtin_strncpy(local_70 + 1,"      ",7);
          sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
          break;
        case 2:
          if ((uVar41 & 0x100) == 0) {
            cVar24 = '\0';
          }
          else {
            cVar24 = 'R';
          }
          if ((uVar41 & 0x80) == 0) {
            cVar46 = '\0';
            cVar8 = '\0';
          }
          else {
            cVar8 = 'D';
            cVar46 = 'W';
          }
          if ((uVar41 & 0x40) == 0) {
            cVar45 = '\0';
          }
          else {
            cVar45 = 'E';
          }
          if ((uVar41 & 0x20) == 0) {
            cVar37 = '\0';
          }
          else {
            cVar37 = 'R';
          }
          if ((uVar41 & 0x10) == 0) {
            cVar44 = '\0';
            cVar20 = '\0';
          }
          else {
            cVar20 = 'D';
            cVar44 = 'W';
          }
          if ((uVar41 & 8) == 0) {
            cVar25 = '\0';
          }
          else {
            cVar25 = 'E';
          }
          if ((uVar41 & 4) == 0) {
            cVar26 = '\0';
          }
          else {
            cVar26 = 'R';
          }
          if ((uVar41 & 2) == 0) {
            cVar27 = '\0';
            cVar1 = '\0';
          }
          else {
            cVar27 = 'D';
            cVar1 = 'W';
          }
          if ((uVar41 & 1) == 0) {
            cVar18 = '\0';
          }
          else {
            cVar18 = 'E';
          }
          if (cVar24 == '\0') {
            pcVar29 = (char *)&local_78;
          }
          else {
            local_78 = CONCAT71(0x20202020202020,cVar24);
            pcVar29 = (char *)((int)&local_78 + 1);
          }
          pcVar42 = pcVar29;
          if (cVar46 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar46;
          }
          pcVar29 = pcVar42;
          if (cVar45 != '\0') {
            pcVar29 = pcVar42 + 1;
            *pcVar42 = cVar45;
          }
          pcVar42 = pcVar29;
          if (cVar8 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar8;
          }
          *pcVar42 = ',';
          pcVar29 = pcVar42 + 1;
          if (cVar37 != '\0') {
            pcVar29 = pcVar42 + 2;
            pcVar42[1] = cVar37;
          }
          pcVar42 = pcVar29;
          if (cVar44 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar44;
          }
          pcVar29 = pcVar42;
          if (cVar25 != '\0') {
            pcVar29 = pcVar42 + 1;
            *pcVar42 = cVar25;
          }
          pcVar42 = pcVar29;
          if (cVar20 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar20;
          }
          *pcVar42 = ',';
          if (cVar26 == '\0') {
            pcVar29 = pcVar42 + 1;
          }
          else {
            pcVar29 = pcVar42 + 2;
            pcVar42[1] = cVar26;
          }
          pcVar42 = pcVar29;
          if (cVar1 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar1;
          }
          pcVar29 = pcVar42;
          if (cVar18 != '\0') {
            pcVar29 = pcVar42 + 1;
            *pcVar42 = cVar18;
          }
          pcVar42 = pcVar29;
          if (cVar27 != '\0') {
            pcVar42 = pcVar29 + 1;
            *pcVar29 = cVar27;
          }
          *pcVar42 = ' ';
          if ((int)pcVar42 - (int)&local_78 < 0xc) {
            sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
          }
          break;
        default:
          goto switchD_0002190c_caseD_3;
        case 0x12:
          uVar23 = uVar41 & 0xf000;
          if (uVar23 == 0xa000) {
            local_78._0_1_ = 'K';
          }
          else if (uVar23 < 0xa001) {
            if (uVar23 == 0x5000) {
              local_78._0_1_ = 'L';
            }
            else if (uVar23 < 0x5001) {
              if (uVar23 == 0x2000) {
                local_78._0_1_ = 'C';
              }
              else {
                if (uVar23 != 0x4000) goto LAB_00022602;
                local_78._0_1_ = 'D';
              }
            }
            else if (uVar23 == 0x8000) {
              local_78._0_1_ = 'S';
            }
            else {
              if (uVar23 != 0x9000) goto LAB_00022602;
              local_78._0_1_ = 'R';
            }
          }
          else if (uVar23 == 0xe000) {
            local_78._0_1_ = '2';
          }
          else if (uVar23 < 0xe001) {
            if (uVar23 == 0xb000) {
              local_78._0_1_ = 'I';
            }
            else {
              if (uVar23 != 0xd000) goto LAB_00022602;
              local_78._0_1_ = 'P';
            }
          }
          else if (uVar23 == 0xf000) {
            local_78._0_1_ = '3';
          }
          else {
LAB_00022602:
            local_78._0_1_ = '?';
          }
          if ((uVar41 & 0x400) == 0) {
            uVar19 = 0x48;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_2_ = CONCAT11(uVar19,(char)local_78);
          if ((uVar41 & 0x800) == 0) {
            uVar19 = 0x4d;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_3_ = CONCAT12(uVar19,(undefined2)local_78);
          if ((uVar41 & 2) == 0) {
            uVar19 = 0x57;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_4_ = CONCAT13(uVar19,(undefined3)local_78);
          if ((uVar41 & 4) == 0) {
            uVar19 = 0x52;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_5_ = CONCAT14(uVar19,(undefined4)local_78);
          if ((uVar41 & 0x200) == 0) {
            uVar19 = 0x45;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_6_ = CONCAT15(uVar19,(undefined5)local_78);
          if ((uVar41 & 0x40) == 0) {
            uVar19 = 0x58;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78._0_7_ = CONCAT16(uVar19,(undefined6)local_78);
          if ((uVar41 & 0x80) == 0) {
            uVar19 = 0x57;
          }
          else {
            uVar19 = 0x2e;
          }
          local_78 = CONCAT17(uVar19,(int7)local_78);
          if ((uVar41 & 0x100) == 0) {
            local_70[0] = 'R';
          }
          else {
            local_70[0] = '.';
          }
          builtin_strncpy(local_70 + 1,"      ",7);
          sprintf(local_70 + 4,"%u.%u",uVar43 / 10,uVar43 % 10);
        }
        pcVar36 = DAT_000d2aec;
        pcVar29 = (char *)FUN_0001a348(DAT_000d1914,"8",&DAT_0002c978);
        iVar28 = sprintf((char *)&DAT_000c18b0,"%s %s %s ",(char *)&local_78,
                         &UNK_0002d3b8 + uVar34 * 4,pcVar29);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
        pcVar36 = DAT_000d2aec;
        sprintf((char *)&DAT_000c18b0,"%c");
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,1,0);
        pcVar36 = DAT_000d2aec;
        sprintf((char *)&DAT_000c18b0,"%c");
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,1,0);
        pcVar36 = DAT_000d2aec;
        if (DAT_00041810 == 4) {
          iVar28 = DAT_000d1910;
          if ((int)((uint)DAT_000d1930 << 0x1f) < 0) {
            iVar28 = DAT_000d1910 + -0xc;
          }
          iVar28 = FUN_0001ca54(DAT_000d1914,iVar28);
          pcVar29 = "%3d%%";
          iVar28 = (iVar28 + 5) / 10;
LAB_000223c6:
          iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,iVar28);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
        }
        else if (DAT_00041810 == 5) {
          iVar28 = FUN_0001a348(DAT_000d1910,"8",&DAT_0002c978);
          pcVar29 = " %s";
          goto LAB_000223c6;
        }
        if ((DAT_000d18ec == (byte *)0x0) ||
           (iVar28 = FUN_0001ec54(DAT_000d18ec,DAT_000d1936,1,DAT_000d191c,&local_90,0),
           -1 < iVar28 << 0x1f)) {
          puVar14 = (undefined4 *)0x0;
        }
        else {
          puVar14 = &local_8c;
        }
        pcVar36 = DAT_000d2aec;
        local_78 = local_78 & 0xffffffffffffff00;
        pcVar29 = (char *)FUN_0001fa80(puVar14,&local_78);
        iVar28 = sprintf((char *)&DAT_000c18b0," %s %s ",&cStack_a0,pcVar29);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
        FUN_0001cac4();
        if ((DAT_000d1938 == 0) || (iVar28 = FUN_00019ce4(DAT_000d1938,0), iVar28 == 0))
        goto LAB_000206ee;
        goto LAB_0002110a;
      }
      if (1 < DAT_00041810 - 1U) goto LAB_0002188e;
      FUN_0001cac4();
      if (DAT_000d1938 == 0) goto LAB_000206e8;
LAB_00021898:
      iVar28 = FUN_00019ce4(DAT_000d1938,0);
      if (iVar28 != 0) {
        if (1 < iVar28) {
          return iVar28;
        }
        local_108 = iVar28;
      }
      goto LAB_000206ee;
    }
    if (_DAT_00041868 == 0) {
LAB_0002091e:
      uVar23 = 0;
      if (DAT_0004186c != 0) {
        do {
          iVar9 = uVar23 * 4;
          iVar28 = uVar23 * 4;
          uVar23 = uVar23 + 1;
          iVar28 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041898 + iVar28),DAT_000417f8);
          if (iVar28 != 0) {
            if (local_f0 != (void *)0x0) {
              *(undefined4 *)((int)local_f0 + iVar9) = 1;
            }
            goto LAB_00020958;
          }
        } while (uVar23 < DAT_0004186c);
      }
      goto LAB_000206a2;
    }
    uVar23 = 0;
    do {
      iVar9 = uVar23 * 4;
      iVar28 = uVar23 * 4;
      uVar23 = uVar23 + 1;
      iVar28 = FUN_0001cde8(&DAT_000d1a04,*(undefined4 *)(DAT_00041894 + iVar28),DAT_000417f8);
      if (iVar28 != 0) {
        if (local_e8 != (void *)0x0) {
          *(undefined4 *)((int)local_e8 + iVar9) = 1;
        }
        goto LAB_0002091e;
      }
    } while (uVar23 < _DAT_00041868);
LAB_00020958:
    if (DAT_00041870 != 0) goto LAB_000206a2;
    iVar28 = local_108;
    if (((DAT_000d1936 != 0) && (iVar9 = FUN_00019ce4(), iVar9 != 0)) && (iVar28 = iVar9, 1 < iVar9)
       ) {
      return iVar9;
    }
    if ((DAT_000d1938 == 0) || (local_108 = FUN_00019ce4(DAT_000d1938,0), local_108 == 0)) {
      local_104 = 0;
      local_108 = iVar28;
    }
    else {
      if (1 < local_108) {
        return local_108;
      }
      local_104 = 0;
    }
    goto LAB_00020712;
  }
  local_108 = 0x33;
LAB_00020728:
  if (local_e8 == (void *)0x0) {
    if (local_f0 == (void *)0x0) {
      return local_108;
    }
  }
  else {
LAB_00020730:
    free(local_e8);
    if (local_f0 == (void *)0x0) goto LAB_00020744;
  }
  if (local_108 < 2) {
LAB_00020822:
    if (DAT_0004186c != 0) {
      piVar39 = (int *)((int)local_f0 + -4);
      uVar23 = 0;
      do {
        pcVar36 = DAT_000d2aec;
        piVar39 = piVar39 + 1;
        iVar28 = *piVar39;
        while (iVar28 != 0) {
          uVar23 = uVar23 + 1;
          if (DAT_0004186c <= uVar23) goto LAB_0002073e;
          piVar39 = piVar39 + 1;
          iVar28 = *piVar39;
        }
        iVar28 = uVar23 * 4;
        uVar23 = uVar23 + 1;
        iVar28 = sprintf((char *)&DAT_000c18b0,"caution: excluded filename not matched:  %s\n",
                         *(char **)(DAT_00041898 + iVar28));
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
      } while (uVar23 < DAT_0004186c);
    }
  }
LAB_0002073e:
  free(local_f0);
LAB_00020744:
  if (local_108 < 2) {
LAB_00020748:
    pcVar36 = DAT_000d2aec;
    pcVar29 = &DAT_0003f758;
    if (DAT_000d1950 == 0) {
      pcVar29 = &DAT_0003f75c;
    }
    if ((((DAT_0004189c != *pcVar29) || (DAT_0004189d != pcVar29[1])) ||
        ((DAT_0004189e != pcVar29[2] || (DAT_0004189f != pcVar29[3])))) &&
       ((DAT_000d1954 == 0 &&
        ((((DAT_0004189c != DAT_0003f75c || (DAT_0004189d != DAT_0003f75d)) ||
          (DAT_0004189e != DAT_0003f75e)) || (DAT_0004189f != DAT_0003f75f)))))) {
      local_108 = 1;
      iVar28 = sprintf((char *)&DAT_000c18b0,
                       "\nnote:  didn\'t find end-of-central-dir signature at end of central dir.\n"
                      );
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
    }
    if (local_fc == 0) {
      local_108 = 0xb;
    }
    if (9 < DAT_00041810) {
      (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
    }
  }
  return local_108;
LAB_00022338:
  *pcVar33 = ')';
  pcVar33[1] = '\0';
  pcVar29 = "  VMS file attributes (%06o octal):             %s\n";
LAB_00022348:
  iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar23,&local_90);
  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
  uVar23 = DAT_000d1924 & 0xff;
  if (uVar23 == 0) {
LAB_0002236c:
    pcVar36 = DAT_000d2aec;
    sprintf((char *)&DAT_000c18b0,"  MS-DOS file attributes (%02X hex):                none\n",0);
    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x37,0);
  }
  else {
LAB_00020e22:
    pcVar36 = DAT_000d2aec;
    if (uVar23 == 1) {
      sprintf((char *)&DAT_000c18b0,
              "  MS-DOS file attributes (%02X hex):                read-only\n",1);
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x3c,0);
    }
    else {
      pcVar29 = "rdo ";
      pcVar42 = "hid ";
      if ((DAT_000d1924 & 1) == 0) {
        pcVar29 = "";
      }
      pcVar15 = "sys ";
      if ((DAT_000d1924 & 2) == 0) {
        pcVar42 = "";
      }
      pcVar16 = "lab ";
      if ((DAT_000d1924 & 4) == 0) {
        pcVar15 = "";
      }
      pcVar33 = "dir ";
      if ((DAT_000d1924 & 8) == 0) {
        pcVar16 = "";
      }
      if ((DAT_000d1924 & 0x10) == 0) {
        pcVar33 = "";
      }
      pcVar40 = "arc ";
      if ((DAT_000d1924 & 0x20) == 0) {
        pcVar40 = "";
      }
      param9 = "lnk ";
      if ((DAT_000d1924 & 0x40) == 0) {
        param9 = "";
      }
      param10 = "exe";
      if ((DAT_000d1924 & 0x80) == 0) {
        param10 = "";
      }
      iVar28 = sprintf((char *)&DAT_000c18b0,
                       "  MS-DOS file attributes (%02X hex):                %s%s%s%s%s%s%s%s\n",
                       uVar23,pcVar29,pcVar42,pcVar15,pcVar16,pcVar33,pcVar40,param9,param10);
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
    }
  }
  pbVar35 = DAT_000d18ec;
  local_f4 = (uint)DAT_000d1936;
  if (local_f4 != 0) {
    if (1 < local_108) goto LAB_000205dc;
    if (DAT_000d18ec == (byte *)0x0) {
      if (local_e8 == (void *)0x0) {
        if (local_f0 == (void *)0x0) {
          return 2;
        }
        free(local_f0);
        return 2;
      }
      iVar28 = 2;
      free(local_e8);
      if (local_f0 == (void *)0x0) {
        return 2;
      }
LAB_000208de:
      free(local_f0);
      return iVar28;
    }
    DAT_000c18b0._0_1_ = '\n';
    DAT_000c18b0._1_1_ = ' ';
    DAT_000c18b0._2_1_ = ' ';
    DAT_000c18b0._3_1_ = 'T';
    DAT_000c18b4._0_1_ = 'h';
    DAT_000c18b4._1_1_ = 'e';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = 'c';
    DAT_000c18b8._0_1_ = 'e';
    DAT_000c18b8._1_1_ = 'n';
    DAT_000c18b8._2_1_ = 't';
    DAT_000c18b8._3_1_ = 'r';
    DAT_000c18bc._0_1_ = 'a';
    DAT_000c18bc._1_1_ = 'l';
    DAT_000c18bc._2_1_ = '-';
    DAT_000c18bc._3_1_ = 'd';
    DAT_000c18c0._0_1_ = 'i';
    DAT_000c18c0._1_1_ = 'r';
    DAT_000c18c0._2_1_ = 'e';
    DAT_000c18c0._3_1_ = 'c';
    DAT_000c18c4._0_1_ = 't';
    DAT_000c18c4._1_1_ = 'o';
    DAT_000c18c4._2_1_ = 'r';
    DAT_000c18c4._3_1_ = 'y';
    DAT_000c18c8._0_1_ = ' ';
    DAT_000c18c8._1_1_ = 'e';
    DAT_000c18c8._2_1_ = 'x';
    DAT_000c18c8._3_1_ = 't';
    DAT_000c18cc._0_1_ = 'r';
    DAT_000c18cc._1_1_ = 'a';
    DAT_000c18cc._2_1_ = ' ';
    DAT_000c18cc._3_1_ = 'f';
    DAT_000c18d0._0_1_ = 'i';
    DAT_000c18d0._1_1_ = 'e';
    DAT_000c18d0._2_1_ = 'l';
    DAT_000c18d0._3_1_ = 'd';
    DAT_000c18d4._0_1_ = ' ';
    DAT_000c18d4._1_1_ = 'c';
    DAT_000c18d4._2_1_ = 'o';
    DAT_000c18d4._3_1_ = 'n';
    DAT_000c18d8._0_1_ = 't';
    DAT_000c18d8._1_1_ = 'a';
    DAT_000c18d8._2_1_ = 'i';
    DAT_000c18d8._3_1_ = 'n';
    DAT_000c18dc._0_2_ = 0x3a73;
    DAT_000c18dc._2_1_ = 0;
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x2e,0);
    if (3 < local_f4) {
      do {
        pbVar31 = pbVar35 + 4;
        uVar23 = FUN_0001a2f0(pbVar35);
        pbVar11 = (byte *)FUN_0001a2f0(pbVar35 + 2);
        pcVar36 = DAT_000d2aec;
        local_e0 = (byte *)(local_f4 - 4 & 0xffff);
        if (local_e0 < pbVar11) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  error: EF data block (type 0x%04x) size %u exceeds remaining extra field\n         space %u; block length has been truncated.\n"
                           ,uVar23,(uint)pbVar11,(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x421);
          local_f4 = 0;
        }
        else {
          local_f4 = (int)local_e0 - (int)pbVar11 & 0xffff;
          local_e0 = pbVar11;
        }
        pcVar36 = DAT_000d2aec;
        if (uVar23 == 0x4b46) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4b46,
                           "Fred Kantor MD5",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((byte *)0x12 < local_e0) {
            pbVar35 = pbVar35 + 0x14;
            pcVar29 = (char *)&local_78;
            do {
              pbVar35 = pbVar35 + -1;
              pcVar42 = pcVar29 + 2;
              sprintf(pcVar29,"%02x",(uint)*pbVar35);
              pcVar36 = DAT_000d2aec;
              pcVar29 = pcVar42;
            } while (local_58 != pcVar42);
            local_58[0] = '\0';
            iVar28 = sprintf((char *)&DAT_000c18b0,".\n    The 128-bit MD5 signature is %s",
                             (char *)&local_78);
LAB_00021f36:
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            goto LAB_00020fe8;
          }
          goto LAB_00020fe0;
        }
        pbVar11 = local_e0;
        if (0x4b46 < uVar23) {
          if (uVar23 == 0x6542) {
            pcVar29 = "BeOS";
LAB_00021528:
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,pcVar29
                             ,(uint)local_e0);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            if ((byte *)0x4 < local_e0) {
              uVar12 = FUN_0001a2fc(pbVar35 + 4);
              bVar7 = pbVar35[8] & 1;
              pcVar29 = 
              ".\n    The local extra field has %lu bytes of %scompressed AtheOS file attributes";
              if (uVar23 != 0x7441) {
                pcVar29 = 
                ".\n    The local extra field has %lu bytes of %scompressed BeOS file attributes";
              }
LAB_00021568:
              pcVar36 = DAT_000d2aec;
              if (bVar7 == 0) {
                iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar12,&DAT_0002cf70,pbVar11);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                local_104 = 0;
              }
              else {
                iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar12,&DAT_0002c9b8,pbVar11);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                if (local_104 != 0) {
                  iVar28 = FUN_0001a2fc(pbVar31);
                  local_104 = local_104 + iVar28;
                }
              }
              goto LAB_00020fe8;
            }
            goto LAB_00020fe0;
          }
          if (0x6542 < uVar23) {
            if (uVar23 == 0x756e) {
              pcVar29 = "ASi Unix";
              goto LAB_00020fcc;
            }
            if (uVar23 < 0x756f) {
              if (uVar23 == 0x7075) {
                pcVar29 = "UTF8 path name";
LAB_00021634:
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 pcVar29,(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                goto LAB_00021650;
              }
              if (uVar23 == 0x7441) {
                pcVar29 = "AtheOS";
                goto LAB_00021528;
              }
              if (uVar23 == 0x6854) {
                pcVar29 = "Theos";
                goto LAB_00020fcc;
              }
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                               "unknown",(uint)local_e0);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000215d0:
              if (uVar23 < 0x7442) {
                if (uVar23 == 0x7075) {
LAB_00021650:
                  if ((byte *)0x4 < local_e0) {
                    uVar13 = FUN_0001a2fc(pbVar35 + 5);
                    pcVar36 = DAT_000d2aec;
                    if (local_e0 < (byte *)0x1e) {
                      iVar28 = sprintf((char *)&DAT_000c18b0,
                                       ".\n    The UTF8 data of the extra field (V%u, ASCII name CRC `%.8lx\') are:\n   "
                                       ,(uint)pbVar35[4],uVar13);
                      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                      local_dc = local_e0;
                      if (local_e0 == (byte *)0x5) goto LAB_00020fe8;
                    }
                    else {
                      local_dc = (byte *)0x1d;
                      iVar28 = sprintf((char *)&DAT_000c18b0,
                                       ". The first\n    24 UTF8 bytes in the extra field (V%u, ASCII name CRC `%.8lx\') are:\n   "
                                       ,(uint)pbVar35[4],uVar13);
                      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                    }
                    pbVar11 = pbVar35 + 8;
                    do {
                      pcVar36 = DAT_000d2aec;
                      sprintf((char *)&DAT_000c18b0," %02x",(uint)pbVar11[1]);
                      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,3,0);
                      pbVar32 = pbVar11 + (-2 - (int)pbVar35);
                      pbVar11 = pbVar11 + 1;
                    } while (pbVar32 < local_dc);
                    goto LAB_00020fe8;
                  }
                }
                else if (uVar23 < 0x7076) {
                  if (uVar23 == 0x6375) goto LAB_00021650;
                  if ((uVar23 == 0x6542) && ((byte *)0x4 < local_e0)) {
                    uVar12 = FUN_0001a2fc(pbVar35 + 4);
                    pcVar29 = 
                    ".\n    The local extra field has %lu bytes of %scompressed BeOS file attributes"
                    ;
                    bVar7 = pbVar35[8] & 1;
                    goto LAB_00021568;
                  }
                }
              }
            }
            else {
              if (uVar23 == 0x7875) {
                pcVar29 = "Unix UID/GID (any size)";
                goto LAB_00020fcc;
              }
              if (uVar23 == 0xfb4a) {
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0xfb4a,
                                 "SMS/QDOS",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021292:
                pcVar36 = DAT_000d2aec;
                if ((byte *)0x3 < local_e0) {
                  sprintf((char *)&DAT_000c18b0,".\n    The QDOS extra field subtype is `%c%c%c%c\'"
                          ,pbVar35[4],pbVar35[5],pbVar35[6],pbVar35[7]);
                  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x2c,0);
                  goto LAB_00020fe8;
                }
              }
              else {
                if (uVar23 == 0x7855) {
                  if (local_104 == 0) {
                    pcVar29 = "Unix UID/GID (16-bit)";
                  }
                  else {
                    local_104 = local_104 + 4;
                    pcVar29 = "Unix UID/GID (16-bit)";
                  }
                  goto LAB_00020fcc;
                }
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 "unknown",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021ed0:
                if (uVar23 < 0xfb4b) {
                  if (uVar23 != 0x7441) goto LAB_000215d0;
                  if ((byte *)0x4 < local_e0) {
                    uVar12 = FUN_0001a2fc(pbVar35 + 4);
                    pcVar29 = 
                    ".\n    The local extra field has %lu bytes of %scompressed AtheOS file attributes"
                    ;
                    bVar7 = pbVar35[8] & 1;
                    goto LAB_00021568;
                  }
                }
              }
            }
            goto LAB_00020fe0;
          }
          if (uVar23 == 0x5356) {
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x5356,
                             "AOS/VS",(uint)local_e0);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021f08:
            if ((byte *)0x4 < local_e0) {
              pcVar42 = ".\n    The AOS/VS extra field revision is %d.%d";
              pcVar29 = (char *)(pbVar35[8] / 10);
              uVar23 = (uint)pbVar35[8] % 10;
LAB_00021f32:
              pcVar36 = DAT_000d2aec;
              iVar28 = sprintf((char *)&DAT_000c18b0,pcVar42,pcVar29,uVar23,pbVar11);
              goto LAB_00021f36;
            }
            goto LAB_00020fe0;
          }
          if (uVar23 < 0x5357) {
            if (uVar23 == 0x4d49) {
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4d49,
                               "Info-ZIP VMS",(uint)local_e0);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00021f4e:
              if (local_e0 < (byte *)0x8) goto LAB_00020fe0;
              uVar23 = FUN_0001a2f0(pbVar35 + 8);
              local_78 = local_78 & 0xffffffffffffff00;
              uVar23 = uVar23 & 7;
              if (2 < uVar23) {
                uVar23 = 3;
              }
              uVar41 = FUN_0001a2fc(pbVar35 + 4);
              if (uVar41 == 0x54414456) {
                pcVar29 = "XABDAT";
              }
              else if (uVar41 < 0x54414456) {
                if (uVar41 == 0x4c4c4156) {
                  pcVar29 = "XABALL";
                }
                else if (uVar41 < 0x4c4c4157) {
                  if (uVar41 == 0x42414656) {
                    pcVar29 = "FAB";
                  }
                  else if (uVar41 == 0x43484656) {
                    pcVar29 = "XABFHC";
                  }
                  else {
                    pcVar29 = "unknown";
                  }
                }
                else if (uVar41 == 0x4f525056) {
                  pcVar29 = "XABPRO";
                }
                else {
                  pcVar29 = "unknown";
                }
              }
              else if (uVar41 == 0x56534d56) {
                if (local_e0 < (byte *)0x10) {
                  pcVar29 = "version";
                }
                else {
                  local_78 = CONCAT62(local_78._2_6_,0x2820);
                  pcVar29 = "version";
                  strncpy((char *)((int)&local_78 + 2),(char *)(pbVar35 + 0x10),4);
                  local_78 = CONCAT26(0x29,(undefined6)local_78);
                }
              }
              else if (uVar41 == 0x59454b56) {
                pcVar29 = "XABKEY";
              }
              else if (uVar41 == 0x54445256) {
                pcVar29 = "XABRDT";
              }
              else {
                pcVar29 = "unknown";
              }
              pcVar36 = DAT_000d2aec;
              pcVar42 = (&PTR_s_stored_0002ddb0)[uVar23];
              uVar23 = FUN_0001a2f0(pbVar35 + 10);
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               ".  The extra\n    field is %s and has %u bytes of VMS %s information%s"
                               ,pcVar42,uVar23,pcVar29,(char *)&local_78);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            }
            else {
              if (uVar23 != 0x4d63) {
                if (uVar23 == 0x4c41) {
                  pcVar29 = "OS/2 ACL";
                  goto LAB_000211e6;
                }
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 "unknown",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                goto LAB_0002126a;
              }
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4d63,
                               "SmartZip Macintosh",(uint)local_e0);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
              if (local_e0 != (byte *)0x40) goto LAB_00020fe0;
              iVar28 = FUN_0001a2fc(pbVar35 + 4);
              if (iVar28 != 0x70695a64) goto LAB_0002130c;
              FUN_0001f998(pbVar35 + 8);
              pcVar36 = DAT_000d2aec;
              local_e0 = (byte *)0x40;
              local_78 = *(ulonglong *)(pbVar35 + 0x25);
              local_70 = *(char (*) [8])(pbVar35 + 0x2d);
              local_68 = *(undefined4 *)(pbVar35 + 0x35);
              uStack_64 = *(undefined4 *)(pbVar35 + 0x39);
              uStack_60 = *(undefined4 *)(pbVar35 + 0x3d);
              local_5c = *(undefined2 *)(pbVar35 + 0x41);
              local_5a = pbVar35[0x43];
              local_70[pbVar35[0x24] - 8] = '\0';
              iVar28 = sprintf((char *)&DAT_000c18b0,".\n    The Mac long filename is %s",
                               (char *)&local_78);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            }
            goto LAB_00020fe8;
          }
          if (uVar23 == 0x5855) {
            if ((uVar34 == 3) && (local_104 != 0)) {
              local_104 = local_104 + 4;
              pcVar29 = "old Info-ZIP Unix/OS2/NT";
            }
            else {
              pcVar29 = "old Info-ZIP Unix/OS2/NT";
            }
            goto LAB_00020fcc;
          }
          if (uVar23 == 0x6375) {
            pcVar29 = "UTF8 entry comment";
            goto LAB_00021634;
          }
          if (uVar23 != 0x5455) {
            iVar28 = sprintf((char *)&DAT_000c18b0,
                             "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                             "unknown",(uint)local_e0);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            goto LAB_0002127e;
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x5455,
                           "universal time",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000217ea:
          if (local_e0 != (byte *)0x0) {
            local_78 = local_78 & 0xffffffffffffff00;
            uVar23 = (uint)pbVar35[4];
            uVar41 = uVar23 & 1;
            if ((pbVar35[4] & 1) == 0) {
              if ((int)(uVar23 << 0x1e) < 0) {
                iVar28 = 1;
                goto LAB_0002180c;
              }
              if ((int)(uVar23 << 0x1d) < 0) {
                local_78 = 0x6e6f697461657263;
                local_70 = (char  [8])((ulonglong)local_70 & 0xffffffffffffff00);
                if (local_104 != 0) {
                  local_104 = local_104 + 4;
                }
                goto LAB_00022f14;
              }
            }
            else {
              local_78 = 0x6163696669646f6d;
              builtin_strncpy(local_70,"tion",5);
              if ((int)((uint)pbVar35[4] << 0x1e) < 0) {
                iVar28 = 2;
                builtin_strncpy(local_70,"tion/",5);
                uVar41 = 0xd;
LAB_0002180c:
                (local_70 + (uVar41 - 4))[0] = 's';
                (local_70 + (uVar41 - 4))[1] = 's';
                builtin_strncpy(local_70 + uVar41 + -8,"acce",4);
                local_70[uVar41 - 2] = '\0';
                if (local_104 != 0) {
                  local_104 = local_104 + 4;
                }
                if ((int)((uint)pbVar35[4] << 0x1d) < 0) goto LAB_00022f70;
                if (iVar28 == 1) goto LAB_00022f14;
                pcVar29 = "s";
              }
              else if ((int)((uint)pbVar35[4] << 0x1d) < 0) {
LAB_00022f70:
                sVar17 = strlen((char *)&local_78);
                local_70[sVar17 - 8] = '/';
                builtin_strncpy(local_70 + (sVar17 - 7),"crea",4);
                builtin_strncpy(local_70 + sVar17 + -3,"tion",5);
                if (local_104 == 0) {
                  pcVar29 = "s";
                }
                else {
                  local_104 = local_104 + 4;
                  pcVar29 = "s";
                }
              }
              else {
LAB_00022f14:
                pcVar29 = "";
              }
              pcVar36 = DAT_000d2aec;
              iVar28 = sprintf((char *)&DAT_000c18b0,
                               ".\n    The local extra field has UTC/GMT %s time%s",
                               (char *)&local_78,pcVar29);
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            }
          }
          goto LAB_00020fe8;
        }
        if (uVar23 == 0x2605) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x2605,
                           "ZipIt Macintosh",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000214aa:
          if (local_e0 < (byte *)0x5) goto LAB_00020fe0;
          iVar28 = FUN_0001a2fc(pbVar35 + 4);
          if (iVar28 == 0x5449505a) {
            if ((byte *)(pbVar35[8] + 0xd) <= local_e0) {
              iVar9 = pbVar35[8] + 5;
              bVar7 = pbVar31[iVar9];
              pbVar31[iVar9] = 0;
              pcVar36 = DAT_000d2aec;
              iVar28 = sprintf((char *)&DAT_000c18b0,".\n    The Mac long filename is %s",
                               (char *)(pbVar35 + 9));
              (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
              pbVar31[iVar9] = bVar7;
              FUN_0001f998(pbVar31 + iVar9);
            }
            goto LAB_00020fe8;
          }
          goto LAB_000214c4;
        }
        if (0x2605 < uVar23) {
          if (uVar23 == 0x4341) {
            pcVar29 = "Acorn SparkFS";
          }
          else {
            if (uVar23 < 0x4342) {
              if (uVar23 == 0x334d) {
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x334d,
                                 "new Info-ZIP Macintosh",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00022096:
                if ((byte *)0xd < local_e0) {
                  uVar13 = FUN_0001a2fc(pbVar35 + 4);
                  uVar23 = FUN_0001a2f0(pbVar35 + 8);
                  pcVar36 = DAT_000d2aec;
                  if ((uVar23 & 4) == 0) {
                    iVar28 = sprintf((char *)&DAT_000c18b0,
                                     ".\n    The local extra field has %lu bytes of %scompressed Macintosh\n    finder attributes"
                                     ,uVar13,"");
                    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                    local_104 = 0;
                  }
                  else {
                    iVar28 = sprintf((char *)&DAT_000c18b0,
                                     ".\n    The local extra field has %lu bytes of %scompressed Macintosh\n    finder attributes"
                                     ,uVar13,"un");
                    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                    if (local_104 != 0) {
                      iVar28 = FUN_0001a2fc(pbVar35 + 4);
                      local_104 = local_104 + iVar28;
                    }
                  }
                  pcVar36 = DAT_000d2aec;
                  pcVar29 = "Resource-fork";
                  if ((uVar23 & 1) != 0) {
                    pcVar29 = "Data-fork";
                  }
                  if ((uVar23 & 8) == 0) {
                    iVar28 = 0x20;
                  }
                  else {
                    iVar28 = 0x40;
                  }
                  iVar28 = sprintf((char *)&DAT_000c18b0,
                                   ".\n    File is marked as %s, File Dates are in %d Bit",pcVar29,
                                   iVar28);
                  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                  FUN_0001f998(pbVar35 + 10);
                  goto LAB_00020fe8;
                }
              }
              else if (uVar23 == 0x4154) {
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4154,
                                 "Tandem NSK",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_0002117c:
                if (local_e0 == (byte *)0x14) {
                  uVar41 = (pbVar35[0x16] & 0x7f) >> 5;
                  uVar23 = FUN_0001a2f0(pbVar31);
                  uVar23 = (uVar23 & 0xff) << 8 | uVar23 >> 8;
                  if (uVar41 == 0) {
                    if (uVar23 == 0x65) {
                      pcVar29 = "Edit";
                    }
                    else {
                      pcVar29 = "Unstructured";
                      if (uVar23 == 100) {
                        pcVar29 = "Object";
                      }
                    }
                  }
                  else {
                    pcVar29 = (&PTR_s_Unstructured_0002dfd8)[uVar41];
                  }
                  pcVar42 = ".\n    The file was originally a Tandem %s file, with file code %u";
                  local_e0 = (byte *)0x14;
                  goto LAB_00021f32;
                }
              }
              else {
                if (uVar23 == 0x2705) {
                  iVar28 = sprintf((char *)&DAT_000c18b0,
                                   "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x2705,
                                   "ZipIt Macintosh (short)",(uint)local_e0);
                  (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                  goto LAB_0002146e;
                }
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,
                                 "unknown",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00022084:
                if (uVar23 < 0x2706) {
                  if (uVar23 == 0x7c8) goto LAB_000212f2;
                  if (uVar23 == 0x2605) goto LAB_000214aa;
                  if ((uVar23 == 9) && ((byte *)0x3 < local_e0)) {
                    pcVar29 = 
                    ".\n    The local extra field has %lu bytes of OS/2 extended attributes.\n    (May not match OS/2 \"dir\" amount due to storage method)"
                    ;
                    goto LAB_00021216;
                  }
                }
                else {
                  if (uVar23 == 0x334d) goto LAB_00022096;
                  if (uVar23 == 0x4154) goto LAB_0002117c;
                }
              }
              goto LAB_00020fe0;
            }
            if (uVar23 == 0x4704) {
              pcVar29 = "VM/CMS";
            }
            else {
              if (uVar23 != 0x470f) {
                if (uVar23 != 0x4453) goto switchD_000211ce_caseD_2;
                iVar28 = sprintf((char *)&DAT_000c18b0,
                                 "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x4453,
                                 "Security Descriptor",(uint)local_e0);
                (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
                pcVar36 = DAT_000d2aec;
                if (local_e0 < (byte *)0x4) goto LAB_00020fe0;
                uVar12 = FUN_0001a2fc(pbVar31);
                pcVar29 = 
                ".\n    The local extra field has %lu bytes of NT security descriptor data";
                goto LAB_00021224;
              }
              pcVar29 = "MVS";
            }
          }
          goto LAB_00020fcc;
        }
        if (0xd < uVar23) {
          if (uVar23 != 0x7c8) {
            pcVar29 = "unknown";
            goto LAB_00020fcc;
          }
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0x7c8,
                           "old Info-ZIP Macintosh",(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_000212f2:
          if (local_e0 < (byte *)0x28) goto LAB_00020fe0;
          iVar28 = FUN_0001a2fc(pbVar35 + 4);
          if (iVar28 == 0x45454c4a) {
            FUN_0001f998(pbVar35 + 8);
            pcVar36 = DAT_000d2aec;
            pcVar29 = "Resource-fork";
            if ((pbVar35[0x23] & 1) != 0) {
              pcVar29 = "Data-fork";
            }
            iVar28 = sprintf((char *)&DAT_000c18b0,".\n    File is marked as %s",pcVar29);
            goto LAB_00021f36;
          }
          goto LAB_0002130c;
        }
        if (uVar23 == 0) {
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",0,"unknown",
                           (uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          goto LAB_00020fe0;
        }
        switch(uVar23) {
        case 1:
          pcVar29 = "PKWARE 64-bit sizes";
          break;
        default:
switchD_000211ce_caseD_2:
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,"unknown"
                           ,(uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if (uVar23 < 0x4454) {
            if (uVar23 != 0x2705) goto LAB_00022084;
LAB_0002146e:
            if ((byte *)0x4 < local_e0) {
              iVar28 = FUN_0001a2fc(pbVar35 + 4);
              if (iVar28 == 0x5449505a) {
                if ((byte *)0xb < local_e0) {
                  FUN_0001f998(pbVar35 + 8);
                }
                goto LAB_00020fe8;
              }
              goto LAB_000214c4;
            }
          }
          else {
LAB_0002126a:
            if (uVar23 < 0x4d64) {
              if (uVar23 == 0x4d49) goto LAB_00021f4e;
              if (((uVar23 < 0x4d4a) && (uVar23 == 0x4c41)) && ((byte *)0x3 < local_e0)) {
                pcVar29 = 
                ".\n    The local extra field has %lu bytes of access control list information";
                goto LAB_00021216;
              }
            }
            else {
              if (uVar23 == 0x5455) goto LAB_000217ea;
LAB_0002127e:
              if (0x5455 < uVar23) {
                if (uVar23 != 0xfb4a) goto LAB_00021ed0;
                goto LAB_00021292;
              }
              if (uVar23 == 0x5356) goto LAB_00021f08;
            }
          }
          goto LAB_00020fe0;
        case 7:
          pcVar29 = "PKWARE AV";
          break;
        case 9:
          pcVar29 = "OS/2";
LAB_000211e6:
          iVar28 = sprintf((char *)&DAT_000c18b0,
                           "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,pcVar29,
                           (uint)local_e0);
          (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
          if ((byte *)0x3 < local_e0) {
            pcVar29 = 
            ".\n    The local extra field has %lu bytes of access control list information";
            if (uVar23 == 9) {
              pcVar29 = 
              ".\n    The local extra field has %lu bytes of OS/2 extended attributes.\n    (May not match OS/2 \"dir\" amount due to storage method)"
              ;
            }
LAB_00021216:
            pcVar36 = DAT_000d2aec;
            uVar12 = FUN_0001a2fc(pbVar31);
LAB_00021224:
            iVar28 = sprintf((char *)&DAT_000c18b0,pcVar29,uVar12);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
            local_104 = 0;
            goto LAB_00020fe8;
          }
          goto LAB_00020fe0;
        case 10:
          pcVar29 = "PKWARE Win32";
          break;
        case 0xc:
          pcVar29 = "PKWARE VMS";
          break;
        case 0xd:
          pcVar29 = "PKWARE Unix";
        }
LAB_00020fcc:
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "\n  - A subfield with ID 0x%04x (%s) and %u data bytes",uVar23,pcVar29,
                         (uint)local_e0);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
LAB_00020fe0:
        if (local_e0 != (byte *)0x0) {
LAB_000214c4:
          if (local_e0 < (byte *)0x19) {
            DAT_000c18b0._0_1_ = ':';
            DAT_000c18b0._1_1_ = '\n';
            DAT_000c18b0._2_1_ = ' ';
            DAT_000c18b0._3_1_ = ' ';
            DAT_000c18b4 = CONCAT22(DAT_000c18b4._2_2_,0x20);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,5,0);
            pbVar11 = local_e0;
          }
          else {
LAB_0002130c:
            DAT_000c18b0._0_1_ = '.';
            DAT_000c18b0._1_1_ = ' ';
            DAT_000c18b0._2_1_ = ' ';
            DAT_000c18b0._3_1_ = 'T';
            DAT_000c18b4._0_1_ = 'h';
            DAT_000c18b4._1_1_ = 'e';
            DAT_000c18b4._2_1_ = ' ';
            DAT_000c18b4._3_1_ = 'f';
            DAT_000c18b8._0_1_ = 'i';
            DAT_000c18b8._1_1_ = 'r';
            DAT_000c18b8._2_1_ = 's';
            DAT_000c18b8._3_1_ = 't';
            DAT_000c18bc._0_1_ = '\n';
            DAT_000c18bc._1_1_ = ' ';
            DAT_000c18bc._2_1_ = ' ';
            DAT_000c18bc._3_1_ = ' ';
            DAT_000c18c0._0_1_ = ' ';
            DAT_000c18c0._1_1_ = '2';
            DAT_000c18c0._2_1_ = '0';
            DAT_000c18c0._3_1_ = ' ';
            DAT_000c18c4._0_1_ = 'a';
            DAT_000c18c4._1_1_ = 'r';
            DAT_000c18c4._2_1_ = 'e';
            DAT_000c18c4._3_1_ = ':';
            DAT_000c18c8 = CONCAT13(DAT_000c18c8._3_1_,0x2020);
            (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1a,0);
            pbVar11 = (byte *)0x14;
          }
          pbVar35 = pbVar35 + 3;
          pbVar11 = pbVar35 + (int)pbVar11;
          do {
            pcVar36 = DAT_000d2aec;
            pbVar35 = pbVar35 + 1;
            sprintf((char *)&DAT_000c18b0," %02x",(uint)*pbVar35);
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,3,0);
          } while (pbVar11 != pbVar35);
        }
LAB_00020fe8:
        (*DAT_000d2aec)(&DAT_000417e0,".",1,0);
        pbVar35 = pbVar31 + (int)local_e0;
      } while (3 < local_f4);
    }
    (*DAT_000d2aec)(&DAT_000417e0,"\n",1,0);
  }
  pcVar36 = DAT_000d2aec;
  uVar23 = DAT_000d1924 >> 0xc;
  if ((int)(DAT_000d1924 << 0x10) < 0) {
    if (uVar34 == 6 || (uVar34 & 0xf7) == 3) {
      pcVar29 = "GMT modification/access times and Unix UID/GID";
      if ((uVar23 & 4) == 0) {
        pcVar29 = "GMT modification/access times only";
      }
      iVar28 = sprintf((char *)&DAT_000c18b0,
                       "\n  There %s a local extra field with ID 0x%04x (%s) and\n  %u data bytes (%s).\n"
                       ,"is",0x5855,"old Info-ZIP Unix/OS2/NT",uVar23 & 0xc,pcVar29);
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
      if (local_104 != 0) {
        local_104 = local_104 + (uVar23 & 0xc);
      }
    }
    else if ((uVar34 == 0) && (-1 < (int)(uVar23 << 0x1d))) {
      sprintf((char *)&DAT_000c18b0,
              "\n  There %s a local extra field with ID 0x%04x (%s) and\n  %u data bytes (%s).\n",
              "may be",0x5855,"old Info-ZIP Unix/OS2/NT",8,"GMT modification/access times only");
      (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x87,0);
    }
  }
  pcVar36 = DAT_000d2aec;
  if (DAT_000d1938 == 0) {
    DAT_000c18b0._0_1_ = '\n';
    DAT_000c18b0._1_1_ = ' ';
    DAT_000c18b0._2_1_ = ' ';
    DAT_000c18b0._3_1_ = 'T';
    DAT_000c18b4._0_1_ = 'h';
    DAT_000c18b4._1_1_ = 'e';
    DAT_000c18b4._2_1_ = 'r';
    DAT_000c18b4._3_1_ = 'e';
    DAT_000c18b8._0_1_ = ' ';
    DAT_000c18b8._1_1_ = 'i';
    DAT_000c18b8._2_1_ = 's';
    DAT_000c18b8._3_1_ = ' ';
    DAT_000c18bc._0_1_ = 'n';
    DAT_000c18bc._1_1_ = 'o';
    DAT_000c18bc._2_1_ = ' ';
    DAT_000c18bc._3_1_ = 'f';
    DAT_000c18c0._0_1_ = 'i';
    DAT_000c18c0._1_1_ = 'l';
    DAT_000c18c0._2_1_ = 'e';
    DAT_000c18c0._3_1_ = ' ';
    DAT_000c18c4._0_1_ = 'c';
    DAT_000c18c4._1_1_ = 'o';
    DAT_000c18c4._2_1_ = 'm';
    DAT_000c18c4._3_1_ = 'm';
    DAT_000c18c8._0_1_ = 'e';
    DAT_000c18c8._1_1_ = 'n';
    DAT_000c18c8._2_1_ = 't';
    DAT_000c18c8._3_1_ = '.';
    DAT_000c18cc = CONCAT22(DAT_000c18cc._2_2_,10);
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x1d,0);
    iVar28 = local_108;
  }
  else {
    memcpy(&DAT_000c18b0,
           "\n------------------------- file comment begins ----------------------------\n",0x4d);
    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x4c,0);
    iVar28 = FUN_00019ce4(DAT_000d1938,5);
    pcVar36 = DAT_000d2aec;
    if (iVar28 == 0) {
      iVar28 = local_108;
    }
    else if (1 < iVar28) {
      local_108 = iVar28;
      goto LAB_000205dc;
    }
    memcpy(&DAT_000c18b0,
           "-------------------------- file comment ends -----------------------------\n",0x4c);
    (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,0x4b,0);
  }
  if (iVar28 != 0) {
LAB_0002110a:
    local_108 = iVar28;
LAB_000206e8:
    if (1 < iVar28) {
LAB_000205da:
LAB_000205dc:
      if (1 < local_108) goto LAB_00020728;
      if (DAT_00041824 != 0) {
        uVar23 = FUN_0001ca54(local_f8,local_100);
        pcVar36 = DAT_000d2aec;
        pcVar29 = "";
        if ((int)uVar23 < 0) {
          uVar23 = -uVar23;
          pcVar42 = "-";
        }
        else {
          pcVar42 = "";
        }
        if (local_fc != 1) {
          pcVar29 = "s";
        }
        pcVar15 = (char *)FUN_0001a348(local_f8,0,&DAT_0002c978);
        pcVar16 = (char *)FUN_0001a348(local_100,0,&DAT_0002c978);
        iVar28 = sprintf((char *)&DAT_000c18b0,
                         "%lu file%s, %s bytes uncompressed, %s bytes compressed:  %s%d.%d%%\n",
                         local_fc,pcVar29,pcVar15,pcVar16,pcVar42,uVar23 / 10,uVar23 % 10);
        (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0);
      }
      if (local_e8 != (void *)0x0) {
        if (_DAT_00041868 != 0) {
          piVar39 = (int *)((int)local_e8 + -4);
          uVar23 = 0;
          do {
            pcVar36 = DAT_000d2aec;
            piVar39 = piVar39 + 1;
            iVar28 = *piVar39;
            while (iVar28 != 0) {
              uVar23 = uVar23 + 1;
              if (_DAT_00041868 <= uVar23) goto LAB_00020730;
              piVar39 = piVar39 + 1;
              iVar28 = *piVar39;
            }
            iVar28 = uVar23 * 4;
            uVar23 = uVar23 + 1;
            iVar28 = sprintf((char *)&DAT_000c18b0,"caution: filename not matched:  %s\n",
                             *(char **)(DAT_00041894 + iVar28));
            (*pcVar36)(&DAT_000417e0,&DAT_000c18b0,iVar28,0x401);
          } while (uVar23 < _DAT_00041868);
        }
        goto LAB_00020730;
      }
      if (local_f0 != (void *)0x0) goto LAB_00020822;
      goto LAB_00020748;
    }
  }
LAB_000206ee:
  local_100 = local_100 + DAT_000d1910;
  local_f8 = local_f8 + DAT_000d1914;
  if ((int)((uint)DAT_000d1930 << 0x1f) < 0) {
    local_100 = local_100 + -0xc;
  }
  local_fc = local_fc + 1;
LAB_00020712:
  param2 = param2 + 1;
  iVar9 = FUN_00018c68(&DAT_0004189c,4);
  iVar28 = local_108;
  pcVar36 = DAT_000d2aec;
  goto joined_r0x000205ac;
}



/* FUNCTION FUN_00023158 @ 00023158 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00023158(char *param_1)

{
  int iVar1;
  dirent *pdVar2;
  char *pcVar3;
  undefined *puVar4;
  size_t __n;
  
  if (DAT_000d3b3c == (dirent *)0x0) {
    DAT_000d3b3c = (dirent *)0x1;
    iVar1 = FUN_0001ce00();
    if (iVar1 != 0) {
      pcVar3 = strrchr(param_1,0x2f);
      if (pcVar3 == (char *)0x0) {
        DAT_000d2b2c = ".";
        pcVar3 = ".";
        _DAT_000d3b34 = 0x100000000;
        DAT_000d2b28 = param_1;
      }
      else {
        DAT_000d2b28 = pcVar3 + 1;
        __n = (int)DAT_000d2b28 - (int)param_1;
        DAT_000d3b38 = __n;
        pcVar3 = malloc(__n + 1);
        DAT_000d2b2c = pcVar3;
        if (pcVar3 == (char *)0x0) {
          DAT_000c18b0._0_1_ = 'w';
          DAT_000c18b0._1_1_ = 'a';
          DAT_000c18b0._2_1_ = 'r';
          DAT_000c18b0._3_1_ = 'n';
          DAT_000c18b4._0_1_ = 'i';
          DAT_000c18b4._1_1_ = 'n';
          DAT_000c18b4._2_1_ = 'g';
          DAT_000c18b4._3_1_ = ':';
          DAT_000c18b8._0_1_ = ' ';
          DAT_000c18b8._1_1_ = ' ';
          DAT_000c18b8._2_1_ = 'c';
          DAT_000c18b8._3_1_ = 'a';
          DAT_000c18bc._0_1_ = 'n';
          DAT_000c18bc._1_1_ = 'n';
          DAT_000c18bc._2_1_ = 'o';
          DAT_000c18bc._3_1_ = 't';
          DAT_000c18c0._0_1_ = ' ';
          DAT_000c18c0._1_1_ = 'a';
          DAT_000c18c0._2_1_ = 'l';
          DAT_000c18c0._3_1_ = 'l';
          DAT_000c18c4._0_1_ = 'o';
          DAT_000c18c4._1_1_ = 'c';
          DAT_000c18c4._2_1_ = 'a';
          DAT_000c18c4._3_1_ = 't';
          DAT_000c18c8._0_1_ = 'e';
          DAT_000c18c8._1_1_ = ' ';
          DAT_000c18c8._2_1_ = 'w';
          DAT_000c18c8._3_1_ = 'i';
          DAT_000c18cc._0_1_ = 'l';
          DAT_000c18cc._1_1_ = 'd';
          DAT_000c18cc._2_1_ = 'c';
          DAT_000c18cc._3_1_ = 'a';
          DAT_000c18d0._0_1_ = 'r';
          DAT_000c18d0._1_1_ = 'd';
          DAT_000c18d0._2_1_ = ' ';
          DAT_000c18d0._3_1_ = 'b';
          DAT_000c18d4._0_1_ = 'u';
          DAT_000c18d4._1_1_ = 'f';
          DAT_000c18d4._2_1_ = 'f';
          DAT_000c18d4._3_1_ = 'e';
          DAT_000c18d8._0_1_ = 'r';
          DAT_000c18d8._1_1_ = 's';
          DAT_000c18d8._2_1_ = '\n';
          DAT_000c18d8._3_1_ = '\0';
          (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x2b,0x201);
          strncpy(&DAT_000d2b30,param_1,0x1000);
          DAT_000d3b2f = 0;
          return &DAT_000d2b30;
        }
        strncpy(pcVar3,param_1,__n);
        pcVar3[__n] = '\0';
        _DAT_000d3b34 = CONCAT44(DAT_000d3b38,1);
      }
      DAT_000d3b40 = (dirent *)opendir(pcVar3);
      if (DAT_000d3b40 != (dirent *)0x0) {
        pdVar2 = readdir((DIR *)DAT_000d3b40);
        while (pdVar2 != (dirent *)0x0) {
          if ((pdVar2->d_name[0] != '.') || (*DAT_000d2b28 == '.')) {
            pcVar3 = pdVar2->d_name;
            iVar1 = FUN_0001cde8(pcVar3,DAT_000d2b28,0);
            if (((iVar1 != 0) && ((pdVar2->d_name[0] != '.' || (pdVar2->d_name[1] != '\0')))) &&
               ((pdVar2->d_name[0] != '.' ||
                ((pdVar2->d_name[1] != '.' || (pdVar2->d_name[2] != '\0')))))) {
              if (DAT_000d3b34 == 0) {
                strcpy(&DAT_000d2b30,pcVar3);
                return &DAT_000d2b30;
              }
              strcpy(&DAT_000d2b30,DAT_000d2b2c);
              strcpy(&DAT_000d2b30 + DAT_000d3b38,pcVar3);
              return &DAT_000d2b30;
            }
          }
          pdVar2 = readdir((DIR *)DAT_000d3b40);
        }
        closedir((DIR *)DAT_000d3b40);
        DAT_000d3b40 = (dirent *)0x0;
      }
      strncpy(&DAT_000d2b30,param_1,0x1000);
      DAT_000d3b2f = 0;
      return &DAT_000d2b30;
    }
    puVar4 = &DAT_000d2b30;
    strncpy(&DAT_000d2b30,param_1,0x1000);
    DAT_000d3b2f = 0;
    _DAT_000d3b34 = _DAT_000d3b34 & 0xffffffff00000000;
    DAT_000d3b40 = (dirent *)0x0;
  }
  else {
    if (DAT_000d3b40 == (dirent *)0x0) {
      DAT_000d3b3c = DAT_000d3b40;
      if (DAT_000d3b34 != 0) {
        free(DAT_000d2b2c);
        return (undefined *)0x0;
      }
    }
    else {
      while (pdVar2 = readdir((DIR *)DAT_000d3b40), pdVar2 != (dirent *)0x0) {
        if ((pdVar2->d_name[0] != '.') || (*DAT_000d2b28 == '.')) {
          pcVar3 = pdVar2->d_name;
          iVar1 = FUN_0001cde8(pcVar3,DAT_000d2b28,0);
          if (iVar1 != 0) {
            if (DAT_000d3b34 == 0) {
              strcpy(&DAT_000d2b30,pcVar3);
              return &DAT_000d2b30;
            }
            strcpy(&DAT_000d2b30 + DAT_000d3b38,pcVar3);
            return &DAT_000d2b30;
          }
        }
      }
      closedir((DIR *)DAT_000d3b40);
      DAT_000d3b40 = (dirent *)0x0;
      if (DAT_000d3b34 != 0) {
        DAT_000d3b3c = pdVar2;
        DAT_000d3b40 = pdVar2;
        free(DAT_000d2b2c);
        return (undefined *)0x0;
      }
    }
    puVar4 = (undefined *)0x0;
    DAT_000d3b3c = DAT_000d3b40;
  }
  return puVar4;
}



/* FUNCTION FUN_000233e4 @ 000233e4 */

undefined4 FUN_000233e4(void)

{
  undefined1 *puVar1;
  size_t sVar2;
  __mode_t __mask;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar8 = DAT_000d1924;
  iVar3 = DAT_000c18ac;
  puVar1 = (undefined1 *)(DAT_000c18ac + 0x13);
  *(undefined4 *)(DAT_000c18ac + 0x14) = 0;
  switch(*puVar1) {
  case 0:
    uVar9 = uVar8 >> 0x10;
LAB_000234aa:
    uVar7 = uVar9 & 0x1c0;
    *(uint *)(iVar3 + 0x14) = uVar9;
    break;
  case 1:
    uVar8 = (uVar8 & 0xfffff) >> 0x11;
    *(uint *)(iVar3 + 0x14) = uVar8 | uVar8 << 3 | uVar8 << 6;
    goto LAB_0002345e;
  case 2:
  case 3:
  case 5:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x1e:
    uVar7 = uVar8 >> 0x10;
    *(uint *)(iVar3 + 0x14) = uVar7;
    if (uVar7 == 0) {
LAB_000234bc:
      uVar7 = 0;
      if (DAT_000d18ec == 0) goto LAB_00023526;
      uVar7 = (uint)DAT_000d1936;
      iVar10 = DAT_000d18ec;
      if (uVar7 < 4) goto LAB_00023490;
      do {
        iVar3 = FUN_0001a2f0(iVar10);
        uVar9 = FUN_0001a2f0(iVar10 + 2);
        if (uVar7 - 4 < uVar9) break;
        if (iVar3 == 0xc) {
LAB_000234fc:
          uVar9 = 0;
          iVar3 = DAT_000c18ac;
          goto LAB_000234aa;
        }
        uVar7 = (uVar7 - 4) - uVar9;
        if (iVar3 == 0x756e) {
          if (uVar9 < 6) goto LAB_000234fc;
          uVar4 = FUN_0001a2f0(iVar10 + 8);
          *(undefined4 *)(DAT_000c18ac + 0x14) = uVar4;
          break;
        }
        iVar10 = iVar10 + uVar9 + 4;
      } while (3 < uVar7);
      uVar7 = *(uint *)(DAT_000c18ac + 0x14);
      iVar3 = DAT_000c18ac;
    }
    if (((uVar7 & 0xf000) == 0xa000) && (*(byte *)(iVar3 + 0x13) < 0x1f)) {
      uVar7 = 0x4001002cU >> (uint)*(byte *)(iVar3 + 0x13) & 1;
      goto LAB_00023526;
    }
    goto LAB_00023490;
  default:
    uVar7 = 0;
    uVar9 = 0;
    break;
  case 0x12:
    if ((uVar8 & 0xf0000000) == 0x40000000) {
      uVar7 = 0;
      *(uint *)(iVar3 + 0x14) = uVar8 >> 0x10 & 0x41ff;
      goto LAB_00023526;
    }
    uVar8 = uVar8 & 0x1ffffff;
    *(uint *)(iVar3 + 0x14) = uVar8 >> 0x10;
    if (uVar8 >> 0x10 == 0) goto LAB_000234bc;
LAB_00023490:
    uVar7 = 0;
LAB_00023526:
    *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) & 0xbf | (byte)(uVar7 << 6);
    return 0;
  }
  if (((-1 < (int)(uVar8 << 0x1b)) && (sVar2 = strlen(&DAT_000d1a04), sVar2 != 0)) &&
     (*(char *)((int)&DAT_000d1a00 + sVar2 + 3) == '/')) {
    uVar8 = uVar8 | 0x10;
  }
  if ((uVar8 & 1) == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0;
  }
  uVar6 = (uVar8 & 0x1f) >> 4 | uVar6;
  if ((uVar6 << 6 | 0x100) == uVar7) {
    if ((uVar9 & 0xf000) == 0xa000) {
      bVar5 = *(char *)(iVar3 + 0x13) == '\0';
    }
    else {
      bVar5 = false;
    }
    *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) & 0xbf | bVar5 << 6;
    return 0;
  }
  *(uint *)(iVar3 + 0x14) = uVar6 << 6 | uVar6 << 3 | uVar6 | 0x124;
LAB_0002345e:
  __mask = umask(0);
  umask(__mask);
  *(uint *)(DAT_000c18ac + 0x14) = *(uint *)(DAT_000c18ac + 0x14) & ~__mask;
  return 0;
}



/* FUNCTION FUN_000235a0 @ 000235a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000235a0(char *param_1,uint param_2)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined1 *puVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  size_t sVar12;
  
  param_2 = param_2 & 7;
  if (param_2 != 2) {
    if (param_2 == 4) {
      strcpy(param_1,DAT_000d2b20);
      free(DAT_000d2b20);
      _DAT_000d2b20 = 0;
      return 0;
    }
    if (param_2 == 3) {
      pcVar6 = DAT_000d2b24;
      do {
        cVar1 = *param_1;
        *pcVar6 = cVar1;
        uVar2 = _DAT_000d2b20;
        if (cVar1 == '\0') {
          return 0;
        }
        puVar4 = DAT_000d2b24;
        pcVar6 = DAT_000d2b24 + 1;
        _DAT_000d2b20 = CONCAT44(pcVar6,DAT_000d2b20);
        param_1 = param_1 + 1;
      } while ((int)pcVar6 - (int)DAT_000d2b20 < 0x1000);
      _DAT_000d2b20 = uVar2;
      *puVar4 = 0;
      pcVar3 = DAT_000d2aec;
      pcVar6 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      pcVar9 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000cd8b0,0x4000);
      iVar8 = sprintf((char *)&DAT_000c18b0,
                      "checkdir warning:  path too long; truncating\n                   %s\n                -> %s\n"
                      ,pcVar6,pcVar9);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,0x201);
      return 0x100;
    }
    if (param_2 == 1) {
      sVar12 = strlen(&DAT_000d1a04);
      sVar5 = DAT_000d3b30;
      pcVar6 = malloc(sVar12 + DAT_000d3b30 + 1);
      _DAT_000d2b20 = CONCAT44(DAT_000d2b24,pcVar6);
      if (pcVar6 == (char *)0x0) {
        return 0xa00;
      }
      if (((int)sVar5 < 1) || (DAT_000d2b18 != 0)) {
        _DAT_000d2b20 = CONCAT44(pcVar6,pcVar6);
        *pcVar6 = '\0';
        return 0;
      }
      strcpy(pcVar6,DAT_000d2b1c);
      _DAT_000d2b20 = CONCAT44(pcVar6 + sVar5,DAT_000d2b20);
      return 0;
    }
    if (param_2 != 0) {
      if (param_2 != 5) {
        return 0x6300;
      }
      if ((int)DAT_000d3b30 < 1) {
        return 0;
      }
      free(DAT_000d2b1c);
      DAT_000d3b30 = 0;
      return 0;
    }
    if (param_1 == (char *)0x0) {
      DAT_000d3b30 = 0;
      return 0;
    }
    if (((int)DAT_000d3b30 < 1) && (sVar5 = strlen(param_1), DAT_000d3b30 = sVar5, sVar5 != 0)) {
      pcVar6 = malloc(sVar5 + 2);
      if (pcVar6 == (char *)0x0) {
        DAT_000d3b30 = 0;
        return 0xa00;
      }
      strcpy(pcVar6,param_1);
      sVar12 = sVar5 - 1;
      if ((pcVar6[sVar12] != '/') || (DAT_000d3b30 = sVar12, pcVar6[sVar12] = '\0', sVar12 != 0)) {
        iVar7 = __xstat(3,pcVar6,(stat *)&DAT_000d1960);
        iVar8 = DAT_00041878;
        if ((iVar7 != 0) || ((DAT_000d1970 & 0xf000) != 0x4000)) {
          if (DAT_00041878 == 0) {
            free(pcVar6);
            DAT_000d3b30 = iVar8;
            return 0x200;
          }
          iVar8 = mkdir(pcVar6,0x1ff);
          pcVar3 = DAT_000d2aec;
          if (iVar8 == -1) {
            pcVar9 = (char *)FUN_00018790(pcVar6,&DAT_000c98b0,0x4000);
            piVar10 = __errno_location();
            pcVar11 = strerror(*piVar10);
            iVar8 = sprintf((char *)&DAT_000c18b0,
                            "checkdir:  cannot create extraction directory: %s\n           %s\n",
                            pcVar9,pcVar11);
            (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
            free(pcVar6);
            DAT_000d3b30 = 0;
            return 0x300;
          }
        }
        sVar5 = DAT_000d3b30 + 1;
        sVar12 = DAT_000d3b30;
      }
      pcVar6[sVar12] = '/';
      pcVar6[sVar5] = '\0';
      DAT_000d3b30 = sVar5;
      DAT_000d2b1c = realloc(pcVar6,sVar12 + 2);
      if (DAT_000d2b1c == (char *)0x0) {
        free(pcVar6);
        DAT_000d3b30 = 0;
        return 0xa00;
      }
    }
    return 0;
  }
  cVar1 = *param_1;
  *DAT_000d2b24 = cVar1;
  uVar2 = _DAT_000d2b20;
  while( true ) {
    DAT_000d2b20 = (char *)uVar2;
    DAT_000d2b24 = (char *)((ulonglong)uVar2 >> 0x20);
    iVar8 = (int)DAT_000d2b24;
    if (cVar1 == '\0') break;
    param_1 = param_1 + 1;
    _DAT_000d2b20 = CONCAT44((int)DAT_000d2b24 + 1,DAT_000d2b20);
    cVar1 = *param_1;
    *(char *)(iVar8 + 1) = cVar1;
    uVar2 = _DAT_000d2b20;
  }
  iVar7 = (int)DAT_000d2b24 - (int)DAT_000d2b20;
  pcVar6 = DAT_000d2b20;
  _DAT_000d2b20 = uVar2;
  iVar8 = __xstat(3,pcVar6,(stat *)&DAT_000d1960);
  pcVar3 = DAT_000d2aec;
  if (iVar8 == 0) {
    if ((DAT_000d1970 & 0xf000) != 0x4000) {
      pcVar6 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000cd8b0,0x4000);
      pcVar9 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar8 = sprintf((char *)&DAT_000c18b0,
                      "checkdir error:  %s exists but is not directory\n                 unable to process %s.\n"
                      ,pcVar6,pcVar9);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
      free(DAT_000d2b20);
      return 0x300;
    }
    if (0xffd < iVar7) {
LAB_000237a2:
      pcVar6 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000c98b0);
      iVar8 = sprintf((char *)&DAT_000c18b0,"checkdir error:  path too long: %s\n",pcVar6);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
      free(DAT_000d2b20);
      return 0x400;
    }
  }
  else {
    if (DAT_00041878 == 0) {
      free(DAT_000d2b20);
      return 0x200;
    }
    if (0xffd < iVar7) goto LAB_000237a2;
    iVar8 = mkdir(DAT_000d2b20,0x1ff);
    pcVar3 = DAT_000d2aec;
    if (iVar8 == -1) {
      pcVar6 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000cd8b0,0x4000);
      piVar10 = __errno_location();
      pcVar9 = strerror(*piVar10);
      pcVar11 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar8 = sprintf((char *)&DAT_000c18b0,
                      "checkdir error:  cannot create %s\n                 %s\n                 unable to process %s.\n"
                      ,pcVar6,pcVar9,pcVar11);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
      free(DAT_000d2b20);
      return 0x300;
    }
    DAT_000d2b14 = 1;
  }
  puVar4 = DAT_000d2b24 + 1;
  *DAT_000d2b24 = 0x2f;
  DAT_000d2b24 = puVar4;
  *DAT_000d2b24 = 0;
  return 0;
}



/* FUNCTION FUN_000239ec @ 000239ec */

uint FUN_000239ec(uint param_1)

{
  ushort uVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  ushort **ppuVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  undefined2 local_1028;
  char local_1026;
  
  if ((*(byte *)(DAT_000c18ac + 0x18) & 0x20) != 0) {
    return 0x1100;
  }
  if (DAT_00041800 == 0) {
    DAT_00041878 = 1;
    DAT_000d2b14 = DAT_00041800;
    if (param_1 != 0) {
LAB_00023b5e:
      DAT_00041878 = 1;
      param_1 = (uint)(DAT_000d1a04 == '/');
    }
  }
  else {
    if (param_1 != 0) {
      DAT_000d2b14 = *(byte *)(DAT_000c18ac + 0x18) & 0x20;
      goto LAB_00023b5e;
    }
    DAT_00041878 = 0;
    DAT_000d2b14 = 0;
  }
  DAT_000d2b18 = param_1;
  iVar4 = FUN_000235a0(0,1);
  if (iVar4 == 0xa00) {
    return 0xa00;
  }
  local_1028 = (ushort)local_1028._1_1_ << 8;
  if (DAT_00041808 == 0) {
LAB_00023c28:
    pbVar13 = (byte *)&DAT_000d1a04;
  }
  else {
    pcVar5 = strrchr(&DAT_000d1a04,0x2f);
    pbVar13 = (byte *)(pcVar5 + 1);
    if (pcVar5 == (char *)0x0) goto LAB_00023c28;
  }
  uVar8 = (uint)*pbVar13;
  if (uVar8 == 0) {
    sVar6 = strlen(&DAT_000d1a04);
    uVar11 = 0;
    uVar8 = 0;
    if (*(char *)((int)&DAT_000d1a00 + sVar6 + 3) != '/') goto LAB_00023b1a;
  }
  else {
    uVar11 = 0;
    puVar12 = (undefined2 *)0x0;
    bVar2 = false;
    puVar10 = &local_1028;
    pbVar13 = pbVar13 + 1;
    do {
      while (uVar8 != 0x2f) {
        if (uVar8 == 0x3b) {
          *(undefined1 *)puVar10 = 0x3b;
          puVar9 = (undefined2 *)((int)puVar10 + 1);
          puVar12 = puVar10;
        }
        else if (((DAT_0004184c != 0) ||
                 (ppuVar7 = __ctype_b_loc(), (int)((uint)(*ppuVar7)[uVar8] << 0x11) < 0)) ||
                (puVar9 = puVar10, uVar8 - 0x80 < 0x7f)) {
          puVar9 = (undefined2 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)uVar8;
        }
LAB_00023aac:
        uVar8 = (uint)*pbVar13;
        puVar10 = puVar9;
        pbVar13 = pbVar13 + 1;
        if (uVar8 == 0) goto LAB_00023ada;
      }
      *(undefined1 *)puVar10 = 0;
      if (((char)local_1028 == '.') && (local_1028._1_1_ == '\0')) {
        local_1028 = 0;
      }
      else if ((DAT_00041848 == 0) &&
              ((((char)local_1028 == '.' && (local_1028._1_1_ == '.')) && (local_1026 == '\0')))) {
        local_1028 = 0x2e00;
        bVar2 = true;
      }
      else {
        if ((char)local_1028 == '\0') {
          puVar9 = &local_1028;
          puVar12 = (undefined2 *)0x0;
          goto LAB_00023aac;
        }
        uVar11 = FUN_000235a0(&local_1028,2);
        if (0x100 < (uVar11 & 0x7f00)) {
          return uVar11;
        }
      }
      uVar8 = (uint)*pbVar13;
      puVar9 = &local_1028;
      puVar12 = (undefined2 *)0x0;
      puVar10 = puVar9;
      pbVar13 = pbVar13 + 1;
    } while (uVar8 != 0);
LAB_00023ada:
    pcVar3 = DAT_000d2aec;
    if ((bVar2) && (DAT_00041820 == 0)) {
      pcVar5 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar4 = sprintf((char *)&DAT_000c18b0,"warning:  skipped \"../\" path component(s) in %s\n",
                      pcVar5);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar4,0);
      if ((uVar11 & 0xffff80ff) == 0) {
        uVar11 = uVar11 & 0x7f00 | 1;
      }
    }
    sVar6 = strlen(&DAT_000d1a04);
    if (*(char *)((int)&DAT_000d1a00 + sVar6 + 3) != '/') {
      *(undefined1 *)puVar9 = 0;
      uVar8 = uVar11;
      if ((DAT_00041838 == 0 && puVar12 != (undefined2 *)0x0) &&
         (uVar11 = (uint)*(byte *)((int)puVar12 + 1), uVar11 != 0)) {
        ppuVar7 = __ctype_b_loc();
        pbVar13 = (byte *)((int)puVar12 + 1);
        uVar1 = (*ppuVar7)[uVar11];
        while ((int)((uint)uVar1 << 0x14) < 0) {
          pbVar13 = pbVar13 + 1;
          uVar11 = (uint)*pbVar13;
          uVar1 = (*ppuVar7)[uVar11];
        }
        if (uVar11 == 0) {
          *(undefined1 *)puVar12 = 0;
        }
      }
LAB_00023b1a:
      pcVar3 = DAT_000d2aec;
      if (((char)local_1028 == '.') && (local_1028._1_1_ == '\0')) {
        local_1028 = 0x5f;
      }
      else {
        if (((char)local_1028 == '.') && ((local_1028._1_1_ == '.' && (local_1026 == '\0')))) {
          local_1028 = 0x5f5f;
          local_1026 = '\0';
        }
        if ((char)local_1028 == '\0') {
          pcVar5 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
          iVar4 = sprintf((char *)&DAT_000c18b0,"mapname:  conversion of %s failed\n",pcVar5);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar4,1);
          return uVar8 & 0xffff80ff | 0x300;
        }
      }
      FUN_000235a0(&local_1028,3);
      FUN_000235a0(&DAT_000d1a04,4);
      return uVar8;
    }
  }
  FUN_000235a0(&DAT_000d1a04,4);
  pcVar3 = DAT_000d2aec;
  if (DAT_000d2b14 == 0) {
    return uVar11 & 0xffff80ff | 0x200;
  }
  if (DAT_00041820 == 0) {
    pcVar5 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
    iVar4 = sprintf((char *)&DAT_000c18b0,"   creating: %s\n",pcVar5);
    (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar4,0);
  }
  iVar4 = DAT_00041840;
  if (DAT_00041840 < 0) goto LAB_00023cfe;
  if (DAT_0004180c == 0) {
    pcVar5 = (char *)(DAT_000c18ac + 0x13);
    uVar8 = *(uint *)(DAT_000c18ac + 0x14) & 0xf1ff;
    *(uint *)(DAT_000c18ac + 0x14) = uVar8;
    if ((*pcVar5 != '\x03') || (iVar4 == 0)) {
LAB_00023cc2:
      iVar4 = __xstat(3,&DAT_000d1a04,(stat *)&DAT_000d1960);
      if (iVar4 == 0) {
        uVar8 = DAT_000d1970 & 0x400 | *(uint *)(DAT_000c18ac + 0x14);
        *(uint *)(DAT_000c18ac + 0x14) = uVar8;
      }
      else {
        perror("Could not read directory attributes");
        uVar8 = *(uint *)(DAT_000c18ac + 0x14);
      }
    }
  }
  else {
    pcVar5 = (char *)(DAT_000c18ac + 0x13);
    uVar8 = *(uint *)(DAT_000c18ac + 0x14) & 0xffff;
    *(uint *)(DAT_000c18ac + 0x14) = uVar8;
    if (*pcVar5 != '\x03') goto LAB_00023cc2;
  }
  iVar4 = chmod(&DAT_000d1a04,uVar8 | 0x1c0);
  if (iVar4 != 0) {
    perror("chmod (directory attributes) error");
  }
LAB_00023cfe:
  return uVar11 & 0xffff80ff | 0x1000;
}



/* FUNCTION FUN_00023dc4 @ 00023dc4 */

void FUN_00023dc4(void)

{
  bool bVar1;
  uint __n;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  undefined4 *__ptr;
  void *__dest;
  undefined4 uVar8;
  ushort uVar9;
  code *pcVar10;
  __uid_t local_34;
  __gid_t local_30;
  utimbuf local_2c;
  
  if (DAT_000d18ec == 0) {
    local_2c.modtime = FUN_00019acc(DAT_000d18fc);
    uVar2 = 0;
LAB_00023fe4:
    local_2c.actime = local_2c.modtime;
  }
  else {
    uVar2 = FUN_0001ec54(DAT_000d18ec,DAT_000d190c,0,DAT_000d18fc,&local_2c,&local_34);
    if (-1 < (int)(uVar2 << 0x1f)) {
      local_2c.modtime = FUN_00019acc(DAT_000d18fc);
    }
    if ((uVar2 & 2) == 0) goto LAB_00023fe4;
  }
  __n = DAT_000d18f8;
  if (DAT_00041840 < 1) {
    if (DAT_000d19e0 != 0) {
LAB_00023e8c:
      bVar1 = false;
      iVar3 = 4;
LAB_00023e98:
      sVar7 = strlen(&DAT_000d1a04);
      pcVar10 = DAT_000d2aec;
      uVar2 = iVar3 + __n + 0x19 + sVar7;
      if (uVar2 < __n) {
        uVar8 = FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
        pcVar4 = "warning:  symbolic link (%s) failed: mem alloc overflow\n";
      }
      else {
        __ptr = malloc(uVar2);
        pcVar10 = DAT_000d2aec;
        if (__ptr != (undefined4 *)0x0) {
          __ptr[1] = __n;
          __ptr[2] = iVar3;
          *__ptr = 0;
          __ptr[5] = *(undefined4 *)(DAT_000c18ac + 0x14);
          if (bVar1) {
            __ptr[6] = local_34;
            __ptr[7] = local_30;
          }
          iVar3 = (int)__ptr + iVar3 + 0x14;
          __dest = (void *)(__n + 1 + iVar3);
          __ptr[3] = iVar3;
          __ptr[4] = __dest;
          memcpy(__dest,&DAT_000d1a04,sVar7 + 1);
          rewind(DAT_000d19ec);
          sVar7 = fread((void *)__ptr[3],1,__n,DAT_000d19ec);
          pcVar10 = DAT_000d2aec;
          if (sVar7 != __n) {
            pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
            iVar3 = sprintf((char *)&DAT_000c18b0,"warning:  symbolic link (%s) failed\n",pcVar4);
            (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
            free(__ptr);
            fclose(DAT_000d19ec);
            return;
          }
          fclose(DAT_000d19ec);
          *(undefined1 *)(__ptr[3] + __n) = 0;
          pcVar10 = DAT_000d2aec;
          if (DAT_00041820 == 0) {
            pcVar4 = (char *)FUN_00018790(__ptr[3],&DAT_000c98b0,0x4000);
            iVar3 = sprintf((char *)&DAT_000c18b0,"-> %s ",pcVar4);
            (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0);
          }
          if (DAT_000d19e8 == (undefined4 *)0x0) {
            DAT_000d19e4 = __ptr;
          }
          else {
            *DAT_000d19e8 = __ptr;
          }
          DAT_000d19e8 = __ptr;
          return;
        }
        uVar8 = FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
        pcVar4 = "warning:  symbolic link (%s) failed: no mem\n";
      }
      iVar3 = sprintf((char *)&DAT_000c18b0,pcVar4,uVar8);
      (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
      fclose(DAT_000d19ec);
      return;
    }
LAB_00023f56:
    if (DAT_00041840 < 0) goto LAB_00023f7c;
  }
  else {
    if ((int)(uVar2 << 0x17) < 0) {
      if (DAT_000d19e0 != 0) {
        bVar1 = true;
        iVar3 = 0xc;
        goto LAB_00023e98;
      }
      iVar3 = fileno(DAT_000d19ec);
      iVar3 = fchown(iVar3,local_34,local_30);
      pcVar10 = DAT_000d2aec;
      if (iVar3 != 0) {
        if (DAT_00041820 == 0) {
          piVar5 = __errno_location();
          pcVar4 = strerror(*piVar5);
          iVar3 = sprintf((char *)&DAT_000c18b0,
                          " (warning) cannot set UID %lu and/or GID %lu\n          %s",local_34,
                          local_30,pcVar4);
          (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
        }
        else {
          pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
          piVar5 = __errno_location();
          pcVar6 = strerror(*piVar5);
          iVar3 = sprintf((char *)&DAT_000c18b0,
                          "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",
                          local_34,local_30,pcVar4,pcVar6);
          (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
        }
      }
      goto LAB_00023f56;
    }
    if (DAT_000d19e0 != 0) goto LAB_00023e8c;
  }
  iVar3 = fileno(DAT_000d19ec);
  uVar9 = (ushort)*(undefined4 *)(DAT_000c18ac + 0x14);
  if (DAT_0004180c == 0) {
    uVar9 = uVar9 & 0xf1ff;
  }
  iVar3 = fchmod(iVar3,(uint)uVar9);
  if (iVar3 != 0) {
    perror("fchmod (file attributes) error");
  }
LAB_00023f7c:
  fclose(DAT_000d19ec);
  if ((DAT_000417fc < 2) &&
     (iVar3 = utime(&DAT_000d1a04,&local_2c), pcVar10 = DAT_000d2aec, iVar3 != 0)) {
    if (DAT_00041820 == 0) {
      piVar5 = __errno_location();
      pcVar10 = DAT_000d2aec;
      pcVar4 = strerror(*piVar5);
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      " (warning) cannot set modif./access times\n          %s",pcVar4);
      (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
    }
    else {
      pcVar4 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      iVar3 = sprintf((char *)&DAT_000c18b0,
                      "warning:  cannot set modif./access times for %s\n          %s\n",pcVar4,
                      pcVar6);
      (*pcVar10)(&DAT_000417e0,&DAT_000c18b0,iVar3,0x201);
    }
  }
  return;
}



/* FUNCTION FUN_0002416c @ 0002416c */

undefined4 FUN_0002416c(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (*(uint *)(param_1 + 8) < 5) {
    return 0;
  }
  iVar2 = lchown(*(char **)(param_1 + 0x10),*(__uid_t *)(param_1 + 0x18),
                 *(__gid_t *)(param_1 + 0x1c));
  pcVar1 = DAT_000d2aec;
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x18);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    uVar3 = FUN_00018790(*(undefined4 *)(param_1 + 0x10),&DAT_000c98b0,0x4000);
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",uVar6,uVar7
                    ,uVar3,pcVar5);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  return 0;
}



/* FUNCTION FUN_00024176 @ 00024176 */

undefined4 FUN_00024176(int param_1)

{
  code *pcVar1;
  int iVar2;
  char *param4;
  int *piVar3;
  char *param5;
  ulong param2;
  ulong param3;
  
  iVar2 = lchown(*(char **)(param_1 + 0x10),*(__uid_t *)(param_1 + 0x18),
                 *(__gid_t *)(param_1 + 0x1c));
  pcVar1 = DAT_000d2aec;
  if (iVar2 != 0) {
    param2 = *(ulong *)(param_1 + 0x18);
    param3 = *(ulong *)(param_1 + 0x1c);
    param4 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 0x10),&DAT_000c98b0,0x4000);
    piVar3 = __errno_location();
    param5 = strerror(*piVar3);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",param2,
                    param3,param4,param5);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  return 0;
}



/* FUNCTION FUN_000241e8 @ 000241e8 */

undefined4 FUN_000241e8(undefined4 *param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  
  sVar2 = strlen(&DAT_000d1a04);
  pvVar3 = malloc(sVar2 + 0x28);
  *param_1 = pvVar3;
  if (pvVar3 == (void *)0x0) {
    return 4;
  }
  *(char **)((int)pvVar3 + 4) = (char *)((int)pvVar3 + 0x24);
  strcpy((char *)((int)pvVar3 + 0x24),&DAT_000d1a04);
  iVar1 = DAT_000d18ec;
  *(undefined4 *)((int)pvVar3 + 0x14) = *(undefined4 *)(DAT_000c18ac + 0x14);
  if (iVar1 == 0) {
    uVar5 = FUN_00019acc(DAT_000d18fc);
    *(undefined4 *)((int)pvVar3 + 0xc) = uVar5;
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0001ec54(iVar1,DAT_000d190c,0,DAT_000d18fc,(int)pvVar3 + 8,(int)pvVar3 + 0x1c);
    if (-1 < (int)(uVar4 << 0x1f)) {
      uVar5 = FUN_00019acc(DAT_000d18fc);
      *(undefined4 *)((int)pvVar3 + 0xc) = uVar5;
    }
    if ((uVar4 & 2) != 0) goto LAB_00024248;
  }
  *(undefined4 *)((int)pvVar3 + 8) = *(undefined4 *)((int)pvVar3 + 0xc);
LAB_00024248:
  if (DAT_00041840 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uVar4 & 0x1ff) >> 8;
  }
  *(uint *)((int)pvVar3 + 0x18) = uVar4;
  return 0;
}



/* FUNCTION FUN_0002428c @ 0002428c */

undefined4 FUN_0002428c(int param_1)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  ulong param2;
  ulong param3;
  
  if ((*(int *)(param_1 + 0x18) == 0) ||
     (iVar2 = chown(*(char **)(param_1 + 4),*(__uid_t *)(param_1 + 0x1c),
                    *(__gid_t *)(param_1 + 0x20)), pcVar1 = DAT_000d2aec, iVar2 == 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
    param2 = *(ulong *)(param_1 + 0x1c);
    param3 = *(ulong *)(param_1 + 0x20);
    pcVar3 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 4),&DAT_000c98b0,0x4000);
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set UID %lu and/or GID %lu for %s\n          %s\n",param2,
                    param3,pcVar3,pcVar5);
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  if ((DAT_000417fc < 1) &&
     (iVar2 = utime(*(char **)(param_1 + 4),(utimbuf *)(param_1 + 8)), pcVar1 = DAT_000d2aec,
     iVar2 != 0)) {
    pcVar3 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 4),&DAT_000c98b0,0x4000);
    uVar6 = 1;
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    iVar2 = sprintf((char *)&DAT_000c18b0,
                    "warning:  cannot set modif./access times for %s\n          %s\n",pcVar3,pcVar5)
    ;
    (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  }
  if ((DAT_00041840 < 0) ||
     (iVar2 = chmod(*(char **)(param_1 + 4),*(__mode_t *)(param_1 + 0x14)), pcVar1 = DAT_000d2aec,
     iVar2 == 0)) {
    return uVar6;
  }
  pcVar3 = (char *)FUN_00018790(*(undefined4 *)(param_1 + 4),&DAT_000c98b0,0x4000);
  piVar4 = __errno_location();
  pcVar5 = strerror(*piVar4);
  iVar2 = sprintf((char *)&DAT_000c18b0,"warning:  cannot set permissions for %s\n          %s\n",
                  pcVar3,pcVar5);
  (*pcVar1)(&DAT_000417e0,&DAT_000c18b0,iVar2,0x201);
  return 1;
}



/* FUNCTION FUN_000243c8 @ 000243c8 */

void FUN_000243c8(char *param_1,__time_t param_2)

{
  utimbuf local_10;
  
  local_10.modtime = param_2;
  local_10.actime = param_2;
  utime(param_1,&local_10);
  return;
}



/* FUNCTION FUN_000243e4 @ 000243e4 */

void FUN_000243e4(void)

{
  size_t sVar1;
  
  sprintf((char *)&DAT_000c18b0,"Compiled with %s%s for %s%s%s%s.\n\n","gcc ","9.2.1 20191025",
          "Unix"," (GNU/Linux x86_64)"," on ","Jan 13 2026");
  sVar1 = strlen((char *)&DAT_000c18b0);
                    /* WARNING: Could not recover jumptable at 0x00024454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,sVar1,0);
  return;
}



/* FUNCTION FUN_00024460 @ 00024460 */

ulonglong FUN_00024460(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x00024490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00024498 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_000246e4 @ 000246e4 */

void FUN_000246e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x3ef04;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00024728 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 000d4000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 000d4004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000d4008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_tolower_loc @ 000d400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rename @ 000d4010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gmtime @ 000d4014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 000d4018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 000d401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 000d4020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 000d4024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isatty @ 000d4028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wcstombs @ 000d402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t wcstombs(char *__s,wchar_t *__pwcs,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 000d4030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 000d4034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 000d4038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 000d403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putc @ 000d4040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION stpcpy @ 000d4044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 000d4048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 000d404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 000d4050 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchown @ 000d4054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchown(int __fd,__uid_t __owner,__gid_t __group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 000d4058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 000d405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION umask @ 000d4060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncat @ 000d4064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncat(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime @ 000d4068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 000d406c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 000d4070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 000d4074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 000d4078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chown @ 000d407c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chown(char *__file,__uid_t __owner,__gid_t __group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 000d4080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 000d4084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 000d4088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 000d408c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 000d4090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 000d4094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION symlink @ 000d4098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int symlink(char *__from,char *__to)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 000d409c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 000d40a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 000d40a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_get_mb_cur_max @ 000d40a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 000d40ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 000d40b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 000d40b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mblen @ 000d40b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mblen(char *__s,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tzset @ 000d40bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void tzset(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000d40c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __lxstat @ 000d40c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __lxstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 000d40c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 000d40cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchmod @ 000d40d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 000d40d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 000d40d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 000d40dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 000d40e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 000d40e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 000d40e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 000d40ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chmod @ 000d40f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mbstowcs @ 000d40f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 000d40f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek @ 000d40fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lchown @ 000d4100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int lchown(char *__file,__uid_t __owner,__gid_t __group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 000d4104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 000d4108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setlocale @ 000d410c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * setlocale(int __category,char *__locale)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION iswprint @ 000d4110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iswprint(wint_t __wc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION utime @ 000d4114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int utime(char *__file,utimbuf *__file_times)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 000d4118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 000d411c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_langinfo @ 000d4120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * nl_langinfo(nl_item __item)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 000d4124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION wctomb @ 000d4128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wctomb(char *__s,wchar_t __wchar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 000d412c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkdir @ 000d4130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 000d4134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rewind @ 000d4138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


