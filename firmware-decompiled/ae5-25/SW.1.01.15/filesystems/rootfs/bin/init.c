/* Ghidra decompilation; not original vendor source. */
/* Program: init | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011c34 */

void _DT_INIT(void)

{
  FUN_000127a8();
  return;
}



/* FUNCTION calloc @ 00011c54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION strstr @ 00011c60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION raise @ 00011c6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION fsync @ 00011c78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION strcmp @ 00011c84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION strtol @ 00011c90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION setsockopt @ 00011c9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION __isoc99_fscanf @ 00011cb4 */

void __isoc99_fscanf(void)

{
  __isoc99_fscanf();
  return;
}



/* FUNCTION setrlimit64 @ 00011cc0 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit64(__rlimit_resource_t __resource,rlimit64 *__rlimits)

{
  int iVar1;
  
  iVar1 = setrlimit64(__resource,__rlimits);
  return iVar1;
}



/* FUNCTION read @ 00011ccc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION free @ 00011cec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION clock_gettime @ 00011cf8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION _exit @ 00011d04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}



/* FUNCTION memcpy @ 00011d10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION mmap64 @ 00011d1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION signal @ 00011d28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION time @ 00011d34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION ftruncate64 @ 00011d50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
  int iVar1;
  
  iVar1 = ftruncate64(__fd,__length);
  return iVar1;
}



/* FUNCTION memcmp @ 00011d5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION sleep @ 00011d68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION strdup @ 00011d74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION execvpe @ 00011d80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvpe(char *__file,char **__argv,char **__envp)

{
  int iVar1;
  
  iVar1 = execvpe(__file,__argv,__envp);
  return iVar1;
}



/* FUNCTION unlink @ 00011d90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION dup2 @ 00011d9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}



/* FUNCTION reboot @ 00011dac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int reboot(int __howto)

{
                    /* WARNING: Subroutine does not return */
  reboot(__howto);
}



/* FUNCTION realloc @ 00011db8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION dup @ 00011dc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = dup(__fd);
  return iVar1;
}



/* FUNCTION socketpair @ 00011dd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
  int iVar1;
  
  iVar1 = socketpair(__domain,__type,__protocol,__fds);
  return iVar1;
}



/* FUNCTION chdir @ 00011ddc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
  int iVar1;
  
  iVar1 = chdir(__path);
  return iVar1;
}



/* FUNCTION strcasecmp @ 00011de8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION poll @ 00011df4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}



/* FUNCTION accept @ 00011e00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}



/* FUNCTION setgroups @ 00011e0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgroups(size_t __n,__gid_t *__groups)

{
  int iVar1;
  
  iVar1 = setgroups(__n,__groups);
  return iVar1;
}



/* FUNCTION readlink @ 00011e28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  
  sVar1 = readlink(__path,__buf,__len);
  return sVar1;
}



/* FUNCTION sigaction @ 00011e34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION strcat @ 00011e40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION getsockopt @ 00011e4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = getsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION ioctl @ 00011e58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION lseek64 @ 00011e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION usleep @ 00011e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION waitpid @ 00011e7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;
  
  _Var1 = waitpid(__pid,__stat_loc,__options);
  return _Var1;
}



/* FUNCTION strcpy @ 00011e88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION chroot @ 00011e94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chroot(char *__path)

{
  int iVar1;
  
  iVar1 = chroot(__path);
  return iVar1;
}



/* FUNCTION opendir @ 00011ea0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION open64 @ 00011eb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION getenv @ 00011ebc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION mkstemp64 @ 00011ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkstemp64(char *__template)

{
  int iVar1;
  
  iVar1 = mkstemp64(__template);
  return iVar1;
}



/* FUNCTION puts @ 00011ed4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION setgid @ 00011ee0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgid(__gid_t __gid)

{
  int iVar1;
  
  iVar1 = setgid(__gid);
  return iVar1;
}



/* FUNCTION malloc @ 00011eec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION settimeofday @ 00011ef8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int settimeofday(timeval *__tv,timezone *__tz)

{
  int iVar1;
  
  iVar1 = settimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 00011f04 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION strerror @ 00011f10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION system @ 00011f1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = system(__command);
  return iVar1;
}



/* FUNCTION strftime @ 00011f28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = strftime(__s,__maxsize,__format,__tp);
  return sVar1;
}



/* FUNCTION localtime @ 00011f34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = localtime(__timer);
  return ptVar1;
}



/* FUNCTION strsep @ 00011f40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strsep(__stringp,__delim);
  return pcVar1;
}



/* FUNCTION __ctype_tolower_loc @ 00011f4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}



/* FUNCTION rename @ 00011f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = rename(__old,__new);
  return iVar1;
}



/* FUNCTION kill @ 00011f70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  iVar1 = kill(__pid,__sig);
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 00011f7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION getpid @ 00011f88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 00011f94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strtoul @ 00011fa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 00011fac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION setsid @ 00011fb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
  __pid_t _Var1;
  
  _Var1 = setsid();
  return _Var1;
}



/* FUNCTION strchr @ 00011fc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION setenv @ 00011fd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;
  
  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}



/* FUNCTION openat64 @ 00011fdc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int openat64(int __fd,char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = openat64(__fd,__file,__oflag);
  return iVar1;
}



/* FUNCTION fchown @ 00011fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchown(int __fd,__uid_t __owner,__gid_t __group)

{
  int iVar1;
  
  iVar1 = fchown(__fd,__owner,__group);
  return iVar1;
}



/* FUNCTION execve @ 00011ff4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;
  
  iVar1 = execve(__path,__argv,__envp);
  return iVar1;
}



/* FUNCTION fprintf @ 00012000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION chown @ 0001200c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chown(char *__file,__uid_t __owner,__gid_t __group)

{
  int iVar1;
  
  iVar1 = chown(__file,__owner,__group);
  return iVar1;
}



/* FUNCTION execv @ 00012018 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = execv(__path,__argv);
  return iVar1;
}



/* FUNCTION __errno_location @ 00012024 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION snprintf @ 00012030 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 0001203c */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION mkdir @ 00012048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION mkdir @ 0001204c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION bind @ 00012058 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION memset @ 00012064 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strtod @ 00012070 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;
  
  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}



/* FUNCTION write @ 0001207c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION asprintf @ 00012088 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION vfork @ 00012094 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t vfork(void)

{
  __pid_t _Var1;
  
  _Var1 = vfork();
  return _Var1;
}



/* FUNCTION access @ 000120a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION setegid @ 000120ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setegid(__gid_t __gid)

{
  int iVar1;
  
  iVar1 = setegid(__gid);
  return iVar1;
}



/* FUNCTION fclose @ 000120b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION munmap @ 000120c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION fcntl64 @ 000120d0 */

void fcntl64(void)

{
  fcntl64();
  return;
}



/* FUNCTION fork @ 000120dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  return _Var1;
}



/* FUNCTION strrchr @ 000120e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION listen @ 000120f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = listen(__fd,__n);
  return iVar1;
}



/* FUNCTION symlink @ 00012104 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int symlink(char *__from,char *__to)

{
  int iVar1;
  
  iVar1 = symlink(__from,__to);
  return iVar1;
}



/* FUNCTION setuid @ 00012110 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setuid(__uid_t __uid)

{
  int iVar1;
  
  iVar1 = setuid(__uid);
  return iVar1;
}



/* FUNCTION setpgid @ 0001211c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setpgid(__pid_t __pid,__pid_t __pgid)

{
  int iVar1;
  
  iVar1 = setpgid(__pid,__pgid);
  return iVar1;
}



/* FUNCTION sprintf @ 00012128 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION readdir64 @ 00012134 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent64 * readdir64(DIR *__dirp)

{
  dirent64 *pdVar1;
  
  pdVar1 = readdir64(__dirp);
  return pdVar1;
}



/* FUNCTION fdopendir @ 00012140 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * fdopendir(int __fd)

{
  DIR *pDVar1;
  
  pDVar1 = fdopendir(__fd);
  return pDVar1;
}



/* FUNCTION dirfd @ 00012158 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dirfd(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = dirfd(__dirp);
  return iVar1;
}



/* FUNCTION vsnprintf @ 00012164 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION atoi @ 00012170 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION recvmsg @ 0001217c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recvmsg(__fd,__message,__flags);
  return sVar1;
}



/* FUNCTION fopen64 @ 00012188 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}



/* FUNCTION acct @ 00012198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int acct(char *__name)

{
  int iVar1;
  
  iVar1 = acct(__name);
  return iVar1;
}



/* FUNCTION socket @ 000121a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION sync @ 000121b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
  sync();
  return;
}



/* FUNCTION umask @ 000121bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
  __mode_t _Var1;
  
  _Var1 = umask(__mask);
  return _Var1;
}



/* FUNCTION chmod @ 000121c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = chmod(__file,__mode);
  return iVar1;
}



/* FUNCTION __xmknod @ 000121e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xmknod(int __ver,char *__path,__mode_t __mode,__dev_t *__dev)

{
  int iVar1;
  
  iVar1 = __xmknod(__ver,__path,__mode,__dev);
  return iVar1;
}



/* FUNCTION fputs @ 000121f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION strncmp @ 000121fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00012208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION recv @ 00012214 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION close @ 00012224 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION send @ 00012230 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION connect @ 0001223c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION closedir @ 0001224c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION sched_setscheduler @ 00012258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = sched_setscheduler(__pid,__policy,__param);
  return iVar1;
}



/* FUNCTION strspn @ 00012264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
  size_t sVar1;
  
  sVar1 = strspn(__s,__accept);
  return sVar1;
}



/* FUNCTION mount @ 0001227c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mount(char *__special_file,char *__dir,char *__fstype,ulong __rwflag,void *__data)

{
  int iVar1;
  
  iVar1 = mount(__special_file,__dir,__fstype,__rwflag,__data);
  return iVar1;
}



/* FUNCTION FUN_00012288 @ 00012288 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00012288(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  _union_1051 *__haystack;
  nfds_t __nfds;
  nfds_t nVar7;
  _union_1051 *__s1;
  uint __timeout;
  pollfd *ppVar8;
  uint uVar9;
  pollfd local_490 [12];
  char cStack_429;
  _union_1051 local_428;
  undefined1 auStack_424 [1024];
  
  FUN_00012b04("init start");
  umask(0);
  FUN_00014840("/init.rc");
  if ((*(char **)(param_2 + 4) == (char *)0x0) ||
     (iVar3 = strcmp(*(char **)(param_2 + 4),"ignore-early-init"), iVar3 != 0)) {
    FUN_00014914("early-init",&LAB_00014b14_1);
    FUN_000131bc("early-init");
    FUN_00017cdc(5,"<5>init: early-init out\n");
  }
  mount("tmpfs","/tmp","tmpfs",2,"mode=0755");
  iVar3 = mkdir("/dev/pts",0x1ed);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: mkdir /dev/pts fail, Err code = %d\n",iVar3);
  }
  iVar3 = mkdir("/dev/socket",0x1ed);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: mkdir /dev/socket fail, Err code = %d\n",iVar3);
  }
  mount("devpts","/dev/pts","devpts",0,(void *)0x0);
  mount("proc","/proc","proc",0,(void *)0x0);
  mount("sysfs","/sys","sysfs",0,(void *)0x0);
  FUN_00017c28();
  FUN_00013754();
  FUN_00014914("init",&LAB_00014b14_1);
  FUN_000131bc("init");
  FUN_00014914("last-init",&LAB_00014b14_1);
  FUN_000131bc("last-init");
  iVar3 = chmod("/proc/cmdline",0x120);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: chmod fail, Err code = %d\n",iVar3);
  }
  FUN_000152e8(0,0x128b9);
  if (DAT_0002d64c != '\0') {
    FUN_000152e8(1,0x128b9);
  }
  iVar3 = FUN_0001507c();
  iVar4 = open64("/proc/cmdline",0);
  if (iVar4 < 0) {
    puts("WARNING: can not access /proc/cmdline");
    local_428.sa_handler = (__sighandler_t)((uint)local_428.sa_handler & 0xffffff00);
  }
  else {
    sVar5 = read(iVar4,&local_428,0x3ff);
    if (sVar5 < 1) {
      sVar5 = 0;
    }
    else if (*(char *)((int)&local_428.sa_handler + sVar5 + -1) == '\n') {
      sVar5 = sVar5 + -1;
    }
    *(undefined1 *)((int)&local_428.sa_handler + sVar5) = 0;
    close(iVar4);
  }
  __haystack = &local_428;
  __s1 = (_union_1051 *)0x0;
  while (pcVar6 = strstr((char *)__haystack,"console="), pcVar6 != (char *)0x0) {
    __haystack = (_union_1051 *)(pcVar6 + 8);
    __s1 = __haystack;
  }
  iVar4 = strncmp((char *)__s1,"ttyUSB",6);
  if (iVar4 == 0) {
    system("mkdir /tmp/wait4ttyusb");
    system("mount -t squashfs -o ro /dev/blockrom10 /tmp/wait4ttyusb");
    system("insmod /tmp/wait4ttyusb/drivers/ehci-hcd.ko");
    system("insmod /tmp/wait4ttyusb/drivers/ohci-hcd.ko");
    system("echo /sbin/mdev > /proc/sys/kernel/hotplug");
    system("exec mdev -s");
    while ((iVar4 = FUN_0001507c(), iVar4 < iVar3 + 5 &&
           (iVar4 = FUN_00018a54("/dev/ttyUSB0",local_490), iVar4 < 0))) {
      usleep(1000000);
      puts("waiting for ttyUSB0...");
    }
  }
  FUN_0001379c();
  FUN_00014a8c(&LAB_00012838_1,"mix_hwrng_into_linux_rng");
  FUN_00014a8c(&LAB_0001283c_1,"console_init");
  FUN_00014a8c(&LAB_000128ae_1,"property_service_init");
  FUN_00014a8c(&LAB_000128a4_1,"signal_init");
  FUN_00014a8c(&LAB_00012994_1,"check_startup");
  FUN_00014914("early-boot",FUN_00014940 + 1);
  FUN_00014914("boot",FUN_00014940 + 1);
  FUN_00014a8c(&LAB_0001288c_1,"queue_property_triggers");
  FUN_00014a8c(&LAB_0001294c_1,"bootchart_init");
  memset(auStack_424,0,0x88);
  local_428.sa_handler = (__sighandler_t)&LAB_00012a00_1;
  iVar3 = sigaction(0xf,(sigaction *)&local_428,(sigaction *)0x0);
  if (iVar3 != 0) {
    FUN_00017cdc(3,"<3>init: sigaction set fail, Err code = %d\n",iVar3);
  }
  bVar2 = false;
  bVar1 = false;
  __nfds = 0;
  do {
    do {
      FUN_00013110();
      DAT_0002d644 = 0;
      FUN_000148ec(8,&LAB_00012f64_1);
      nVar7 = __nfds;
      if ((!bVar1) && (iVar3 = FUN_00013858(), 0 < iVar3)) {
        iVar3 = FUN_00013858();
        bVar1 = true;
        local_490[__nfds].fd = iVar3;
        nVar7 = __nfds + 1;
        local_490[__nfds].events = 1;
        local_490[__nfds].revents = 0;
      }
      __nfds = nVar7;
      if ((!bVar2) && (iVar3 = FUN_00016354(), 0 < iVar3)) {
        iVar3 = FUN_00016354();
        bVar2 = true;
        local_490[nVar7].fd = iVar3;
        __nfds = nVar7 + 1;
        local_490[nVar7].events = 1;
        local_490[nVar7].revents = 0;
      }
      iVar3 = DAT_0002d644;
      if (DAT_0002d644 == 0) {
        uVar9 = 0xffffffff;
      }
      else {
        iVar4 = FUN_0001507c();
        uVar9 = (iVar3 - iVar4) * 1000;
        uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      }
      iVar3 = FUN_00014b00();
      __timeout = 0;
      if (iVar3 != 0) {
        if (DAT_0002d638 == 0) {
          __timeout = uVar9;
        }
        else {
          __timeout = 0;
        }
      }
      if (0 < DAT_0002d614) {
        if (200 < __timeout) {
          __timeout = 200;
        }
        iVar3 = FUN_000168d4();
        if ((iVar3 < 0) || (DAT_0002d614 = DAT_0002d614 + -1, DAT_0002d614 == 0)) {
          FUN_0001692c();
          DAT_0002d614 = 0;
        }
      }
      iVar3 = poll(local_490,__nfds,__timeout);
    } while (iVar3 < 1);
    ppVar8 = local_490;
    for (nVar7 = 0; __nfds != nVar7; nVar7 = nVar7 + 1) {
      if (ppVar8->revents == 1) {
        iVar4 = ppVar8->fd;
        iVar3 = FUN_00013858();
        if (iVar4 == iVar3) {
          FUN_000135f8();
        }
        else {
          iVar4 = ppVar8->fd;
          iVar3 = FUN_00016354();
          if (iVar4 == iVar3) {
            FUN_00016004();
          }
        }
      }
      ppVar8 = ppVar8 + 1;
    }
  } while( true );
}



/* FUNCTION entry @ 00012778 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x12289,in_stack_00000000,&uStack00000004,0x18a11,&DAT_00018a51,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000127a8 @ 000127a8 */

/* WARNING: Removing unreachable block (ram,0x000127bc) */

void FUN_000127a8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000127cc @ 000127cc */

/* WARNING: Removing unreachable block (ram,0x000127e0) */
/* WARNING: Removing unreachable block (ram,0x000127ea) */

void FUN_000127cc(void)

{
  return;
}



/* FUNCTION FUN_000127f0 @ 000127f0 */

/* WARNING: Removing unreachable block (ram,0x0001280c) */
/* WARNING: Removing unreachable block (ram,0x00012816) */

void FUN_000127f0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001281c */

void _FINI_0(void)

{
  if (DAT_0002d510 == '\0') {
    FUN_000127cc();
    DAT_0002d510 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00012834 */

/* WARNING: Removing unreachable block (ram,0x0001280c) */
/* WARNING: Removing unreachable block (ram,0x00012816) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000128b8 @ 000128b8 */

void FUN_000128b8(char *param_1,int param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *__format;
  char acStack_58 [68];
  
  pcVar1 = strchr(param_1,0x3d);
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    *pcVar1 = '\0';
    if (sVar2 != 0) {
      if (param_2 == 0) {
        iVar3 = strcmp(param_1,"qemu");
        if (iVar3 == 0) {
          FUN_00017bd8(&DAT_0002d64c,pcVar1 + 1,0x20);
          return;
        }
        iVar3 = strncmp(param_1,"androidboot.",0xc);
        if (iVar3 != 0) {
          return;
        }
        if (sVar2 < 0xd) {
          return;
        }
        param_1 = param_1 + 0xc;
        __format = "ro.boot.%s";
      }
      else {
        __format = "ro.kernel.%s";
      }
      iVar3 = snprintf(acStack_58,0x40,__format,param_1);
      if (iVar3 < 0x40) {
        FUN_00013330(acStack_58,pcVar1 + 1);
      }
    }
  }
  return;
}



/* FUNCTION FUN_00012a7c @ 00012a7c */

uint FUN_00012a7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  void *__addr;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  __fd = open64("/dev/mem",0x101002,param_3,param_4,param_1,param_2,param_3,param_4);
  if (__fd < 0) {
    uVar2 = 0xffffffff;
    puts("Can not open /dev/mem !");
  }
  else {
    __addr = mmap64((void *)0x0,0x1000,3,1,__fd,0x9c003000);
    if (__addr == (void *)0xffffffff) {
      puts("Mapping fail!");
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = *(int *)((int)__addr + 0x84);
      uVar2 = *(uint *)((int)__addr + 0x80);
      iVar1 = munmap(__addr,0x1000);
      if (iVar1 == 0) {
        uVar2 = uVar2 | iVar3 << 0x10;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    close(__fd);
  }
  return uVar2;
}



/* FUNCTION FUN_00012b04 @ 00012b04 */

void FUN_00012b04(undefined4 param_1)

{
  FILE *__stream;
  uint uVar1;
  
  __stream = stderr;
  uVar1 = FUN_00012a7c();
  fprintf(__stream,"\n\x1b[0;1;31m[TS][init] %s %d ms\x1b[0m\n",param_1,uVar1 / 0x5a);
  fflush(stderr);
  return;
}



/* FUNCTION FUN_00012b4c @ 00012b4c */

void FUN_00012b4c(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  char acStack_50 [68];
  
  sVar1 = strlen(param_1);
  if (sVar1 < 0x37) {
    snprintf(acStack_50,0x40,"init.svc.%s",param_1);
    FUN_00013330(acStack_50,param_2);
  }
  return;
}



/* FUNCTION FUN_00012bac @ 00012bac */

undefined4 FUN_00012bac(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = &DAT_0002d514;
  do {
    if (*piVar3 == 0) {
      sVar1 = strlen(param_1);
      sVar2 = strlen(param_2);
      sVar1 = sVar1 + sVar2 + 2;
      param0 = malloc(sVar1);
      snprintf(param0,sVar1,"%s=%s",param_1,param_2);
      (&DAT_0002d514)[iVar4] = param0;
      return 0;
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 != 0x3f);
  return 1;
}



/* FUNCTION FUN_00012c1c @ 00012c1c */

void FUN_00012c1c(int param_1,char *param_2)

{
  int iVar1;
  __pid_t _Var2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int local_1bc;
  int local_1b8;
  char *local_1b4;
  char acStack_1b0 [32];
  undefined1 auStack_190 [108];
  sched_param local_124 [66];
  
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar7 = uVar5 & 0xfffffcb6;
  *(uint *)(param_1 + 0x10) = uVar7;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((int)(uVar5 << 0x1d) < 0) {
    return;
  }
  if (((int)(uVar7 << 0x1b) < 0) && (DAT_0002d640 == 0)) {
    uVar6 = *(undefined4 *)(param_1 + 8);
    pcVar3 = "<3>init: service \'%s\' requires console\n";
  }
  else {
    iVar1 = FUN_00018a54(*(undefined4 *)(param_1 + 0xb8),auStack_190);
    if (iVar1 != 0) {
      FUN_00017cdc(3,"<3>init: cannot find \'%s\', disabling \'%s\'\n",
                   *(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 8));
      goto LAB_00012c76;
    }
    if ((*(int *)(param_1 + 0x10) << 0x1e < 0) || (param_2 == (char *)0x0)) {
      FUN_00017cdc(5,"<5>init: starting \'%s\'\n",*(undefined4 *)(param_1 + 8));
      _Var2 = fork();
      if (_Var2 != 0) {
        if (_Var2 < 0) {
          FUN_00017cdc(3,"<3>init: failed to start \'%s\'\n",*(undefined4 *)(param_1 + 8));
          *(undefined4 *)(param_1 + 0x14) = 0;
          return;
        }
        uVar6 = FUN_0001507c();
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
        *(__pid_t *)(param_1 + 0x14) = _Var2;
        *(undefined4 *)(param_1 + 0x18) = uVar6;
        iVar1 = FUN_000137a8();
        if (iVar1 == 0) {
          return;
        }
        FUN_00012b4c(*(undefined4 *)(param_1 + 8),"running");
        return;
      }
      local_1bc = -1;
      umask(0x3f);
      iVar1 = FUN_000137a8();
      if (iVar1 != 0) {
        FUN_00013740(&local_1bc,&local_1b8);
        local_1bc = dup(local_1bc);
        sprintf(acStack_1b0,"%d,%d",local_1bc,local_1b8);
        FUN_00012bac("ANDROID_PROPERTY_WORKSPACE",acStack_1b0);
      }
      for (piVar8 = *(int **)(param_1 + 0x68); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        FUN_00012bac(piVar8[1],piVar8[2]);
      }
      if ((int)(uVar7 << 0x1b) < 0) {
        setsid();
        iVar1 = open64(s__dev_console_0002c23c,2);
        if ((-1 < iVar1) || (iVar1 = open64("/dev/null",2), -1 < iVar1)) {
          ioctl(iVar1,0x540e,0);
LAB_00012d2a:
          dup2(iVar1,0);
          dup2(iVar1,1);
          dup2(iVar1,2);
          close(iVar1);
        }
      }
      else {
        iVar1 = open64("/dev/null",2);
        if (-1 < iVar1) goto LAB_00012d2a;
      }
      if ((*(int *)(param_1 + 0x10) << 0x15 < 0) && (iVar1 = open64("/dev/log_main",2), -1 < iVar1))
      {
        dup2(iVar1,2);
        close(iVar1);
      }
      _Var2 = getpid();
      setpgid(0,_Var2);
      if ((*(__gid_t *)(param_1 + 0x28) == 0) ||
         (iVar1 = setgid(*(__gid_t *)(param_1 + 0x28)), iVar1 == 0)) {
        if ((*(size_t *)(param_1 + 0x5c) == 0) ||
           (iVar1 = setgroups(*(size_t *)(param_1 + 0x5c),(__gid_t *)(param_1 + 0x2c)), iVar1 == 0))
        {
          if ((*(__uid_t *)(param_1 + 0x24) == 0) ||
             (iVar1 = setuid(*(__uid_t *)(param_1 + 0x24)), iVar1 == 0)) {
            if ((*(int *)(param_1 + 0x6c) != -1) && (*(int *)(param_1 + 0x70) != -1)) {
              local_124[0].__sched_priority = *(int *)(param_1 + 0x70);
              _Var2 = getpid();
              sched_setscheduler(_Var2,*(int *)(param_1 + 0x6c),local_124);
            }
            if (param_2 == (char *)0x0) {
              iVar1 = execve(*(char **)(param_1 + 0xb8),(char **)(param_1 + 0xb8),
                             (char **)&DAT_0002d514);
              if (iVar1 < 0) {
                piVar8 = __errno_location();
                uVar6 = *(undefined4 *)(param_1 + 0xb8);
                pcVar3 = strerror(*piVar8);
LAB_00012e5c:
                FUN_00017cdc(3,"<3>init: cannot execve(\'%s\'): %s\n",uVar6,pcVar3);
              }
            }
            else {
              iVar1 = *(int *)(param_1 + 0xb4);
              local_1b4 = strdup(param_2);
              memcpy(local_124,(char **)(param_1 + 0xb8),iVar1 << 2);
              do {
                pcVar3 = strsep(&local_1b4," ");
                if (pcVar3 == (char *)0x0) break;
                local_124[iVar1].__sched_priority = (int)pcVar3;
                iVar1 = iVar1 + 1;
              } while (iVar1 != 0x40);
              pcVar3 = *(char **)(param_1 + 0xb8);
              local_124[iVar1].__sched_priority = 0;
              iVar1 = execve(pcVar3,(char **)local_124,(char **)&DAT_0002d514);
              if (iVar1 < 0) {
                piVar8 = __errno_location();
                uVar6 = *(undefined4 *)(param_1 + 0xb8);
                pcVar3 = strerror(*piVar8);
                goto LAB_00012e5c;
              }
            }
            if (0 < local_1bc) {
              close(local_1bc);
            }
            goto LAB_00012d9a;
          }
          if (0 < local_1bc) {
            close(local_1bc);
          }
          piVar8 = __errno_location();
          pcVar3 = strerror(*piVar8);
          pcVar4 = "<3>init: setuid failed: %s\n";
        }
        else {
          if (0 < local_1bc) {
            close(local_1bc);
          }
          piVar8 = __errno_location();
          pcVar3 = strerror(*piVar8);
          pcVar4 = "<3>init: setgroups failed: %s\n";
        }
      }
      else {
        if (0 < local_1bc) {
          close(local_1bc);
        }
        piVar8 = __errno_location();
        pcVar3 = strerror(*piVar8);
        pcVar4 = "<3>init: setgid failed: %s\n";
      }
      FUN_00017cdc(3,pcVar4,pcVar3);
LAB_00012d9a:
                    /* WARNING: Subroutine does not return */
      _exit(0x7f);
    }
    uVar6 = *(undefined4 *)(param_1 + 0xb8);
    pcVar3 = "<3>init: service \'%s\' must be one-shot to use dynamic args, disabling\n";
  }
  FUN_00017cdc(3,pcVar3,uVar6);
LAB_00012c76:
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  return;
}



/* FUNCTION FUN_00012fd0 @ 00012fd0 */

void FUN_00012fd0(int param_1)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffdf7 | 1;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_00012b4c(*(undefined4 *)(param_1 + 8),"stopped");
    return;
  }
  FUN_00017cdc(5,"<5>init: service \'%s\' is being killed\n",*(undefined4 *)(param_1 + 8));
  kill(-*(int *)(param_1 + 0x14),9);
  FUN_00012b4c(*(undefined4 *)(param_1 + 8),"stopping");
  return;
}



/* FUNCTION FUN_00013028 @ 00013028 */

void FUN_00013028(char *param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  char *pcVar2;
  undefined4 *puVar3;
  
  if (DAT_0002d648 == 0) {
    return;
  }
  for (puVar3 = DAT_0002c470; (undefined4 **)puVar3 != &DAT_0002c470; puVar3 = (undefined4 *)*puVar3
      ) {
    pcVar2 = (char *)puVar3[7];
    iVar1 = strncmp(pcVar2,"property:",9);
    if (iVar1 == 0) {
      pcVar2 = pcVar2 + 9;
      __n = strlen(param_1);
      iVar1 = strncmp(param_1,pcVar2,__n);
      if ((iVar1 == 0) && (pcVar2[__n] == '=')) {
        iVar1 = strcmp(pcVar2 + __n + 1,param_2);
        if ((iVar1 == 0) || (iVar1 = strcmp(pcVar2 + __n + 1,"*"), iVar1 == 0)) {
          FUN_00014940(puVar3);
        }
      }
    }
  }
  return;
}



/* FUNCTION FUN_0001303c @ 0001303c */

void FUN_0001303c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 unaff_r4;
  char *pcVar5;
  undefined4 unaff_lr;
  
  iVar1 = strcmp(param_1,"start");
  if (iVar1 != 0) {
    iVar1 = strcmp(param_1,"stop");
    if (iVar1 == 0) {
      iVar1 = FUN_000145ac(param_2);
      if (iVar1 != 0) {
        FUN_00012fd0();
        return;
      }
    }
    else {
      iVar1 = strcmp(param_1,"restart");
      if (iVar1 != 0) {
        pcVar2 = "<3>init: unknown control msg \'%s\'\n";
        goto LAB_000130c4;
      }
      iVar1 = FUN_000145ac(param_2);
      if (iVar1 != 0) {
        uVar4 = *(uint *)(iVar1 + 0x10);
        if (-1 < (int)(uVar4 << 0x1d)) {
          if ((uVar4 & 8) == 0) {
            FUN_00012c1c();
            return;
          }
          return;
        }
        *(uint *)(iVar1 + 0x10) = uVar4 & 0xfffffdf7 | 0x100;
        if (*(int *)(iVar1 + 0x14) == 0) {
          FUN_00012b4c(*(undefined4 *)(iVar1 + 8),"stopped");
          return;
        }
        FUN_00017cdc(5,"<5>init: service \'%s\' is being killed\n",*(undefined4 *)(iVar1 + 8),
                     param_4,unaff_r4,unaff_lr);
        kill(-*(int *)(iVar1 + 0x14),9);
        FUN_00012b4c(*(undefined4 *)(iVar1 + 8),"stopping");
        return;
      }
    }
    pcVar2 = "<3>init: no such service \'%s\'\n";
    param_1 = param_2;
LAB_000130c4:
    FUN_00017cdc(3,pcVar2,param_1,param_4);
    return;
  }
  pcVar2 = strchr(param_2,0x3a);
  if (pcVar2 == (char *)0x0) {
    iVar1 = FUN_000145ac();
    pcVar2 = (char *)0x0;
    pcVar5 = (char *)0x0;
LAB_00013062:
    if (iVar1 != 0) {
      FUN_00012c1c(iVar1,pcVar5);
      goto LAB_0001306a;
    }
  }
  else {
    pcVar2 = strdup(param_2);
    if (pcVar2 != (char *)0x0) {
      pcVar3 = strchr(pcVar2,0x3a);
      pcVar5 = pcVar3 + 1;
      *pcVar3 = '\0';
      iVar1 = FUN_000145ac(pcVar2);
      goto LAB_00013062;
    }
  }
  FUN_00017cdc(3,"<3>init: no such service \'%s\'\n",param_2);
LAB_0001306a:
  if (pcVar2 == (char *)0x0) {
    return;
  }
  free(pcVar2);
  return;
}



/* FUNCTION FUN_00013110 @ 00013110 */

void FUN_00013110(void)

{
  undefined4 uVar1;
  
  if (((DAT_0002d638 == 0) || (DAT_0002d63c == (int *)0x0)) ||
     (DAT_0002d63c == *(int **)(DAT_0002d638 + 0x24))) {
    DAT_0002d638 = FUN_00014adc();
    DAT_0002d63c = (int *)0x0;
    if (DAT_0002d638 == 0) {
      DAT_0002d63c = (int *)0x0;
      return;
    }
    FUN_00017cdc(6,"<6>init: processing action %p (%s)\n",DAT_0002d638,
                 *(undefined4 *)(DAT_0002d638 + 0x1c));
    DAT_0002d63c = *(int **)(DAT_0002d638 + 0x20);
    if ((DAT_0002d63c != (int *)0x0) && (DAT_0002d63c == (int *)(DAT_0002d638 + 0x20))) {
      DAT_0002d63c = (int *)0x0;
    }
  }
  else {
    DAT_0002d63c = (int *)*DAT_0002d63c;
    if ((DAT_0002d63c != (int *)0x0) && (DAT_0002d63c == (int *)(DAT_0002d638 + 0x20))) {
      DAT_0002d63c = (int *)0x0;
    }
  }
  if (DAT_0002d63c == (int *)0x0) {
    return;
  }
  uVar1 = (**(code **)((int)DAT_0002d63c + 8))
                    (*(undefined4 *)((int)DAT_0002d63c + 0xc),(int)DAT_0002d63c + 0x10);
  FUN_00017cdc(6,"<6>init: command \'%s\' r=%d\n",*(undefined4 *)((int)DAT_0002d63c + 0x10),uVar1);
  return;
}



/* FUNCTION FUN_000131bc @ 000131bc */

void FUN_000131bc(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *__s1;
  int iVar6;
  
  piVar5 = (int *)0x0;
  iVar6 = 0;
  do {
    if (iVar6 != 0) {
      piVar5 = (int *)*piVar5;
      goto LAB_000131fe;
    }
    do {
      iVar6 = FUN_00014b68();
      if (iVar6 == 0) {
        return;
      }
      __s1 = *(char **)(iVar6 + 0x1c);
      iVar3 = strcmp(__s1,param_1);
      iVar1 = DAT_0002c480;
      if (iVar3 != 0) {
        iVar3 = iVar6 + 8;
        if (iVar3 == *(int *)(iVar6 + 8)) {
          iVar2 = iVar3;
          *(int *)(iVar6 + 8) = DAT_0002c480;
          DAT_0002c480 = iVar2;
          *(int **)(iVar6 + 0xc) = &DAT_0002c480;
          *(int *)(iVar1 + 4) = iVar3;
        }
        return;
      }
      FUN_00017cdc(6,"<6>init: processing action %p (%s)\n",iVar6,__s1);
      piVar5 = *(int **)(iVar6 + 0x20);
LAB_000131fe:
    } while ((piVar5 == (int *)0x0) || (piVar5 == (int *)(iVar6 + 0x20)));
    uVar4 = (*(code *)piVar5[2])(piVar5[3],piVar5 + 4);
    FUN_00017cdc(6,"<6>init: command \'%s\' r=%d\n",piVar5[4],uVar4);
  } while( true );
}



/* FUNCTION FUN_00013234 @ 00013234 */

void FUN_00013234(char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t __n;
  char *pcVar3;
  char *param0;
  char acStack_2018 [4096];
  char acStack_1018 [4096];
  
  snprintf(acStack_2018,0x1000,"%s/.temp.XXXXXX","/media/flash/nvm");
  iVar1 = mkstemp64(acStack_2018);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = "<3>init: Unable to write persistent property to temp file %s errno: %d\n";
    param0 = (char *)*piVar2;
  }
  else {
    __n = strlen(param_2);
    write(iVar1,param_2,__n);
    fsync(iVar1);
    close(iVar1);
    param0 = acStack_1018;
    snprintf(param0,0x1000,"%s/%s","/media/flash/nvm",param_1);
    iVar1 = rename(acStack_2018,param0);
    if (iVar1 == 0) {
      return;
    }
    unlink(acStack_2018);
    pcVar3 = "<3>init: Unable to rename persistent property file %s to %s\n";
  }
  FUN_00017cdc(3,pcVar3,acStack_2018,param0);
  return;
}



/* FUNCTION FUN_000132e4 @ 000132e4 */

undefined4 FUN_000132e4(byte *param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  
  if (((0x3e < param_2 - 1U) || (*param_1 == 0x2e)) || (param_1[param_2 - 1U] == 0x2e)) {
    return 0;
  }
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    if (uVar3 == 0x2e) {
      if (pbVar2[-1] == 0x2e) {
        return 0;
      }
    }
    else if (((uVar3 != 0x5f) && (uVar3 != 0x2d)) &&
            ((0x19 < (uVar3 & 0xffffffdf) - 0x41 && (9 < uVar3 - 0x30)))) {
      return 0;
    }
    pbVar2 = pbVar1;
    if (param_1 + param_2 == pbVar1) {
      return 1;
    }
  } while( true );
}



/* FUNCTION thunk_FUN_000182e8 @ 0001332c */

/* WARNING: Removing unreachable block (ram,0x0001862a) */
/* WARNING: Removing unreachable block (ram,0x000182c0) */

uint thunk_FUN_000182e8(undefined4 param_1,undefined1 *param_2)

{
  uint *puVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (uint *)FUN_0001824c();
  if (puVar1 == (uint *)0x0) {
    *param_2 = 0;
    return 0;
  }
  if (DAT_0005dbc0 == '\0') {
    uVar3 = extraout_r3;
    do {
      while( true ) {
        uVar2 = *puVar1;
        if (-1 < (int)(uVar2 << 0x1f)) break;
        FUN_0001869c(puVar1,uVar2,0,uVar2 << 0x1f,uVar3,unaff_r4);
      }
      memcpy(param_2,puVar1 + 1,(uVar2 >> 0x18) + 1);
      FUN_00017eea();
    } while (uVar2 != *puVar1);
    return uVar2 >> 0x18;
  }
  uVar3 = extraout_r3;
  do {
    while( true ) {
      uVar2 = puVar1[0x10];
      if (-1 < (int)(uVar2 << 0x1f)) break;
      FUN_0001869c(puVar1 + 0x10,uVar2,0,uVar2 << 0x1f,uVar3,unaff_r4);
    }
    memcpy(param_2,puVar1 + 0x11,(uVar2 >> 0x18) + 1);
  } while (puVar1[0x10] != uVar2);
  return uVar2 >> 0x18;
}



/* FUNCTION FUN_00013330 @ 00013330 */

int FUN_00013330(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  iVar3 = FUN_000132e4(param_1,sVar1);
  if ((iVar3 == 0) || (0x7f < sVar2)) {
LAB_00013350:
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_0001824c(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_000184bc(param_1,sVar1,param_2,sVar2);
      if (iVar3 < 0) {
        FUN_00017cdc(3,"<3>init: Failed to set \'%s\'=\'%s\'\n",param_1,param_2);
        return iVar3;
      }
    }
    else {
      iVar4 = strncmp(param_1,"ro.",3);
      if (iVar4 == 0) goto LAB_00013350;
      FUN_00018448(iVar3,param_2,sVar2);
    }
    iVar3 = strncmp("net.",param_1,4);
    if (iVar3 == 0) {
      iVar3 = strcmp("net.change",param_1);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_00013330("net.change",param_1);
    }
    else if ((DAT_0002d674 != 0) && (iVar3 = strncmp("persist.",param_1,8), iVar3 == 0)) {
      FUN_00013234(param_1,param_2);
    }
    FUN_00013028(param_1,param_2);
    iVar3 = 0;
  }
  return iVar3;
}



/* FUNCTION FUN_00013414 @ 00013414 */

void FUN_00013414(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *__ptr;
  byte *pbVar1;
  ushort **ppuVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uStack_24;
  
  uStack_24 = param_2;
  __ptr = (byte *)FUN_00014e68(param_1,&uStack_24,param_3,param_4,param_1);
  if (__ptr != (byte *)0x0) {
    pbVar4 = __ptr;
    while (pbVar3 = (byte *)strchr((char *)pbVar4,10), pbVar3 != (byte *)0x0) {
      pbVar6 = pbVar3 + 1;
      *pbVar3 = 0;
      pbVar1 = (byte *)strchr((char *)pbVar4,0x3d);
      if (pbVar1 != (byte *)0x0) {
        *pbVar1 = 0;
        ppuVar2 = __ctype_b_loc();
        do {
          pbVar5 = pbVar4;
          pbVar4 = pbVar5 + 1;
        } while ((int)((uint)(*ppuVar2)[*pbVar5] << 0x12) < 0);
        pbVar4 = pbVar1;
        if (*pbVar5 != 0x23) {
          while( true ) {
            pbVar4 = pbVar4 + -1;
            if ((pbVar4 <= pbVar5) || (-1 < (int)((uint)(*ppuVar2)[*pbVar4] << 0x12))) break;
            *pbVar4 = 0;
          }
          do {
            pbVar1 = pbVar1 + 1;
          } while ((int)((uint)(*ppuVar2)[*pbVar1] << 0x12) < 0);
          while ((pbVar3 = pbVar3 + -1, pbVar1 < pbVar3 &&
                 ((int)((uint)(*ppuVar2)[*pbVar3] << 0x12) < 0))) {
            *pbVar3 = 0;
          }
          FUN_00013330();
        }
      }
      pbVar4 = pbVar6;
    }
    free(__ptr);
  }
  return;
}



/* FUNCTION FUN_000134c8 @ 000134c8 */

void FUN_000134c8(void)

{
  DIR *__dirp;
  int __fd;
  dirent64 *pdVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  char *__s2;
  undefined1 auStack_110 [16];
  uint local_100;
  int local_fc;
  int local_f8;
  int iStack_f4;
  undefined1 auStack_a8 [132];
  
  __dirp = opendir("/media/flash/nvm");
  if (__dirp == (DIR *)0x0) {
    piVar3 = __errno_location();
    FUN_00017cdc(3,"<3>init: Unable to open persistent property directory %s errno: %d\n",
                 "/media/flash/nvm",*piVar3);
  }
  else {
    __fd = dirfd(__dirp);
    while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
      __s2 = pdVar1->d_name;
      iVar2 = strncmp("persist.",__s2,8);
      if (iVar2 == 0) {
        iVar2 = openat64(__fd,__s2,0x8000);
        if (iVar2 < 0) {
          piVar3 = __errno_location();
          FUN_00017cdc(3,"<3>init: Unable to open persistent property file \"%s\" errno: %d\n",__s2,
                       *piVar3);
        }
        else {
          iVar4 = FUN_00018a60(iVar2,auStack_110);
          if (iVar4 < 0) {
            piVar3 = __errno_location();
            pcVar6 = "<3>init: fstat on property file \"%s\" failed errno: %d\n";
            iVar4 = *piVar3;
LAB_00013558:
            FUN_00017cdc(3,pcVar6,__s2,iVar4);
          }
          else if (((local_100 & 0x3f) == 0 && (local_f8 == 0 && iStack_f4 == 0)) && (local_fc == 1)
                  ) {
            sVar5 = read(iVar2,auStack_a8,0x7f);
            if (sVar5 < 0) {
              piVar3 = __errno_location();
              pcVar6 = "<3>init: Unable to read persistent property file %s errno: %d\n";
              iVar4 = *piVar3;
              goto LAB_00013558;
            }
            auStack_a8[sVar5] = 0;
            FUN_00013330(__s2,auStack_a8);
          }
          else {
            FUN_00017cdc(3,
                         "<3>init: skipping insecure property file %s (uid=%lu gid=%lu nlink=%d mode=%o)\n"
                         ,__s2,local_f8,iStack_f4,local_fc,local_100);
          }
          close(iVar2);
        }
      }
    }
    closedir(__dirp);
  }
  DAT_0002d674 = 1;
  return;
}



/* FUNCTION FUN_000135f8 @ 000135f8 */

void FUN_000135f8(void)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  socklen_t local_160 [2];
  pollfd local_158;
  undefined1 auStack_150 [4];
  char *local_14c;
  sockaddr asStack_144 [7];
  int local_d4;
  char acStack_d0 [4];
  undefined1 auStack_cc [59];
  undefined1 local_91;
  undefined1 auStack_90 [127];
  undefined1 local_11;
  
  local_160[0] = 0x6e;
  local_160[1] = 0xc;
  __fd = accept(DAT_0002c2bc,asStack_144,local_160);
  if (__fd < 0) {
    return;
  }
  iVar1 = getsockopt(__fd,1,0x11,auStack_150,local_160 + 1);
  if (iVar1 < 0) {
    close(__fd);
    FUN_00017cdc(3,"<3>init: Unable to receive socket options\n");
    return;
  }
  local_158.events = 1;
  local_158.revents = 0;
  local_158.fd = __fd;
  do {
    iVar1 = poll(&local_158,1,2000);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        pcVar3 = "<3>init: sys_prop: timeout waiting for uid=%d to send property message.\n";
        pcVar4 = local_14c;
        goto LAB_00013690;
      }
      if (-1 < iVar1) {
        goto LAB_0001369c;
      }
      break;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pcVar3 = strerror(iVar1);
  pcVar6 = "<3>init: sys_prop: error waiting for uid=%d to send property message. err=%d %s\n";
  pcVar4 = local_14c;
  goto LAB_00013678;
  while (piVar2 = __errno_location(), *piVar2 == 4) {
LAB_0001369c:
    pcVar4 = (char *)recv(__fd,&local_d4,0xc4,0x40);
    if (pcVar4 != (char *)0xffffffff) {
      if (pcVar4 == (char *)0xc4) {
        if (local_d4 == 1) {
          pcVar4 = acStack_d0;
          local_91 = 0;
          local_11 = 0;
          sVar5 = strlen(pcVar4);
          iVar1 = FUN_000132e4(pcVar4,sVar5);
          if (iVar1 == 0) {
            pcVar3 = "<3>init: sys_prop: illegal property name. Got: \"%s\"\n";
LAB_00013690:
            FUN_00017cdc(3,pcVar3,pcVar4);
          }
          else {
            iVar1 = memcmp(pcVar4,&DAT_00019527,4);
            if (iVar1 == 0) {
              close(__fd);
              FUN_0001303c(auStack_cc,auStack_90);
              return;
            }
            FUN_00013330(pcVar4,auStack_90);
          }
        }
        goto LAB_0001367e;
      }
      break;
    }
  }
  piVar2 = __errno_location();
  pcVar6 = "<3>init: sys_prop: mis-match msg size received: %d expected: %zu errno: %d\n";
  pcVar3 = (char *)*piVar2;
  iVar1 = 0xc4;
LAB_00013678:
  FUN_00017cdc(3,pcVar6,pcVar4,iVar1,pcVar3);
LAB_0001367e:
  close(__fd);
  return;
}



/* FUNCTION FUN_00013740 @ 00013740 */

void FUN_00013740(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_0002d670;
  *param_2 = DAT_0002d66c;
  return;
}



/* FUNCTION FUN_00013754 @ 00013754 */

void FUN_00013754(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  if ((((DAT_0002d678 == 0) && (iVar1 = FUN_00018050(), iVar1 == 0)) &&
      (iVar2 = open64("/dev/__properties__",0x8000), -1 < iVar2)) &&
     (DAT_0002d66c = iVar1, DAT_0002d670 = iVar2, iVar1 = fcntl64(iVar2,2,1,iVar2,in_r3), -1 < iVar1
     )) {
    DAT_0002d678 = 1;
  }
  return;
}



/* FUNCTION FUN_0001379c @ 0001379c */

void FUN_0001379c(void)

{
  FUN_00013414("/default.prop");
  return;
}



/* FUNCTION FUN_000137a8 @ 000137a8 */

undefined4 FUN_000137a8(void)

{
  return DAT_0002d678;
}



/* FUNCTION FUN_000137b8 @ 000137b8 */

void FUN_000137b8(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  FUN_00013414("/system/build.prop");
  FUN_00013414("/system/default.prop");
  FUN_000134c8();
  __fd = FUN_00014d78("property_service",1,0x1b6,0,0,param_2);
  if (-1 < __fd) {
    iVar1 = fcntl64(__fd,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    iVar1 = fcntl64(__fd,4,0x800);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    listen(__fd,8);
    DAT_0002c2bc = __fd;
  }
  return;
}



/* FUNCTION FUN_00013858 @ 00013858 */

undefined4 FUN_00013858(void)

{
  return DAT_0002c2bc;
}



/* FUNCTION FUN_00013864 @ 00013864 */

void FUN_00013864(void)

{
  return;
}



/* FUNCTION FUN_00013868 @ 00013868 */

undefined4 FUN_00013868(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;
  
  __s1 = param_1 + 1;
  switch(*param_1) {
  case 99:
    iVar1 = strcmp(__s1,"opy");
    if (iVar1 == 0) {
      uVar2 = 0x30;
    }
    else {
      iVar1 = strcmp(__s1,"apability");
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        iVar1 = strcmp(__s1,"hdir");
        if (iVar1 == 0) {
          uVar2 = 2;
        }
        else {
          iVar1 = strcmp(__s1,"hroot");
          if (iVar1 == 0) {
            uVar2 = 3;
          }
          else {
            iVar1 = strcmp(__s1,"lass");
            if (iVar1 == 0) {
              uVar2 = 4;
            }
            else {
              iVar1 = strcmp(__s1,"lass_start");
              if (iVar1 == 0) {
                uVar2 = 5;
              }
              else {
                iVar1 = strcmp(__s1,"lass_stop");
                if (iVar1 == 0) {
                  uVar2 = 6;
                }
                else {
                  iVar1 = strcmp(__s1,"lass_reset");
                  if (iVar1 == 0) {
                    uVar2 = 7;
                  }
                  else {
                    iVar1 = strcmp(__s1,"onsole");
                    if (iVar1 == 0) {
                      uVar2 = 8;
                    }
                    else {
                      iVar1 = strcmp(__s1,"hown");
                      if (iVar1 == 0) {
                        uVar2 = 0x31;
                      }
                      else {
                        iVar1 = strcmp(__s1,"hmod");
                        if (iVar1 == 0) {
                          uVar2 = 0x32;
                        }
                        else {
                          iVar1 = strcmp(__s1,"ritical");
                          if (iVar1 == 0) {
                            uVar2 = 9;
                          }
                          else {
                            uVar2 = 0;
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
    break;
  case 100:
    iVar1 = strcmp(__s1,"isabled");
    if (iVar1 == 0) {
      uVar2 = 10;
    }
    else {
      iVar1 = strcmp(__s1,"omainname");
      if (iVar1 == 0) {
        uVar2 = 0xb;
      }
      else {
        iVar1 = strcmp(__s1,"aemonexec");
        if (iVar1 == 0) {
          uVar2 = 0x36;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    break;
  case 0x65:
    iVar1 = strcmp(__s1,"xec");
    if (iVar1 == 0) {
      uVar2 = 0xd;
    }
    else {
      iVar1 = strcmp(__s1,"xport");
      if (iVar1 == 0) {
        uVar2 = 0xe;
      }
      else {
        uVar2 = 0;
      }
    }
    break;
  default:
    uVar2 = 0;
    break;
  case 0x67:
    iVar1 = strcmp(__s1,"roup");
    if (iVar1 == 0) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x68:
    iVar1 = strcmp(__s1,"ostname");
    if (iVar1 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x69:
    iVar1 = strcmp(__s1,"oprio");
    if (iVar1 == 0) {
      uVar2 = 0x35;
    }
    else {
      iVar1 = strcmp(__s1,"fup");
      if (iVar1 == 0) {
        uVar2 = 0x11;
      }
      else {
        iVar1 = strcmp(__s1,"nsmod");
        if (iVar1 == 0) {
          uVar2 = 0x12;
        }
        else {
          iVar1 = strcmp(__s1,"mport");
          if (iVar1 == 0) {
            uVar2 = 0x13;
          }
          else {
            uVar2 = 0;
          }
        }
      }
    }
    break;
  case 0x6b:
    iVar1 = strcmp(__s1,"eycodes");
    if (iVar1 == 0) {
      uVar2 = 0x14;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x6c:
    iVar1 = strcmp(__s1,"oglevel");
    if (iVar1 == 0) {
      uVar2 = 0x33;
    }
    else {
      iVar1 = strcmp(__s1,"oad_persist_props");
      if (iVar1 == 0) {
        uVar2 = 0x34;
      }
      else {
        uVar2 = 0;
      }
    }
    break;
  case 0x6d:
    iVar1 = strcmp(__s1,"kdir");
    if (iVar1 == 0) {
      uVar2 = 0x15;
    }
    else {
      iVar1 = strcmp(__s1,"ount_all");
      if (iVar1 == 0) {
        uVar2 = 0x16;
      }
      else {
        iVar1 = strcmp(__s1,"ount");
        if (iVar1 == 0) {
          uVar2 = 0x17;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    break;
  case 0x6f:
    iVar1 = strcmp(__s1,"n");
    if (iVar1 == 0) {
      uVar2 = 0x18;
    }
    else {
      iVar1 = strcmp(__s1,"neshot");
      if (iVar1 == 0) {
        uVar2 = 0x19;
      }
      else {
        iVar1 = strcmp(__s1,"nrestart");
        if (iVar1 == 0) {
          uVar2 = 0x1a;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    break;
  case 0x72:
    iVar1 = strcmp(__s1,"estart");
    if (iVar1 == 0) {
      uVar2 = 0x1b;
    }
    else {
      iVar1 = strcmp(__s1,"mdir");
      if (iVar1 == 0) {
        uVar2 = 0x1d;
      }
      else {
        iVar1 = strcmp(__s1,"m");
        if (iVar1 == 0) {
          uVar2 = 0x1c;
        }
        else {
          iVar1 = strcmp(__s1,"eexec");
          if (iVar1 == 0) {
            uVar2 = 0x1e;
          }
          else {
            uVar2 = 0;
          }
        }
      }
    }
    break;
  case 0x73:
    iVar1 = strcmp(__s1,"eclabel");
    if (iVar1 == 0) {
      uVar2 = 0x1f;
    }
    else {
      iVar1 = strcmp(__s1,"ervice");
      if (iVar1 == 0) {
        uVar2 = 0x20;
      }
      else {
        iVar1 = strcmp(__s1,"etenv");
        if (iVar1 == 0) {
          uVar2 = 0x21;
        }
        else {
          iVar1 = strcmp(__s1,"etkey");
          if (iVar1 == 0) {
            uVar2 = 0x22;
          }
          else {
            iVar1 = strcmp(__s1,"etprop");
            if (iVar1 == 0) {
              uVar2 = 0x23;
            }
            else {
              iVar1 = strcmp(__s1,"etrlimit");
              if (iVar1 == 0) {
                uVar2 = 0x24;
              }
              else {
                iVar1 = strcmp(__s1,"etscheduler");
                if (iVar1 == 0) {
                  uVar2 = 0x25;
                }
                else {
                  iVar1 = strcmp(__s1,"ocket");
                  if (iVar1 == 0) {
                    uVar2 = 0x26;
                  }
                  else {
                    iVar1 = strcmp(__s1,"tart");
                    if (iVar1 == 0) {
                      uVar2 = 0x27;
                    }
                    else {
                      iVar1 = strcmp(__s1,"top");
                      if (iVar1 == 0) {
                        uVar2 = 0x28;
                      }
                      else {
                        iVar1 = strcmp(__s1,"wapon_all");
                        if (iVar1 == 0) {
                          uVar2 = 0x29;
                        }
                        else {
                          iVar1 = strcmp(__s1,"ymlink");
                          if (iVar1 == 0) {
                            uVar2 = 0x2b;
                          }
                          else {
                            iVar1 = strcmp(__s1,"ysclktz");
                            if (iVar1 == 0) {
                              uVar2 = 0x2c;
                            }
                            else {
                              iVar1 = strcmp(__s1,"tderr_redirect");
                              if (iVar1 == 0) {
                                uVar2 = 0x37;
                              }
                              else {
                                uVar2 = 0;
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
    break;
  case 0x74:
    iVar1 = strcmp(__s1,"rigger");
    if (iVar1 == 0) {
      uVar2 = 0x2a;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x75:
    iVar1 = strcmp(__s1,"ser");
    if (iVar1 == 0) {
      uVar2 = 0x2d;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x77:
    iVar1 = strcmp(__s1,"rite");
    if (iVar1 == 0) {
      uVar2 = 0x2f;
    }
    else {
      iVar1 = strcmp(__s1,"ait");
      if (iVar1 == 0) {
        uVar2 = 0x2e;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00013dc0 @ 00013dc0 */

void FUN_00013dc0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  size_t __size;
  undefined4 *puVar10;
  undefined4 uVar11;
  
  if (param_2 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  uVar11 = *param_3;
  *(undefined4 *)(iVar8 + 0xac) = 0;
  iVar3 = param_2;
  iVar1 = FUN_00013868(uVar11);
  if (0x2d < iVar1) {
    if (iVar1 == 0x35) {
      if (param_2 == 3) {
        uVar2 = strtoul((char *)param_3[2],(char **)0x0,8);
        *(ulong *)(iVar8 + 0xb0) = uVar2;
        if (uVar2 < 8) {
          pcVar6 = (char *)param_3[1];
          iVar3 = strcmp(pcVar6,"rt");
          if (iVar3 == 0) {
            uVar11 = 1;
          }
          else {
            iVar3 = strcmp(pcVar6,"be");
            if (iVar3 != 0) {
              iVar3 = strcmp(pcVar6,"idle");
              if (iVar3 == 0) {
                *(undefined4 *)(iVar8 + 0xac) = 3;
                return;
              }
              pcVar6 = "ioprio option usage: ioprio <rt|be|idle> <0-7>\n";
              goto LAB_00013ed8;
            }
            uVar11 = 2;
          }
          *(undefined4 *)(iVar8 + 0xac) = uVar11;
          return;
        }
        pcVar6 = "priority value must be range 0 - 7\n";
      }
      else {
        pcVar6 = "ioprio optin usage: ioprio <rt|be|idle> <ioprio 0-7>\n";
      }
      goto LAB_00013ed8;
    }
    if (iVar1 == 0x37) {
      uVar7 = *(uint *)(iVar8 + 0x10) | 0x400;
      goto LAB_00013ef4;
    }
switchD_00013e6c_caseD_2:
    pcVar6 = "invalid option \'%s\'\n";
LAB_00013f74:
    FUN_00014b8c(param_1,pcVar6,uVar11);
    return;
  }
  if (0x18 < iVar1) {
    switch(iVar1) {
    case 0x19:
      uVar7 = *(uint *)(iVar8 + 0x10) | 2;
      goto LAB_00013ef4;
    case 0x1a:
      uVar11 = param_3[1];
      iVar1 = FUN_00013868(uVar11);
      iVar1 = iVar1 * 0xc;
      if ((int)((uint)(byte)(&DAT_0002bc69)[iVar1] << 0x1e) < 0) {
        uVar7 = (uint)(byte)(&DAT_0002bc68)[iVar1];
        if ((int)uVar7 <= param_2 + -1) {
          __size = (param_2 + 4) * 4;
          piVar9 = malloc(__size);
          piVar9[2] = *(int *)(&DAT_0002bc64 + iVar1);
          piVar9[3] = param_2 + -1;
          memcpy(piVar9 + 4,param_3 + 1,__size - 0x14);
          *piVar9 = iVar8 + 0x94;
          piVar9[1] = *(int *)(iVar8 + 0x98);
          **(undefined4 **)(iVar8 + 0x98) = piVar9;
          *(int **)(iVar8 + 0x98) = piVar9;
          return;
        }
        if (uVar7 < 3) {
          pcVar6 = "argument";
        }
        else {
          pcVar6 = "arguments";
        }
        FUN_00014b8c(param_1,"%s requires %d %s\n",uVar11,uVar7 - 1,pcVar6,iVar3);
        return;
      }
      pcVar6 = "invalid command \'%s\'\n";
      goto LAB_00013f74;
    default:
      goto switchD_00013e6c_caseD_2;
    case 0x1f:
      if (param_2 == 2) {
        *(undefined4 *)(iVar8 + 0x60) = param_3[1];
        return;
      }
      pcVar6 = "seclabel option requires a label string\n";
      break;
    case 0x21:
      if (param_2 < 3) {
        pcVar6 = "setenv option requires name and value arguments\n";
        break;
      }
      puVar5 = calloc(1,0xc);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = param_3[1];
        puVar5[2] = param_3[2];
        *puVar5 = *(undefined4 *)(iVar8 + 0x68);
        *(undefined4 **)(iVar8 + 0x68) = puVar5;
        return;
      }
      goto LAB_0001409e;
    case 0x25:
      if (param_2 == 3) {
        pcVar6 = (char *)param_3[1];
        iVar3 = strcasecmp(pcVar6,"SCHED_NORMAL");
        uVar11 = 0;
        if (iVar3 != 0) {
          iVar3 = strcasecmp(pcVar6,"SCHED_OTHER");
          uVar11 = 0;
          if (iVar3 != 0) {
            iVar3 = strcasecmp(pcVar6,"SCHED_BATCH");
            if (iVar3 == 0) {
              uVar11 = 3;
            }
            else {
              iVar3 = strcasecmp(pcVar6,"SCHED_IDEL");
              if (iVar3 == 0) {
                uVar11 = 5;
              }
              else {
                iVar3 = strcasecmp(pcVar6,"SCHED_FIFO");
                if (iVar3 == 0) {
                  uVar11 = 1;
                }
                else {
                  iVar3 = strcasecmp(pcVar6,"SCHED_RR");
                  if (iVar3 == 0) {
                    uVar11 = 2;
                  }
                  else {
                    uVar11 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
        *(undefined4 *)(iVar8 + 0x6c) = uVar11;
        iVar3 = atoi((char *)param_3[2]);
        *(int *)(iVar8 + 0x70) = iVar3;
        return;
      }
      pcVar6 = "setscheduler: option requires policy and priority string\n";
      break;
    case 0x26:
      if (param_2 < 4) {
        pcVar6 = "socket option requires name, type, perm arguments\n";
        break;
      }
      pcVar6 = (char *)param_3[2];
      iVar3 = strcmp(pcVar6,"dgram");
      if (((iVar3 != 0) && (iVar3 = strcmp(pcVar6,"stream"), iVar3 != 0)) &&
         (iVar3 = strcmp(pcVar6,"seqpacket"), iVar3 != 0)) {
        pcVar6 = "socket type must be \'dgram\', \'stream\' or \'seqpacket\'\n";
        break;
      }
      puVar5 = calloc(1,0x18);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = param_3[1];
        puVar5[2] = pcVar6;
        uVar2 = strtoul((char *)param_3[3],(char **)0x0,8);
        puVar5[5] = uVar2;
        if (param_2 != 4) {
          uVar11 = FUN_00014d08(param_3[4]);
          puVar5[3] = uVar11;
          if (param_2 != 5) {
            uVar11 = FUN_00014d08(param_3[5]);
            puVar5[4] = uVar11;
          }
        }
        *puVar5 = *(undefined4 *)(iVar8 + 100);
        *(undefined4 **)(iVar8 + 100) = puVar5;
        return;
      }
LAB_0001409e:
      pcVar6 = "out of memory\n";
      break;
    case 0x2d:
      if (param_2 == 2) {
        uVar11 = FUN_00014d08(param_3[1]);
        *(undefined4 *)(iVar8 + 0x24) = uVar11;
        return;
      }
      pcVar6 = "user option requires a user id\n";
    }
    goto LAB_00013ed8;
  }
  switch(iVar1) {
  case 1:
    goto switchD_00013e6c_caseD_1;
  default:
    goto switchD_00013e6c_caseD_2;
  case 4:
    if (param_2 == 2) {
      *(undefined4 *)(iVar8 + 0xc) = param_3[1];
      return;
    }
    pcVar6 = "class option requires a classname\n";
    goto LAB_00013ed8;
  case 8:
    uVar7 = *(uint *)(iVar8 + 0x10) | 0x10;
    break;
  case 9:
    uVar7 = *(uint *)(iVar8 + 0x10) | 0x20;
    break;
  case 10:
    uVar7 = *(uint *)(iVar8 + 0x10) | 0x81;
    break;
  case 0xf:
    if (1 < param_2) {
      if (param_2 < 0xf) {
        uVar11 = FUN_00014d08(param_3[1]);
        *(undefined4 *)(iVar8 + 0x28) = uVar11;
        puVar5 = (undefined4 *)(iVar8 + 0x2c);
        for (puVar10 = param_3 + 2; puVar10 != param_3 + param_2; puVar10 = puVar10 + 1) {
          uVar11 = FUN_00014d08(*puVar10);
          *puVar5 = uVar11;
          puVar5 = puVar5 + 1;
        }
        *(int *)(iVar8 + 0x5c) = param_2 + -2;
        return;
      }
      uVar11 = 0xc;
      pcVar6 = "group option accepts at most %d supp. groups\n";
      goto LAB_00013f74;
    }
    pcVar6 = "group option requires a group id\n";
    goto LAB_00013ed8;
  case 0x14:
    if (param_2 < 2) {
      pcVar6 = "keycodes option requires atleast one keycode\n";
    }
    else {
      pvVar4 = malloc((param_2 + -1) * 4);
      *(void **)(iVar8 + 0xa0) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        *(int *)(iVar8 + 0xa4) = param_2 + -1;
        piVar9 = (int *)((int)pvVar4 + -4);
        puVar5 = param_3 + 1;
        do {
          puVar10 = puVar5 + 1;
          iVar3 = atoi((char *)*puVar5);
          piVar9 = piVar9 + 1;
          *piVar9 = iVar3;
          puVar5 = puVar10;
        } while (param_3 + param_2 != puVar10);
        return;
      }
      pcVar6 = "could not allocate keycodes\n";
    }
LAB_00013ed8:
    FUN_00014b8c(param_1,pcVar6);
    return;
  }
LAB_00013ef4:
  *(uint *)(iVar8 + 0x10) = uVar7;
switchD_00013e6c_caseD_1:
  return;
}



/* FUNCTION FUN_00014254 @ 00014254 */

void FUN_00014254(int param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  piVar1 = calloc(1,0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  pcVar2 = strdup(param_2);
  puVar3 = *(undefined4 **)(param_1 + 4);
  *piVar1 = param_1;
  piVar1[1] = (int)puVar3;
  piVar1[2] = (int)pcVar2;
  *puVar3 = piVar1;
  *(int **)(param_1 + 4) = piVar1;
  FUN_00017cdc(6,"<6>init: found import \'%s\', adding to import list\n",pcVar2);
  return;
}



/* FUNCTION FUN_00014290 @ 00014290 */

void FUN_00014290(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __size;
  undefined4 *puVar7;
  
  if (param_2 != 0) {
    uVar5 = *param_3;
    iVar6 = param_2;
    puVar7 = param_3;
    iVar1 = FUN_00013868(uVar5);
    iVar1 = iVar1 * 0xc;
    if (-1 < (int)((uint)(byte)(&DAT_0002bc69)[iVar1] << 0x1e)) {
      FUN_00014b8c(param_1,"invalid command \'%s\'\n",uVar5);
      return;
    }
    uVar3 = (uint)(byte)(&DAT_0002bc68)[iVar1];
    if (param_2 < (int)uVar3) {
      if (uVar3 < 3) {
        pcVar4 = "argument";
      }
      else {
        pcVar4 = "arguments";
      }
      FUN_00014b8c(param_1,"%s requires %d %s\n",uVar5,uVar3 - 1,pcVar4,iVar6,puVar7);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x10);
      __size = (param_2 + 5) * 4;
      piVar2 = malloc(__size);
      piVar2[2] = *(int *)(&DAT_0002bc64 + iVar1);
      piVar2[3] = param_2;
      memcpy(piVar2 + 4,param_3,__size - 0x14);
      *piVar2 = iVar6 + 0x20;
      piVar2[1] = *(int *)(iVar6 + 0x24);
      **(undefined4 **)(iVar6 + 0x24) = piVar2;
      *(int **)(iVar6 + 0x24) = piVar2;
    }
  }
  return;
}



/* FUNCTION FUN_00014340 @ 00014340 */

undefined4 FUN_00014340(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *__dest;
  int iVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  char acStack_ec [68];
  undefined1 auStack_a8 [132];
  
  iVar4 = param_3 + -1;
  if (((param_2 == (char *)0x0) || (param_1 == (char *)0x0)) || (param_3 == 0)) {
    return 0xffffffff;
  }
  pcVar7 = param_2;
LAB_00014364:
  while( true ) {
    __dest = param_1;
    if ((*pcVar7 == '\0') || (iVar4 < 1)) goto LAB_0001438c;
    pcVar2 = strchr(pcVar7,0x24);
    if (pcVar2 == (char *)0x0) {
      pcVar7 = pcVar7 + -1;
      goto LAB_00014380;
    }
    sVar6 = (int)pcVar2 - (int)pcVar7;
    memset(acStack_ec,0,0x41);
    if (iVar4 < (int)sVar6) goto LAB_00014492;
    __dest = param_1 + sVar6;
    memcpy(param_1,pcVar7,sVar6);
    cVar1 = pcVar2[1];
    iVar4 = iVar4 - sVar6;
    if (cVar1 != '$') break;
    pcVar7 = pcVar2 + 2;
    iVar4 = iVar4 + -1;
    param_1 = __dest + 1;
    *__dest = '$';
  }
  if (cVar1 != '\0') {
    if (cVar1 == '{') {
      iVar5 = 0;
      pcVar7 = pcVar2 + 2;
      pcVar2 = acStack_ec;
      do {
        cVar1 = *pcVar7;
        if (cVar1 == '\0') {
          if (iVar5 == 0x40) {
LAB_0001440c:
            pcVar7 = "<3>init: prop name too long during expansion of \'%s\'\n";
          }
          else {
            pcVar7 = "<3>init: unexpected end of string in \'%s\', looking for }\n";
          }
          goto LAB_00014412;
        }
        if (cVar1 == '}') goto LAB_00014426;
        if (iVar5 == 0x40) goto LAB_0001440c;
        iVar5 = iVar5 + 1;
        *pcVar2 = cVar1;
        pcVar7 = pcVar7 + 1;
        pcVar2 = pcVar2 + 1;
      } while( true );
    }
    iVar5 = 0;
    pcVar3 = acStack_ec;
    pcVar7 = pcVar2;
    while( true ) {
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '\0') break;
      if (iVar5 == 0x40) {
        pcVar7 = "<3>init: prop name too long in \'%s\'\n";
        goto LAB_00014412;
      }
      iVar5 = iVar5 + 1;
      *pcVar3 = *pcVar7;
      pcVar3 = pcVar3 + 1;
    }
    acStack_ec[iVar5] = '\0';
    FUN_00017cdc(3,
                 "<3>init: using deprecated syntax for specifying property \'%s\', use ${name} instead\n"
                 ,acStack_ec);
    goto LAB_00014434;
  }
  goto LAB_0001438c;
LAB_00014380:
  if ((int)(param_1 + (iVar4 - (int)__dest)) < 1) {
LAB_0001438c:
    *__dest = '\0';
    return 0;
  }
  pcVar7 = pcVar7 + 1;
  if (*pcVar7 == '\0') goto LAB_0001438c;
  *__dest = *pcVar7;
  __dest = __dest + 1;
  goto LAB_00014380;
LAB_00014426:
  pcVar7 = pcVar7 + 1;
  acStack_ec[iVar5] = '\0';
LAB_00014434:
  if (iVar5 == 0) {
    pcVar7 = "<3>init: invalid zero-length prop name in \'%s\'\n";
  }
  else {
    sVar6 = thunk_FUN_000182e8(acStack_ec,auStack_a8);
    if (sVar6 == 0) {
      FUN_00017cdc(3,"<3>init: property \'%s\' doesn\'t exist while expanding \'%s\'\n",acStack_ec,
                   param_2);
      return 0xffffffff;
    }
    if ((int)sVar6 <= iVar4) {
      param_1 = __dest + sVar6;
      memcpy(__dest,auStack_a8,sVar6);
      iVar4 = iVar4 - sVar6;
      goto LAB_00014364;
    }
LAB_00014492:
    pcVar7 = "<3>init: destination buffer overflow while expanding \'%s\'\n";
  }
LAB_00014412:
  FUN_00017cdc(3,pcVar7,param_2);
  return 0xffffffff;
}



/* FUNCTION FUN_000144c4 @ 000144c4 */

void FUN_000144c4(int param_1,int param_2,int param_3)

{
  int iVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  size_t sVar3;
  char acStack_2020 [4096];
  char acStack_1020 [4096];
  
  if (param_2 == 2) {
    iVar1 = FUN_00014340(acStack_2020,*(undefined4 *)(param_3 + 4),0x1000);
    if (iVar1 == 0) {
      iVar1 = FUN_00015488(acStack_2020);
      if (iVar1 == 0) {
        FUN_00014254(*(undefined4 *)(param_1 + 0x1c),acStack_2020);
      }
      else {
        FUN_00017cdc(6,"<6>init: found import \'%s\', is directory, parsing ...\n",acStack_2020);
        __dirp = opendir(acStack_2020);
        if (__dirp != (DIR *)0x0) {
          while (pdVar2 = readdir64(__dirp), pdVar2 != (dirent64 *)0x0) {
            if (pdVar2->d_type == '\b') {
              sVar3 = strlen(pdVar2->d_name);
              if ((((3 < sVar3) && (pdVar2->d_name[sVar3 - 3] == '.')) &&
                  (pdVar2->d_name[sVar3 - 2] == 'r')) && (pdVar2->d_name[sVar3 - 1] == 'c')) {
                snprintf(acStack_1020,0xfff,"%s/%s",acStack_2020,pdVar2->d_name);
                FUN_00014254(*(undefined4 *)(param_1 + 0x1c),acStack_1020);
              }
            }
          }
          closedir(__dirp);
        }
      }
    }
    else {
      FUN_00017cdc(3,"<3>init: error while handling import on line \'%d\' in \'%s\'\n",
                   *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x18));
    }
  }
  else {
    FUN_00017cdc(3,"<3>init: single argument needed for import\n");
  }
  return;
}



/* FUNCTION FUN_000145ac @ 000145ac */

undefined4 * FUN_000145ac(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_0002c488;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_0002c488) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)puVar2[2],param_1);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}



/* FUNCTION FUN_000145d8 @ 000145d8 */

void FUN_000145d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  ushort **ppuVar3;
  undefined4 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 *****pppppuVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 *****local_150;
  undefined4 *****pppppuStack_14c;
  undefined4 local_148;
  char *local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 *local_138;
  code *local_134;
  undefined4 local_130;
  undefined4 *****local_12c;
  char *local_128 [2];
  undefined1 auStack_120 [252];
  
  iVar8 = 0;
  local_140 = 0;
  local_13c = 0;
  local_134 = FUN_00013864 + 1;
  local_150 = &local_150;
  pppppuStack_14c = &local_150;
  local_148 = param_2;
  local_130 = param_1;
  local_12c = &local_150;
  do {
    do {
      while( true ) {
        while (uVar10 = FUN_00014bec(&local_148), iVar1 = (int)uVar10, iVar1 == 1) {
          if (iVar8 < 0x40) {
            local_128[iVar8] = local_144;
            iVar8 = iVar8 + 1;
          }
        }
        if (iVar1 == 2) break;
        if (iVar1 == 0) {
          (*local_134)(&local_148,0);
          for (pppppuVar7 = local_150; (undefined4 ******)pppppuVar7 != &local_150;
              pppppuVar7 = (undefined4 *****)*pppppuVar7) {
            FUN_00017cdc(6,"<6>init: importing \'%s\'\n",pppppuVar7[2]);
            iVar8 = FUN_00014840(pppppuVar7[2]);
            if (iVar8 != 0) {
              FUN_00017cdc(3,"<3>init: could not import file \'%s\' from \'%s\'\n",pppppuVar7[2],
                           param_1);
            }
          }
          return;
        }
      }
      local_140 = local_140 + 1;
    } while (iVar8 == 0);
    iVar1 = FUN_00013868(local_128[0],(int)((ulonglong)uVar10 >> 0x20),2);
    if (((&DAT_0002bc69)[iVar1 * 0xc] & 1) == 0) {
      (*local_134)(&local_148,iVar8,local_128);
    }
    else {
      (*local_134)(&local_148,0);
      pcVar5 = local_128[1];
      if (iVar1 == 0x18) {
        if (iVar8 == 1) {
          pcVar5 = "actions must have a trigger\n";
LAB_00014692:
          FUN_00014b8c(&local_148,pcVar5);
          goto LAB_000146f6;
        }
        if (iVar8 != 2) {
          pcVar5 = "actions may not have extra parameters\n";
          goto LAB_00014692;
        }
        local_138 = calloc(1,0x2c);
        local_138[7] = local_128[1];
        local_138[8] = local_138 + 8;
        local_138[9] = local_138 + 8;
        local_138[2] = local_138 + 2;
        local_138[3] = local_138 + 2;
        *local_138 = &DAT_0002c470;
        local_138[1] = DAT_0002c474;
        *DAT_0002c474 = local_138;
        local_134 = FUN_00014290;
        DAT_0002c474 = local_138;
      }
      else {
        if (iVar1 == 0x20) {
          if (iVar8 < 3) {
            pcVar5 = "services must have a name and a program\n";
            goto LAB_00014692;
          }
          sVar2 = strlen(local_128[1]);
          if (sVar2 < 0x11) {
            pbVar6 = (byte *)(pcVar5 + -1);
            do {
              pbVar6 = pbVar6 + 1;
              uVar9 = (uint)*pbVar6;
              if (uVar9 == 0) {
                iVar1 = FUN_000145ac(pcVar5);
                if (iVar1 == 0) {
                  sVar2 = (iVar8 + 0x2d) * 4;
                  puVar4 = calloc(1,sVar2);
                  if (puVar4 != (undefined4 *)0x0) {
                    puVar4[2] = local_128[1];
                    puVar4[3] = "default";
                    memcpy(puVar4 + 0x2e,auStack_120,sVar2 - 0xbc);
                    puVar4[iVar8 + 0x2c] = 0;
                    puVar4[0x24] = "onrestart";
                    puVar4[0x1b] = 0xffffffff;
                    puVar4[0x1c] = 0xffffffff;
                    puVar4[0x25] = puVar4 + 0x25;
                    puVar4[0x26] = puVar4 + 0x25;
                    *puVar4 = &DAT_0002c488;
                    puVar4[0x2d] = iVar8 + -2;
                    puVar4[1] = DAT_0002c48c;
                    *DAT_0002c48c = puVar4;
                    local_134 = FUN_00013dc0 + 1;
                    DAT_0002c48c = puVar4;
                    local_138 = puVar4;
                    goto LAB_00014774;
                  }
                  FUN_00014b8c(&local_148,"out of memory\n");
                }
                else {
                  FUN_00014b8c(&local_148,"ignored duplicate definition of service \'%s\'\n",
                               local_128[1]);
                  puVar4 = (undefined4 *)0x0;
                }
                local_138 = puVar4;
                goto LAB_000146ca;
              }
              ppuVar3 = __ctype_b_loc();
            } while (((((*ppuVar3)[uVar9] & 8) != 0) || (uVar9 == 0x5f)) || (uVar9 == 0x2d));
          }
          FUN_00014b8c(&local_148,"invalid service name \'%s\'\n",pcVar5);
LAB_000146f6:
          local_138 = (undefined4 *)0x0;
        }
        else if (iVar1 == 0x13) {
          FUN_000144c4(&local_148,iVar8,local_128);
        }
LAB_000146ca:
        local_134 = FUN_00013864;
      }
      local_134 = local_134 + 1;
    }
LAB_00014774:
    iVar8 = 0;
  } while( true );
}



/* FUNCTION FUN_00014840 @ 00014840 */

undefined4 FUN_00014840(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00014e68(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000145d8(param_1,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00014860 @ 00014860 */

undefined4 * FUN_00014860(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0002c488;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0002c488) {
      return (undefined4 *)0x0;
    }
    if (puVar1[5] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



/* FUNCTION FUN_000148ec @ 000148ec */

void FUN_000148ec(uint param_1,code *param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_0002c488; (undefined4 **)puVar1 != &DAT_0002c488; puVar1 = (undefined4 *)*puVar1
      ) {
    if ((param_1 & puVar1[4]) != 0) {
      (*param_2)(puVar1);
    }
  }
  return;
}



/* FUNCTION FUN_00014914 @ 00014914 */

void FUN_00014914(char *param_1,code *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  for (puVar2 = DAT_0002c470; (undefined4 **)puVar2 != &DAT_0002c470; puVar2 = (undefined4 *)*puVar2
      ) {
    iVar1 = strcmp((char *)puVar2[7],param_1);
    if (iVar1 == 0) {
      (*param_2)(puVar2);
    }
  }
  return;
}



/* FUNCTION FUN_00014940 @ 00014940 */

void FUN_00014940(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 8);
  if (piVar1 == *(int **)(param_1 + 8)) {
    *(undefined4 **)(param_1 + 8) = &DAT_0002c478;
    *(int **)(param_1 + 0xc) = DAT_0002c47c;
    *DAT_0002c47c = (int)piVar1;
    DAT_0002c47c = piVar1;
  }
  return;
}



/* FUNCTION FUN_000149dc @ 000149dc */

void FUN_000149dc(void)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  undefined4 *puVar4;
  size_t __n;
  char *__s1;
  char *__s;
  undefined1 auStack_ec [68];
  char acStack_a8 [132];
  
  for (puVar4 = DAT_0002c470; (undefined4 **)puVar4 != &DAT_0002c470; puVar4 = (undefined4 *)*puVar4
      ) {
    __s1 = (char *)puVar4[7];
    iVar1 = strncmp(__s1,"property:",9);
    if (iVar1 == 0) {
      __s = __s1 + 9;
      pcVar2 = strchr(__s,0x3d);
      if (pcVar2 != (char *)0x0) {
        __n = (int)pcVar2 - (int)__s;
        if ((int)__n < 0x41) {
          pvVar3 = memcpy(auStack_ec,__s,__n);
          auStack_ec[__n] = 0;
          iVar1 = thunk_FUN_000182e8(pvVar3,acStack_a8);
          if (0 < iVar1) {
            iVar1 = strcmp(pcVar2 + 1,acStack_a8);
            if ((iVar1 == 0) || (iVar1 = strcmp(pcVar2 + 1,"*"), iVar1 == 0)) {
              FUN_00014940(puVar4);
            }
          }
        }
        else {
          FUN_00017cdc(3,"<3>init: property name too long in trigger %s",__s1);
        }
      }
    }
  }
  return;
}



/* FUNCTION FUN_00014a8c @ 00014a8c */

void FUN_00014a8c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = calloc(1,0x2c);
  puVar1[7] = param_2;
  puVar1[2] = puVar1 + 2;
  puVar1[3] = puVar1 + 2;
  puVar2 = calloc(1,0x14);
  *puVar1 = &DAT_0002c470;
  puVar1[1] = DAT_0002c474;
  puVar2[2] = param_1;
  puVar2[4] = param_2;
  *puVar2 = puVar1 + 8;
  puVar2[1] = puVar1 + 8;
  puVar1[8] = puVar2;
  puVar1[9] = puVar2;
  *DAT_0002c474 = puVar1;
  DAT_0002c474 = puVar1;
  FUN_00014940(puVar1);
  return;
}



/* FUNCTION FUN_00014adc @ 00014adc */

int * FUN_00014adc(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = DAT_0002c478;
  piVar3 = (int *)&DAT_0002c478;
  if ((int **)DAT_0002c478 != &DAT_0002c478) {
    piVar3 = (int *)DAT_0002c478[1];
    piVar2 = DAT_0002c478 + -2;
    param_2 = *DAT_0002c478;
  }
  else {
    piVar2 = (int *)0x0;
  }
  if ((int **)DAT_0002c478 != &DAT_0002c478) {
    *(int **)(param_2 + 4) = piVar3;
    *piVar3 = param_2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
  }
  return piVar2;
}



/* FUNCTION FUN_00014b00 @ 00014b00 */

bool FUN_00014b00(void)

{
  return (undefined4 **)DAT_0002c478 == &DAT_0002c478;
}



/* FUNCTION FUN_00014b68 @ 00014b68 */

int * FUN_00014b68(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = DAT_0002c480;
  piVar3 = (int *)&DAT_0002c480;
  if ((int **)DAT_0002c480 != &DAT_0002c480) {
    piVar3 = (int *)DAT_0002c480[1];
    piVar2 = DAT_0002c480 + -2;
    param_2 = *DAT_0002c480;
  }
  else {
    piVar2 = (int *)0x0;
  }
  if ((int **)DAT_0002c480 != &DAT_0002c480) {
    *(int **)(param_2 + 4) = piVar3;
    *piVar3 = param_2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
  }
  return piVar2;
}



/* FUNCTION FUN_00014b8c @ 00014b8c */

void FUN_00014b8c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_a0 [127];
  undefined1 local_21;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  snprintf(acStack_a0,0x80,"%s: %d: ",*(char **)(param_1 + 0x18),*(int *)(param_1 + 8));
  local_21 = 0;
  sVar1 = strlen(acStack_a0);
  vsnprintf(acStack_a0 + sVar1,0x80 - sVar1,param_2,&uStack_8);
  local_21 = 0;
  FUN_00017cdc(3,"<3>init: %s",acStack_a0);
  return;
}



/* FUNCTION FUN_00014bec @ 00014bec */

int FUN_00014bec(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    param_1[3] = 0;
    return iVar1;
  }
  pbVar5 = (byte *)*param_1;
  do {
    bVar2 = *pbVar5;
    if (bVar2 == 10) {
      *param_1 = pbVar5 + 1;
      return 2;
    }
    if (bVar2 < 0xb) {
      if (bVar2 == 0) {
        *param_1 = pbVar5;
        return 0;
      }
      bVar6 = bVar2 == 9;
LAB_00014c08:
      if (!bVar6) {
LAB_00014c0a:
        param_1[1] = pbVar5;
        pbVar4 = pbVar5;
        break;
      }
    }
    else {
      if (bVar2 == 0x23) {
        do {
          pbVar4 = pbVar5 + 1;
          bVar2 = *pbVar5;
          if (bVar2 == 0) {
            *param_1 = pbVar5;
            return 0;
          }
          pbVar5 = pbVar4;
        } while (bVar2 != 10);
        *param_1 = pbVar4;
        return 2;
      }
      if (0x23 < bVar2) goto LAB_00014c0a;
      if (bVar2 != 0xd) {
        bVar6 = bVar2 == 0x20;
        goto LAB_00014c08;
      }
    }
    pbVar5 = pbVar5 + 1;
  } while( true );
LAB_00014c16:
  bVar2 = *pbVar4;
  if (bVar2 == 0xd) {
LAB_00014c7c:
    pbVar3 = pbVar4 + 1;
LAB_00014c62:
    *param_1 = pbVar3;
    *pbVar5 = 0;
    return 1;
  }
  if (bVar2 < 0xe) {
    if (bVar2 == 9) goto LAB_00014c7c;
    if (bVar2 == 10) {
      param_1[3] = 2;
      goto LAB_00014c7c;
    }
    pbVar3 = pbVar4;
    if (bVar2 == 0) goto LAB_00014c62;
LAB_00014c28:
    pbVar3 = pbVar4 + 1;
LAB_00014cba:
    *pbVar5 = bVar2;
    pbVar5 = pbVar5 + 1;
  }
  else {
    pbVar3 = pbVar4 + 1;
    if (bVar2 == 0x22) {
      while( true ) {
        bVar2 = *pbVar3;
        if (bVar2 == 0) {
          *param_1 = pbVar3;
          return 0;
        }
        if (bVar2 == 0x22) break;
        *pbVar5 = bVar2;
        pbVar5 = pbVar5 + 1;
        pbVar3 = pbVar3 + 1;
      }
      pbVar3 = pbVar3 + 1;
    }
    else {
      if (bVar2 != 0x5c) {
        if (bVar2 != 0x20) goto LAB_00014c28;
        goto LAB_00014c7c;
      }
      bVar2 = pbVar4[1];
      if (bVar2 == 0x5c) goto LAB_00014cba;
      if (bVar2 < 0x5d) {
        if (bVar2 != 10) {
          if (bVar2 != 0xd) {
            if (bVar2 != 0) {
LAB_00014cb8:
              pbVar3 = pbVar4 + 2;
              goto LAB_00014cba;
            }
            goto LAB_00014c62;
          }
          pbVar3 = pbVar4 + 2;
          if (pbVar4[2] != 10) goto LAB_00014c9e;
        }
        param_1[2] = param_1[2] + 1;
        pbVar4 = pbVar4 + 2;
        do {
          do {
            pbVar3 = pbVar4;
            pbVar4 = pbVar3 + 1;
          } while (*pbVar3 == 0x20);
        } while (*pbVar3 == 9);
        goto LAB_00014c9e;
      }
      if (bVar2 == 0x72) {
        *pbVar5 = 0xd;
      }
      else if (bVar2 == 0x74) {
        *pbVar5 = 9;
      }
      else {
        if (bVar2 != 0x6e) goto LAB_00014cb8;
        *pbVar5 = 10;
      }
      pbVar5 = pbVar5 + 1;
    }
  }
LAB_00014c9e:
  pbVar4 = pbVar3;
  goto LAB_00014c16;
}



/* FUNCTION FUN_00014d08 @ 00014d08 */

ulong FUN_00014d08(byte *param_1)

{
  byte bVar1;
  ushort **ppuVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  undefined *puVar6;
  char **__endptr;
  
  if ((param_1 != (byte *)0x0) && (bVar1 = *param_1, bVar1 != 0)) {
    ppuVar2 = __ctype_b_loc();
    __endptr = (char **)((*ppuVar2)[bVar1] & 0x400);
    if (((*ppuVar2)[bVar1] & 0x400) != 0) {
      iVar3 = strcmp("root",(char *)param_1);
      if (iVar3 == 0) {
        puVar6 = &DAT_0002bbc0;
      }
      else {
        iVar3 = strcmp("system",(char *)param_1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        puVar6 = &UNK_0002bbc8;
      }
      return *(ulong *)(puVar6 + 4);
    }
    piVar4 = __errno_location();
    *piVar4 = (int)__endptr;
    uVar5 = strtoul((char *)param_1,__endptr,(int)__endptr);
    if (*piVar4 == 0) {
      return uVar5;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_00014d78 @ 00014d78 */

int FUN_00014d78(char *param_1,int param_2,undefined4 param_3,__uid_t param_4,__gid_t param_5)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  sockaddr local_90 [7];
  
  __fd = socket(1,param_2,0);
  if (__fd < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    FUN_00017cdc(3,"<3>init: Failed to open socket \'%s\': %s\n",param_1,pcVar2);
    return -1;
  }
  pcVar2 = local_90[0].sa_data;
  memset(local_90,0,0x6e);
  local_90[0].sa_family = 1;
  snprintf(pcVar2,0x6c,"/dev/socket/%s",param_1);
  iVar3 = unlink(pcVar2);
  if (iVar3 != 0) {
    piVar1 = __errno_location();
    if (*piVar1 != 2) {
      pcVar2 = strerror(*piVar1);
      FUN_00017cdc(3,"<3>init: Failed to unlink old socket \'%s\': %s\n",param_1,pcVar2);
      goto LAB_00014dfa;
    }
  }
  iVar3 = bind(__fd,local_90,0x6e);
  if (iVar3 == 0) {
    chown(pcVar2,param_4,param_5);
    FUN_00017cdc(6,"<6>init: Created socket \'%s\' with mode \'%o\', user \'%d\', group \'%d\'\n",
                 pcVar2,param_3,param_4,param_5);
    return __fd;
  }
  piVar1 = __errno_location();
  pcVar4 = strerror(*piVar1);
  FUN_00017cdc(3,"<3>init: Failed to bind socket \'%s\': %s\n",param_1,pcVar4);
  unlink(pcVar2);
LAB_00014dfa:
  close(__fd);
  return -1;
}



/* FUNCTION FUN_00014e68 @ 00014e68 */

void * FUN_00014e68(char *param_1,size_t *param_2)

{
  int __fd;
  int iVar1;
  size_t __nbytes;
  size_t sVar2;
  char *pcVar3;
  void *__buf;
  __off64_t _Var4;
  undefined1 auStack_88 [16];
  uint local_78;
  
  __fd = open64(param_1,0);
  if (__fd < 0) {
    return (void *)0x0;
  }
  iVar1 = FUN_00018a60(__fd,auStack_88);
  if (iVar1 < 0) {
    pcVar3 = "<3>init: fstat failed for \'%s\'\n";
LAB_00014e90:
    FUN_00017cdc(3,pcVar3,param_1);
  }
  else {
    if ((local_78 & 0x12) != 0) {
      pcVar3 = "<3>init: skipping insecure file \'%s\'\n";
      goto LAB_00014e90;
    }
    _Var4 = lseek64(__fd,0,2);
    __nbytes = (size_t)_Var4;
    if (((-1 < (int)__nbytes) && (_Var4 = lseek64(__fd,0,0), _Var4 == 0)) &&
       (__buf = malloc(__nbytes + 2), __buf != (void *)0x0)) {
      sVar2 = read(__fd,__buf,__nbytes);
      if (sVar2 == __nbytes) {
        close(__fd);
        *(undefined1 *)((int)__buf + sVar2) = 10;
        *(undefined1 *)((int)__buf + sVar2 + 1) = 0;
        if (param_2 == (size_t *)0x0) {
          return __buf;
        }
        *param_2 = sVar2;
        return __buf;
      }
      goto LAB_00014e98;
    }
  }
  __buf = (void *)0x0;
LAB_00014e98:
  close(__fd);
  if (__buf != (void *)0x0) {
    free(__buf);
  }
  return (void *)0x0;
}



/* FUNCTION FUN_00014f28 @ 00014f28 */

undefined4 FUN_00014f28(char *param_1)

{
  int iVar1;
  char *__buf;
  ssize_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  char local_38;
  char acStack_37 [19];
  
  if (DAT_0002c490 < 0) {
    DAT_0002c490 = 0;
    iVar1 = open64("/proc/mtd",0);
    if (-1 < iVar1) {
      __buf = malloc(0x1000);
      if (__buf == (char *)0x0) {
        close(iVar1);
      }
      else {
        __buf[0xfff] = '\0';
        sVar2 = read(iVar1,__buf,0xfff);
        pcVar3 = __buf;
        while (0 < sVar2) {
          local_44 = 0xffffffff;
          local_38 = '\0';
          iVar5 = __isoc99_sscanf(pcVar3,"mtd%d: %x %x %15s",&local_44,auStack_40,auStack_3c,
                                  &local_38);
          pcVar6 = pcVar3;
          if ((iVar5 == 4) && (local_38 == '\"')) {
            pcVar3 = strchr(acStack_37,0x22);
            if (pcVar3 != (char *)0x0) {
              *pcVar3 = '\0';
            }
            FUN_00017cdc(6,"<6>init: mtd partition %d, %s\n",local_44,acStack_37);
            iVar5 = DAT_0002c490;
            if (DAT_0002c490 < 0x40) {
              pcVar3 = strcpy(&DAT_0002d67c + DAT_0002c490 * 0x14,acStack_37);
              *(undefined4 *)(pcVar3 + 0x10) = local_44;
              DAT_0002c490 = iVar5 + 1;
            }
            else {
              FUN_00017cdc(3,"<3>init: too many mtd partitions\n");
            }
          }
          while( true ) {
            pcVar3 = pcVar6 + 1;
            sVar2 = sVar2 + -1;
            if (*pcVar6 == '\n') break;
            pcVar6 = pcVar3;
            if (sVar2 == 0) goto LAB_00015022;
          }
        }
LAB_00015022:
        close(iVar1);
        free(__buf);
      }
    }
  }
  iVar1 = DAT_0002c490;
  iVar5 = 0;
  while( true ) {
    if (iVar1 <= iVar5) {
      return 0xffffffff;
    }
    iVar4 = strcmp(param_1,&DAT_0002d67c + iVar5 * 0x14);
    if (iVar4 == 0) break;
    iVar5 = iVar5 + 1;
  }
  return (&DAT_0002d68c)[iVar5 * 5];
}



/* FUNCTION FUN_0001507c @ 0001507c */

__time_t FUN_0001507c(__time_t param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  timespec local_10;
  undefined4 uStack_8;
  
  local_10.tv_sec = param_1;
  local_10.tv_nsec = param_2;
  uStack_8 = param_3;
  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_00017cdc(3,"<3>init: clock_gettime(CLOCK_MONOTONIC) failed: %s\n",pcVar3);
    local_10.tv_sec = 0;
  }
  return local_10.tv_sec;
}



/* FUNCTION FUN_000150b0 @ 000150b0 */

void FUN_000150b0(char *param_1)

{
  size_t sVar1;
  
  if (param_1 != (char *)0x0) {
    for (; *param_1 != '\0'; param_1 = param_1 + sVar1 + 1) {
      sVar1 = strspn(param_1,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_-.");
      if (param_1[sVar1] != '\0') {
        param_1[sVar1] = '_';
      }
    }
  }
  return;
}



/* FUNCTION FUN_000150dc @ 000150dc */

void FUN_000150dc(char *param_1,char *param_2)

{
  ssize_t sVar1;
  int iVar2;
  char acStack_110 [256];
  
  sVar1 = readlink(param_2,acStack_110,0xff);
  if (0 < sVar1) {
    acStack_110[sVar1] = '\0';
    iVar2 = strcmp(acStack_110,param_1);
    if (iVar2 == 0) {
      unlink(param_2);
    }
  }
  return;
}



/* FUNCTION FUN_0001510c @ 0001510c */

int FUN_0001510c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [108];
  
  iVar1 = FUN_0001507c();
  iVar3 = -1;
  while ((iVar2 = FUN_0001507c(), iVar2 < param_2 + iVar1 &&
         (iVar3 = FUN_00018a54(param_1,auStack_80), iVar3 < 0))) {
    usleep(10000);
  }
  return iVar3;
}



/* FUNCTION FUN_00015144 @ 00015144 */

void FUN_00015144(void)

{
  int iVar1;
  
  iVar1 = FUN_00018a6c("/dev/__null__",0x2180,0x103,0);
  if (iVar1 == 0) {
    iVar1 = open64("/dev/__null__",2);
    unlink("/dev/__null__");
    if (-1 < iVar1) {
      dup2(iVar1,0);
      dup2(iVar1,1);
      dup2(iVar1,2);
      if (iVar1 < 3) {
        return;
      }
      close(iVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_000152e8 @ 000152e8 */

void FUN_000152e8(undefined4 param_1,code *param_2)

{
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *__s;
  char acStack_419 [1025];
  
  __fd = open64("/proc/cmdline",0);
  if (-1 < __fd) {
    sVar1 = read(__fd,acStack_419 + 1,0x3ff);
    if (sVar1 < 1) {
      sVar1 = 0;
    }
    else if (acStack_419[sVar1] == '\n') {
      sVar1 = sVar1 + -1;
    }
    acStack_419[sVar1 + 1] = '\0';
    close(__fd);
    __s = acStack_419 + 1;
    while (*__s != '\0') {
      pcVar2 = strchr(__s,0x20);
      pcVar3 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar3 = pcVar2 + 1;
        *pcVar2 = '\0';
      }
      (*param_2)(__s,param_1);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      __s = pcVar3;
    }
  }
  return;
}



/* FUNCTION mkdir @ 0001535c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION FUN_00015360 @ 00015360 */

int FUN_00015360(char *param_1,__mode_t param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  size_t __n;
  undefined1 auStack_108 [104];
  char acStack_a0 [132];
  
  pcVar1 = param_1;
  while (pcVar1 = strchr(pcVar1,0x2f), pcVar1 != (char *)0x0) {
    __n = (int)pcVar1 - (int)param_1;
    pcVar1 = pcVar1 + 1;
    if ((int)__n < 0) break;
    if (__n != 0) {
      if (0x7f < (int)__n) {
        FUN_00017cdc(3,"<3>init: path too long for mkdir_recursive\n");
        return -1;
      }
      memcpy(acStack_a0,param_1,__n);
      acStack_a0[__n] = '\0';
      iVar2 = FUN_00018a54(acStack_a0,auStack_108);
      if (((iVar2 != 0) && (iVar2 = mkdir(acStack_a0,param_2), iVar2 != 0)) &&
         (piVar3 = __errno_location(), *piVar3 != 0x11)) {
        return iVar2;
      }
    }
  }
  iVar2 = mkdir(param_1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = __errno_location();
  if (*piVar3 == 0x11) {
    return 0;
  }
  return iVar2;
}



/* FUNCTION FUN_000153f8 @ 000153f8 */

void FUN_000153f8(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  size_t __n;
  undefined1 auStack_118 [260];
  
  pcVar1 = strrchr(param_2,0x2f);
  if ((pcVar1 != (char *)0x0) && (__n = (int)pcVar1 - (int)param_2, __n - 1 < 0xff)) {
    memcpy(auStack_118,param_2,__n);
    auStack_118[__n] = 0;
    iVar2 = FUN_00015360(auStack_118,0x1ed);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      pcVar1 = strerror(*piVar3);
      FUN_00017cdc(3,"<3>init: Failed to create directory %s: %s (%d)\n",auStack_118,pcVar1,*piVar3)
      ;
    }
    iVar2 = symlink(param_1,param_2);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0x11) {
        pcVar1 = strerror(*piVar3);
        FUN_00017cdc(3,"<3>init: Failed to symlink %s to %s: %s (%d)\n",param_1,param_2,pcVar1,
                     *piVar3);
      }
    }
  }
  return;
}



/* FUNCTION FUN_00015488 @ 00015488 */

bool FUN_00015488(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_70 [16];
  uint local_60;
  
  iVar1 = FUN_00018a54(param_1,auStack_70);
  return iVar1 != -1 && (local_60 & 0xf000) == 0x4000;
}



/* FUNCTION FUN_000154c4 @ 000154c4 */

undefined4
FUN_000154c4(undefined4 *param_1,int param_2,char *param_3,char *param_4,uint param_5,
            undefined4 param_6,void *param_7)

{
  size_t sVar1;
  int __fd;
  uint uVar2;
  int __fd_00;
  int *piVar3;
  int iVar4;
  int __oflag;
  char local_f4 [8];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [144];
  
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = 0;
  local_f4[4] = '\0';
  local_f4[5] = '\0';
  local_f4[6] = '\0';
  local_f4[7] = '\0';
  local_c0 = 0;
  local_f4[0] = '\0';
  local_f4[1] = '\0';
  local_f4[2] = '\0';
  local_f4[3] = '\0';
  local_e0 = 0;
  if ((param_5 & 1) == 0) {
    __oflag = 2;
  }
  else {
    __oflag = 0;
  }
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  uStack_bc = 0;
  uStack_dc = uStack_ec;
  uStack_d4 = uStack_ec;
  uStack_cc = uStack_ec;
  uStack_c4 = uStack_ec;
  uStack_b8 = uStack_ec;
  sVar1 = strlen((char *)*param_1);
  __fd = open64((char *)(sVar1 + param_2),__oflag);
  if (-1 < __fd) {
    while (uVar2 = snprintf(local_f4,0x40,"%s%d",param_1[1],iVar4), uVar2 < 0x40) {
      __fd_00 = open64(local_f4,__oflag);
      if (__fd_00 < 0) goto LAB_00015544;
      iVar4 = ioctl(__fd_00,0x4c03,auStack_b4);
      if (((iVar4 < 0) && (piVar3 = __errno_location(), *piVar3 == 6)) &&
         (iVar4 = ioctl(__fd_00,0x4c00,__fd), -1 < iVar4)) {
        iVar4 = mount(local_f4,param_3,param_4,param_5,param_7);
        if (-1 < iVar4) {
          close(__fd_00);
          close(__fd);
          return 0;
        }
        iVar4 = ioctl(__fd_00,0x4c01,0);
        if (iVar4 < 0) {
          FUN_00017cdc(5,"<5>init: clear fd fail\n");
        }
        close(__fd_00);
        goto LAB_00015544;
      }
      iVar4 = uVar2 + 1;
      close(__fd_00);
    }
    FUN_00017cdc(3,"<3>init: %s:maybe need more memory to record tmp data\n","_loop_mnt");
LAB_00015544:
    close(__fd);
    FUN_00017cdc(3,"<3>init: out of loopback devices");
  }
  return 0xffffffff;
}



/* FUNCTION FUN_000155f8 @ 000155f8 */

int FUN_000155f8(undefined4 *param_1,int param_2,char *param_3,char *param_4,ulong param_5,
                int param_6,void *param_7)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  char local_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = 0;
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_28 = 0;
  uStack_48 = uStack_58;
  uStack_40 = uStack_58;
  uStack_38 = uStack_58;
  uStack_30 = uStack_58;
  uStack_24 = uStack_58;
  sVar1 = strlen((char *)*param_1);
  iVar2 = FUN_00014f28(sVar1 + param_2);
  if (-1 < iVar2) {
    uVar3 = snprintf(local_60,0x40,"%s%d",param_1[1],iVar2);
    if (uVar3 < 0x40) {
      if ((param_6 == 0) || (iVar2 = FUN_0001510c(local_60,5), -1 < iVar2)) {
        iVar2 = mount(local_60,param_3,param_4,param_5,param_7);
        return iVar2 >> 0x1f;
      }
    }
    else {
      FUN_00017cdc(3,"<3>init: %s:maybe need more memory to record tmp data\n","_mtd_mnt");
    }
  }
  return -1;
}



/* FUNCTION FUN_00015c38 @ 00015c38 */

int FUN_00015c38(undefined4 param_1,int param_2,undefined4 param_3)

{
  ulong uVar1;
  int __fd;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  uVar1 = strtoul(*(char **)(param_2 + 4),(char **)0x0,0);
  local_14 = CONCAT31(local_14._1_3_,(char)uVar1);
  uVar1 = strtoul(*(char **)(param_2 + 8),(char **)0x0,0);
  local_14._0_2_ = CONCAT11((char)uVar1,(undefined1)local_14);
  uVar1 = strtoul(*(char **)(param_2 + 0xc),(char **)0x0,0);
  local_14 = CONCAT22((short)uVar1,(undefined2)local_14);
  __fd = open64("/dev/tty0",0x101002);
  if (__fd < 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = ioctl(__fd,0x4b47,&local_14,extraout_r3,param_1);
    close(__fd);
  }
  return iVar2;
}



/* FUNCTION FUN_00015c9c @ 00015c9c */

undefined4 FUN_00015c9c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_98 [132];
  
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar4 = *(undefined4 *)(param_2 + 8);
  iVar1 = FUN_00014340(auStack_98,uVar4,0x80);
  if (iVar1 == 0) {
    FUN_00013330(uVar3,auStack_98);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
    FUN_00017cdc(3,"<3>init: cannot expand \'%s\' while assigning to \'%s\'\n",uVar4,uVar3);
  }
  return uVar2;
}



/* FUNCTION FUN_00015d0e @ 00015d0e */

undefined4 FUN_00015d0e(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_000145ac(*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    FUN_00012c1c(iVar1,0);
  }
  return 0;
}



/* FUNCTION FUN_00015d22 @ 00015d22 */

undefined4 FUN_00015d22(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_000145ac(*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    FUN_00012fd0();
  }
  return 0;
}



/* FUNCTION FUN_00016004 @ 00016004 */

void FUN_00016004(void)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_bc;
  undefined1 auStack_b8 [32];
  char acStack_98 [128];
  
  read(DAT_0002c4e8,auStack_b8,0x20);
LAB_0001601e:
  while( true ) {
    while (_Var2 = waitpid(-1,(int *)&local_bc,1), _Var2 == -1) {
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        return;
      }
    }
    if (_Var2 < 1) {
      return;
    }
    FUN_00017cdc(6,"<6>init: waitpid returned pid %d, status = %08x\n",_Var2,local_bc);
    iVar4 = FUN_00014860(_Var2);
    if (iVar4 != 0) break;
    uVar9 = local_bc & 0x7f;
    if (uVar9 == 0) {
      uVar9 = (local_bc & 0xffff) >> 8;
      pcVar7 = "<3>init: untracked pid %d exited with status %d\n";
LAB_00016070:
      FUN_00017cdc(3,pcVar7,_Var2,uVar9);
    }
    else {
      if (0 < (int)((uVar9 + 1) * 0x1000000) >> 0x19) {
        pcVar7 = "<3>init: untracked pid %d killed by signal %d\n";
        goto LAB_00016070;
      }
      if ((local_bc & 0xff) == 0x7f) {
        uVar9 = (local_bc & 0xffff) >> 8;
        pcVar7 = "<3>init: untracked pid %d stopped by signal %d\n";
        goto LAB_00016070;
      }
      FUN_00017cdc(3,"<3>init: untracked pid %d state changed\n",_Var2);
    }
  }
  FUN_00017cdc(5,"<5>init: process \'%s\', pid %d exited\n",*(undefined4 *)(iVar4 + 8),_Var2);
  if ((*(uint *)(iVar4 + 0x10) & 0x102) != 2) {
    kill(-_Var2,9);
    FUN_00017cdc(5,"<5>init: process \'%s\' killing any children in process group\n",
                 *(undefined4 *)(iVar4 + 8));
  }
  for (piVar3 = *(int **)(iVar4 + 100); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    snprintf(acStack_98,0x80,"/dev/socket/%s",(char *)piVar3[1]);
    unlink(acStack_98);
  }
  *(undefined4 *)(iVar4 + 0x14) = 0;
  uVar9 = *(uint *)(iVar4 + 0x10) & 0xfffffffb;
  if ((*(uint *)(iVar4 + 0x10) & 0x102) == 2) {
    uVar9 = uVar9 | 1;
  }
  *(uint *)(iVar4 + 0x10) = uVar9;
  if ((*(uint *)(iVar4 + 0x10) & 0x41) == 0) {
    iVar5 = FUN_0001507c();
    iVar1 = DAT_0002c4e0;
    if ((*(uint *)(iVar4 + 0x10) & 0x120) == 0x20) {
      if (*(int *)(iVar4 + 0x1c) + DAT_0002c4e0 < iVar5) {
        *(int *)(iVar4 + 0x1c) = iVar5;
        *(undefined4 *)(iVar4 + 0x20) = 1;
      }
      else {
        iVar8 = *(int *)(iVar4 + 0x20) + 1;
        *(int *)(iVar4 + 0x20) = iVar8;
        iVar5 = DAT_0002c4dc;
        if (DAT_0002c4dc < iVar8) {
          uVar6 = FUN_000186d8(iVar1,0x3c);
          FUN_00017cdc(3,
                       "<3>init: critical process \'%s\' exited %d times in %d minutes; rebooting into recovery mode\n"
                       ,*(undefined4 *)(iVar4 + 8),iVar5,uVar6);
          if (DAT_0002db7c != 0) {
            FUN_00017b5c(0xdead0003,0,"recovery");
          }
          goto LAB_0001601e;
        }
      }
    }
    puVar10 = *(undefined4 **)(iVar4 + 0x94);
    *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & 0xfffffeff | 8;
    for (; puVar10 != (undefined4 *)(iVar4 + 0x94); puVar10 = (undefined4 *)*puVar10) {
      (*(code *)puVar10[2])(puVar10[3],puVar10 + 4);
    }
    pcVar7 = "restarting";
  }
  else {
    pcVar7 = "stopped";
  }
  FUN_00012b4c(*(undefined4 *)(iVar4 + 8),pcVar7);
  goto LAB_0001601e;
}



/* FUNCTION FUN_000161f0 @ 000161f0 */

void FUN_000161f0(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int local_11c;
  undefined4 local_118;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;
  
  memset(auStack_98,0,0x88);
  local_9c.sa_handler = (__sighandler_t)&LAB_00015fe8_1;
  local_18 = 1;
  sigaction(0x11,(sigaction *)&local_9c,(sigaction *)0x0);
  iVar1 = thunk_FUN_000182e8("ro.criticalcrash.rebootsystem",&local_11c);
  if ((0 < iVar1) && ((char)local_11c == '1')) {
    DAT_0002db7c = 1;
  }
  iVar1 = thunk_FUN_000182e8("ro.criticalcrash.threshold",&local_11c);
  if (0 < iVar1) {
    DAT_0002c4dc = atoi((char *)&local_11c);
  }
  iVar1 = thunk_FUN_000182e8("ro.criticalcrash.window",&local_11c);
  if (0 < iVar1) {
    DAT_0002c4e0 = atoi((char *)&local_11c);
  }
  iVar1 = socketpair(1,1,0,&local_11c);
  if (iVar1 == 0) {
    DAT_0002c4e4 = local_11c;
    DAT_0002c4e8 = local_118;
    iVar1 = fcntl64(local_11c,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    iVar1 = fcntl64(local_11c,4,0x800);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    iVar1 = fcntl64(local_118,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s\n",pcVar3);
    }
    iVar1 = fcntl64(local_118,4,0x800);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
  }
  FUN_00016004();
  return;
}



/* FUNCTION FUN_00016354 @ 00016354 */

undefined4 FUN_00016354(void)

{
  return DAT_0002c4e8;
}



/* FUNCTION FUN_00016360 @ 00016360 */

ssize_t FUN_00016360(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  
  do {
    sVar1 = read(param_1,param_2,param_3);
    if (-1 < sVar1) {
      return sVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return sVar1;
}



/* FUNCTION FUN_00016384 @ 00016384 */

uint FUN_00016384(char *param_1,int param_2,int param_3)

{
  int __fd;
  uint uVar1;
  
  __fd = open64(param_1,0);
  if (__fd < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00016360(__fd,param_2,param_3 + -1);
    close(__fd);
  }
  *(undefined1 *)(param_2 + (uVar1 & ~((int)uVar1 >> 0x1f))) = 0;
  return uVar1;
}



/* FUNCTION FUN_000163b4 @ 000163b4 */

ssize_t FUN_000163b4(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  
  do {
    sVar1 = write(param_1,param_2,param_3);
    if (-1 < sVar1) {
      return sVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return sVar1;
}



/* FUNCTION FUN_000163d8 @ 000163d8 */

void FUN_000163d8(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t __n;
  void *pvVar2;
  
  while (0 < (int)param_3) {
    __n = 0x10000 - *param_1;
    if ((int)param_3 <= (int)__n) {
      __n = param_3;
    }
    param_3 = param_3 - __n;
    pvVar2 = (void *)((int)param_2 + __n);
    memcpy((void *)(*param_1 + (int)(param_1 + 2)),param_2,__n);
    iVar1 = *param_1;
    *param_1 = iVar1 + __n;
    param_2 = pvVar2;
    if (iVar1 + __n == 0x10000) {
      FUN_000163b4(param_1[1],param_1 + 2);
      *param_1 = 0;
    }
  }
  return;
}



/* FUNCTION FUN_00016428 @ 00016428 */

void FUN_00016428(undefined4 param_1)

{
  longlong param3;
  int __fd;
  int iVar1;
  size_t sVar2;
  double dVar3;
  char acStack_5c [64];
  undefined1 local_1c;
  
  __fd = open64("/proc/uptime",0);
  if (-1 < __fd) {
    iVar1 = FUN_00016360(__fd,acStack_5c,0x40);
    close(__fd);
    local_1c = 0;
    if (-1 < iVar1) {
      dVar3 = strtod(acStack_5c,(char **)0x0);
      param3 = FUN_00018994(SUB84(dVar3 * 100.0,0),(int)((ulonglong)(dVar3 * 100.0) >> 0x20));
      snprintf(acStack_5c,0x41,"%lld\n",param3);
      sVar2 = strlen(acStack_5c);
      FUN_000163d8(param_1,acStack_5c,sVar2);
    }
  }
  return;
}



/* FUNCTION FUN_000164a8 @ 000164a8 */

void FUN_000164a8(int *param_1)

{
  if (0 < *param_1) {
    FUN_000163b4(param_1[1],param_1 + 2);
    *param_1 = 0;
  }
  return;
}



/* FUNCTION FUN_000164c4 @ 000164c4 */

void FUN_000164c4(void)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  long param3;
  int __fd;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  char *__s_00;
  char *__s_01;
  char *local_84c;
  char acStack_848 [32];
  char acStack_828 [1024];
  char acStack_428 [1028];
  
  __dirp = opendir("/proc");
  FUN_00016428(&DAT_0003db88);
  while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
    param3 = strtol(pdVar1->d_name,&local_84c,10);
    if (((local_84c != (char *)0x0) && (pdVar1->d_name < local_84c)) && (*local_84c == '\0')) {
      snprintf(acStack_848,0x20,"/proc/%d/cmdline",param3);
      FUN_00016384(acStack_848,acStack_428,0x400);
      snprintf(acStack_848,0x20,"/proc/%d/stat",param3);
      __fd = open64(acStack_848,0);
      if (-1 < __fd) {
        __s_01 = acStack_828;
        sVar2 = FUN_00016360(__fd,__s_01,0x3ff);
        close(__fd);
        if (0 < (int)sVar2) {
          sVar3 = strlen(acStack_428);
          if (sVar3 != 0) {
            __s_01[sVar2] = '\0';
            __s = strchr(__s_01,0x28);
            __s_00 = strchr(__s,0x29);
            FUN_000163d8(&DAT_0003db88,__s_01,__s + (1 - (int)__s_01));
            sVar2 = strlen(acStack_428);
            FUN_000163d8(&DAT_0003db88,acStack_428,sVar2);
            sVar2 = strlen(__s_00);
            __s_01 = __s_00;
          }
          FUN_000163d8(&DAT_0003db88,__s_01,sVar2);
        }
      }
    }
  }
  closedir(__dirp);
  FUN_000163d8(&DAT_0003db88,"\n",1);
  return;
}



/* FUNCTION FUN_0001660c @ 0001660c */

void FUN_0001660c(undefined4 param_1,char *param_2)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_418 [1028];
  
  FUN_00016428();
  __fd = open64(param_2,0);
  if (-1 < __fd) {
    iVar1 = fcntl64(__fd,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    do {
      iVar1 = FUN_00016360(__fd,auStack_418,0x400);
      if (iVar1 < 1) break;
      FUN_000163d8(param_1,auStack_418,iVar1);
    } while (0x3ff < iVar1);
    close(__fd);
  }
  FUN_000163d8(param_1,"\n",1);
  return;
}



/* FUNCTION FUN_0001668c @ 0001668c */

int FUN_0001668c(void)

{
  int iVar1;
  int *piVar2;
  tm *ptVar3;
  FILE *param0;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_574 [4];
  time_t local_570;
  char acStack_56c [32];
  tm local_54c;
  char acStack_520 [128];
  char acStack_4a0 [128];
  char acStack_420 [1028];
  
  pcVar6 = local_574;
  local_574[0] = '\0';
  FUN_00016384("/media/flash/nvm/bootchart-start",pcVar6,4);
  if (local_574[0] == '\0') {
    FUN_00016384("/proc/cmdline",acStack_420,0x400);
    pcVar6 = strstr(acStack_420,"androidboot.bootchart=");
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    pcVar6 = pcVar6 + 0x16;
  }
  iVar1 = atoi(pcVar6);
  iVar5 = 0;
  if (iVar1 != 0) {
    if (599 < iVar1) {
      iVar1 = 600;
    }
    iVar5 = (iVar1 * 1000 + 199) / 200;
    do {
      iVar1 = mkdir("/media/flash/nvm/bootchart",0x1ed);
      if (-1 < iVar1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    DAT_0004db90 = 0;
    DAT_0004db94 = open64("/media/flash/nvm/bootchart/proc_stat.log",0x241,0x1ed);
    DAT_0003db88 = 0;
    DAT_0003db8c = open64("/media/flash/nvm/bootchart/proc_ps.log",0x241,0x1ed);
    DAT_0002db80 = 0;
    DAT_0002db84 = open64("/media/flash/nvm/bootchart/proc_diskstats.log",0x241,0x1ed);
    iVar1 = open64("/media/flash/nvm/bootchart/kernel_pacct",0x241,0x1a4);
    if (-1 < iVar1) {
      close(iVar1);
      acct("/media/flash/nvm/bootchart/kernel_pacct");
    }
    local_570 = time((time_t *)0x0);
    ptVar3 = localtime(&local_570);
    local_54c.tm_sec = ptVar3->tm_sec;
    local_54c.tm_min = ptVar3->tm_min;
    local_54c.tm_hour = ptVar3->tm_hour;
    local_54c.tm_mday = ptVar3->tm_mday;
    local_54c.tm_mon = ptVar3->tm_mon;
    local_54c.tm_year = ptVar3->tm_year;
    local_54c.tm_wday = ptVar3->tm_wday;
    local_54c.tm_yday = ptVar3->tm_yday;
    local_54c.tm_isdst = ptVar3->tm_isdst;
    local_54c.tm_gmtoff = ptVar3->tm_gmtoff;
    local_54c.tm_zone = ptVar3->tm_zone;
    strftime(acStack_56c,0x20,"%x %X",&local_54c);
    param0 = fopen64("/media/flash/nvm/bootchart/header","w");
    if (param0 != (FILE *)0x0) {
      FUN_00016384("/proc/cmdline",acStack_420,0x400);
      FUN_00016384("/proc/version",acStack_520,0x80);
      FUN_00016384("/proc/cpuinfo",acStack_4a0,0x80);
      pcVar4 = strchr(acStack_4a0,0x3a);
      pcVar6 = pcVar4;
      if (pcVar4 != (char *)0x0) {
        pcVar6 = pcVar4 + 2;
        pcVar4 = strchr(pcVar4,10);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
      }
      fprintf(param0,"version = %s\n","0.8");
      fprintf(param0,"title = Boot chart for Android ( %s )\n",acStack_56c);
      fprintf(param0,"system.uname = %s\n",acStack_520);
      fputs("system.release = 0.0\n",param0);
      fprintf(param0,"system.cpu = %s\n",pcVar6);
      fprintf(param0,"system.kernel.options = %s\n",acStack_420);
      fclose(param0);
    }
  }
  return iVar5;
}



/* FUNCTION FUN_000168d4 @ 000168d4 */

undefined4 FUN_000168d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  FUN_0001660c(&DAT_0004db90,"/proc/stat",param_3,param_4,param_1);
  FUN_0001660c(&DAT_0002db80,"/proc/diskstats");
  FUN_000164c4();
  iVar1 = FUN_00016384("/media/flash/nvm/bootchart-stop",&local_c,2);
  if ((iVar1 < 1) || ((char)local_c != '1')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0001692c @ 0001692c */

void FUN_0001692c(void)

{
  unlink("/media/flash/nvm/bootchart-stop");
  FUN_000164a8(&DAT_0004db90);
  FUN_000164a8(&DAT_0002db80);
  FUN_000164a8(&DAT_0003db88);
  acct((char *)0x0);
  return;
}



/* FUNCTION FUN_00016968 @ 00016968 */

undefined4 FUN_00016968(int param_1,int param_2)

{
  uint __seconds;
  int iVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int local_24 [2];
  
  FUN_00015144();
  FUN_00017c28();
  FUN_00017cdc(6,"<6>init: Starting watchdogd\n");
  if (param_1 < 2) {
    __seconds = 10;
  }
  else {
    __seconds = atoi(*(char **)(param_2 + 4));
    if (param_1 != 2) {
      iVar1 = atoi(*(char **)(param_2 + 8));
      goto LAB_0001699c;
    }
  }
  iVar1 = 10;
LAB_0001699c:
  local_24[0] = iVar1 + __seconds;
  __fd = open64("/dev/watchdog",2);
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_00017cdc(3,"<3>init: watchdogd: Failed to open %s: %s\n","/dev/watchdog",pcVar4);
    return 1;
  }
  iVar2 = ioctl(__fd,0xc0045706,local_24);
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar2 = local_24[0];
    pcVar4 = strerror(*piVar3);
    FUN_00017cdc(3,"<3>init: watchdogd: Failed to set timeout to %d: %s\n",iVar2,pcVar4);
    iVar2 = ioctl(__fd,0x80045707,local_24);
    if (iVar2 == 0) {
      if (iVar1 < local_24[0]) {
        __seconds = local_24[0] - iVar1;
      }
      else {
        __seconds = 1;
      }
      FUN_00017cdc(3,
                   "<3>init: watchdogd: Adjusted interval to timeout returned by driver: timeout %d, interval %d, margin %d\n"
                   ,local_24[0],__seconds,iVar1);
    }
    else {
      pcVar4 = strerror(*piVar3);
      FUN_00017cdc(3,"<3>init: watchdogd: Failed to get timeout: %s\n",pcVar4);
    }
  }
  do {
    write(__fd,"",1);
    sleep(__seconds);
  } while( true );
}



/* FUNCTION FUN_00016d50 @ 00016d50 */

undefined * FUN_00016d50(char *param_1)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  undefined *puVar3;
  
  sVar1 = strlen(param_1);
  puVar3 = PTR_DAT_0002c4fc;
  while( true ) {
    if (puVar3 == &DAT_0002c4f8) {
      return (undefined *)0x0;
    }
    __n = *(size_t *)(puVar3 + -4);
    if ((((int)__n < (int)sVar1) && (param_1[__n] == '/')) &&
       (iVar2 = strncmp(param_1,*(char **)(puVar3 + -8),__n), iVar2 == 0)) break;
    puVar3 = *(undefined **)(puVar3 + 4);
  }
  return puVar3 + -0xc;
}



/* FUNCTION FUN_00016d94 @ 00016d94 */

void FUN_00016d94(char *param_1,char *param_2,void *param_3)

{
  int iVar1;
  __gid_t __gid;
  size_t __n;
  undefined4 *puVar2;
  int *piVar3;
  __uid_t __owner;
  char *__s2;
  
  iVar1 = strcmp(param_1,"add");
  if (iVar1 == 0) {
    for (puVar2 = DAT_0002c4f4; puVar2 != &DAT_0002c4f0; puVar2 = (undefined4 *)puVar2[1]) {
      __s2 = (char *)puVar2[-6];
      if (*(short *)(puVar2 + -1) == 0) {
        iVar1 = strcmp(param_2,__s2);
      }
      else {
        __n = strlen(__s2);
        iVar1 = strncmp(param_2,__s2,__n);
      }
      if (iVar1 == 0) {
        __owner = puVar2[-3];
        __gid = puVar2[-2];
        goto LAB_00016e00;
      }
    }
    __gid = 0;
    __owner = 0;
LAB_00016e00:
    setegid(__gid);
    chown(param_2,__owner,0xffffffff);
    setegid(0);
    if (param_3 != (void *)0x0) {
      piVar3 = (int *)((int)param_3 + -4);
      while (piVar3 = piVar3 + 1, *piVar3 != 0) {
        FUN_000153f8(param_2);
      }
    }
  }
  iVar1 = strcmp(param_1,"remove");
  if (iVar1 == 0) {
    if (param_3 != (void *)0x0) {
      piVar3 = (int *)((int)param_3 + -4);
      while (piVar3 = piVar3 + 1, *piVar3 != 0) {
        FUN_000150dc(param_2);
      }
    }
    unlink(param_2);
  }
  if (param_3 == (void *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)((int)param_3 + -4);
  while( true ) {
    puVar2 = puVar2 + 1;
    if ((void *)*puVar2 == (void *)0x0) break;
    free((void *)*puVar2);
  }
  free(param_3);
  return;
}



/* FUNCTION FUN_00017aa8 @ 00017aa8 */

uint FUN_00017aa8(void)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auStack_430 [4];
  undefined1 auStack_42c [4];
  char acStack_428 [255];
  undefined1 local_329;
  undefined1 auStack_328 [255];
  undefined1 local_229;
  undefined1 auStack_228 [255];
  undefined1 local_129;
  char acStack_128 [255];
  undefined1 local_29;
  
  __stream = fopen64("/proc/mounts","r");
  if (__stream == (FILE *)0x0) {
    uVar3 = 1;
  }
  else {
    do {
      while( true ) {
        iVar1 = __isoc99_fscanf(__stream,"%255s %255s %255s %255s %d %d\n",acStack_428,auStack_328,
                                auStack_228,acStack_128,auStack_430,auStack_42c);
        local_329 = 0;
        local_229 = 0;
        local_129 = 0;
        local_29 = 0;
        if (iVar1 != 6) break;
        iVar1 = strncmp(acStack_428,"/dev/block",10);
        if ((iVar1 == 0) && (pcVar2 = strstr(acStack_128,"rw"), pcVar2 != (char *)0x0)) {
          uVar3 = 1;
          goto LAB_00017b30;
        }
      }
    } while (iVar1 != -1);
    uVar3 = 0;
LAB_00017b30:
    fclose(__stream);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}



/* FUNCTION FUN_00017b5c @ 00017b5c */

undefined4 FUN_00017b5c(uint param_1)

{
  int iVar1;
  int iVar2;
  
  sync();
  iVar1 = open64("/proc/sysrq-trigger",1);
  if (-1 < iVar1) {
    write(iVar1,&DAT_00018aac,1);
    close(iVar1);
    iVar1 = 0x33;
    while ((iVar2 = FUN_00017aa8(), iVar2 == 0 && (iVar1 = iVar1 + -1, iVar1 != 0))) {
      usleep(100000);
    }
  }
  if (param_1 == 0xdead0002) {
    iVar1 = 0x4321fedc;
  }
  else {
    if ((param_1 & 0xfffffffd) != 0xdead0001) {
      return 0xffffffff;
    }
    iVar1 = 0x1234567;
  }
                    /* WARNING: Subroutine does not return */
  reboot(iVar1);
}



/* FUNCTION FUN_00017bd8 @ 00017bd8 */

char * FUN_00017bd8(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    pcVar3 = param_2;
LAB_00017c06:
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
        goto LAB_00017c06;
      }
      cVar1 = *pcVar3;
      *param_1 = cVar1;
      pcVar3 = pcVar2;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar2 + (-1 - (int)param_2);
}



/* FUNCTION FUN_00017c28 @ 00017c28 */

void FUN_00017c28(void)

{
  int iVar1;
  
  if (((DAT_0002c508 < 0) && (iVar1 = FUN_00018a6c("/dev/__kmsg__",0x2180,0x10b,0), iVar1 == 0)) &&
     (DAT_0002c508 = open64("/dev/__kmsg__",1), -1 < DAT_0002c508)) {
    fcntl64(DAT_0002c508,2,1);
    unlink("/dev/__kmsg__");
    return;
  }
  return;
}



/* FUNCTION FUN_00017c74 @ 00017c74 */

void FUN_00017c74(int param_1,char *param_2,__gnuc_va_list param_3)

{
  size_t __n;
  char acStack_210 [511];
  undefined1 local_11;
  
  if ((param_1 <= DAT_0002c50c) && ((-1 < DAT_0002c508 || (FUN_00017c28(), -1 < DAT_0002c508)))) {
    vsnprintf(acStack_210,0x200,param_2,param_3);
    local_11 = 0;
    __n = strlen(acStack_210);
    write(DAT_0002c508,acStack_210,__n);
  }
  return;
}



/* FUNCTION FUN_00017cdc @ 00017cdc */

void FUN_00017cdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00017c74(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}



/* FUNCTION FUN_00017cf6 @ 00017cf6 */

ssize_t FUN_00017cf6(int param_1,void *param_2,size_t param_3,int *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  iovec local_58;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 auStack_44 [24];
  msghdr local_2c;
  
  local_2c.msg_iov = &local_58;
  local_2c.msg_name = auStack_50;
  local_2c.msg_namelen = 0xc;
  local_2c.msg_iovlen = 1;
  local_2c.msg_control = auStack_44;
  local_2c.msg_controllen = 0x18;
  local_2c.msg_flags = 0;
  *param_4 = -1;
  local_58.iov_base = param_2;
  local_58.iov_len = param_3;
  sVar1 = recvmsg(param_1,&local_2c,0);
  if (0 < sVar1) {
    if (((0xb < local_2c.msg_controllen) && (local_2c.msg_control != (undefined1 *)0x0)) &&
       (*(int *)((int)local_2c.msg_control + 8) == 2)) {
      iVar3 = *(int *)((int)local_2c.msg_control + 0x10);
      *param_4 = iVar3;
      if ((local_48 != 0) && (iVar3 == 0 && local_4c == 0)) {
        return sVar1;
      }
    }
    memset(param_2,0,param_3);
    piVar2 = __errno_location();
    *piVar2 = 5;
    sVar1 = -1;
  }
  return sVar1;
}



/* FUNCTION FUN_00017dfc @ 00017dfc */

int FUN_00017dfc(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = DAT_0005dbbc;
  uVar3 = (param_1 + 3U & 0xfffffffc) + *DAT_0005dbbc;
  if (DAT_0005dbc4 < uVar3) {
    iVar2 = 0;
  }
  else {
    *param_2 = *DAT_0005dbbc;
    *puVar1 = uVar3;
    iVar2 = (int)puVar1 + *param_2 + 0x80;
  }
  return iVar2;
}



/* FUNCTION FUN_00017e3c @ 00017e3c */

int FUN_00017e3c(uint param_1)

{
  int iVar1;
  
  if (DAT_0005dbc4 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_0005dbbc + 0x80 + param_1;
  }
  return iVar1;
}



/* FUNCTION FUN_00017e82 @ 00017e82 */

int FUN_00017e82(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00017e3c(param_1);
  if ((iVar1 != 0) &&
     ((*(int *)(iVar1 + 8) == 0 ||
      (iVar2 = FUN_00017e82(*(undefined4 *)(iVar1 + 8),param_2,param_3,*(int *)(iVar1 + 8),param_1),
      -1 < iVar2)))) {
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = FUN_00017e3c(*(undefined4 *)(iVar1 + 4));
      if (iVar2 == 0) {
        return -1;
      }
      (*param_2)(iVar2,param_3);
    }
    if ((*(int *)(iVar1 + 0x10) == 0) ||
       (iVar2 = FUN_00017e82(*(undefined4 *)(iVar1 + 0x10),param_2,param_3,*(int *)(iVar1 + 0x10),
                             param_1), -1 < iVar2)) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        return 0;
      }
      iVar1 = FUN_00017e82(*(undefined4 *)(iVar1 + 0xc),param_2,param_3);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}



/* FUNCTION FUN_00017eea @ 00017eea */

void FUN_00017eea(void)

{
  return;
}



/* FUNCTION FUN_00017eec @ 00017eec */

undefined1 * FUN_00017eec(void *param_1,size_t param_2,size_t *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  size_t local_1c;
  size_t *psStack_18;
  
  local_1c = param_2;
  psStack_18 = param_3;
  puVar1 = (undefined1 *)FUN_00017dfc(param_2 + 0x15,&local_1c,param_3,param_4,param_1);
  if (puVar1 != (undefined1 *)0x0) {
    memcpy(puVar1 + 0x14,param_1,param_2);
    puVar1[param_2 + 0x14] = 0;
    *puVar1 = (char)param_2;
    FUN_00017eea();
    *param_3 = local_1c;
  }
  return puVar1;
}



/* FUNCTION FUN_00017f22 @ 00017f22 */

int * FUN_00017f22(byte *param_1,char *param_2,size_t param_3,void *param_4,byte param_5,
                  char param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  char *__s;
  uint __n;
  undefined4 local_2c [2];
  
  __n = (uint)param_5;
  __s = param_2;
LAB_00017f3a:
  pcVar1 = strchr(__s,0x2e);
  if (pcVar1 == (char *)0x0) {
    uVar5 = strlen(__s);
  }
  else {
    uVar5 = (int)pcVar1 - (int)__s;
  }
  uVar5 = uVar5 & 0xff;
  if (uVar5 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      goto LAB_00017f66;
    }
    if (param_6 != '\0') {
      param_1 = param_1 + 0x10;
LAB_00017f76:
      param_1 = (byte *)FUN_00017eec(__s,uVar5,param_1);
      do {
        if (param_1 == (byte *)0x0) {
          return (int *)0x0;
        }
        if (uVar5 < *param_1) {
LAB_00017f9e:
          if (*(int *)(param_1 + 8) == 0) goto LAB_00017fa6;
          uVar2 = *(undefined4 *)(param_1 + 8);
        }
        else {
          if (uVar5 <= *param_1) {
            iVar3 = strncmp(__s,(char *)(param_1 + 0x14),uVar5);
            if (iVar3 == 0) {
              if (pcVar1 == (char *)0x0) {
                if (*(int *)(param_1 + 4) != 0) {
                  piVar4 = (int *)FUN_00017e3c(*(undefined4 *)(param_1 + 4));
                  return piVar4;
                }
                if (param_6 == '\0') {
                  return (int *)0x0;
                }
                piVar4 = (int *)FUN_00017dfc(param_3 + 0x85,local_2c);
                if (piVar4 == (int *)0x0) {
                  return (int *)0x0;
                }
                memcpy(piVar4 + 0x21,param_2,param_3);
                *(undefined1 *)((int)piVar4 + param_3 + 0x84) = 0;
                *piVar4 = __n << 0x18;
                memcpy(piVar4 + 1,param_4,__n);
                *(undefined1 *)((int)piVar4 + __n + 4) = 0;
                FUN_00017eea();
                *(undefined4 *)(param_1 + 4) = local_2c[0];
                return piVar4;
              }
              __s = pcVar1 + 1;
              goto LAB_00017f3a;
            }
            if (iVar3 < 0) goto LAB_00017f9e;
          }
          if (*(int *)(param_1 + 0xc) == 0) {
            if (param_6 == '\0') {
              return (int *)0x0;
            }
            param_1 = param_1 + 0xc;
            goto LAB_00017f76;
          }
          uVar2 = *(undefined4 *)(param_1 + 0xc);
        }
LAB_00017f66:
        param_1 = (byte *)FUN_00017e3c(uVar2);
      } while( true );
    }
  }
  return (int *)0x0;
LAB_00017fa6:
  if (param_6 == '\0') {
    return (int *)0x0;
  }
  param_1 = param_1 + 8;
  goto LAB_00017f76;
}



/* FUNCTION FUN_00018050 @ 00018050 */

undefined4 FUN_00018050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int *piVar1;
  int iVar2;
  undefined4 *__s;
  
  __fd = open64(s__dev___properties___0002c510,0x880c2,0x124,param_4,param_1,param_2,param_3,param_4
               );
  if (__fd < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 0xd) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    iVar2 = fcntl64(__fd,2,1);
    if ((-1 < iVar2) && (iVar2 = ftruncate64(__fd,0x5000), -1 < iVar2)) {
      DAT_0005dbc8 = 0x5000;
      DAT_0005dbc4 = 0x4f80;
      DAT_0005dbc0 = 0;
      __s = mmap64((void *)0x0,0x5000,3,1,__fd,0);
      if (__s != (undefined4 *)0xffffffff) {
        memset(__s,0,DAT_0005dbc8);
        __s[2] = 0x504f5250;
        __s[3] = 0xfc6ed0ab;
        *__s = 0x14;
        DAT_0005dbbc = __s;
        close(__fd);
        return 0;
      }
    }
    close(__fd);
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001824c @ 0001824c */

void FUN_0001824c(char *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  
  if (DAT_0005dbc0 == '\0') {
    uVar1 = FUN_00017e3c(0);
    sVar2 = strlen(param_1);
    FUN_00017f22(uVar1,param_1,sVar2 & 0xff,0,0,0);
    return;
  }
  FUN_000185a0();
  return;
}



/* FUNCTION FUN_000182e8 @ 000182e8 */

/* WARNING: Removing unreachable block (ram,0x0001862a) */
/* WARNING: Removing unreachable block (ram,0x000182c0) */

uint FUN_000182e8(undefined4 param_1,undefined1 *param_2)

{
  uint *puVar1;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (uint *)FUN_0001824c();
  if (puVar1 == (uint *)0x0) {
    *param_2 = 0;
    return 0;
  }
  if (DAT_0005dbc0 == '\0') {
    uVar3 = extraout_r3;
    do {
      while( true ) {
        uVar2 = *puVar1;
        if (-1 < (int)(uVar2 << 0x1f)) break;
        FUN_0001869c(puVar1,uVar2,0,uVar2 << 0x1f,uVar3,unaff_r4);
      }
      memcpy(param_2,puVar1 + 1,(uVar2 >> 0x18) + 1);
      FUN_00017eea();
    } while (uVar2 != *puVar1);
    return uVar2 >> 0x18;
  }
  uVar3 = extraout_r3;
  do {
    while( true ) {
      uVar2 = puVar1[0x10];
      if (-1 < (int)(uVar2 << 0x1f)) break;
      FUN_0001869c(puVar1 + 0x10,uVar2,0,uVar2 << 0x1f,uVar3,unaff_r4);
    }
    memcpy(param_2,puVar1 + 0x11,(uVar2 >> 0x18) + 1);
  } while (puVar1[0x10] != uVar2);
  return uVar2 >> 0x18;
}



/* FUNCTION FUN_00018304 @ 00018304 */

undefined4 FUN_00018304(char *param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  int __fd;
  int iVar3;
  int *piVar4;
  ssize_t sVar5;
  undefined4 uVar6;
  pollfd local_14c;
  sockaddr local_144 [7];
  undefined4 local_d4;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [128];
  
  if (param_1 != (char *)0x0) {
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
    sVar1 = strlen(param_1);
    if ((sVar1 < 0x40) && (sVar1 = strlen(param_2), sVar1 < 0x80)) {
      pvVar2 = memset(auStack_d0,0,0xc0);
      local_d4 = 1;
      FUN_00017bd8(pvVar2,param_1,0x40);
      FUN_00017bd8(auStack_90,param_2,0x80);
      __fd = socket(1,1,0);
      if (-1 < __fd) {
        memset(local_144,0,0x6e);
        FUN_00017bd8(local_144[0].sa_data,"/dev/socket/property_service",0x6c);
        local_144[0].sa_family = 1;
        do {
          iVar3 = connect(__fd,local_144,0x1f);
          if (iVar3 != -1) {
            if (-1 < iVar3) {
              goto LAB_000183a0;
            }
            break;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4);
        close(__fd);
      }
    }
  }
  return 0xffffffff;
  while( true ) {
    piVar4 = __errno_location();
    uVar6 = 0xffffffff;
    if (*piVar4 != 4) break;
LAB_000183a0:
    sVar5 = send(__fd,&local_d4,0xc4,0);
    if (sVar5 != -1) {
      if (sVar5 == 0xc4) {
        local_14c.events = 0;
        local_14c.fd = __fd;
        goto LAB_000183d4;
      }
      uVar6 = 0xffffffff;
      break;
    }
  }
  goto LAB_000183bc;
  while (piVar4 = __errno_location(), *piVar4 == 4) {
LAB_000183d4:
    iVar3 = poll(&local_14c,1,0xfa);
    if (iVar3 != -1) break;
  }
  uVar6 = 0;
LAB_000183bc:
  close(__fd);
  return uVar6;
}



/* FUNCTION FUN_00018448 @ 00018448 */

undefined4 FUN_00018448(uint *param_1,void *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_0005dbbc;
  if (param_3 < 0x80) {
    *param_1 = *param_1 | 1;
    FUN_00017eea();
    memcpy(param_1 + 1,param_2,param_3 + 1);
    FUN_00017eea();
    *param_1 = *param_1 + 1 & 0xffffff | param_3 << 0x18;
    FUN_000186bc(param_1,0x7fffffff);
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *(int *)(iVar2 + 4) + 1;
    FUN_000186bc(piVar1,0x7fffffff);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION FUN_000184bc @ 000184bc */

undefined4 FUN_000184bc(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = DAT_0005dbbc;
  if ((param_4 < 0x80) && (param_2 - 1 < 0x3f)) {
    uVar3 = FUN_00017e3c(0);
    iVar4 = FUN_00017f22(uVar3,param_1,param_2 & 0xff,param_3,param_4 & 0xff,1);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *(int *)(iVar2 + 4) + 1;
      FUN_000186bc(piVar1,0x7fffffff);
      return 0;
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_000185a0 @ 000185a0 */

void * FUN_000185a0(char *param_1)

{
  int *piVar1;
  size_t __n;
  int iVar2;
  void *__s2;
  int iVar3;
  uint *puVar4;
  
  piVar1 = DAT_0005dbbc;
  __n = strlen(param_1);
  iVar3 = *piVar1;
  puVar4 = (uint *)(piVar1 + 4);
  if (__n - 1 < 0x3f) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (__n == *puVar4 >> 0x18) {
        __s2 = (void *)((*puVar4 & 0xffffff) + (int)piVar1);
        iVar2 = memcmp(param_1,__s2,__n);
        if (iVar2 == 0) {
          return __s2;
        }
      }
      puVar4 = puVar4 + 1;
    }
  }
  return (void *)0x0;
}



/* FUNCTION FUN_0001869c @ 0001869c */

void FUN_0001869c(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION FUN_000186bc @ 000186bc */

void FUN_000186bc(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION FUN_000186d8 @ 000186d8 */

ulonglong FUN_000186d8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar2 = raise(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00018718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00018720 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION FUN_00018994 @ 00018994 */

int FUN_00018994(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  double dVar2;
  
  if (0.0 <= (double)CONCAT44(param_2,param_1)) {
    iVar1 = FUN_000189c8();
    return iVar1;
  }
  dVar2 = -(double)CONCAT44(param_2,param_1);
  iVar1 = FUN_000189c8(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  return -iVar1;
}



/* FUNCTION FUN_000189c8 @ 000189c8 */

undefined8 FUN_000189c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  
  dVar2 = (double)CONCAT44(param_2,param_1) * 2.3283064365386963e-10;
  iVar1 = (uint)(0.0 < dVar2) * (int)(longlong)dVar2;
  dVar2 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)CONCAT44(param_2,param_1) - dVar2 * 4294967296.0;
  return CONCAT44(iVar1,(uint)(0.0 < dVar2) * (int)(longlong)dVar2);
}



/* FUNCTION FUN_00018a10 @ 00018a10 */

void FUN_00018a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x2bbb4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION FUN_00018a54 @ 00018a54 */

void FUN_00018a54(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000121d8)(3,param_1,param_2);
  return;
}



/* FUNCTION FUN_00018a60 @ 00018a60 */

void FUN_00018a60(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00011e1c)(3,param_1,param_2);
  return;
}



/* FUNCTION FUN_00018a6c @ 00018a6c */

void FUN_00018a6c(char *param_1,__mode_t param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = param_3;
  uStack_c = param_4;
  __xmknod(1,param_1,param_2,(__dev_t *)&local_10);
  return;
}



/* FUNCTION _DT_FINI @ 00018a88 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0005e000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0005e00c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0005e014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 0005e018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 0005e01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0005e020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 0005e024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen64 @ 0005e028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 0005e02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0005e030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0005e034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkstemp64 @ 0005e038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkstemp64(char *__template)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION listen @ 0005e03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dirfd @ 0005e040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dirfd(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0005e044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0005e048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_setscheduler @ 0005e04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 0005e050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0005e054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 0005e058 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION symlink @ 0005e05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int symlink(char *__from,char *__to)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat64 @ 0005e060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat64(int __ver,char *__filename,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 0005e064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0005e068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0005e06c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 0005e070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getsockopt @ 0005e074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION reboot @ 0005e078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int reboot(int __howto)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recv @ 0005e07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchown @ 0005e080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchown(int __fd,__uid_t __owner,__gid_t __group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0005e084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 0005e088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 0005e08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0005e090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strftime @ 0005e094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0005e098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 0005e09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setegid @ 0005e0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setegid(__gid_t __gid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 0005e0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0005e0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsid @ 0005e0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t setsid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0005e0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 0005e0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION openat64 @ 0005e0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int openat64(int __fd,char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0005e0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 0005e0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0005e0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0005e0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 0005e0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0005e0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0005e0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chroot @ 0005e0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chroot(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 0005e0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 0005e0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 0005e0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execvpe @ 0005e0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execvpe(char *__file,char **__argv,char **__envp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0005e0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 0005e0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0005e0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtod @ 0005e0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0005e0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 0005e100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 0005e104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_tolower_loc @ 0005e108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0005e10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 0005e110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION poll @ 0005e114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0005e118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mount @ 0005e11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mount(char *__special_file,char *__dir,char *__fstype,ulong __rwflag,void *__data)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0005e120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 0005e124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION acct @ 0005e128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int acct(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION umask @ 0005e12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 0005e130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir64 @ 0005e134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent64 * readdir64(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION system @ 0005e138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setgid @ 0005e13c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgid(__gid_t __gid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime @ 0005e140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chmod @ 0005e144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chmod(char *__file,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_fscanf @ 0005e148 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_fscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execv @ 0005e14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execv(char *__path,char **__argv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setpgid @ 0005e150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setpgid(__pid_t __pid,__pid_t __pgid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socketpair @ 0005e154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chdir @ 0005e158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0005e15c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strspn @ 0005e160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fork @ 0005e164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION settimeofday @ 0005e168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int settimeofday(timeval *__tv,timezone *__tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 0005e16c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kill @ 0005e170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recvmsg @ 0005e174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0005e178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0005e17c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdopendir @ 0005e180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * fdopendir(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_module @ 0005e184 */

/* WARNING: Control flow encountered bad instruction data */

void init_module(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0005e188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setuid @ 0005e18c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setuid(__uid_t __uid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION execve @ 0005e190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int execve(char *__path,char **__argv,char **__envp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftruncate64 @ 0005e194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _exit @ 0005e198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 0005e19c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0005e1a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup2 @ 0005e1a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION waitpid @ 0005e1a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sync @ 0005e1ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0005e1b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION chown @ 0005e1b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chown(char *__file,__uid_t __owner,__gid_t __group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0005e1b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setrlimit64 @ 0005e1bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit64(__rlimit_resource_t __resource,rlimit64 *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readlink @ 0005e1c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setgroups @ 0005e1c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setgroups(size_t __n,__gid_t *__groups)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0005e1c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rmdir @ 0005e1cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rmdir(char *__path)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION accept @ 0005e1d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strsep @ 0005e1d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0005e1d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 0005e1dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 0005e1e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 0005e1e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup @ 0005e1e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfork @ 0005e1ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t vfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fchmod @ 0005e1f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmod(int __fd,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 0005e1f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl64 @ 0005e1f8 */

/* WARNING: Control flow encountered bad instruction data */

void fcntl64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 0005e1fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkdir @ 0005e200 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setenv @ 0005e204 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rename @ 0005e208 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xmknod @ 0005e20c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xmknod(int __ver,char *__path,__mode_t __mode,__dev_t *__dev)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


