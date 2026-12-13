/* Ghidra decompilation; not original vendor source. */
/* Program: libcutils.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 42182e2c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION pthread_mutex_unlock @ 42182e50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION calloc @ 42182e5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION strstr @ 42182e68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION str_parms_create @ 42182e74 */

void str_parms_create(void)

{
  str_parms_create();
  return;
}



/* FUNCTION raise @ 42182e80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION hashmapPut @ 42182e8c */

void hashmapPut(void)

{
  hashmapPut();
  return;
}



/* FUNCTION strlen8to16 @ 42182e98 */

void strlen8to16(void)

{
  strlen8to16();
  return;
}



/* FUNCTION strcmp @ 42182ea4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 42182eb0 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strtol @ 42182ebc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION setsockopt @ 42182ec8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION printf @ 42182ee4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION __isoc99_fscanf @ 42182f00 */

void __isoc99_fscanf(void)

{
  __isoc99_fscanf();
  return;
}



/* FUNCTION read @ 42182f0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION pthread_mutex_destroy @ 42182f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION memmove @ 42182f24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 42182f34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION config_load @ 42182f40 */

void config_load(void)

{
  config_load();
  return;
}



/* FUNCTION __system_property_foreach @ 42182f4c */

void __system_property_foreach(void)

{
  __system_property_foreach();
  return;
}



/* FUNCTION fgets @ 42182f58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION hashmapFree @ 42182f64 */

void hashmapFree(void)

{
  hashmapFree();
  return;
}



/* FUNCTION pthread_mutex_lock @ 42182f74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strndup @ 42182f80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strndup(__string,__n);
  return pcVar1;
}



/* FUNCTION memcpy @ 42182f8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION mmap64 @ 42182f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION pthread_mutex_init @ 42182fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION klog_vwrite @ 42182fb0 */

void klog_vwrite(void)

{
  klog_vwrite();
  return;
}



/* FUNCTION __futex_syscall3 @ 42182fbc */

void __futex_syscall3(void)

{
  __futex_syscall3();
  return;
}



/* FUNCTION ftruncate64 @ 42182fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
  int iVar1;
  
  iVar1 = ftruncate64(__fd,__length);
  return iVar1;
}



/* FUNCTION memcmp @ 42182fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION select @ 42182fe0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION str_parms_destroy @ 42182fec */

void str_parms_destroy(void)

{
  str_parms_destroy();
  return;
}



/* FUNCTION strdup @ 42182ff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION pthread_key_create @ 42183004 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}



/* FUNCTION unlink @ 42183014 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION strnlen16to8 @ 42183030 */

void strnlen16to8(void)

{
  strnlen16to8();
  return;
}



/* FUNCTION hashmapRemove @ 4218303c */

void hashmapRemove(void)

{
  hashmapRemove();
  return;
}



/* FUNCTION poll @ 42183058 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}



/* FUNCTION hashmapForEach @ 42183078 */

void hashmapForEach(void)

{
  hashmapForEach();
  return;
}



/* FUNCTION strcat @ 42183084 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION getsockopt @ 42183090 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = getsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION ioctl @ 421830a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION lseek64 @ 421830ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION usleep @ 421830b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION strcpy @ 421830c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION android_atomic_acquire_load @ 421830d0 */

void android_atomic_acquire_load(void)

{
  android_atomic_acquire_load();
  return;
}



/* FUNCTION creat64 @ 421830dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int creat64(char *__file,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = creat64(__file,__mode);
  return iVar1;
}



/* FUNCTION strtok_r @ 421830e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char *pcVar1;
  
  pcVar1 = strtok_r(__s,__delim,__save_ptr);
  return pcVar1;
}



/* FUNCTION strtof @ 421830f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float strtof(char *__nptr,char **__endptr)

{
  float fVar1;
  
  fVar1 = strtof(__nptr,__endptr);
  return fVar1;
}



/* FUNCTION open64 @ 42183100 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION getenv @ 4218310c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION socket_local_server_bind @ 42183118 */

void socket_local_server_bind(void)

{
  socket_local_server_bind();
  return;
}



/* FUNCTION __system_property_set @ 42183124 */

void __system_property_set(void)

{
  __system_property_set();
  return;
}



/* FUNCTION __system_property_set @ 42183128 */

void __system_property_set(void)

{
  __system_property_set();
  return;
}



/* FUNCTION socket_make_sockaddr_un @ 42183134 */

void socket_make_sockaddr_un(void)

{
  socket_make_sockaddr_un();
  return;
}



/* FUNCTION android_memory_barrier @ 42183144 */

void android_memory_barrier(void)

{
  android_memory_barrier();
  return;
}



/* FUNCTION malloc @ 42183150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __system_properties_init @ 4218315c */

void __system_properties_init(void)

{
  __system_properties_init();
  return;
}



/* FUNCTION strerror @ 42183168 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION __android_log_print @ 42183174 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION __ctype_b_loc @ 4218319c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION getpid @ 421831a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION __system_property_get @ 421831b4 */

void __system_property_get(void)

{
  __system_property_get();
  return;
}



/* FUNCTION strlen @ 421831c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 421831cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION strncpy16to8 @ 421831d8 */

void strncpy16to8(void)

{
  strncpy16to8();
  return;
}



/* FUNCTION uevent_kernel_multicast_uid_recv @ 421831e4 */

void uevent_kernel_multicast_uid_recv(void)

{
  uevent_kernel_multicast_uid_recv();
  return;
}



/* FUNCTION fprintf @ 421831f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION hashmapSize @ 421831fc */

void hashmapSize(void)

{
  hashmapSize();
  return;
}



/* FUNCTION __errno_location @ 42183208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION config_node @ 42183214 */

void config_node(void)

{
  config_node();
  return;
}



/* FUNCTION snprintf @ 42183220 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION bind @ 4218322c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION klog_init @ 42183238 */

void klog_init(void)

{
  klog_init();
  return;
}



/* FUNCTION memset @ 42183244 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strtoull @ 42183250 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;
  
  uVar1 = strtoull(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlcpy @ 42183260 */

void strlcpy(void)

{
  strlcpy();
  return;
}



/* FUNCTION prctl @ 4218326c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION __futex_wait @ 42183278 */

void __futex_wait(void)

{
  __futex_wait();
  return;
}



/* FUNCTION write @ 42183284 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION asprintf @ 42183290 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION str_parms_add_str @ 4218329c */

void str_parms_add_str(void)

{
  str_parms_add_str();
  return;
}



/* FUNCTION strtoimax @ 421832a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

intmax_t strtoimax(char *__nptr,char **__endptr,int __base)

{
  intmax_t iVar1;
  
  iVar1 = strtoimax(__nptr,__endptr,__base);
  return iVar1;
}



/* FUNCTION fclose @ 421832b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION __system_property_read @ 421832c4 */

void __system_property_read(void)

{
  __system_property_read();
  return;
}



/* FUNCTION load_file @ 421832d0 */

void load_file(void)

{
  load_file();
  return;
}



/* FUNCTION munmap @ 421832dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION fcntl64 @ 421832e8 */

void fcntl64(void)

{
  fcntl64();
  return;
}



/* FUNCTION listen @ 42183304 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = listen(__fd,__n);
  return iVar1;
}



/* FUNCTION android_atomic_cas @ 42183324 */

void android_atomic_cas(void)

{
  android_atomic_cas();
  return;
}



/* FUNCTION vsnprintf @ 42183340 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION atoi @ 4218334c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION recvmsg @ 42183358 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recvmsg(__fd,__message,__flags);
  return sVar1;
}



/* FUNCTION fopen64 @ 42183364 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen64(__filename,__modes);
  return pFVar1;
}



/* FUNCTION property_get @ 42183380 */

void property_get(void)

{
  property_get();
  return;
}



/* FUNCTION socket @ 4218338c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION __system_property_find @ 42183398 */

void __system_property_find(void)

{
  __system_property_find();
  return;
}



/* FUNCTION android_compiler_barrier @ 421833a4 */

void android_compiler_barrier(void)

{
  android_compiler_barrier();
  return;
}



/* FUNCTION android_compiler_barrier @ 421833a8 */

void android_compiler_barrier(void)

{
  android_compiler_barrier();
  return;
}



/* FUNCTION hashmapCreate @ 421833b4 */

void hashmapCreate(void)

{
  hashmapCreate();
  return;
}



/* FUNCTION hashmapGet @ 421833c0 */

void hashmapGet(void)

{
  hashmapGet();
  return;
}



/* FUNCTION sync @ 421833cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
  sync();
  return;
}



/* FUNCTION socket_local_client_connect @ 421833d8 */

void socket_local_client_connect(void)

{
  socket_local_client_connect();
  return;
}



/* FUNCTION config_find @ 421833e4 */

void config_find(void)

{
  config_find();
  return;
}



/* FUNCTION gethostbyname @ 421833f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;
  
  phVar1 = gethostbyname(__name);
  return phVar1;
}



/* FUNCTION __xmknod @ 421833fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xmknod(int __ver,char *__path,__mode_t __mode,__dev_t *__dev)

{
  int iVar1;
  
  iVar1 = __xmknod(__ver,__path,__mode,__dev);
  return iVar1;
}



/* FUNCTION __futex_wake @ 42183408 */

void __futex_wake(void)

{
  __futex_wake();
  return;
}



/* FUNCTION strncmp @ 42183414 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 42183420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 4218342c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION send @ 42183438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION connect @ 42183444 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION android_atomic_release_store @ 42183464 */

void android_atomic_release_store(void)

{
  android_atomic_release_store();
  return;
}



/* FUNCTION __bionic_memory_barrier @ 42183470 */

void __bionic_memory_barrier(void)

{
  __bionic_memory_barrier();
  return;
}



/* FUNCTION entry @ 42183490 */

/* WARNING: Removing unreachable block (ram,0x421834a4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_421834b4 @ 421834b4 */

/* WARNING: Removing unreachable block (ram,0x421834c4) */
/* WARNING: Removing unreachable block (ram,0x421834ca) */

void FUN_421834b4(void)

{
  return;
}



/* FUNCTION FUN_421834e0 @ 421834e0 */

/* WARNING: Removing unreachable block (ram,0x421834f8) */
/* WARNING: Removing unreachable block (ram,0x421834fe) */

void FUN_421834e0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 42183514 */

void _FINI_0(void)

{
  if (DAT_42198250 == '\0') {
    __cxa_finalize(DAT_42197230);
    FUN_421834b4();
    DAT_42198250 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 42183554 */

/* WARNING: Removing unreachable block (ram,0x421834f8) */
/* WARNING: Removing unreachable block (ram,0x421834fe) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_42183558 @ 42183558 */

uint FUN_42183558(void)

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
          goto LAB_421835e0;
        }
      }
    } while (iVar1 != -1);
    uVar3 = 0;
LAB_421835e0:
    fclose(__stream);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}



/* FUNCTION android_reboot @ 4218360c */

undefined4 android_reboot(uint param_1)

{
  int iVar1;
  int iVar2;
  
  sync();
  iVar1 = open64("/proc/sysrq-trigger",1);
  if (-1 < iVar1) {
    write(iVar1,&DAT_42186222,1);
    close(iVar1);
    iVar1 = 0x33;
    while ((iVar2 = FUN_42183558(), iVar2 == 0 && (iVar1 = iVar1 + -1, iVar1 != 0))) {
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



/* FUNCTION android_compiler_barrier @ 42183688 */

void android_compiler_barrier(void)

{
  return;
}



/* FUNCTION android_memory_barrier @ 4218368a */

void android_memory_barrier(void)

{
  android_compiler_barrier();
  return;
}



/* FUNCTION android_atomic_acquire_load @ 4218368e */

undefined4 android_atomic_acquire_load(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  android_memory_barrier();
  return uVar1;
}



/* FUNCTION android_atomic_release_load @ 4218369a */

undefined4 android_atomic_release_load(undefined4 *param_1)

{
  android_memory_barrier();
  return *param_1;
}



/* FUNCTION android_atomic_acquire_store @ 421836a6 */

void android_atomic_acquire_store(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  android_memory_barrier();
  return;
}



/* FUNCTION android_atomic_release_store @ 421836ac */

void android_atomic_release_store(undefined4 param_1,undefined4 *param_2)

{
  android_memory_barrier();
  *param_2 = param_1;
  return;
}



/* FUNCTION android_atomic_cas @ 421836ba */

bool android_atomic_cas(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  
  do {
    ExclusiveAccess(param_3);
    iVar3 = *param_3;
    bVar2 = false;
    if (iVar3 == param_1) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *param_3 = param_2;
      }
    }
  } while (bVar2);
  return param_1 != iVar3;
}



/* FUNCTION android_atomic_acquire_cas @ 421836da */

undefined4 android_atomic_acquire_cas(void)

{
  undefined4 uVar1;
  
  uVar1 = android_atomic_cas();
  android_memory_barrier();
  return uVar1;
}



/* FUNCTION android_atomic_release_cas @ 421836ea */

void android_atomic_release_cas(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  android_memory_barrier();
  android_atomic_cas(param_1,param_2,param_3);
  return;
}



/* FUNCTION android_atomic_add @ 42183704 */

void android_atomic_add(int param_1,int *param_2)

{
  bool bVar1;
  
  android_memory_barrier();
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + param_1;
  return;
}



/* FUNCTION android_atomic_inc @ 42183720 */

void android_atomic_inc(undefined4 param_1)

{
  (*(code *)&LAB_42182ed8)(1,param_1);
  return;
}



/* FUNCTION android_atomic_dec @ 42183728 */

void android_atomic_dec(undefined4 param_1)

{
  (*(code *)&LAB_42182ed8)(0xffffffff,param_1);
  return;
}



/* FUNCTION android_atomic_and @ 42183732 */

void android_atomic_and(uint param_1,uint *param_2)

{
  bool bVar1;
  
  android_memory_barrier();
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 & param_1;
  return;
}



/* FUNCTION android_atomic_or @ 4218374e */

void android_atomic_or(uint param_1,uint *param_2)

{
  bool bVar1;
  
  android_memory_barrier();
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 | param_1;
  return;
}



/* FUNCTION native_handle_create @ 4218376a */

void native_handle_create(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = malloc((param_1 + param_2 + 3) * 4);
  puVar1[2] = param_2;
  *puVar1 = 0xc;
  puVar1[1] = param_1;
  return;
}



/* FUNCTION native_handle_delete @ 42183784 */

undefined4 native_handle_delete(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0xc) {
      return 0xffffffea;
    }
    free(param_1);
  }
  return 0;
}



/* FUNCTION native_handle_close @ 4218379c */

undefined4 native_handle_close(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0xc) {
    iVar4 = param_1[1];
    piVar2 = param_1 + 3;
    for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
      close(*piVar2);
      piVar2 = piVar2 + 1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}



/* FUNCTION set_process_name @ 421837c8 */

void set_process_name(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  char *__dest;
  
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = malloc(sVar1 + 1);
    strcpy(__dest,param_1);
    if (0xf < sVar1) {
      param_1 = param_1 + (sVar1 - 0xf);
    }
    DAT_42197234 = __dest;
    prctl(0xf,param_1,0,0,0,param_2);
  }
  return;
}



/* FUNCTION get_process_name @ 42183818 */

undefined4 get_process_name(void)

{
  return DAT_42197234;
}



/* FUNCTION thread_store_get @ 42183824 */

void thread_store_get(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  pthread_getspecific(*(pthread_key_t *)(param_1 + 0x1c));
  return;
}



/* FUNCTION thread_store_set @ 42183832 */

void thread_store_set(pthread_mutex_t *param_1,void *param_2,__destr_function *param_3)

{
  int iVar1;
  
  pthread_mutex_lock(param_1);
  if (param_1[1].__data.__lock == 0) {
    iVar1 = pthread_key_create((pthread_key_t *)((int)param_1 + 0x1c),param_3);
    if (iVar1 != 0) {
      pthread_mutex_unlock(param_1);
      return;
    }
    param_1[1].__data.__lock = 1;
  }
  pthread_mutex_unlock(param_1);
  pthread_setspecific(*(pthread_key_t *)((int)param_1 + 0x1c),param_2);
  return;
}



/* FUNCTION set_sched_policy @ 4218386e */

undefined4 set_sched_policy(void)

{
  return 0;
}



/* FUNCTION get_sched_policy @ 42183872 */

undefined4 get_sched_policy(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



/* FUNCTION get_sched_policy_name @ 4218387c */

char * get_sched_policy_name(int param_1)

{
  if (param_1 == -1) {
    param_1 = 1;
  }
  else if (4 < param_1) {
    return "error";
  }
  if (*(char **)(&DAT_42196eec + param_1 * 4) == (char *)0x0) {
    return "error";
  }
  return *(char **)(&DAT_42196eec + param_1 * 4);
}



/* FUNCTION strlcpy @ 421838ac */

char * strlcpy(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    pcVar3 = param_2;
LAB_421838da:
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
        goto LAB_421838da;
      }
      cVar1 = *pcVar3;
      *param_1 = cVar1;
      pcVar3 = pcVar2;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar2 + (-1 - (int)param_2);
}



/* FUNCTION socket_make_sockaddr_un @ 421838e4 */

undefined4 socket_make_sockaddr_un(char *param_1,int param_2,undefined2 *param_3,int *param_4)

{
  size_t sVar1;
  char *pcVar2;
  
  memset(param_3,0,0x6e);
  if (param_2 == 1) {
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 0xc;
    if (0x6b < sVar1) {
      return 0xffffffff;
    }
    pcVar2 = "/dev/socket/";
  }
  else {
    if (param_2 == 2) {
      sVar1 = strlen(param_1);
      if (0x6b < sVar1) {
        return 0xffffffff;
      }
      strcpy((char *)(param_3 + 1),param_1);
      goto LAB_42183920;
    }
    if (param_2 != 0) {
      return 0xffffffff;
    }
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 5;
    if (0x6b < sVar1) {
      return 0xffffffff;
    }
    pcVar2 = "/tmp/";
  }
  pcVar2 = strcpy((char *)(param_3 + 1),pcVar2);
  strcat(pcVar2,param_1);
LAB_42183920:
  *param_3 = 1;
  *param_4 = sVar1 + 3;
  return 0;
}



/* FUNCTION socket_local_client_connect @ 42183968 */

int socket_local_client_connect(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  socklen_t local_84;
  sockaddr asStack_80 [7];
  
  iVar1 = socket_make_sockaddr_un(param_2,param_3,asStack_80,&local_84);
  if ((iVar1 < 0) || (iVar1 = connect(param_1,asStack_80,local_84), iVar1 < 0)) {
    param_1 = -1;
  }
  return param_1;
}



/* FUNCTION socket_local_client @ 42183998 */

int socket_local_client(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  
  __fd = socket(1,param_3,0);
  if (-1 < __fd) {
    iVar1 = socket_local_client_connect(__fd,param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}



/* FUNCTION socket_local_server_bind @ 421839ca */

int socket_local_server_bind(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  socklen_t local_88 [2];
  sockaddr asStack_80 [7];
  
  iVar1 = socket_make_sockaddr_un(param_2,param_3,asStack_80,local_88);
  if (-1 < iVar1) {
    unlink(asStack_80[0].sa_data);
    local_88[1] = 1;
    setsockopt(param_1,1,2,local_88 + 1,4);
    iVar1 = bind(param_1,asStack_80,local_88[0]);
    if (-1 < iVar1) {
      return param_1;
    }
  }
  return -1;
}



/* FUNCTION socket_local_server @ 42183a14 */

int socket_local_server(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int __fd;
  int iVar1;
  
  __fd = socket(1,param_3,0);
  if (-1 < __fd) {
    iVar1 = socket_local_server_bind(__fd,param_1,param_2);
    if (-1 < iVar1) {
      if ((param_3 & 0xf) != 1) {
        return __fd;
      }
      iVar1 = listen(__fd,4);
      if (-1 < iVar1) {
        return __fd;
      }
    }
    close(__fd);
  }
  return -1;
}



/* FUNCTION FUN_42183a5a @ 42183a5a */

void FUN_42183a5a(undefined4 *param_1)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t __nmemb;
  void *__ptr;
  int iVar6;
  
  iVar5 = param_1[1];
  __nmemb = iVar5 * 2;
  if (((uint)(iVar5 * 3) >> 2 < (uint)param_1[10]) &&
     (pvVar1 = calloc(__nmemb,4), pvVar1 != (void *)0x0)) {
    __ptr = (void *)*param_1;
    for (iVar3 = 0; iVar5 != iVar3; iVar3 = iVar3 + 1) {
      iVar4 = *(int *)((int)__ptr + iVar3 * 4);
      while (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + 0xc);
        uVar2 = __nmemb - 1 & *(uint *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)((int)pvVar1 + uVar2 * 4);
        *(int *)((int)pvVar1 + uVar2 * 4) = iVar4;
        iVar4 = iVar6;
      }
    }
    free(__ptr);
    *param_1 = pvVar1;
    param_1[1] = __nmemb;
  }
  return;
}



/* FUNCTION FUN_42183aba @ 42183aba */

uint FUN_42183aba(code *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (*param_1)(param_2);
  uVar2 = iVar1 + ~(iVar1 << 9);
  uVar2 = (uVar2 ^ uVar2 >> 0xe) * 0x11;
  return uVar2 ^ uVar2 >> 10;
}



/* FUNCTION hashmapCreate @ 42183ad8 */

undefined4 * hashmapCreate(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__ptr;
  size_t __nmemb;
  void *pvVar1;
  
  __ptr = malloc(0x2c);
  if (__ptr != (undefined4 *)0x0) {
    __ptr[1] = 1;
    while (__nmemb = __ptr[1], __nmemb <= (uint)(param_1 << 2) / 3) {
      __ptr[1] = __nmemb << 1;
    }
    pvVar1 = calloc(__nmemb,4);
    *__ptr = pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      __ptr[10] = 0;
      __ptr[2] = param_2;
      __ptr[3] = param_3;
      pthread_mutex_init((pthread_mutex_t *)(__ptr + 4),(pthread_mutexattr_t *)0x0);
    }
  }
  return __ptr;
}



/* FUNCTION hashmapSize @ 42183b34 */

undefined4 hashmapSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



/* FUNCTION hashmapLock @ 42183b38 */

void hashmapLock(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}



/* FUNCTION hashmapUnlock @ 42183b3e */

void hashmapUnlock(int param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}



/* FUNCTION hashmapFree @ 42183b44 */

void hashmapFree(undefined4 *param_1)

{
  void *__ptr;
  uint uVar1;
  void *pvVar2;
  
  for (uVar1 = 0; uVar1 < (uint)param_1[1]; uVar1 = uVar1 + 1) {
    __ptr = *(void **)((int)*param_1 + uVar1 * 4);
    while (__ptr != (void *)0x0) {
      pvVar2 = *(void **)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar2;
    }
  }
  free((void *)*param_1);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  free(param_1);
  return;
}



/* FUNCTION hashmapHash @ 42183b7c */

int hashmapHash(byte *param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    param_2 = param_2 * 0x1f + (uint)*param_1;
  }
  return param_2;
}



/* FUNCTION hashmapPut @ 42183b94 */

int hashmapPut(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = FUN_42183aba(param_1[2]);
  piVar4 = (int *)(*param_1 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    piVar3 = (int *)*piVar4;
    if (piVar3 == (int *)0x0) {
      piVar3 = malloc(0x10);
      if (piVar3 == (int *)0x0) {
        *piVar4 = 0;
        piVar4 = __errno_location();
        *piVar4 = 0xc;
      }
      else {
        iVar2 = param_1[10];
        *piVar3 = param_2;
        piVar3[1] = uVar1;
        piVar3[2] = param_3;
        piVar3[3] = 0;
        *piVar4 = (int)piVar3;
        param_1[10] = iVar2 + 1;
        FUN_42183a5a(param_1);
      }
      return 0;
    }
    if ((*piVar3 == param_2) ||
       ((piVar3[1] == uVar1 && (iVar2 = (*(code *)param_1[3])(*piVar3,param_2), iVar2 != 0))))
    break;
    piVar4 = piVar3 + 3;
  }
  iVar2 = piVar3[2];
  piVar3[2] = param_3;
  return iVar2;
}



/* FUNCTION hashmapGet @ 42183c10 */

int hashmapGet(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int *piVar4;
  
  uVar1 = FUN_42183aba(param_1[2]);
  iVar3 = *param_1;
  piVar4 = *(int **)(iVar3 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if ((*piVar4 == param_2) ||
       ((piVar4[1] == uVar1 &&
        (iVar2 = (*(code *)param_1[3])(*piVar4,param_2,iVar3,(code *)param_1[3],param_4),
        iVar3 = extraout_r2, iVar2 != 0)))) break;
    piVar4 = (int *)piVar4[3];
  }
  return piVar4[2];
}



/* FUNCTION hashmapContainsKey @ 42183c4c */

undefined4 hashmapContainsKey(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int *piVar4;
  
  uVar1 = FUN_42183aba(param_1[2]);
  iVar3 = *param_1;
  piVar4 = *(int **)(iVar3 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if ((*piVar4 == param_2) ||
       ((piVar4[1] == uVar1 &&
        (iVar2 = (*(code *)param_1[3])(*piVar4,param_2,iVar3,(code *)param_1[3],param_4),
        iVar3 = extraout_r2, iVar2 != 0)))) break;
    piVar4 = (int *)piVar4[3];
  }
  return 1;
}



/* FUNCTION hashmapMemoize @ 42183c8c */

int hashmapMemoize(int *param_1,int param_2,code *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = FUN_42183aba(param_1[2]);
  piVar3 = (int *)(*param_1 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    piVar4 = (int *)*piVar3;
    if (piVar4 == (int *)0x0) {
      piVar4 = malloc(0x10);
      if (piVar4 == (int *)0x0) {
        *piVar3 = 0;
        piVar3 = __errno_location();
        *piVar3 = 0xc;
        iVar2 = 0;
      }
      else {
        *piVar4 = param_2;
        piVar4[1] = uVar1;
        piVar4[2] = 0;
        piVar4[3] = 0;
        *piVar3 = (int)piVar4;
        iVar2 = (*param_3)(param_2,param_4);
        *(int *)(*piVar3 + 8) = iVar2;
        param_1[10] = param_1[10] + 1;
        FUN_42183a5a(param_1);
      }
      return iVar2;
    }
    if ((*piVar4 == param_2) ||
       ((piVar4[1] == uVar1 && (iVar2 = (*(code *)param_1[3])(*piVar4,param_2), iVar2 != 0))))
    break;
    piVar3 = piVar4 + 3;
  }
  return piVar4[2];
}



/* FUNCTION hashmapRemove @ 42183d10 */

int hashmapRemove(int *param_1,int param_2)

{
  uint uVar1;
  int *__ptr;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_42183aba(param_1[2]);
  piVar2 = (int *)(*param_1 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    __ptr = (int *)*piVar2;
    if (__ptr == (int *)0x0) {
      return 0;
    }
    if ((*__ptr == param_2) ||
       ((__ptr[1] == uVar1 && (iVar3 = (*(code *)param_1[3])(*__ptr,param_2), iVar3 != 0)))) break;
    piVar2 = __ptr + 3;
  }
  iVar3 = __ptr[2];
  *piVar2 = __ptr[3];
  free(__ptr);
  param_1[10] = param_1[10] + -1;
  return iVar3;
}



/* FUNCTION hashmapForEach @ 42183d66 */

void hashmapForEach(int *param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    if ((uint)param_1[1] <= uVar5) {
      return;
    }
    puVar4 = *(undefined4 **)(*param_1 + uVar5 * 4);
    while (puVar4 != (undefined4 *)0x0) {
      puVar1 = puVar4 + 2;
      uVar2 = *puVar4;
      puVar4 = (undefined4 *)puVar4[3];
      iVar3 = (*param_2)(uVar2,*puVar1,param_3);
      if (iVar3 == 0) {
        return;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}



/* FUNCTION hashmapCurrentCapacity @ 42183d9c */

uint hashmapCurrentCapacity(int param_1)

{
  return (uint)(*(int *)(param_1 + 4) * 3) >> 2;
}



/* FUNCTION hashmapCountCollisions @ 42183da6 */

int hashmapCountCollisions(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  for (iVar3 = 0; param_1[1] != iVar3; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(*param_1 + iVar3 * 4);
    while ((iVar2 != 0 && (iVar2 = *(int *)(iVar2 + 0xc), iVar2 != 0))) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}



/* FUNCTION hashmapIntHash @ 42183dcc */

undefined4 hashmapIntHash(undefined4 *param_1)

{
  return *param_1;
}



/* FUNCTION hashmapIntEquals @ 42183dd0 */

bool hashmapIntEquals(int *param_1,int *param_2)

{
  return *param_1 == *param_2;
}



/* FUNCTION FUN_42183e3c @ 42183e3c */

void FUN_42183e3c(char *param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *param2;
  char *param3;
  char *local_14 [2];
  
  param2 = (char *)*param_3;
  if (param2 == (char *)0x0) {
    param2 = "";
    param3 = "";
  }
  else {
    param3 = ";";
  }
  iVar1 = asprintf(local_14,"%s%s%s=%s",param2,param3,param_1,param_2);
  if ((void *)*param_3 != (void *)0x0) {
    free((void *)*param_3);
  }
  if (iVar1 < 0) {
    local_14[0] = (char *)0x0;
  }
  *param_3 = (int)local_14[0];
  return;
}



/* FUNCTION str_parms_create @ 42183eac */

int * str_parms_create(void)

{
  int *__ptr;
  int iVar1;
  
  __ptr = calloc(1,4);
  if (__ptr != (int *)0x0) {
    iVar1 = hashmapCreate(5,&LAB_42183ddc_1,&LAB_42183df6_1);
    *__ptr = iVar1;
    if (iVar1 == 0) {
      free(__ptr);
      __ptr = (int *)0x0;
    }
  }
  return __ptr;
}



/* FUNCTION str_parms_del @ 42183ee4 */

void str_parms_del(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  hashmapForEach(*param_1,&LAB_42183e04_1,&local_10);
  return;
}



/* FUNCTION str_parms_destroy @ 42183f00 */

void str_parms_destroy(undefined4 *param_1)

{
  undefined4 *local_10;
  undefined4 uStack_c;
  
  uStack_c = 0;
  local_10 = param_1;
  hashmapForEach(*param_1,&LAB_42183e04_1,&local_10);
  hashmapFree(*param_1);
  free(param_1);
  return;
}



/* FUNCTION str_parms_create_str @ 42183f2c */

undefined4 * str_parms_create_str(char *param_1,char *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *__s;
  char *pcVar2;
  char *pcVar3;
  void *__ptr;
  char *pcStack_2c;
  undefined4 uStack_28;
  
  pcStack_2c = param_2;
  uStack_28 = param_3;
  puVar1 = (undefined4 *)str_parms_create();
  if (puVar1 != (undefined4 *)0x0) {
    __s = strdup(param_1);
    if (__s == (char *)0x0) {
      str_parms_destroy(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      pcVar2 = strtok_r(__s,";",&pcStack_2c);
      while ((pcVar2 != (char *)0x0 && (*pcVar2 != '\0'))) {
        pcVar3 = strchr(pcVar2,0x3d);
        if (pcVar2 != pcVar3) {
          if (pcVar3 == (char *)0x0) {
            pcVar2 = strdup(pcVar2);
            pcVar3 = "";
          }
          else {
            pcVar2 = strndup(pcVar2,(int)pcVar3 - (int)pcVar2);
            if (pcVar3[1] == '\0') {
              pcVar3 = "";
            }
            else {
              pcVar3 = pcVar3 + 1;
            }
          }
          pcVar3 = strdup(pcVar3);
          __ptr = (void *)hashmapPut(*puVar1,pcVar2,pcVar3);
          if (__ptr != (void *)0x0) {
            free(__ptr);
            free(pcVar2);
          }
        }
        pcVar2 = strtok_r((char *)0x0,";",&pcStack_2c);
      }
      free(__s);
    }
  }
  return puVar1;
}



/* FUNCTION str_parms_add_str @ 42183ff0 */

int str_parms_add_str(undefined4 *param_1,char *param_2,char *param_3)

{
  int *piVar1;
  char *__ptr;
  int iVar2;
  void *__ptr_00;
  char *__ptr_01;
  int iVar3;
  
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  *piVar1 = 0;
  __ptr = strdup(param_2);
  if (__ptr != (char *)0x0) {
    __ptr_01 = strdup(param_3);
    if (__ptr_01 == (char *)0x0) {
      __ptr_00 = (void *)0x0;
      goto LAB_4218401c;
    }
    __ptr_00 = (void *)hashmapPut(*param_1,__ptr,__ptr_01);
    if (__ptr_00 != (void *)0x0) {
      __ptr_01 = (char *)0x0;
      goto LAB_4218401c;
    }
    if (*piVar1 == 0xc) goto LAB_4218401c;
  }
  __ptr_00 = (void *)0x0;
  __ptr_01 = (char *)0x0;
  __ptr = (char *)0x0;
LAB_4218401c:
  free(__ptr);
  free(__ptr_01);
  free(__ptr_00);
  iVar2 = *piVar1;
  *piVar1 = iVar3;
  return -iVar2;
}



/* FUNCTION str_parms_add_int @ 42184064 */

void str_parms_add_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  snprintf((char *)&uStack_1c,0xc,"%d",param_3,param_1);
  str_parms_add_str(param_1,param_2,&uStack_1c);
  return;
}



/* FUNCTION str_parms_add_float @ 4218408c */

void str_parms_add_float(float param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_28 [24];
  
  snprintf(acStack_28,0x17,"%.10f",(double)param_1);
  str_parms_add_str(param_2,param_3,acStack_28);
  return;
}



/* FUNCTION str_parms_has_key @ 421840bc */

bool str_parms_has_key(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = hashmapGet(*param_1);
  return iVar1 != 0;
}



/* FUNCTION str_parms_get_str @ 421840cc */

undefined4
str_parms_get_str(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = hashmapGet(*param_1);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  uVar1 = strlcpy(param_3,iVar2,param_4,param_4);
  return uVar1;
}



/* FUNCTION str_parms_get_int @ 421840ee */

undefined4 str_parms_get_int(undefined4 *param_1,char *param_2,long *param_3)

{
  char *__nptr;
  long lVar1;
  undefined4 uVar2;
  char *local_14;
  long *plStack_10;
  
  local_14 = param_2;
  plStack_10 = param_3;
  __nptr = (char *)hashmapGet(*param_1);
  if (__nptr == (char *)0x0) {
    uVar2 = 0xfffffffe;
  }
  else {
    lVar1 = strtol(__nptr,&local_14,0);
    *param_3 = lVar1;
    if (*__nptr == '\0') {
      uVar2 = 0xffffffea;
    }
    else if (*local_14 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffea;
    }
  }
  return uVar2;
}



/* FUNCTION str_parms_get_float @ 42184128 */

undefined4 str_parms_get_float(undefined4 *param_1,char *param_2,float *param_3)

{
  char *__nptr;
  undefined4 uVar1;
  float fVar2;
  char *local_14;
  float *pfStack_10;
  
  local_14 = param_2;
  pfStack_10 = param_3;
  __nptr = (char *)hashmapGet(*param_1);
  if (__nptr == (char *)0x0) {
    uVar1 = 0xfffffffe;
  }
  else {
    fVar2 = strtof(__nptr,&local_14);
    if ((*__nptr == '\0') || (*local_14 != '\0')) {
      uVar1 = 0xffffffea;
    }
    else {
      *param_3 = fVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* FUNCTION str_parms_to_str @ 4218415c */

char * str_parms_to_str(undefined4 *param_1)

{
  int iVar1;
  char *local_c;
  
  local_c = (char *)0x0;
  iVar1 = hashmapSize(*param_1);
  if (iVar1 == 0) {
    local_c = strdup("");
  }
  else {
    hashmapForEach(*param_1,0x42183e3d,&local_c);
  }
  return local_c;
}



/* FUNCTION str_parms_dump @ 42184194 */

void str_parms_dump(undefined4 *param_1)

{
  hashmapForEach(*param_1,&LAB_42183e88_1,param_1);
  return;
}



/* FUNCTION strnlen16to8 @ 421841a4 */

uint strnlen16to8(ushort *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  
  if (param_2 < 0x55555554) {
    uVar1 = 0;
    puVar3 = param_1;
    while (param_1 + param_2 != puVar3) {
      puVar4 = puVar3 + 1;
      if (*puVar3 < 0x800) {
        if (*puVar3 - 1 < 0x7f) {
          uVar1 = uVar1 + 1;
          puVar3 = puVar4;
        }
        else {
          uVar1 = uVar1 + 2;
          puVar3 = puVar4;
        }
      }
      else {
        uVar1 = uVar1 + 3;
        puVar3 = puVar4;
      }
    }
  }
  else {
    uVar2 = 0;
    uVar5 = 0;
    while( true ) {
      if (param_1[uVar2] < 0x800) {
        if (param_1[uVar2] - 1 < 0x7f) {
          uVar1 = uVar5 + 1;
        }
        else {
          uVar1 = uVar5 + 2;
        }
      }
      else {
        uVar1 = uVar5 + 3;
      }
      uVar2 = uVar2 + 1;
      if (uVar1 < uVar5) {
        return 0xfffffffe;
      }
      if (param_2 == uVar2) break;
      uVar5 = uVar1;
    }
    if (0xfffffffd < uVar1) {
      uVar1 = 0xfffffffe;
    }
  }
  return uVar1;
}



/* FUNCTION strncpy16to8 @ 42184218 */

void strncpy16to8(byte *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  ushort *puVar3;
  uint uVar4;
  bool bVar5;
  
  while (bVar5 = param_3 != 0, param_3 = param_3 + -1, bVar5) {
    puVar3 = param_2 + 1;
    uVar1 = *param_2;
    uVar4 = (uint)uVar1;
    bVar2 = (byte)uVar1;
    param_2 = puVar3;
    if (uVar4 < 0x800) {
      if (uVar4 - 1 < 0x7f) {
        *param_1 = bVar2;
        param_1 = param_1 + 1;
      }
      else {
        *param_1 = (byte)(uVar1 >> 6) | 0xc0;
        param_1[1] = bVar2 & 0x3f | 0x80;
        param_1 = param_1 + 2;
      }
    }
    else {
      *param_1 = (byte)(uVar1 >> 0xc) | 0xe0;
      param_1[1] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
      param_1[2] = bVar2 & 0x3f | 0x80;
      param_1 = param_1 + 3;
    }
  }
  *param_1 = 0;
  return;
}



/* FUNCTION strndup16to8 @ 4218427c */

void * strndup16to8(int param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  
  if ((param_1 == 0) || (uVar1 = strnlen16to8(), 0xfffffffd < uVar1)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(uVar1 + 1);
    if (pvVar2 != (void *)0x0) {
      strncpy16to8(pvVar2,param_1,param_2);
    }
  }
  return pvVar2;
}



/* FUNCTION FUN_421842a8 @ 421842a8 */

uint FUN_421842a8(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = (byte *)*param_1;
  bVar1 = *pbVar5;
  if ((bVar1 & 0xc0) == 0x80) {
    *param_1 = pbVar5 + 1;
LAB_421842bc:
    uVar2 = 0xfffd;
  }
  else {
    uVar3 = 0xe5000000U >> (bVar1 >> 3 & 0x1e) & 3;
    uVar2 = (uint)(bVar1 & (&DAT_4218628b)[uVar3]);
    if (bVar1 != 0) {
      *param_1 = pbVar5 + 1;
      for (iVar6 = 1; iVar6 < (int)(uVar3 + 1); iVar6 = iVar6 + 1) {
        uVar4 = (uint)*(byte *)*param_1;
        if ((uVar4 == 0) || ((uVar4 & 0xc0) != 0x80)) goto LAB_421842bc;
        uVar2 = uVar4 & 0x3f | uVar2 << 6;
        *param_1 = (byte *)*param_1 + 1;
      }
    }
  }
  return uVar2;
}



/* FUNCTION strlen8to16 @ 42184310 */

int strlen8to16(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  iVar1 = 0;
  do {
    while( true ) {
      pbVar2 = param_1 + 1;
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        return iVar1;
      }
      param_1 = pbVar2;
      if ((uVar4 & 0xc0) != 0x80) break;
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
LAB_42184330:
        iVar1 = iVar1 + 1;
      }
    }
    uVar3 = 0xe5000000U >> ((int)uVar4 >> 3 & 0x1eU) & 3;
    if (uVar3 != 3) goto LAB_42184330;
    iVar1 = iVar1 + 2;
  } while( true );
}



/* FUNCTION strcpy8to16 @ 4218434c */

ushort * strcpy8to16(ushort *param_1,char *param_2,int *param_3)

{
  uint uVar1;
  ushort *puVar2;
  char *local_24;
  int *piStack_20;
  
  puVar2 = param_1;
  local_24 = param_2;
  piStack_20 = param_3;
  while (*local_24 != '\0') {
    uVar1 = FUN_421842a8(&local_24);
    if (uVar1 < 0x10000) {
      *puVar2 = (ushort)uVar1;
      puVar2 = puVar2 + 1;
    }
    else if (uVar1 < 0x10fffe) {
      *puVar2 = (ushort)(uVar1 - 0x10000 >> 10) | 0xd800;
      puVar2[1] = (ushort)uVar1 & 0x3ff | 0xdc00;
      puVar2 = puVar2 + 2;
    }
    else {
      *puVar2 = 0xfffd;
      puVar2 = puVar2 + 1;
    }
  }
  *param_3 = (int)puVar2 - (int)param_1 >> 1;
  return param_1;
}



/* FUNCTION strdup8to16 @ 421843b4 */

ushort * strdup8to16(char *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  char *pcStack_24;
  int *piStack_20;
  
  if ((param_1 == (char *)0x0) ||
     ((iVar2 = strlen8to16(), iVar2 != 0 && (iVar3 = FUN_42185f20(0xffffffff,iVar2), iVar3 == 1))))
  {
    return (ushort *)0x0;
  }
  puVar4 = malloc(iVar2 << 1);
  puVar5 = puVar4;
  pcStack_24 = param_1;
  piStack_20 = param_2;
  while (*pcStack_24 != '\0') {
    uVar1 = FUN_421842a8(&pcStack_24);
    if (uVar1 < 0x10000) {
      *puVar5 = (ushort)uVar1;
      puVar5 = puVar5 + 1;
    }
    else if (uVar1 < 0x10fffe) {
      *puVar5 = (ushort)(uVar1 - 0x10000 >> 10) | 0xd800;
      puVar5[1] = (ushort)uVar1 & 0x3ff | 0xdc00;
      puVar5 = puVar5 + 2;
    }
    else {
      *puVar5 = 0xfffd;
      puVar5 = puVar5 + 1;
    }
  }
  *param_2 = (int)puVar5 - (int)puVar4 >> 1;
  return puVar4;
}



/* FUNCTION strcpylen8to16 @ 421843e8 */

ushort * strcpylen8to16(ushort *param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  ushort *puVar2;
  uint local_2c;
  int iStack_28;
  
  puVar2 = param_1;
  local_2c = param_2;
  iStack_28 = param_3;
  while (local_2c < param_2 + param_3) {
    uVar1 = FUN_421842a8(&local_2c);
    if (uVar1 < 0x10000) {
      *puVar2 = (ushort)uVar1;
      puVar2 = puVar2 + 1;
    }
    else if (uVar1 < 0x10fffe) {
      *puVar2 = (ushort)(uVar1 - 0x10000 >> 10) | 0xd800;
      puVar2[1] = (ushort)uVar1 & 0x3ff | 0xdc00;
      puVar2 = puVar2 + 2;
    }
    else {
      *puVar2 = 0xfffd;
      puVar2 = puVar2 + 1;
    }
  }
  *param_4 = (int)puVar2 - (int)param_1 >> 1;
  return param_1;
}



/* FUNCTION socket_peer_is_trusted @ 42184458 */

undefined4 socket_peer_is_trusted(void)

{
  return 1;
}



/* FUNCTION socket_inaddr_any_server @ 4218445c */

int socket_inaddr_any_server(uint param_1,int param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_2c;
  sockaddr local_28;
  
  local_28.sa_data._0_2_ = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  local_28.sa_family = 2;
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  __fd = socket(2,param_2,0);
  if (-1 < __fd) {
    local_2c = 1;
    iVar1 = setsockopt(__fd,1,2,&local_2c,4);
    if ((-1 < iVar1) && (iVar1 = bind(__fd,&local_28,0x10), -1 < iVar1)) {
      if (param_2 != 1) {
        return __fd;
      }
      iVar1 = listen(__fd,4);
      if (-1 < iVar1) {
        return __fd;
      }
    }
    close(__fd);
  }
  return -1;
}



/* FUNCTION socket_loopback_client @ 421844cc */

int socket_loopback_client(uint param_1,int param_2)

{
  ushort uVar1;
  int __fd;
  int iVar2;
  sockaddr local_18;
  
  uVar1 = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  local_18.sa_data[6] = '\0';
  local_18.sa_data[7] = '\0';
  local_18.sa_data[8] = '\0';
  local_18.sa_data[9] = '\0';
  local_18.sa_data[10] = '\0';
  local_18.sa_data[0xb] = '\0';
  local_18.sa_data[0xc] = '\0';
  local_18.sa_data[0xd] = '\0';
  local_18.sa_data[0] = (char)uVar1;
  local_18.sa_data[1] = (char)(uVar1 >> 8);
  local_18.sa_family = 2;
  local_18.sa_data[2] = '\x7f';
  local_18.sa_data[3] = '\0';
  local_18.sa_data[4] = '\0';
  local_18.sa_data[5] = '\x01';
  __fd = socket(2,param_2,0);
  if (-1 < __fd) {
    iVar2 = connect(__fd,&local_18,0x10);
    if (-1 < iVar2) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}



/* FUNCTION socket_loopback_server @ 42184514 */

int socket_loopback_server(uint param_1,int param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_2c;
  sockaddr local_28;
  
  local_28.sa_data._0_2_ = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  local_28.sa_family = 2;
  local_28.sa_data[2] = '\x7f';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\x01';
  __fd = socket(2,param_2,0);
  if (-1 < __fd) {
    local_2c = 1;
    setsockopt(__fd,1,2,&local_2c,4);
    iVar1 = bind(__fd,&local_28,0x10);
    if (-1 < iVar1) {
      if (param_2 != 1) {
        return __fd;
      }
      iVar1 = listen(__fd,4);
      if (-1 < iVar1) {
        return __fd;
      }
    }
    close(__fd);
  }
  return -1;
}



/* FUNCTION socket_network_client_timeout @ 42184584 */

uint socket_network_client_timeout(char *param_1,uint param_2,int param_3,int param_4)

{
  hostent *phVar1;
  uint __fd;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  __fd_mask *p_Var6;
  timeval *__timeout;
  uint uVar7;
  int local_148 [2];
  timeval local_140;
  sockaddr local_138;
  __fd_mask a_Stack_128 [32];
  fd_set fStack_a8;
  
  __timeout = &local_140;
  local_148[1] = 4;
  local_148[0] = 0;
  local_140.tv_usec = 0;
  local_140.tv_sec = param_4;
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    return 0xffffffff;
  }
  local_138.sa_data._0_2_ = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  local_138.sa_data[2] = '\0';
  local_138.sa_data[3] = '\0';
  local_138.sa_data[4] = '\0';
  local_138.sa_data[5] = '\0';
  local_138.sa_data[6] = '\0';
  local_138.sa_data[7] = '\0';
  local_138.sa_data[8] = '\0';
  local_138.sa_data[9] = '\0';
  local_138.sa_data[10] = '\0';
  local_138.sa_data[0xb] = '\0';
  local_138.sa_data[0xc] = '\0';
  local_138.sa_data[0xd] = '\0';
  local_138.sa_family = (sa_family_t)phVar1->h_addrtype;
  memcpy(local_138.sa_data + 2,*phVar1->h_addr_list,phVar1->h_length);
  __fd = socket(phVar1->h_addrtype,param_3,0);
  if ((int)__fd < 0) {
    return 0xffffffff;
  }
  uVar2 = fcntl64(__fd,3,0);
  if (((int)uVar2 < 0) || (iVar3 = fcntl64(__fd,4,uVar2 | 0x800), iVar3 < 0)) goto LAB_421845fc;
  iVar3 = connect(__fd,&local_138,0x10);
  if (iVar3 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 != 0x73) goto LAB_421845fc;
LAB_4218462c:
    iVar3 = 0;
    p_Var6 = a_Stack_128;
    do {
      iVar3 = iVar3 + 1;
      *p_Var6 = 0;
      p_Var6 = p_Var6 + 1;
    } while (iVar3 != 0x20);
    iVar3 = (int)__fd >> 5;
    uVar7 = 1 << (__fd & 0x1f);
    a_Stack_128[iVar3] = a_Stack_128[iVar3] | uVar7;
    memcpy(&fStack_a8,a_Stack_128,0x80);
    if (param_4 == 0) {
      __timeout = (timeval *)0x0;
    }
    iVar5 = select(__fd + 1,(fd_set *)a_Stack_128,&fStack_a8,(fd_set *)0x0,__timeout);
    if (iVar5 < 0) goto LAB_421845fc;
    if (iVar5 == 0) {
      piVar4 = __errno_location();
      *piVar4 = 0x6e;
      goto LAB_421845fc;
    }
    if ((((uVar7 & a_Stack_128[iVar3]) == 0) && ((uVar7 & fStack_a8.fds_bits[iVar3]) == 0)) ||
       (iVar5 = getsockopt(__fd,1,4,local_148,(socklen_t *)(local_148 + 1)), iVar3 = local_148[0],
       iVar5 < 0)) goto LAB_421845fc;
    if (local_148[0] != 0) {
      piVar4 = __errno_location();
      *piVar4 = iVar3;
      goto LAB_421845fc;
    }
  }
  else if (iVar3 != 0) goto LAB_4218462c;
  iVar3 = fcntl64(__fd,4,uVar2);
  if (-1 < iVar3) {
    return __fd;
  }
LAB_421845fc:
  close(__fd);
  return 0xffffffff;
}



/* FUNCTION socket_network_client @ 421846da */

void socket_network_client(void)

{
  (*(code *)&LAB_42183314)();
  return;
}



/* FUNCTION get_cpu_serial_number @ 421846e0 */

undefined1 * get_cpu_serial_number(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  FILE *__stream;
  char *pcVar4;
  int iVar5;
  byte *__s;
  size_t sVar6;
  byte *pbVar7;
  
  if (DAT_42198251 == '\0') {
    __stream = fopen64("proc/cpuinfo","r");
    if (__stream != (FILE *)0x0) {
      do {
        pcVar4 = fgets(&DAT_42198251,100,__stream);
        if (pcVar4 == (char *)0x0) goto LAB_4218479e;
        iVar5 = strncmp(pcVar4,"Serial",6);
      } while ((iVar5 != 0) || (__s = (byte *)strchr(pcVar4,0x3a), __s == (byte *)0x0));
      do {
        __s = __s + 1;
      } while (*__s == 0x20);
      pbVar2 = __s;
      do {
        pbVar7 = pbVar2;
        bVar1 = *pbVar7;
        if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
        pbVar2 = pbVar7 + 1;
      } while (bVar1 != 0xd);
      *pbVar7 = 0;
      pcVar4 = strchr((char *)__s,0x20);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = strchr((char *)__s,9);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = strchr((char *)__s,0xd);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = strchr((char *)__s,10);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      sVar6 = strlen((char *)__s);
      memmove(&DAT_42198251,__s,sVar6 + 1);
LAB_4218479e:
      fclose(__stream);
      if (DAT_42198251 != '\0') goto LAB_421846ea;
    }
    puVar3 = (undefined1 *)0x0;
  }
  else {
LAB_421846ea:
    puVar3 = &DAT_42198251;
  }
  return puVar3;
}



/* FUNCTION FUN_421847d0 @ 421847d0 */

undefined4 FUN_421847d0(void)

{
  FILE *__stream;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  char local_1118 [128];
  char acStack_1098 [128];
  char acStack_1018 [4096];
  
  property_get("ro.debuggable",local_1118,&DAT_421862a3);
  if ((local_1118[0] == '1') || (uVar6 = 0, DAT_421982b5 != '\0')) {
    __stream = fopen64("/proc/self/cmdline","r");
    if (__stream == (FILE *)0x0) {
      piVar4 = __errno_location();
      pcVar1 = strerror(*piVar4);
      __android_log_print(6,"cutils-trace","Error opening /proc/self/cmdline: %s (%d)",pcVar1,
                          *piVar4);
      uVar6 = 0;
    }
    else {
      pcVar1 = fgets(acStack_1018,0x1000,__stream);
      if (pcVar1 == (char *)0x0) {
        piVar4 = __errno_location();
        pcVar1 = strerror(*piVar4);
        __android_log_print(6,"cutils-trace","Error reading cmdline: %s (%d)",pcVar1,*piVar4);
        uVar6 = 0;
      }
      else {
        property_get("debug.atrace.app_cmdlines",acStack_1098,"");
        pcVar1 = acStack_1098;
        while( true ) {
          pcVar2 = strchr(pcVar1,0x2c);
          pcVar5 = pcVar2;
          if (pcVar2 != (char *)0x0) {
            pcVar5 = pcVar2 + 1;
            *pcVar2 = '\0';
          }
          iVar3 = strcmp(acStack_1018,pcVar1);
          if (iVar3 == 0) break;
          uVar6 = 0;
          if (pcVar5 == (char *)0x0) goto LAB_4218484c;
          pcVar1 = pcVar5;
        }
        uVar6 = 1;
      }
LAB_4218484c:
      fclose(__stream);
    }
  }
  return uVar6;
}



/* FUNCTION FUN_421848d8 @ 421848d8 */

uint FUN_421848d8(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  char *local_9c;
  char local_98 [132];
  
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  iVar1 = __system_properties_init();
  if (iVar1 == 0) {
    property_get("debug.atrace.tags.enableflags",local_98,&DAT_421862a3);
    piVar2 = __errno_location();
    *piVar2 = 0;
    uVar5 = strtoull(local_98,&local_9c,0);
    if ((local_98[0] == '\0') || (*local_9c != '\0')) {
      pcVar3 = "Error parsing trace property: Not a number: %s";
    }
    else {
      if ((*piVar2 != 0x22) && (uVar5 != 0xffffffffffffffff)) {
        iVar1 = FUN_421847d0();
        if (iVar1 == 0) {
          uVar4 = (uint)uVar5 & 0xffffefff;
        }
        else {
          uVar4 = (uint)uVar5 | 0x1000;
        }
        return uVar4 & 0x3fffe | 1;
      }
      pcVar3 = "Error parsing trace property: Number too large: %s";
    }
    __android_log_print(6,"cutils-trace",pcVar3,local_98);
  }
  else {
    __android_log_print(6,"cutils-trace","Error init trace property\n");
  }
  return 0;
}



/* FUNCTION atrace_update_tags @ 42184a28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atrace_update_tags(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = android_atomic_acquire_load((undefined *)0x84330570);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = android_atomic_acquire_load(&DAT_42197240);
  if (iVar1 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
    uVar2 = 0x8000000000000000;
  }
  else {
    uVar2 = FUN_421848d8();
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
  }
  _DAT_8432e470 = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421982c0);
  return;
}



/* FUNCTION atrace_set_debuggable @ 42184aa0 */

void atrace_set_debuggable(undefined1 param_1)

{
  DAT_421982b5 = param_1;
  (*(code *)&LAB_4218304c)();
  return;
}



/* FUNCTION atrace_set_tracing_enabled @ 42184ab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atrace_set_tracing_enabled
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  android_atomic_release_store(param_1,&DAT_42197240,param_3,param_4,param_4);
  iVar1 = android_atomic_acquire_load((undefined *)0x84330570);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = android_atomic_acquire_load(&DAT_42197240);
  if (iVar1 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
    uVar2 = 0x8000000000000000;
  }
  else {
    uVar2 = FUN_421848d8();
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
  }
  _DAT_8432e470 = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421982c0);
  return;
}



/* FUNCTION atrace_setup @ 42184ac8 */

void atrace_setup(void)

{
  (*(code *)&LAB_42183184)(0x421982bc,&UNK_421849a9);
  return;
}



/* FUNCTION ashmem_create_region @ 42184adc */

int ashmem_create_region(int param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_118;
  undefined1 auStack_114 [256];
  
  __fd = open64("/dev/ashmem",2);
  if (__fd < 0) {
    return __fd;
  }
  if (param_1 != 0) {
    local_118 = 0;
    memset(auStack_114,0,0xfc);
    strlcpy(&local_118,param_1,0x100);
    iVar1 = ioctl(__fd,0x41007701,&local_118);
    if (iVar1 < 0) goto LAB_42184b2a;
  }
  iVar1 = ioctl(__fd,0x40047703,param_2);
  if (-1 < iVar1) {
    return __fd;
  }
LAB_42184b2a:
  close(__fd);
  return iVar1;
}



/* FUNCTION ashmem_set_prot_region @ 42184b44 */

void ashmem_set_prot_region(int param_1)

{
  ioctl(param_1,0x40047705);
  return;
}



/* FUNCTION ashmem_pin_region @ 42184b50 */

void ashmem_pin_region(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_3;
  ioctl(param_1,0x40087707,&local_10);
  return;
}



/* FUNCTION ashmem_unpin_region @ 42184b68 */

void ashmem_unpin_region(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_3;
  ioctl(param_1,0x40087708,&local_10);
  return;
}



/* FUNCTION ashmem_get_size_region @ 42184b80 */

void ashmem_get_size_region(int param_1)

{
  ioctl(param_1,0x7704);
  return;
}



/* FUNCTION klog_get_level @ 42184b8c */

undefined4 klog_get_level(void)

{
  return DAT_4219724c;
}



/* FUNCTION klog_set_level @ 42184b98 */

void klog_set_level(undefined4 param_1)

{
  DAT_4219724c = param_1;
  return;
}



/* FUNCTION klog_init @ 42184ba4 */

void klog_init(void)

{
  int iVar1;
  
  if (((DAT_42197248 < 0) && (iVar1 = FUN_421861b0("/dev/__kmsg__",0x2180,0x10b,0), iVar1 == 0)) &&
     (DAT_42197248 = open64("/dev/__kmsg__",1), -1 < DAT_42197248)) {
    fcntl64(DAT_42197248,2,1);
    unlink("/dev/__kmsg__");
    return;
  }
  return;
}



/* FUNCTION klog_vwrite @ 42184bf0 */

void klog_vwrite(int param_1,char *param_2,__gnuc_va_list param_3)

{
  size_t __n;
  char acStack_210 [511];
  undefined1 local_11;
  
  if ((param_1 <= DAT_4219724c) && ((-1 < DAT_42197248 || (klog_init(), -1 < DAT_42197248)))) {
    vsnprintf(acStack_210,0x200,param_2,param_3);
    local_11 = 0;
    __n = strlen(acStack_210);
    write(DAT_42197248,acStack_210,__n);
  }
  return;
}



/* FUNCTION klog_write @ 42184c58 */

void klog_write(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  klog_vwrite(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}



/* FUNCTION uevent_kernel_multicast_uid_recv @ 42184c72 */

ssize_t uevent_kernel_multicast_uid_recv(int param_1,void *param_2,size_t param_3,int *param_4)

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



/* FUNCTION uevent_kernel_multicast_recv @ 42184cea */

void uevent_kernel_multicast_recv(void)

{
  uevent_kernel_multicast_uid_recv();
  return;
}



/* FUNCTION uevent_open_socket @ 42184cfe */

int uevent_open_socket(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  sa_family_t local_24;
  char acStack_22 [2];
  __pid_t _Stack_20;
  char local_1c [4];
  
  acStack_22[0] = '\0';
  acStack_22[1] = '\0';
  _Stack_20._0_1_ = '\0';
  _Stack_20._1_1_ = '\0';
  _Stack_20._2_1_ = '\0';
  _Stack_20._3_1_ = '\0';
  local_1c[0] = '\0';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_24 = 0x10;
  local_2c = param_1;
  uStack_28 = param_2;
  _Stack_20 = getpid();
  local_1c[0] = -1;
  local_1c[1] = -1;
  local_1c[2] = -1;
  local_1c[3] = -1;
  __fd = socket(0x10,2,0xf);
  if (-1 < __fd) {
    setsockopt(__fd,1,0x21,&local_2c,4);
    setsockopt(__fd,1,0x10,&uStack_28,4);
    iVar1 = bind(__fd,(sockaddr *)&local_24,0xc);
    if (-1 < iVar1) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}



/* FUNCTION load_file @ 42184d78 */

void * load_file(char *param_1,size_t *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  size_t __nbytes;
  void *__buf;
  size_t sVar1;
  __off64_t _Var2;
  
  __fd = open64(param_1,0,param_3,param_4,param_1,param_2,param_3);
  if (-1 < __fd) {
    _Var2 = lseek64(__fd,0,2);
    __nbytes = (size_t)_Var2;
    if ((((int)__nbytes < 0) || (_Var2 = lseek64(__fd,0,0), _Var2 != 0)) ||
       (__buf = malloc(__nbytes + 1), __buf == (void *)0x0)) {
      __buf = (void *)0x0;
    }
    else {
      sVar1 = read(__fd,__buf,__nbytes);
      if (sVar1 == __nbytes) {
        close(__fd);
        *(undefined1 *)((int)__buf + sVar1) = 0;
        if (param_2 == (size_t *)0x0) {
          return __buf;
        }
        *param_2 = sVar1;
        return __buf;
      }
    }
    close(__fd);
    if (__buf != (void *)0x0) {
      free(__buf);
    }
  }
  return (void *)0x0;
}



/* FUNCTION FUN_42184dfe @ 42184dfe */

undefined4 FUN_42184dfe(undefined4 *param_1,int param_2)

{
  ushort **ppuVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  
  pbVar5 = (byte *)*param_1;
  if (pbVar5 == (byte *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 3);
    if (uVar6 == 0) goto LAB_42184e6a;
    *(undefined1 *)(param_1 + 3) = 0;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar1)[uVar6] << 0x12)) break;
LAB_42184e6a:
      uVar6 = (uint)*pbVar5;
      pbVar5 = pbVar5 + 1;
    }
    if (uVar6 == 0x2e) {
      uVar2 = 2;
      *param_1 = pbVar5;
    }
    else {
      if (uVar6 < 0x2f) {
        if (uVar6 == 0) {
          return 0;
        }
        if (uVar6 == 0x23) {
          pbVar3 = pbVar5;
          do {
            pbVar5 = pbVar3;
            if (*pbVar5 == 0) {
              *param_1 = pbVar5;
              return 0;
            }
            pbVar3 = pbVar5 + 1;
          } while (*pbVar5 != 10);
          *param_1 = pbVar5 + 1;
          goto LAB_42184e6a;
        }
      }
      else {
        if (uVar6 == 0x7b) {
          *param_1 = pbVar5;
          return 3;
        }
        if (uVar6 == 0x7d) {
          *param_1 = pbVar5;
          return 4;
        }
      }
      pbVar3 = pbVar5;
      if (param_2 == 0) {
        while( true ) {
          pbVar4 = pbVar3;
          uVar6 = (uint)*pbVar4;
          if ((int)((uint)(*ppuVar1)[uVar6] << 0x12) < 0) goto LAB_42184eb6;
          if (uVar6 == 0x2e) break;
          pbVar3 = pbVar4 + 1;
          if (uVar6 < 0x2f) {
            if (uVar6 == 0) goto LAB_42184ebc;
          }
          else if ((uVar6 == 0x7b) || (uVar6 == 0x7d)) break;
        }
        *(byte *)(param_1 + 3) = *pbVar4;
LAB_42184eb6:
        *pbVar4 = 0;
        pbVar4 = pbVar4 + 1;
LAB_42184ebc:
        *param_1 = pbVar4;
      }
      else {
        do {
          pbVar4 = pbVar3;
          if (*pbVar4 == 0) {
            *param_1 = pbVar4;
            pbVar3 = pbVar4;
            goto LAB_42184e42;
          }
          pbVar3 = pbVar4 + 1;
        } while (*pbVar4 != 10);
        *param_1 = pbVar4 + 1;
        pbVar3 = pbVar4 + -1;
        *pbVar4 = 0;
LAB_42184e42:
        while ((pbVar5 + -1 < pbVar3 && ((int)((uint)(*ppuVar1)[*pbVar3] << 0x12) < 0))) {
          *pbVar3 = 0;
          pbVar3 = pbVar3 + -1;
        }
      }
      uVar2 = 1;
      param_1[1] = pbVar5 + -1;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_42184ed4 @ 42184ed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_42184ed4(void *param_1,void *param_2,size_t param_3)

{
  FILE *param0;
  ssize_t sVar1;
  int *piVar2;
  char *param4;
  int iVar3;
  size_t __n;
  void *pvVar4;
  
  while( true ) {
    do {
      if ((int)param_3 < 1) {
        return;
      }
      __n = *(int *)((int)param_1 + 0x404) - (int)*(void **)((int)param_1 + 0x400);
      if ((int)param_3 <= (int)__n) {
        __n = param_3;
      }
      pvVar4 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      memcpy(*(void **)((int)param_1 + 0x400),param_2,__n);
      iVar3 = *(int *)((int)param_1 + 0x400) + __n;
      *(int *)((int)param_1 + 0x400) = iVar3;
      param_2 = pvVar4;
    } while (iVar3 != *(int *)((int)param_1 + 0x404));
    sVar1 = write(*(int *)((int)param_1 + 0x408),param_1,iVar3 - (int)param_1);
    param0 = _DAT_83ffb30c;
    if (sVar1 < 0) break;
    *(void **)((int)param_1 + 0x400) = param_1;
  }
  piVar2 = __errno_location();
  param4 = strerror(*piVar2);
  fprintf(param0,"[config_utils][E] %s(%d) write error:%s","writer_write",0x188,param4);
  return;
}



/* FUNCTION FUN_42184f68 @ 42184f68 */

void FUN_42184f68(undefined4 param_1,int param_2)

{
  for (; 9 < param_2; param_2 = param_2 + -10) {
    FUN_42184ed4(param_1,&DAT_4218651c,10);
  }
  if (param_2 < 1) {
    return;
  }
  FUN_42184ed4(param_1,&DAT_4218651c,param_2);
  return;
}



/* FUNCTION FUN_42184fa4 @ 42184fa4 */

void FUN_42184fa4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  char acStackY_a0 [128];
  
  FUN_42184f68(param_1,param_3,param_3,param_4,param_1,param_2);
  pcVar2 = *(char **)(param_2 + 0xc);
  sVar1 = strlen(pcVar2);
  pcVar3 = acStackY_a0 + 0x87;
  FUN_42184ed4(param_1,pcVar2,sVar1);
  FUN_42184ed4(param_1,pcVar3,1);
  pcVar2 = *(char **)(param_2 + 0x10);
  if (*pcVar2 == '\0') {
    FUN_42184ed4(param_1,pcVar3,1);
    FUN_42184ed4(param_1,pcVar3,1);
    for (piVar4 = *(int **)(param_2 + 4); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      FUN_42184fa4(param_1,piVar4,param_3 + 4);
    }
    FUN_42184f68(param_1,param_3);
    sVar1 = 1;
    pcVar2 = pcVar3;
  }
  else {
    sVar1 = strlen(pcVar2);
  }
  FUN_42184ed4(param_1,pcVar2,sVar1);
  FUN_42184ed4(param_1,pcVar3,1);
  return;
}



/* FUNCTION config_node @ 42185054 */

void * config_node(char *param_1,char *param_2)

{
  void *pvVar1;
  char *pcVar2;
  
  pvVar1 = calloc(0x18,1);
  if (pvVar1 != (void *)0x0) {
    if (param_1 == (char *)0x0) {
      param_1 = "";
    }
    pcVar2 = strdup(param_1);
    *(char **)((int)pvVar1 + 0xc) = pcVar2;
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
    pcVar2 = strdup(param_2);
    *(undefined4 *)((int)pvVar1 + 0x14) = 0;
    *(char **)((int)pvVar1 + 0x10) = pcVar2;
  }
  return pvVar1;
}



/* FUNCTION FUN_42185094 @ 42185094 */

void FUN_42185094(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = config_node(param_2,0);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  else {
    **(undefined4 **)(param_1 + 8) = uVar1;
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}



/* FUNCTION config_find @ 421850b4 */

int config_find(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = strcmp((char *)piVar2[3],param_2);
    if (iVar1 == 0) {
      piVar3 = piVar2;
    }
  }
  return (int)piVar3;
}



/* FUNCTION FUN_421850d4 @ 421850d4 */

undefined4 FUN_421850d4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = config_find(param_2,*(undefined4 *)(param_1 + 4));
  if (((iVar1 != 0) && (**(char **)(iVar1 + 0x10) == '\0')) ||
     (iVar1 = FUN_42185094(param_2,*(undefined4 *)(param_1 + 4)), iVar1 != 0)) {
    while (iVar2 = FUN_42184dfe(param_1,1), iVar2 == 2) {
      iVar2 = FUN_42184dfe(param_1,0);
      if (iVar2 != 1) {
        return 0xffffffff;
      }
      iVar1 = FUN_42185094(iVar1,*(undefined4 *)(param_1 + 4));
    }
    if (iVar2 == 3) {
      do {
        iVar2 = FUN_42184dfe(param_1,0);
        if (iVar2 != 1) {
          if (iVar2 == 4) {
            return 0;
          }
          return 0xffffffff;
        }
        iVar2 = FUN_421850d4(param_1,iVar1);
      } while (iVar2 == 0);
    }
    else if (iVar2 == 1) {
      if (*(void **)(iVar1 + 0x10) != (void *)0x0) {
        free(*(void **)(iVar1 + 0x10));
      }
      pcVar3 = strdup(*(char **)(param_1 + 4));
      *(char **)(iVar1 + 0x10) = pcVar3;
      return 0;
    }
  }
  return 0xffffffff;
}



/* FUNCTION config_bool @ 4218515a */

uint config_bool(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = config_find();
  if (iVar1 != 0) {
    if ((**(byte **)(iVar1 + 0x10) & 0xdf) == 0x59) {
      param_3 = 1;
    }
    else {
      param_3 = (uint)(**(byte **)(iVar1 + 0x10) == 0x31);
    }
  }
  return param_3;
}



/* FUNCTION config_str @ 42185180 */

undefined4 config_str(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = config_find();
  if (iVar1 != 0) {
    param_3 = *(undefined4 *)(iVar1 + 0x10);
  }
  return param_3;
}



/* FUNCTION config_set @ 42185190 */

void config_set(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = config_find();
  if ((iVar1 != 0) || (iVar1 = FUN_42185094(param_1,param_2), iVar1 != 0)) {
    if (*(void **)(iVar1 + 0x10) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x10));
    }
    pcVar2 = strdup(param_3);
    *(char **)(iVar1 + 0x10) = pcVar2;
  }
  return;
}



/* FUNCTION config_load @ 421851c2 */

void config_load(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_20 [3];
  undefined1 local_14;
  
  if (param_2 != 0) {
    local_14 = 0;
    local_20[0] = param_2;
    do {
      iVar1 = FUN_42184dfe(local_20,0);
      if (iVar1 != 1) {
        return;
      }
      iVar1 = FUN_421850d4(local_20,param_1);
    } while (iVar1 == 0);
  }
  return;
}



/* FUNCTION config_load_file @ 421851f0 */

undefined4
config_load_file(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 uVar1;
  
  __ptr = (void *)load_file(param_2,0,param_3,param_4,param_4);
  if (__ptr == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    config_load(param_1,__ptr);
    free(__ptr);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION config_save_file @ 42185218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 config_save_file(int param_1,char *param_2)

{
  FILE *pFVar1;
  ssize_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_424 [1024];
  undefined1 *local_24;
  undefined1 **local_20;
  int local_1c;
  
  local_20 = &local_24;
  local_24 = auStack_424;
  local_1c = creat64(param_2,0x1ed);
  if (local_1c < 0) {
    piVar5 = __errno_location();
    pFVar1 = _DAT_83ffb30c;
    pcVar3 = strerror(*piVar5);
    fprintf(pFVar1,"[config_utils][E] %s(%d) create %s error:%s","writer_init",0x172,param_2,pcVar3)
    ;
    pFVar1 = _DAT_83ffb30c;
    pcVar3 = strerror(*piVar5);
    fprintf(pFVar1,"[config_utils][E] %s(%d) write init error:%s","config_save_file",0x1d1,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    for (piVar5 = *(int **)(param_1 + 4); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      FUN_42184fa4(auStack_424,piVar5,0);
    }
    if ((auStack_424 < local_24) &&
       (sVar2 = write(local_1c,auStack_424,(int)local_24 - (int)auStack_424), pFVar1 = _DAT_83ffb30c
       , sVar2 < 0)) {
      piVar5 = __errno_location();
      pcVar3 = strerror(*piVar5);
      fprintf(pFVar1,"[config_utils][E] %s(%d) write to file error:%s\n","writer_done",0x196,pcVar3)
      ;
    }
    close(local_1c);
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION config_free @ 42185310 */

void config_free(void *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_1 + 4);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    config_free();
  }
  if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0xc));
  }
  if (*(void **)((int)param_1 + 0x10) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x10));
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_4218533c @ 4218533c */

void FUN_4218533c(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [128];
  
  __system_property_read(param_1,auStack_d0,auStack_90);
  (*(code *)*param_2)(auStack_d0,auStack_90,param_2[1]);
  return;
}



/* FUNCTION property_set @ 4218535c */

void property_set(void)

{
  __system_property_set();
  return;
}



/* FUNCTION property_get @ 42185360 */

size_t property_get(undefined4 param_1,void *param_2,char *param_3)

{
  size_t __n;
  
  __n = __system_property_get();
  if (((int)__n < 1) && (param_3 != (char *)0x0)) {
    __n = strlen(param_3);
    if (0x7e < (int)__n) {
      __n = 0x7f;
    }
    memcpy(param_2,param_3,__n);
    *(undefined1 *)((int)param_2 + __n) = 0;
  }
  return __n;
}



/* FUNCTION property_get_bool @ 42185390 */

undefined4 property_get_bool(int param_1,undefined4 param_2)

{
  int iVar1;
  uint local_98;
  undefined1 auStack_94 [128];
  
  if (param_1 != 0) {
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    iVar1 = property_get(param_1,&local_98,"");
    if (iVar1 == 1) {
      local_98 = local_98 & 0xff;
      if ((local_98 == 0x30) || (local_98 == 0x6e)) {
        return 0;
      }
      if (local_98 == 0x31) {
        return 1;
      }
      if (local_98 == 0x79) {
        return 1;
      }
    }
    else if (1 < iVar1) {
      iVar1 = strcmp((char *)&local_98,"no");
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = strcmp((char *)&local_98,"false");
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = strcmp((char *)&local_98,"off");
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = strcmp((char *)&local_98,"yes");
      if (((iVar1 == 0) || (iVar1 = strcmp((char *)&local_98,"true"), iVar1 == 0)) ||
         (iVar1 = strcmp((char *)&local_98,"on"), iVar1 == 0)) {
        return 1;
      }
    }
  }
  return param_2;
}



/* FUNCTION FUN_4218544c @ 4218544c */

intmax_t FUN_4218544c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                     int param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *__format;
  int iVar4;
  char *pcVar5;
  intmax_t iVar6;
  char *local_ac;
  char local_a8 [132];
  
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  local_ac = (char *)0x0;
  iVar1 = property_get(param_1,local_a8,"");
  if (iVar1 < 1) {
    return CONCAT44(param_8,param_7);
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  *piVar2 = 0;
  iVar6 = strtoimax(local_a8,&local_ac,0);
  iVar1 = (int)((ulonglong)iVar6 >> 0x20);
  uVar3 = (uint)iVar6;
  if (((iVar1 + -0x80000000) - (uint)(uVar3 == 0) == -1 && 0xfffffffd < uVar3 - 1) &&
     (*piVar2 == 0x22)) {
    __format = "cutils:V/properties: %s(%s,%lld) - overflow";
    pcVar5 = (char *)0x22;
  }
  else {
    pcVar5 = (char *)((iVar1 - param_4) - (uint)(uVar3 < param_3));
    if (((int)pcVar5 < 0 ==
         (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar3 < param_3)))) &&
       (pcVar5 = (char *)((param_6 - iVar1) - (uint)(param_5 < uVar3)),
       (int)pcVar5 < 0 ==
       (SBORROW4(param_6,iVar1) != SBORROW4(param_6 - iVar1,(uint)(param_5 < uVar3))))) {
      pcVar5 = local_a8;
      if (local_ac != pcVar5) goto LAB_421854d2;
      __format = "cutils:V/properties: %s(%s,%lld) - numeric conversion failed";
    }
    else {
      __format = "cutils:V/properties: %s(%s,%lld) - out of range";
    }
  }
  printf(__format,"property_get_imax",param_1,pcVar5,param_7,param_8);
  iVar6 = CONCAT44(param_8,param_7);
LAB_421854d2:
  *piVar2 = iVar4;
  return iVar6;
}



/* FUNCTION property_get_int64 @ 42185540 */

undefined4 property_get_int64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    param_3 = FUN_4218544c(param_1,param_4,0,0x80000000,0xffffffff,0x7fffffff,param_3,param_4);
  }
  return param_3;
}



/* FUNCTION property_get_int32 @ 4218556a */

int property_get_int32(int param_1,int param_2)

{
  if (param_1 != 0) {
    param_2 = FUN_4218544c(param_1,param_2,0x80000000,0xffffffff,0x7fffffff,0,param_2,
                           param_2 >> 0x1f);
  }
  return param_2;
}



/* FUNCTION property_list @ 42185598 */

void property_list(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  __system_property_foreach(0x4218533d,&local_10);
  return;
}



/* FUNCTION FUN_421855b4 @ 421855b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_421855b4(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = _DAT_843305b0;
  uVar3 = (param_1 + 3U & 0xfffffffc) + *_DAT_843305b0;
  if (_DAT_843305c0 < uVar3) {
    iVar2 = 0;
  }
  else {
    *param_2 = *_DAT_843305b0;
    *puVar1 = uVar3;
    iVar2 = (int)puVar1 + *param_2 + 0x80;
  }
  return iVar2;
}



/* FUNCTION FUN_421855f4 @ 421855f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_421855f4(uint param_1)

{
  int iVar1;
  
  if (_DAT_843305c0 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_843305b0 + 0x80 + param_1;
  }
  return iVar1;
}



/* FUNCTION FUN_4218563a @ 4218563a */

int FUN_4218563a(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_421855f4(param_1);
  if ((iVar1 != 0) &&
     ((*(int *)(iVar1 + 8) == 0 ||
      (iVar2 = FUN_4218563a(*(undefined4 *)(iVar1 + 8),param_2,param_3,*(int *)(iVar1 + 8),param_1),
      -1 < iVar2)))) {
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = FUN_421855f4(*(undefined4 *)(iVar1 + 4));
      if (iVar2 == 0) {
        return -1;
      }
      (*param_2)(iVar2,param_3);
    }
    if ((*(int *)(iVar1 + 0x10) == 0) ||
       (iVar2 = FUN_4218563a(*(undefined4 *)(iVar1 + 0x10),param_2,param_3,*(int *)(iVar1 + 0x10),
                             param_1), -1 < iVar2)) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        return 0;
      }
      iVar1 = FUN_4218563a(*(undefined4 *)(iVar1 + 0xc),param_2,param_3);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}



/* FUNCTION __bionic_memory_barrier @ 421856a2 */

void __bionic_memory_barrier(void)

{
  return;
}



/* FUNCTION FUN_421856a4 @ 421856a4 */

undefined1 * FUN_421856a4(void *param_1,size_t param_2,size_t *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  size_t local_1c;
  size_t *psStack_18;
  
  local_1c = param_2;
  psStack_18 = param_3;
  puVar1 = (undefined1 *)FUN_421855b4(param_2 + 0x15,&local_1c,param_3,param_4,param_1);
  if (puVar1 != (undefined1 *)0x0) {
    memcpy(puVar1 + 0x14,param_1,param_2);
    puVar1[param_2 + 0x14] = 0;
    *puVar1 = (char)param_2;
    __bionic_memory_barrier();
    *param_3 = local_1c;
  }
  return puVar1;
}



/* FUNCTION FUN_421856da @ 421856da */

int * FUN_421856da(byte *param_1,char *param_2,size_t param_3,void *param_4,byte param_5,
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
LAB_421856f2:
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
      goto LAB_4218571e;
    }
    if (param_6 != '\0') {
      param_1 = param_1 + 0x10;
LAB_4218572e:
      param_1 = (byte *)FUN_421856a4(__s,uVar5,param_1);
      do {
        if (param_1 == (byte *)0x0) {
          return (int *)0x0;
        }
        if (uVar5 < *param_1) {
LAB_42185756:
          if (*(int *)(param_1 + 8) == 0) goto LAB_4218575e;
          uVar2 = *(undefined4 *)(param_1 + 8);
        }
        else {
          if (uVar5 <= *param_1) {
            iVar3 = strncmp(__s,(char *)(param_1 + 0x14),uVar5);
            if (iVar3 == 0) {
              if (pcVar1 == (char *)0x0) {
                if (*(int *)(param_1 + 4) != 0) {
                  piVar4 = (int *)FUN_421855f4(*(undefined4 *)(param_1 + 4));
                  return piVar4;
                }
                if (param_6 == '\0') {
                  return (int *)0x0;
                }
                piVar4 = (int *)FUN_421855b4(param_3 + 0x85,local_2c);
                if (piVar4 == (int *)0x0) {
                  return (int *)0x0;
                }
                memcpy(piVar4 + 0x21,param_2,param_3);
                *(undefined1 *)((int)piVar4 + param_3 + 0x84) = 0;
                *piVar4 = __n << 0x18;
                memcpy(piVar4 + 1,param_4,__n);
                *(undefined1 *)((int)piVar4 + __n + 4) = 0;
                __bionic_memory_barrier();
                *(undefined4 *)(param_1 + 4) = local_2c[0];
                return piVar4;
              }
              __s = pcVar1 + 1;
              goto LAB_421856f2;
            }
            if (iVar3 < 0) goto LAB_42185756;
          }
          if (*(int *)(param_1 + 0xc) == 0) {
            if (param_6 == '\0') {
              return (int *)0x0;
            }
            param_1 = param_1 + 0xc;
            goto LAB_4218572e;
          }
          uVar2 = *(undefined4 *)(param_1 + 0xc);
        }
LAB_4218571e:
        param_1 = (byte *)FUN_421855f4(uVar2);
      } while( true );
    }
  }
  return (int *)0x0;
LAB_4218575e:
  if (param_6 == '\0') {
    return (int *)0x0;
  }
  param_1 = param_1 + 8;
  goto LAB_4218572e;
}



/* FUNCTION __system_property_set_filename @ 421857e0 */

undefined4 __system_property_set_filename(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  
  sVar1 = strlen(param_1);
  if (sVar1 < 0x1000) {
    strcpy(s__dev___properties___42197250,param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION __system_property_area_init @ 42185808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
__system_property_area_init
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int *piVar1;
  int iVar2;
  undefined4 *__s;
  
  __fd = open64(s__dev___properties___42197250,0x880c2,0x124,param_4,param_1,param_2,param_3,param_4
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
      _DAT_843305c8 = 0x5000;
      _DAT_843305c0 = 0x4f80;
      DAT_421982dc = 0;
      __s = mmap64((void *)0x0,0x5000,3,1,__fd,0);
      if (__s != (undefined4 *)0xffffffff) {
        memset(__s,0,_DAT_843305c8);
        __s[2] = 0x504f5250;
        __s[3] = 0xfc6ed0ab;
        *__s = 0x14;
        _DAT_843305b0 = __s;
        close(__fd);
        return 0;
      }
    }
    close(__fd);
  }
  return 0xffffffff;
}



/* FUNCTION __system_properties_init @ 421858e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_properties_init(void)

{
  bool bVar1;
  int __fd;
  int iVar2;
  void *__addr;
  int *piVar3;
  char *__nptr;
  undefined4 uVar4;
  undefined1 auStack_88 [16];
  uint local_78;
  int local_70;
  int iStack_6c;
  uint local_58;
  int iStack_54;
  
  __fd = open64(s__dev___properties___42197250,0x88000);
  if (__fd < 0) {
    piVar3 = __errno_location();
    if (((*piVar3 != 2) || (__nptr = getenv("ANDROID_PROPERTY_WORKSPACE"), __nptr == (char *)0x0))
       || (__fd = atoi(__nptr), __fd < 0)) {
      return 0xffffffff;
    }
    bVar1 = false;
  }
  else {
    iVar2 = fcntl64(__fd,2,1);
    if (iVar2 < 0) {
      uVar4 = 0xffffffff;
      goto LAB_42185920;
    }
    bVar1 = true;
  }
  iVar2 = FUN_421861a4(__fd,auStack_88);
  if (((iVar2 < 0) || ((local_70 != 0 || iStack_6c != 0) || (local_78 & 0x12) != 0)) ||
     (iStack_54 < (int)(uint)(local_58 < 0x80))) {
LAB_42185918:
    uVar4 = 0xffffffff;
  }
  else {
    _DAT_843305c0 = local_58 - 0x80;
    _DAT_843305c8 = local_58;
    __addr = mmap64((void *)0x0,local_58,1,1,__fd,0);
    if (__addr == (void *)0xffffffff) goto LAB_42185918;
    if (*(int *)((int)__addr + 8) != 0x504f5250) {
LAB_4218599e:
      munmap(__addr,_DAT_843305c8);
      goto LAB_42185918;
    }
    if (*(int *)((int)__addr + 0xc) != -0x3912f55) {
      if (*(int *)((int)__addr + 0xc) != 0x45434f76) goto LAB_4218599e;
      DAT_421982dc = 1;
    }
    uVar4 = 0;
    _DAT_843305b0 = __addr;
  }
  if (!bVar1) {
    return uVar4;
  }
LAB_42185920:
  close(__fd);
  return uVar4;
}



/* FUNCTION __system_property_find @ 42185a04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __system_property_find(char *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  piVar1 = _DAT_843305b0;
  if (DAT_421982dc == '\0') {
    uVar2 = FUN_421855f4(0);
    sVar3 = strlen(param_1);
    pvVar4 = (void *)FUN_421856da(uVar2,param_1,sVar3 & 0xff,0,0,0);
    return pvVar4;
  }
  sVar3 = strlen(param_1);
  iVar6 = *piVar1;
  puVar7 = (uint *)(piVar1 + 4);
  if (sVar3 - 1 < 0x3f) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      if (sVar3 == *puVar7 >> 0x18) {
        pvVar4 = (void *)((*puVar7 & 0xffffff) + (int)piVar1);
        iVar5 = memcmp(param_1,pvVar4,sVar3);
        if (iVar5 == 0) {
          return pvVar4;
        }
      }
      puVar7 = puVar7 + 1;
    }
  }
  return (void *)0x0;
}



/* FUNCTION __system_property_read @ 42185a40 */

uint __system_property_read(uint *param_1,char *param_2,void *param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (DAT_421982dc == '\0') {
    do {
      while( true ) {
        uVar1 = *param_1;
        if (-1 < (int)(uVar1 << 0x1f)) break;
        __futex_wait(param_1,uVar1,0,uVar1 << 0x1f,param_4);
      }
      memcpy(param_3,param_1 + 1,(uVar1 >> 0x18) + 1);
      __bionic_memory_barrier();
    } while (uVar1 != *param_1);
    if (param_2 != (char *)0x0) {
      strcpy(param_2,(char *)(param_1 + 0x21));
    }
    return uVar1 >> 0x18;
  }
  do {
    while( true ) {
      uVar1 = param_1[0x10];
      if (-1 < (int)(uVar1 << 0x1f)) break;
      __futex_wait(param_1 + 0x10,uVar1,0,uVar1 << 0x1f,param_4);
    }
    memcpy(param_3,param_1 + 0x11,(uVar1 >> 0x18) + 1);
  } while (param_1[0x10] != uVar1);
  if (param_2 != (char *)0x0) {
    strcpy(param_2,(char *)param_1);
  }
  return uVar1 >> 0x18;
}



/* FUNCTION __system_property_get @ 42185aa0 */

void __system_property_get(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = __system_property_find();
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  __system_property_read(iVar1,0,param_2);
  return;
}



/* FUNCTION __system_property_set @ 42185abc */

undefined4 __system_property_set(char *param_1,char *param_2)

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
      strlcpy(pvVar2,param_1,0x40);
      strlcpy(auStack_90,param_2,0x80);
      __fd = socket(1,1,0);
      if (-1 < __fd) {
        memset(local_144,0,0x6e);
        strlcpy(local_144[0].sa_data,"/dev/socket/property_service",0x6c);
        local_144[0].sa_family = 1;
        do {
          iVar3 = connect(__fd,local_144,0x1f);
          if (iVar3 != -1) {
            if (-1 < iVar3) {
              goto LAB_42185b58;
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
LAB_42185b58:
    sVar5 = send(__fd,&local_d4,0xc4,0);
    if (sVar5 != -1) {
      if (sVar5 == 0xc4) {
        local_14c.events = 0;
        local_14c.fd = __fd;
        goto LAB_42185b8c;
      }
      uVar6 = 0xffffffff;
      break;
    }
  }
  goto LAB_42185b74;
  while (piVar4 = __errno_location(), *piVar4 == 4) {
LAB_42185b8c:
    iVar3 = poll(&local_14c,1,0xfa);
    if (iVar3 != -1) break;
  }
  uVar6 = 0;
LAB_42185b74:
  close(__fd);
  return uVar6;
}



/* FUNCTION __system_property_wait @ 42185bb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_wait(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = _DAT_843305b0;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)(_DAT_843305b0 + 4);
    iVar2 = *piVar1;
    do {
      __futex_wait(piVar1,iVar2,0);
    } while (*(int *)(iVar3 + 4) == iVar2);
  }
  else {
    iVar3 = *param_1;
    do {
      __futex_wait(param_1,iVar3,0);
    } while (*param_1 == iVar3);
  }
  return 0;
}



/* FUNCTION __system_property_update @ 42185c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_update(uint *param_1,void *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = _DAT_843305b0;
  if (param_3 < 0x80) {
    *param_1 = *param_1 | 1;
    __bionic_memory_barrier();
    memcpy(param_1 + 1,param_2,param_3 + 1);
    __bionic_memory_barrier();
    *param_1 = *param_1 + 1 & 0xffffff | param_3 << 0x18;
    __futex_wake(param_1,0x7fffffff);
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *(int *)(iVar2 + 4) + 1;
    __futex_wake(piVar1,0x7fffffff);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION __system_property_add @ 42185c74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_add(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = _DAT_843305b0;
  if ((param_4 < 0x80) && (param_2 - 1 < 0x3f)) {
    uVar3 = FUN_421855f4(0);
    iVar4 = FUN_421856da(uVar3,param_1,param_2 & 0xff,param_3,param_4 & 0xff,1);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *(int *)(iVar2 + 4) + 1;
      __futex_wake(piVar1,0x7fffffff);
      return 0;
    }
  }
  return 0xffffffff;
}



/* FUNCTION __system_property_serial @ 42185cd8 */

undefined4 __system_property_serial(undefined4 *param_1)

{
  return *param_1;
}



/* FUNCTION __system_property_wait_any @ 42185cdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_wait_any(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_843305b0;
  iVar2 = _DAT_843305b0 + 4;
  do {
    __futex_wait(iVar2,param_1,0);
  } while (*(int *)(iVar1 + 4) == param_1);
  return *(undefined4 *)(iVar1 + 4);
}



/* FUNCTION __system_property_foreach @ 42185d08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_foreach(code *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar1 = _DAT_843305b0;
  if (DAT_421982dc == '\0') {
    uVar2 = FUN_4218563a(0,param_1,param_2);
    return uVar2;
  }
  puVar4 = _DAT_843305b0 + 4;
  for (uVar3 = 0; uVar3 < *puVar1; uVar3 = uVar3 + 1) {
    (*param_1)((*puVar4 & 0xffffff) + (int)puVar1,param_2);
    puVar4 = puVar4 + 1;
  }
  return 0;
}



/* FUNCTION __system_property_find_nth @ 42185d2c */

undefined4 __system_property_find_nth(void)

{
  __system_property_foreach(&LAB_42185628_1);
  return 0;
}



/* FUNCTION __system_property_find_compat @ 42185d58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __system_property_find_compat(char *param_1)

{
  int *piVar1;
  size_t __n;
  int iVar2;
  void *__s2;
  int iVar3;
  uint *puVar4;
  
  piVar1 = _DAT_843305b0;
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



/* FUNCTION __system_property_read_compat @ 42185db4 */

uint __system_property_read_compat(char *param_1,char *param_2,void *param_3,undefined4 param_4)

{
  uint uVar1;
  
  do {
    while( true ) {
      uVar1 = *(uint *)(param_1 + 0x40);
      if (-1 < (int)(uVar1 << 0x1f)) break;
      __futex_wait(param_1 + 0x40,uVar1,0,uVar1 << 0x1f,param_4);
    }
    memcpy(param_3,param_1 + 0x44,(uVar1 >> 0x18) + 1);
  } while (*(uint *)(param_1 + 0x40) != uVar1);
  if (param_2 != (char *)0x0) {
    strcpy(param_2,param_1);
  }
  return uVar1 >> 0x18;
}



/* FUNCTION __system_property_foreach_compat @ 42185dfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_foreach_compat(code *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar1 = _DAT_843305b0;
  puVar3 = _DAT_843305b0 + 4;
  for (uVar2 = 0; uVar2 < *puVar1; uVar2 = uVar2 + 1) {
    (*param_1)((*puVar3 & 0xffffff) + (int)puVar1,param_2);
    puVar3 = puVar3 + 1;
  }
  return 0;
}



/* FUNCTION __futex_syscall3 @ 42185e3c */

void __futex_syscall3(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION __futex_syscall4 @ 42185e50 */

void __futex_syscall4(void)

{
  __futex_syscall3();
  return;
}



/* FUNCTION __futex_wait @ 42185e54 */

void __futex_wait(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION __futex_wake @ 42185e74 */

void __futex_wake(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION android_memset16 @ 42185e90 */

undefined4 * android_memset16(undefined4 *param_1,undefined2 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((int)param_3 < 2) {
    return param_1;
  }
  uVar3 = CONCAT22(param_2,param_2);
  puVar1 = param_1;
  if (((uint)param_1 & 2) != 0) {
    puVar1 = (undefined4 *)((int)param_1 + 2);
    *(undefined2 *)param_1 = param_2;
    param_3 = param_3 - 2;
  }
  uVar4 = -(int)puVar1 & 0x1c;
  puVar2 = puVar1;
  if (uVar4 != 0) {
    if (param_3 < uVar4) {
      uVar4 = param_3 & 0x1c;
    }
    param_3 = param_3 - uVar4;
    if (SUB41(uVar4 >> 4,0)) {
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1[2] = uVar3;
      puVar1[3] = uVar3;
      puVar1 = puVar1 + 4;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1 = puVar1 + 2;
    }
    puVar2 = puVar1;
    if ((bool)((byte)((uVar4 & 0xf) >> 2) & 1)) {
      puVar2 = puVar1 + 1;
      *puVar1 = uVar3;
    }
  }
  while (0x1f < param_3) {
    *puVar2 = uVar3;
    puVar2[1] = uVar3;
    puVar2[2] = uVar3;
    puVar2[3] = uVar3;
    puVar2[4] = uVar3;
    puVar2[5] = uVar3;
    puVar2[6] = uVar3;
    puVar2[7] = uVar3;
    puVar2 = puVar2 + 8;
    param_3 = param_3 - 0x20;
  }
  if ((bool)((byte)(param_3 >> 4) & 1)) {
    *puVar2 = uVar3;
    puVar2[1] = uVar3;
    puVar2[2] = uVar3;
    puVar2[3] = uVar3;
    puVar2 = puVar2 + 4;
  }
  if ((int)(param_3 << 0x1c) < 0) {
    *puVar2 = uVar3;
    puVar2[1] = uVar3;
    puVar2 = puVar2 + 2;
  }
  puVar1 = puVar2;
  if ((bool)((byte)((param_3 & 0xf) >> 2) & 1)) {
    puVar1 = puVar2 + 1;
    *puVar2 = uVar3;
  }
  puVar2 = puVar1;
  if ((int)(param_3 << 0x1e) < 0) {
    puVar2 = (undefined4 *)((int)puVar1 + 2);
    *(undefined2 *)puVar1 = param_2;
  }
  return puVar2;
}



/* FUNCTION android_memset32 @ 42185eac */

undefined4 * android_memset32(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  uint uVar3;
  
  uVar3 = -(int)param_1 & 0x1c;
  puVar1 = param_1;
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      uVar3 = param_3 & 0x1c;
    }
    param_3 = param_3 - uVar3;
    if (SUB41(uVar3 >> 4,0)) {
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1[2] = param_2;
      param_1[3] = param_2;
      param_1 = param_1 + 4;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1 = param_1 + 2;
    }
    puVar1 = param_1;
    if ((bool)((byte)((uVar3 & 0xf) >> 2) & 1)) {
      puVar1 = param_1 + 1;
      *param_1 = param_2;
    }
  }
  while (0x1f < param_3) {
    *puVar1 = param_2;
    puVar1[1] = param_2;
    puVar1[2] = param_2;
    puVar1[3] = param_2;
    puVar1[4] = param_2;
    puVar1[5] = param_2;
    puVar1[6] = param_2;
    puVar1[7] = param_2;
    puVar1 = puVar1 + 8;
    param_3 = param_3 - 0x20;
  }
  if ((bool)((byte)(param_3 >> 4) & 1)) {
    *puVar1 = param_2;
    puVar1[1] = param_2;
    puVar1[2] = param_2;
    puVar1[3] = param_2;
    puVar1 = puVar1 + 4;
  }
  if ((int)(param_3 << 0x1c) < 0) {
    *puVar1 = param_2;
    puVar1[1] = param_2;
    puVar1 = puVar1 + 2;
  }
  puVar2 = puVar1;
  if ((bool)((byte)((param_3 & 0xf) >> 2) & 1)) {
    puVar2 = puVar1 + 1;
    *puVar1 = param_2;
  }
  puVar1 = puVar2;
  if ((int)(param_3 << 0x1e) < 0) {
    puVar1 = (undefined4 *)((int)puVar2 + 2);
    *(short *)puVar2 = (short)param_2;
  }
  return puVar1;
}



/* FUNCTION FUN_42185f20 @ 42185f20 */

ulonglong FUN_42185f20(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x42185f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_42185f58 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_421861a4 @ 421861a4 */

void FUN_421861a4(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_42183068)(3,param_1,param_2);
  return;
}



/* FUNCTION FUN_421861b0 @ 421861b0 */

void FUN_421861b0(char *param_1,__mode_t param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = param_3;
  uStack_c = param_4;
  __xmknod(1,param_1,param_2,(__dev_t *)&local_10);
  return;
}



/* FUNCTION _DT_FINI @ 421861cc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 42199000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 42199004 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 42199008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 4219900c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 42199010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 42199014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 42199018 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 4219901c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 42199020 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 42199024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 42199028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_fscanf @ 4219902c */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_fscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 42199030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 42199034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 42199038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 4219903c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 42199040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 42199044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strndup @ 42199048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strndup(char *__string,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 4219904c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 42199050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 42199054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftruncate64 @ 42199058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 4219905c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 42199060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 42199064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_create @ 42199068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 4219906c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION reboot @ 42199070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int reboot(int __howto)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION poll @ 42199074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 42199078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 42199080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getsockopt @ 42199084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 42199088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 4219908c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 42199090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 42199094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION creat64 @ 42199098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int creat64(char *__file,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtok_r @ 4219909c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtof @ 421990a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float strtof(char *__nptr,char **__endptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 421990a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 421990a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 421990ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 421990b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 421990b4 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_once @ 421990b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 421990bc */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 421990c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 421990c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 421990c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 421990cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 421990d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 421990d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 421990d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 421990dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 421990e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoull @ 421990e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 421990e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 421990ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 421990f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoimax @ 421990f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

intmax_t strtoimax(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 421990f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 421990fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl64 @ 42199100 */

/* WARNING: Control flow encountered bad instruction data */

void fcntl64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setspecific @ 42199104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION listen @ 42199108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 4219910c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 42199110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recvmsg @ 42199114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen64 @ 42199118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen64(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 4219911c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 42199120 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sync @ 42199124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gethostbyname @ 42199128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xmknod @ 4219912c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xmknod(int __ver,char *__path,__mode_t __mode,__dev_t *__dev)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 42199130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 42199134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 42199138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 4219913c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 42199140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_getspecific @ 42199144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


