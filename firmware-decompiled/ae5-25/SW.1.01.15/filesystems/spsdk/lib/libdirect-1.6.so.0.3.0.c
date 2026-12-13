/* Ghidra decompilation; not original vendor source. */
/* Program: libdirect-1.6.so.0.3.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000151b4 */

void _DT_INIT(void)

{
  FUN_00015e1c();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 000151d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION fdopen @ 000151e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fdopen(__fd,__modes);
  return pFVar1;
}



/* FUNCTION sched_get_priority_min @ 000151ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}



/* FUNCTION calloc @ 000151f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION calloc @ 000151fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION direct_realloc @ 00015208 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = direct_realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION raise @ 00015214 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION pthread_cond_broadcast @ 00015220 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_broadcast(__cond);
  return iVar1;
}



/* FUNCTION direct_clock_set_time @ 00015230 */

void direct_clock_set_time(void)

{
  direct_clock_set_time();
  return;
}



/* FUNCTION direct_fifo_destroy @ 0001523c */

void direct_fifo_destroy(void)

{
  direct_fifo_destroy();
  return;
}



/* FUNCTION fsync @ 00015248 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION __pthread_register_cancel @ 00015264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
  __pthread_register_cancel(__buf);
  return;
}



/* FUNCTION pthread_mutexattr_init @ 00015270 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_init(pthread_mutexattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_mutexattr_init(__attr);
  return iVar1;
}



/* FUNCTION strcmp @ 0001527c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION strcmp @ 00015280 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_log_init @ 00015290 */

void direct_log_init(void)

{
  direct_log_init();
  return;
}



/* FUNCTION __cxa_finalize @ 0001529c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION rewinddir @ 000152a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewinddir(DIR *__dirp)

{
  rewinddir(__dirp);
  return;
}



/* FUNCTION strtol @ 000152b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION setsockopt @ 000152c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION direct_getenv @ 000152cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = direct_getenv(__name);
  return pcVar1;
}



/* FUNCTION direct_strdup @ 000152d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = direct_strdup(__s);
  return pcVar1;
}



/* FUNCTION direct_base64_encode @ 000152e4 */

void direct_base64_encode(void)

{
  direct_base64_encode();
  return;
}



/* FUNCTION direct_log_destroy @ 000152f0 */

void direct_log_destroy(void)

{
  direct_log_destroy();
  return;
}



/* FUNCTION pthread_attr_destroy @ 000152fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}



/* FUNCTION read @ 00015308 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION pthread_mutex_destroy @ 00015314 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION fflush @ 00015330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION getuid @ 0001533c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION getuid @ 00015340 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION sigprocmask @ 0001534c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  
  iVar1 = sigprocmask(__how,__set,__oset);
  return iVar1;
}



/* FUNCTION direct_thread_set_name @ 00015358 */

void direct_thread_set_name(void)

{
  direct_thread_set_name();
  return;
}



/* FUNCTION direct_map_lookup @ 00015364 */

void direct_map_lookup(void)

{
  direct_map_lookup();
  return;
}



/* FUNCTION direct_log_domain_configure @ 00015370 */

void direct_log_domain_configure(void)

{
  direct_log_domain_configure();
  return;
}



/* FUNCTION direct_signals_initialize @ 0001537c */

void direct_signals_initialize(void)

{
  direct_signals_initialize();
  return;
}



/* FUNCTION free @ 00015388 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION free @ 0001538c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION direct_thread_create @ 00015398 */

void direct_thread_create(void)

{
  direct_thread_create();
  return;
}



/* FUNCTION direct_file_open @ 000153a4 */

void direct_file_open(void)

{
  direct_file_open();
  return;
}



/* FUNCTION direct_map_create @ 000153b0 */

void direct_map_create(void)

{
  direct_map_create();
  return;
}



/* FUNCTION fgets @ 000153bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION pthread_mutex_lock @ 000153d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION direct_futex_wait @ 000153e4 */

void direct_futex_wait(void)

{
  direct_futex_wait();
  return;
}



/* FUNCTION direct_trace_print_stack @ 00015404 */

void direct_trace_print_stack(void)

{
  direct_trace_print_stack();
  return;
}



/* FUNCTION clock_gettime @ 00015410 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION pthread_self @ 0001541c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = pthread_self();
  return pVar1;
}



/* FUNCTION memcpy @ 00015428 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION memcpy @ 0001542c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION direct_futex_wake @ 0001543c */

void direct_futex_wake(void)

{
  direct_futex_wake();
  return;
}



/* FUNCTION direct_futex_wait_timed @ 00015448 */

void direct_futex_wait_timed(void)

{
  direct_futex_wait_timed();
  return;
}



/* FUNCTION direct_vsscanf @ 00015454 */

void direct_vsscanf(void)

{
  direct_vsscanf();
  return;
}



/* FUNCTION pthread_mutex_init @ 00015460 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION pthread_attr_getschedpolicy @ 0001546c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedpolicy(pthread_attr_t *__attr,int *__policy)

{
  int iVar1;
  
  iVar1 = pthread_attr_getschedpolicy(__attr,__policy);
  return iVar1;
}



/* FUNCTION lseek @ 00015478 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  _Var1 = lseek(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION pthread_mutex_trylock @ 00015484 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_attr_setstacksize @ 00015490 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;
  
  iVar1 = pthread_attr_setstacksize(__attr,__stacksize);
  return iVar1;
}



/* FUNCTION select @ 0001549c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION direct_free @ 000154ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void direct_free(void *__ptr)

{
  direct_free(__ptr);
  return;
}



/* FUNCTION direct_fifo_wakeup @ 000154b8 */

void direct_fifo_wakeup(void)

{
  direct_fifo_wakeup();
  return;
}



/* FUNCTION backtrace_symbols @ 000154c4 */

void backtrace_symbols(void)

{
  backtrace_symbols();
  return;
}



/* FUNCTION direct_print_interface_leaks @ 000154d0 */

void direct_print_interface_leaks(void)

{
  direct_print_interface_leaks();
  return;
}



/* FUNCTION strdup @ 000154dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION strdup @ 000154e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION direct_thread_join @ 000154ec */

void direct_thread_join(void)

{
  direct_thread_join();
  return;
}



/* FUNCTION pthread_cond_init @ 000154f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION dlclose @ 00015518 */

void dlclose(void)

{
  dlclose();
  return;
}



/* FUNCTION sysconf @ 00015528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = sysconf(__name);
  return lVar1;
}



/* FUNCTION realloc @ 00015534 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION realloc @ 00015538 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION dup @ 00015544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
  int iVar1;
  
  iVar1 = dup(__fd);
  return iVar1;
}



/* FUNCTION socketpair @ 00015550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
  int iVar1;
  
  iVar1 = socketpair(__domain,__type,__protocol,__fds);
  return iVar1;
}



/* FUNCTION dlerror @ 0001555c */

void dlerror(void)

{
  dlerror();
  return;
}



/* FUNCTION direct_thread_self_name @ 00015568 */

void direct_thread_self_name(void)

{
  direct_thread_self_name();
  return;
}



/* FUNCTION direct_thread_scheduler_name @ 00015574 */

void direct_thread_scheduler_name(void)

{
  direct_thread_scheduler_name();
  return;
}



/* FUNCTION direct_sigprocmask @ 00015580 */

void direct_sigprocmask(void)

{
  direct_sigprocmask();
  return;
}



/* FUNCTION sigismember @ 0001558c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigismember(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = sigismember(__set,__signo);
  return iVar1;
}



/* FUNCTION sigqueue @ 00015598 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigqueue(__pid_t __pid,int __sig,sigval __val)

{
  int iVar1;
  
  iVar1 = sigqueue(__pid,__sig,__val);
  return iVar1;
}



/* FUNCTION workaround_func @ 000155a4 */

void workaround_func(void)

{
  workaround_func();
  return;
}



/* FUNCTION strcasecmp @ 000155b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION strcasecmp @ 000155b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_messages_dlerror @ 000155c0 */

void direct_messages_dlerror(void)

{
  direct_messages_dlerror();
  return;
}



/* FUNCTION direct_messages_error @ 000155d0 */

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}



/* FUNCTION geteuid @ 000155dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t _Var1;
  
  _Var1 = geteuid();
  return _Var1;
}



/* FUNCTION geteuid @ 000155e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
  __uid_t _Var1;
  
  _Var1 = geteuid();
  return _Var1;
}



/* FUNCTION direct_mutex_unlock @ 000155f0 */

void direct_mutex_unlock(void)

{
  direct_mutex_unlock();
  return;
}



/* FUNCTION direct_messages_bug @ 00015600 */

void direct_messages_bug(void)

{
  direct_messages_bug();
  return;
}



/* FUNCTION readlink @ 0001560c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  
  sVar1 = readlink(__path,__buf,__len);
  return sVar1;
}



/* FUNCTION sigaction @ 00015618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION fwrite @ 00015624 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION direct_strcmp @ 00015630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = direct_strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_signals_block_all @ 0001563c */

void direct_signals_block_all(void)

{
  direct_signals_block_all();
  return;
}



/* FUNCTION pthread_getschedparam @ 00015648 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_getschedparam(__target_thread,__policy,__param);
  return iVar1;
}



/* FUNCTION usleep @ 00015664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION usleep @ 00015668 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION DirectResultString @ 00015674 */

void DirectResultString(void)

{
  DirectResultString();
  return;
}



/* FUNCTION pthread_attr_setschedparam @ 00015680 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedparam(__attr,__param);
  return iVar1;
}



/* FUNCTION direct_thread_init @ 0001568c */

void direct_thread_init(void)

{
  direct_thread_init();
  return;
}



/* FUNCTION direct_hash_init @ 00015698 */

void direct_hash_init(void)

{
  direct_hash_init();
  return;
}



/* FUNCTION gettimeofday @ 000156a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION dlopen @ 000156b0 */

void dlopen(void)

{
  dlopen();
  return;
}



/* FUNCTION direct_log_domain_log @ 000156bc */

void direct_log_domain_log(void)

{
  direct_log_domain_log();
  return;
}



/* FUNCTION pthread_create @ 000156c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION direct_hash_deinit @ 000156d4 */

void direct_hash_deinit(void)

{
  direct_hash_deinit();
  return;
}



/* FUNCTION opendir @ 000156e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION direct_thread_self @ 000156ec */

void direct_thread_self(void)

{
  direct_thread_self();
  return;
}



/* FUNCTION sched_get_priority_max @ 000156f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_max(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_max(__algorithm);
  return iVar1;
}



/* FUNCTION getenv @ 00015704 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION getenv @ 00015708 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION direct_hash_remove @ 00015714 */

void direct_hash_remove(void)

{
  direct_hash_remove();
  return;
}



/* FUNCTION direct_thread_terminate @ 00015720 */

void direct_thread_terminate(void)

{
  direct_thread_terminate();
  return;
}



/* FUNCTION malloc @ 0001572c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION malloc @ 00015730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION sigaddset @ 0001573c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
  int iVar1;
  
  iVar1 = sigaddset(__set,__signo);
  return iVar1;
}



/* FUNCTION __fxstat @ 00015748 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION pthread_attr_setschedpolicy @ 00015754 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedpolicy(__attr,__policy);
  return iVar1;
}



/* FUNCTION backtrace @ 00015760 */

void backtrace(void)

{
  backtrace();
  return;
}



/* FUNCTION pthread_once @ 0001576c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}



/* FUNCTION direct_sscanf @ 00015778 */

void direct_sscanf(void)

{
  direct_sscanf();
  return;
}



/* FUNCTION direct_fifo_pop @ 00015784 */

void direct_fifo_pop(void)

{
  direct_fifo_pop();
  return;
}



/* FUNCTION direct_fifo_wait_timed @ 0001579c */

void direct_fifo_wait_timed(void)

{
  direct_fifo_wait_timed();
  return;
}



/* FUNCTION open @ 000157a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION pthread_mutexattr_settype @ 000157b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_settype(pthread_mutexattr_t *__attr,int __kind)

{
  int iVar1;
  
  iVar1 = pthread_mutexattr_settype(__attr,__kind);
  return iVar1;
}



/* FUNCTION kill @ 000157c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  iVar1 = kill(__pid,__sig);
  return iVar1;
}



/* FUNCTION syscall @ 000157e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = syscall(__sysno);
  return lVar1;
}



/* FUNCTION feof @ 000157ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = feof(__stream);
  return iVar1;
}



/* FUNCTION pthread_attr_setinheritsched @ 000157f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
  int iVar1;
  
  iVar1 = pthread_attr_setinheritsched(__attr,__inherit);
  return iVar1;
}



/* FUNCTION direct_strerror @ 00015804 */

void direct_strerror(void)

{
  direct_strerror();
  return;
}



/* FUNCTION strtoul @ 00015810 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strtoul @ 00015814 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 00015820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strlen @ 00015824 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION mmap @ 00015830 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION direct_strncasecmp @ 0001583c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = direct_strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION strchr @ 00015848 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fastlz_decompress @ 00015854 */

void fastlz_decompress(void)

{
  fastlz_decompress();
  return;
}



/* FUNCTION fastlz_decompress @ 00015858 */

void fastlz_decompress(void)

{
  fastlz_decompress();
  return;
}



/* FUNCTION direct_strtok_r @ 00015864 */

void direct_strtok_r(void)

{
  direct_strtok_r();
  return;
}



/* FUNCTION direct_thread_destroy @ 00015870 */

void direct_thread_destroy(void)

{
  direct_thread_destroy();
  return;
}



/* FUNCTION direct_malloc @ 0001587c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = direct_malloc(__size);
  return pvVar1;
}



/* FUNCTION direct_thread_policy_name @ 00015888 */

void direct_thread_policy_name(void)

{
  direct_thread_policy_name();
  return;
}



/* FUNCTION fprintf @ 00015894 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION direct_log_set_default @ 000158a0 */

void direct_log_set_default(void)

{
  direct_log_set_default();
  return;
}



/* FUNCTION __isoc99_vsscanf @ 000158ac */

void __isoc99_vsscanf(void)

{
  __isoc99_vsscanf();
  return;
}



/* FUNCTION __isoc99_vsscanf @ 000158b0 */

void __isoc99_vsscanf(void)

{
  __isoc99_vsscanf();
  return;
}



/* FUNCTION pthread_attr_init @ 000158bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}



/* FUNCTION sigfillset @ 000158c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigfillset(__set);
  return iVar1;
}



/* FUNCTION direct_fifo_init @ 000158d4 */

void direct_fifo_init(void)

{
  direct_fifo_init();
  return;
}



/* FUNCTION __errno_location @ 000158e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION direct_gettid @ 000158ec */

void direct_gettid(void)

{
  direct_gettid();
  return;
}



/* FUNCTION strncasecmp @ 000158f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION strncasecmp @ 000158fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 00015918 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION bind @ 00015924 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION setvbuf @ 00015930 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;
  
  iVar1 = setvbuf(__stream,__buf,__modes,__n);
  return iVar1;
}



/* FUNCTION fcntl @ 0001593c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION clock_getres @ 00015948 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_getres(clockid_t __clock_id,timespec *__res)

{
  int iVar1;
  
  iVar1 = clock_getres(__clock_id,__res);
  return iVar1;
}



/* FUNCTION direct_trace_print_stacks @ 00015954 */

void direct_trace_print_stacks(void)

{
  direct_trace_print_stacks();
  return;
}



/* FUNCTION memset @ 00015960 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION __pthread_unregister_cancel @ 0001596c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
  __pthread_unregister_cancel(__buf);
  return;
}



/* FUNCTION direct_log_default @ 00015978 */

void direct_log_default(void)

{
  direct_log_default();
  return;
}



/* FUNCTION clock_settime @ 00015984 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_settime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_settime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION pthread_cancel @ 00015994 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_cancel(__th);
  return iVar1;
}



/* FUNCTION direct_clock_get_time @ 000159a4 */

void direct_clock_get_time(void)

{
  direct_clock_get_time();
  return;
}



/* FUNCTION direct_strcasecmp @ 000159b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = direct_strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION pthread_attr_getstacksize @ 000159bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getstacksize(pthread_attr_t *__attr,size_t *__stacksize)

{
  int iVar1;
  
  iVar1 = pthread_attr_getstacksize(__attr,__stacksize);
  return iVar1;
}



/* FUNCTION strtod @ 000159c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;
  
  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}



/* FUNCTION write @ 000159d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION fileno @ 000159e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION __pthread_unwind_next @ 000159ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
  __pthread_unwind_next(__buf);
  return;
}



/* FUNCTION access @ 000159f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION direct_fastlz_compress @ 00015a08 */

void direct_fastlz_compress(void)

{
  direct_fastlz_compress();
  return;
}



/* FUNCTION ftruncate @ 00015a14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate(int __fd,__off_t __length)

{
  int iVar1;
  
  iVar1 = ftruncate(__fd,__length);
  return iVar1;
}



/* FUNCTION fclose @ 00015a20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION direct_trim @ 00015a2c */

void direct_trim(void)

{
  direct_trim();
  return;
}



/* FUNCTION direct_thread_type_name @ 00015a38 */

void direct_thread_type_name(void)

{
  direct_thread_type_name();
  return;
}



/* FUNCTION direct_base64_decode @ 00015a44 */

void direct_base64_decode(void)

{
  direct_base64_decode();
  return;
}



/* FUNCTION munmap @ 00015a50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION pthread_cond_timedwait @ 00015a5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}



/* FUNCTION direct_map_destroy @ 00015a68 */

void direct_map_destroy(void)

{
  direct_map_destroy();
  return;
}



/* FUNCTION direct_messages_perror @ 00015a74 */

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}



/* FUNCTION direct_md5_sum @ 00015a80 */

void direct_md5_sum(void)

{
  direct_md5_sum();
  return;
}



/* FUNCTION pthread_setspecific @ 00015a8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}



/* FUNCTION direct_map_iterate @ 00015a98 */

void direct_map_iterate(void)

{
  direct_map_iterate();
  return;
}



/* FUNCTION sigemptyset @ 00015aa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION popen @ 00015ab0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * popen(char *__command,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = popen(__command,__modes);
  return pFVar1;
}



/* FUNCTION direct_hash_lookup @ 00015abc */

void direct_hash_lookup(void)

{
  direct_hash_lookup();
  return;
}



/* FUNCTION direct_snprintf @ 00015ac8 */

void direct_snprintf(void)

{
  direct_snprintf();
  return;
}



/* FUNCTION strrchr @ 00015ad4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION direct_strlen @ 00015ae0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t direct_strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = direct_strlen(__s);
  return sVar1;
}



/* FUNCTION pthread_join @ 00015af0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION __sigsetjmp @ 00015afc */

void __sigsetjmp(void)

{
  __sigsetjmp();
  return;
}



/* FUNCTION readdir_r @ 00015b08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int readdir_r(DIR *__dirp,dirent *__entry,dirent **__result)

{
  int iVar1;
  
  iVar1 = readdir_r(__dirp,__entry,__result);
  return iVar1;
}



/* FUNCTION direct_log_deinit @ 00015b14 */

void direct_log_deinit(void)

{
  direct_log_deinit();
  return;
}



/* FUNCTION direct_log_printf @ 00015b24 */

void direct_log_printf(void)

{
  direct_log_printf();
  return;
}



/* FUNCTION sprintf @ 00015b40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION direct_log_unlock @ 00015b4c */

void direct_log_unlock(void)

{
  direct_log_unlock();
  return;
}



/* FUNCTION direct_recursive_mutex_init @ 00015b5c */

void direct_recursive_mutex_init(void)

{
  direct_recursive_mutex_init();
  return;
}



/* FUNCTION vsnprintf @ 00015b68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION vsnprintf @ 00015b6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION direct_hash_insert @ 00015b88 */

void direct_hash_insert(void)

{
  direct_hash_insert();
  return;
}



/* FUNCTION direct_mutex_lock @ 00015b98 */

void direct_mutex_lock(void)

{
  direct_mutex_lock();
  return;
}



/* FUNCTION direct_log_lock @ 00015ba4 */

void direct_log_lock(void)

{
  direct_log_lock();
  return;
}



/* FUNCTION strpbrk @ 00015bb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

{
  char *pcVar1;
  
  pcVar1 = strpbrk(__s,__accept);
  return pcVar1;
}



/* FUNCTION direct_fifo_wait @ 00015bbc */

void direct_fifo_wait(void)

{
  direct_fifo_wait();
  return;
}



/* FUNCTION direct_thread_deinit @ 00015bc8 */

void direct_thread_deinit(void)

{
  direct_thread_deinit();
  return;
}



/* FUNCTION direct_calloc @ 00015bd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = direct_calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION pthread_cond_wait @ 00015be4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION freeaddrinfo @ 00015bf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void freeaddrinfo(addrinfo *__ai)

{
  freeaddrinfo(__ai);
  return;
}



/* FUNCTION errno2result @ 00015c00 */

void errno2result(void)

{
  errno2result();
  return;
}



/* FUNCTION getaddrinfo @ 00015c0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  int iVar1;
  
  iVar1 = getaddrinfo(__name,__service,__req,__pai);
  return iVar1;
}



/* FUNCTION direct_strtoul @ 00015c18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong direct_strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = direct_strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION inet_ntop @ 00015c24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}



/* FUNCTION inet_ntop @ 00015c28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}



/* FUNCTION socket @ 00015c34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION direct_snputs @ 00015c40 */

void direct_snputs(void)

{
  direct_snputs();
  return;
}



/* FUNCTION direct_futex @ 00015c4c */

void direct_futex(void)

{
  direct_futex();
  return;
}



/* FUNCTION direct_messages_info @ 00015c5c */

void direct_messages_info(void)

{
  direct_messages_info();
  return;
}



/* FUNCTION direct_log_create @ 00015c68 */

void direct_log_create(void)

{
  direct_log_create();
  return;
}



/* FUNCTION __D_direct_thread_call_init_handlers @ 00015c74 */

void __D_direct_thread_call_init_handlers(void)

{
  __D_direct_thread_call_init_handlers();
  return;
}



/* FUNCTION sync @ 00015c80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
  sync();
  return;
}



/* FUNCTION sync @ 00015c84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
  sync();
  return;
}



/* FUNCTION direct_messages_warn @ 00015c94 */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION direct_messages_derror @ 00015ca4 */

void direct_messages_derror(void)

{
  direct_messages_derror();
  return;
}



/* FUNCTION direct_vsnprintf @ 00015cc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = direct_vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION direct_map_insert @ 00015ccc */

void direct_map_insert(void)

{
  direct_map_insert();
  return;
}



/* FUNCTION direct_trace_debug_indent @ 00015cd8 */

void direct_trace_debug_indent(void)

{
  direct_trace_debug_indent();
  return;
}



/* FUNCTION strncmp @ 00015ce4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION direct_signals_shutdown @ 00015cf0 */

void direct_signals_shutdown(void)

{
  direct_signals_shutdown();
  return;
}



/* FUNCTION pthread_cond_signal @ 00015cfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION abort @ 00015d08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION direct_mutex_deinit @ 00015d18 */

void direct_mutex_deinit(void)

{
  direct_mutex_deinit();
  return;
}



/* FUNCTION direct_print_memleaks @ 00015d24 */

void direct_print_memleaks(void)

{
  direct_print_memleaks();
  return;
}



/* FUNCTION recv @ 00015d30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION close @ 00015d3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION send @ 00015d48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION direct_fifo_pull @ 00015d54 */

void direct_fifo_pull(void)

{
  direct_fifo_pull();
  return;
}



/* FUNCTION connect @ 00015d70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION closedir @ 00015d7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION pthread_mutexattr_destroy @ 00015d88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_destroy(pthread_mutexattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_mutexattr_destroy(__attr);
  return iVar1;
}



/* FUNCTION strspn @ 00015d94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
  size_t sVar1;
  
  sVar1 = strspn(__s,__accept);
  return sVar1;
}



/* FUNCTION pthread_getspecific @ 00015da4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;
  
  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}



/* FUNCTION direct_log_domain_vprintf @ 00015db0 */

void direct_log_domain_vprintf(void)

{
  direct_log_domain_vprintf();
  return;
}



/* FUNCTION __D_deinit_all @ 00015dc0 */

void processEntry __D_deinit_all(void)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  pcVar1 = __D_interface_dbg_deinit;
  ppuVar2 = &PTR___D_interface_dbg_deinit_00034ebc;
  while ((*pcVar1)(), ppuVar2 != &PTR___D_conf_deinit_00034ee4) {
    ppuVar2 = ppuVar2 + 1;
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}



/* FUNCTION __D_init_all @ 00015df0 */

void __D_init_all(void)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = (undefined **)&UNK_00034e90;
  pcVar1 = __D_conf_init;
  while ((*pcVar1)(), ppuVar2 != &PTR___D_interface_dbg_init_00034eb8) {
    ppuVar2 = ppuVar2 + 1;
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}



/* FUNCTION FUN_00015e1c @ 00015e1c */

/* WARNING: Removing unreachable block (ram,0x00015e30) */

void FUN_00015e1c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00015e40 @ 00015e40 */

/* WARNING: Removing unreachable block (ram,0x00015e50) */
/* WARNING: Removing unreachable block (ram,0x00015e56) */

void FUN_00015e40(void)

{
  return;
}



/* FUNCTION FUN_00015e6c @ 00015e6c */

/* WARNING: Removing unreachable block (ram,0x00015e84) */
/* WARNING: Removing unreachable block (ram,0x00015e8a) */

void FUN_00015e6c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00015ea0 */

void _FINI_0(void)

{
  if (DAT_000354e8 == '\0') {
    __cxa_finalize(DAT_000353e8);
    FUN_00015e40();
    DAT_000354e8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00015ee0 */

/* WARNING: Removing unreachable block (ram,0x00015e84) */
/* WARNING: Removing unreachable block (ram,0x00015e8a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION direct_armasm_memcpy @ 00015ee4 */

longlong direct_armasm_memcpy(uint *param_1,uint *param_2,int param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar8 = param_3 + -4;
    iVar10 = iVar8;
    if (param_3 < 4) goto LAB_000161c4;
    uVar11 = (uint)param_1 & 3;
    if (uVar11 != 0) {
      puVar7 = (uint *)((int)param_2 + -1);
      *(undefined1 *)((int)param_1 + -1) = *(undefined1 *)puVar7;
      puVar3 = (uint *)((int)param_1 + -1);
      if (1 < uVar11) {
        puVar7 = (uint *)((int)param_2 + -2);
        *(undefined1 *)((int)param_1 + -2) = *(undefined1 *)puVar7;
        puVar3 = (uint *)((int)param_1 + -2);
      }
      param_1 = puVar3;
      param_2 = puVar7;
      if (2 < uVar11) {
        param_2 = (uint *)((int)puVar7 + -1);
        param_1 = (uint *)((int)param_1 + -1);
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
      }
      iVar10 = iVar8 - uVar11;
      bVar16 = iVar8 < (int)uVar11;
      iVar8 = iVar10;
      if (bVar16) goto LAB_000161c4;
    }
    uVar11 = (uint)param_2 & 3;
    if (uVar11 == 0) {
      iVar9 = iVar8 + -8;
      if (7 < iVar8) {
        iVar8 = iVar8 + -0x1c;
        iVar10 = iVar8;
        if (0x13 < iVar9) {
          do {
            uVar14 = param_2[-2];
            uVar12 = param_2[-3];
            uVar11 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar14;
            param_1[-3] = uVar12;
            param_1[-4] = uVar11;
            puVar7 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar12 = param_2[-7];
            uVar11 = param_2[-8];
            param_2 = param_2 + -8;
            param_1[-5] = *puVar7;
            param_1[-6] = uVar14;
            param_1[-7] = uVar12;
            param_1[-8] = uVar11;
            param_1 = param_1 + -8;
            iVar8 = iVar10 + -0x20;
            bVar16 = 0x1f < iVar10;
            iVar10 = iVar8;
          } while (bVar16);
        }
        if (-0x11 < iVar8) {
          puVar7 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar12 = param_2[-3];
          uVar11 = param_2[-4];
          param_2 = param_2 + -4;
          param_1[-1] = *puVar7;
          param_1[-2] = uVar14;
          param_1[-3] = uVar12;
          param_1[-4] = uVar11;
          param_1 = param_1 + -4;
          iVar8 = iVar8 + -0x10;
        }
        iVar9 = iVar8 + 0x14;
        if (-0x15 < iVar8) {
          puVar7 = param_2 + -1;
          uVar12 = param_2[-2];
          uVar11 = param_2[-3];
          param_2 = param_2 + -3;
          param_1[-1] = *puVar7;
          param_1[-2] = uVar12;
          param_1[-3] = uVar11;
          param_1 = param_1 + -3;
          iVar9 = iVar8 + 8;
        }
      }
      iVar10 = iVar9 + 8;
      if (-9 < iVar9) {
        if (iVar9 + 8 < 4) {
          param_2 = param_2 + -1;
          param_1 = param_1 + -1;
          *param_1 = *param_2;
          iVar10 = iVar9 + 4;
        }
        else {
          puVar7 = param_2 + -1;
          uVar11 = param_2[-2];
          param_2 = param_2 + -2;
          param_1[-1] = *puVar7;
          param_1[-2] = uVar11;
          param_1 = param_1 + -2;
          iVar10 = iVar9;
        }
      }
      goto LAB_000161c4;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar12 = *param_2;
    if (1 < uVar11) {
      if (uVar11 == 2) {
        if (iVar8 < 0xc) {
LAB_000162e4:
          do {
            uVar11 = uVar12 << 0x10;
            param_2 = param_2 + -1;
            uVar12 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar11 | uVar12 >> 0x10;
            iVar10 = iVar8 + -4;
            bVar16 = 3 < iVar8;
            iVar8 = iVar10;
          } while (bVar16);
        }
        else {
          iVar8 = iVar8 + -0xc;
          do {
            iVar9 = iVar8;
            uVar11 = uVar12 << 0x10;
            uVar13 = param_2[-1];
            uVar15 = param_2[-2];
            uVar14 = param_2[-3];
            uVar12 = param_2[-4];
            param_2 = param_2 + -4;
            param_1[-1] = uVar11 | uVar13 >> 0x10;
            param_1[-2] = uVar13 << 0x10 | uVar15 >> 0x10;
            param_1[-3] = uVar15 << 0x10 | uVar14 >> 0x10;
            param_1[-4] = uVar14 << 0x10 | uVar12 >> 0x10;
            param_1 = param_1 + -4;
            iVar8 = iVar9 + -0x10;
          } while (0xf < iVar9);
          iVar10 = iVar9 + -4;
          iVar8 = iVar10;
          if (-0xd < iVar9 + -0x10) goto LAB_000162e4;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_000161c4;
      }
      if (iVar8 < 0xc) {
LAB_00016278:
        do {
          uVar11 = uVar12 << 8;
          param_2 = param_2 + -1;
          uVar12 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar11 | uVar12 >> 0x18;
          iVar10 = iVar8 + -4;
          bVar16 = 3 < iVar8;
          iVar8 = iVar10;
        } while (bVar16);
      }
      else {
        iVar8 = iVar8 + -0xc;
        do {
          iVar9 = iVar8;
          uVar11 = uVar12 << 8;
          uVar13 = param_2[-1];
          uVar15 = param_2[-2];
          uVar14 = param_2[-3];
          uVar12 = param_2[-4];
          param_2 = param_2 + -4;
          param_1[-1] = uVar11 | uVar13 >> 0x18;
          param_1[-2] = uVar13 << 8 | uVar15 >> 0x18;
          param_1[-3] = uVar15 << 8 | uVar14 >> 0x18;
          param_1[-4] = uVar14 << 8 | uVar12 >> 0x18;
          param_1 = param_1 + -4;
          iVar8 = iVar9 + -0x10;
        } while (0xf < iVar9);
        iVar10 = iVar9 + -4;
        iVar8 = iVar10;
        if (-0xd < iVar9 + -0x10) goto LAB_00016278;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_000161c4;
    }
    if (iVar8 < 0xc) {
LAB_00016350:
      do {
        uVar11 = uVar12 << 0x18;
        param_2 = param_2 + -1;
        uVar12 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar11 | uVar12 >> 8;
        iVar10 = iVar8 + -4;
        bVar16 = 3 < iVar8;
        iVar8 = iVar10;
      } while (bVar16);
    }
    else {
      iVar8 = iVar8 + -0xc;
      do {
        iVar9 = iVar8;
        uVar11 = uVar12 << 0x18;
        uVar13 = param_2[-1];
        uVar15 = param_2[-2];
        uVar14 = param_2[-3];
        uVar12 = param_2[-4];
        param_2 = param_2 + -4;
        param_1[-1] = uVar11 | uVar13 >> 8;
        param_1[-2] = uVar13 << 0x18 | uVar15 >> 8;
        param_1[-3] = uVar15 << 0x18 | uVar14 >> 8;
        param_1[-4] = uVar14 << 0x18 | uVar12 >> 8;
        param_1 = param_1 + -4;
        iVar8 = iVar9 + -0x10;
      } while (0xf < iVar9);
      iVar10 = iVar9 + -4;
      iVar8 = iVar10;
      if (-0xd < iVar9 + -0x10) goto LAB_00016350;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_000161c4:
    if (iVar10 == -4) {
      return CONCAT44(param_2,param_1);
    }
    puVar4 = (undefined1 *)((int)param_2 + -1);
    puVar1 = (undefined1 *)((int)param_1 + -1);
    *puVar1 = *puVar4;
    if (1 < iVar10 + 4) {
      puVar4 = (undefined1 *)((int)param_2 + -2);
      puVar1 = (undefined1 *)((int)param_1 + -2);
      *puVar1 = *puVar4;
    }
    if (2 < iVar10 + 4) {
      puVar4 = puVar4 + -1;
      puVar1 = puVar1 + -1;
      *puVar1 = *puVar4;
    }
    return CONCAT44(puVar4,puVar1);
  }
  if (param_2 == param_1) {
    return ZEXT48(param_2) << 0x20;
  }
  iVar8 = param_3 + -4;
  puVar3 = param_1;
  puVar7 = param_2;
  iVar10 = iVar8;
  if (param_3 < 4) goto LAB_00015f84;
  puVar6 = param_1;
  if (((uint)param_1 & 3) != 0) {
    iVar9 = 4 - ((uint)param_1 & 3);
    *(char *)param_1 = (char)*param_2;
    puVar2 = (uint *)((int)param_1 + 1);
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar9) {
      puVar6 = (uint *)((int)param_2 + 2);
      puVar2 = (uint *)((int)param_1 + 2);
      *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
    }
    puVar3 = puVar2;
    puVar7 = puVar6;
    if (2 < iVar9) {
      puVar7 = (uint *)((int)puVar6 + 1);
      puVar3 = (uint *)((int)puVar2 + 1);
      *(char *)puVar2 = (char)*puVar6;
    }
    iVar10 = iVar8 - iVar9;
    bVar16 = iVar8 < iVar9;
    iVar8 = iVar10;
    puVar6 = puVar3;
    param_2 = puVar7;
    if (bVar16) goto LAB_00015f84;
  }
  uVar11 = (uint)param_2 & 3;
  if (uVar11 == 0) {
    iVar9 = iVar8 + -8;
    if (7 < iVar8) {
      iVar8 = iVar8 + -0x1c;
      if (0x13 < iVar9) {
        do {
          iVar10 = iVar8;
          puVar3 = param_2;
          puVar7 = puVar6;
          uVar11 = puVar3[1];
          uVar12 = puVar3[2];
          uVar14 = puVar3[3];
          *puVar7 = *puVar3;
          puVar7[1] = uVar11;
          puVar7[2] = uVar12;
          puVar7[3] = uVar14;
          uVar11 = puVar3[5];
          uVar12 = puVar3[6];
          uVar14 = puVar3[7];
          param_2 = puVar3 + 8;
          puVar7[4] = puVar3[4];
          puVar7[5] = uVar11;
          puVar7[6] = uVar12;
          puVar7[7] = uVar14;
          puVar6 = puVar7 + 8;
          iVar8 = iVar10 + -0x20;
        } while (0x1f < iVar10);
        if (-0x11 < iVar8) {
          uVar11 = *param_2;
          uVar12 = puVar3[9];
          uVar14 = puVar3[10];
          uVar15 = puVar3[0xb];
          param_2 = puVar3 + 0xc;
          *puVar6 = uVar11;
          puVar7[9] = uVar12;
          puVar7[10] = uVar14;
          puVar7[0xb] = uVar15;
          puVar6 = puVar7 + 0xc;
          iVar8 = iVar10 + -0x30;
        }
      }
      bVar17 = SCARRY4(iVar8,0x14);
      iVar9 = iVar8 + 0x14;
      bVar16 = iVar9 < 0;
      do {
        if (bVar16 == bVar17) {
          uVar11 = *param_2;
          uVar12 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar6 = uVar11;
          puVar6[1] = uVar12;
          puVar6[2] = uVar14;
          puVar6 = puVar6 + 3;
          bVar17 = SBORROW4(iVar9,0xc);
          iVar9 = iVar9 + -0xc;
          bVar16 = iVar9 < 0;
        }
      } while (bVar16 == bVar17);
    }
    puVar3 = puVar6;
    puVar7 = param_2;
    iVar10 = iVar9 + 8;
    if (-9 < iVar9) {
      if (iVar9 + 8 < 4) {
        puVar7 = param_2 + 1;
        puVar3 = puVar6 + 1;
        *puVar6 = *param_2;
        iVar10 = iVar9 + 4;
      }
      else {
        uVar11 = param_2[1];
        puVar7 = param_2 + 2;
        *puVar6 = *param_2;
        puVar6[1] = uVar11;
        puVar3 = puVar6 + 2;
        iVar10 = iVar9;
      }
    }
    goto LAB_00015f84;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar12 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar11 < 3) {
    if (uVar11 == 2) {
      puVar2 = puVar7;
      if (iVar8 < 0xc) {
LAB_000160a8:
        do {
          uVar11 = uVar12 >> 0x10;
          puVar7 = puVar2 + 1;
          uVar12 = *puVar2;
          puVar3 = puVar6 + 1;
          *puVar6 = uVar11 | uVar12 << 0x10;
          iVar10 = iVar8 + -4;
          bVar16 = 3 < iVar8;
          puVar6 = puVar3;
          puVar2 = puVar7;
          iVar8 = iVar10;
        } while (bVar16);
      }
      else {
        iVar8 = iVar8 + -0xc;
        do {
          iVar9 = iVar8;
          uVar11 = uVar12 >> 0x10;
          uVar14 = *puVar7;
          uVar15 = puVar7[1];
          uVar13 = puVar7[2];
          uVar12 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar6 = uVar11 | uVar14 << 0x10;
          puVar6[1] = uVar14 >> 0x10 | uVar15 << 0x10;
          puVar6[2] = uVar15 >> 0x10 | uVar13 << 0x10;
          puVar6[3] = uVar13 >> 0x10 | uVar12 << 0x10;
          puVar6 = puVar6 + 4;
          iVar8 = iVar9 + -0x10;
        } while (0xf < iVar9);
        iVar10 = iVar9 + -4;
        puVar3 = puVar6;
        puVar2 = puVar7;
        iVar8 = iVar10;
        if (-0xd < iVar9 + -0x10) goto LAB_000160a8;
      }
      puVar7 = (uint *)((int)puVar7 + -2);
      goto LAB_00015f84;
    }
    puVar2 = puVar7;
    if (iVar8 < 0xc) {
LAB_0001603c:
      do {
        uVar11 = uVar12 >> 8;
        puVar7 = puVar2 + 1;
        uVar12 = *puVar2;
        puVar3 = puVar6 + 1;
        *puVar6 = uVar11 | uVar12 << 0x18;
        iVar10 = iVar8 + -4;
        bVar16 = 3 < iVar8;
        puVar6 = puVar3;
        puVar2 = puVar7;
        iVar8 = iVar10;
      } while (bVar16);
    }
    else {
      iVar8 = iVar8 + -0xc;
      do {
        iVar9 = iVar8;
        uVar11 = uVar12 >> 8;
        uVar14 = *puVar7;
        uVar15 = puVar7[1];
        uVar13 = puVar7[2];
        uVar12 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar6 = uVar11 | uVar14 << 0x18;
        puVar6[1] = uVar14 >> 8 | uVar15 << 0x18;
        puVar6[2] = uVar15 >> 8 | uVar13 << 0x18;
        puVar6[3] = uVar13 >> 8 | uVar12 << 0x18;
        puVar6 = puVar6 + 4;
        iVar8 = iVar9 + -0x10;
      } while (0xf < iVar9);
      iVar10 = iVar9 + -4;
      puVar3 = puVar6;
      puVar2 = puVar7;
      iVar8 = iVar10;
      if (-0xd < iVar9 + -0x10) goto LAB_0001603c;
    }
    puVar7 = (uint *)((int)puVar7 + -3);
    goto LAB_00015f84;
  }
  puVar2 = puVar7;
  if (iVar8 < 0xc) {
LAB_00016114:
    do {
      uVar11 = uVar12 >> 0x18;
      puVar7 = puVar2 + 1;
      uVar12 = *puVar2;
      puVar3 = puVar6 + 1;
      *puVar6 = uVar11 | uVar12 << 8;
      iVar10 = iVar8 + -4;
      bVar16 = 3 < iVar8;
      puVar6 = puVar3;
      puVar2 = puVar7;
      iVar8 = iVar10;
    } while (bVar16);
  }
  else {
    iVar8 = iVar8 + -0xc;
    do {
      iVar9 = iVar8;
      uVar11 = uVar12 >> 0x18;
      uVar14 = *puVar7;
      uVar15 = puVar7[1];
      uVar13 = puVar7[2];
      uVar12 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar6 = uVar11 | uVar14 << 8;
      puVar6[1] = uVar14 >> 0x18 | uVar15 << 8;
      puVar6[2] = uVar15 >> 0x18 | uVar13 << 8;
      puVar6[3] = uVar13 >> 0x18 | uVar12 << 8;
      puVar6 = puVar6 + 4;
      iVar8 = iVar9 + -0x10;
    } while (0xf < iVar9);
    iVar10 = iVar9 + -4;
    puVar3 = puVar6;
    puVar2 = puVar7;
    iVar8 = iVar10;
    if (-0xd < iVar9 + -0x10) goto LAB_00016114;
  }
  puVar7 = (uint *)((int)puVar7 + -1);
LAB_00015f84:
  if (iVar10 == -4) {
    return CONCAT44(puVar7,param_1);
  }
  *(char *)puVar3 = (char)*puVar7;
  puVar1 = (undefined1 *)((int)puVar3 + 1);
  puVar4 = (undefined1 *)((int)puVar7 + 1);
  if (1 < iVar10 + 4) {
    puVar4 = (undefined1 *)((int)puVar7 + 2);
    puVar1 = (undefined1 *)((int)puVar3 + 2);
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)puVar7 + 1);
  }
  puVar5 = puVar4;
  if (2 < iVar10 + 4) {
    puVar5 = puVar4 + 1;
    *puVar1 = *puVar4;
  }
  return CONCAT44(puVar5,param_1);
}



/* FUNCTION direct_clock_get_micros @ 00016370 */

void direct_clock_get_micros(void)

{
  direct_clock_get_time(0x53551011);
  return;
}



/* FUNCTION direct_clock_get_millis @ 0001637c */

void direct_clock_get_millis(void)

{
  undefined4 in_r3;
  undefined8 uVar1;
  
  uVar1 = direct_clock_get_time(0x53551011);
  FUN_000209a0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0,in_r3);
  return;
}



/* FUNCTION direct_clock_get_abs_micros @ 00016398 */

void direct_clock_get_abs_micros(void)

{
  direct_clock_get_time(0);
  return;
}



/* FUNCTION direct_clock_get_abs_millis @ 000163a0 */

void direct_clock_get_abs_millis(void)

{
  undefined4 in_r3;
  undefined8 uVar1;
  
  uVar1 = direct_clock_get_time(0);
  FUN_000209a0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0,in_r3);
  return;
}



/* FUNCTION FUN_00016408 @ 00016408 */

void FUN_00016408(int param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_2);
  pvVar2 = direct_calloc(1,sVar1 + 0x11);
  if (pvVar2 == (void *)0x0) {
    direct_messages_warn("config_option_value_add","conf.c",0x7c,"out of memory");
    return;
  }
  uVar3 = direct_snputs((int)pvVar2 + 0x10,param_2,0x80);
  iVar5 = *(int *)(param_1 + 0x80);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  *(undefined4 *)((int)pvVar2 + 0xc) = uVar3;
  if (iVar5 == 0) {
    *(void **)((int)pvVar2 + 8) = pvVar2;
    *(void **)(param_1 + 0x80) = pvVar2;
    return;
  }
  iVar4 = *(int *)(iVar5 + 8);
  *(int *)((int)pvVar2 + 8) = iVar4;
  *(void **)(iVar5 + 8) = pvVar2;
  *(void **)(iVar4 + 4) = pvVar2;
  return;
}



/* FUNCTION __D_conf_init @ 00016470 */

void __D_conf_init(void)

{
  int iVar1;
  
  direct_map_create(0x7b,&LAB_000163d0_1,&LAB_000163b4_1,0,&DAT_000354ec);
  iVar1 = direct_config;
  *(undefined4 *)(direct_config + 4) = 6;
  *(undefined2 *)(iVar1 + 0xa6) = 0x101;
  *(undefined4 *)(iVar1 + 0xb4) = 100;
  *(undefined1 *)(iVar1 + 10) = 1;
  *(undefined1 *)(iVar1 + 0x18) = 1;
  *(undefined4 *)(iVar1 + 0xa0) = 1;
  return;
}



/* FUNCTION __D_conf_deinit @ 000164c8 */

void __D_conf_deinit(void)

{
  if (DAT_000354ec != 0) {
    direct_map_iterate(DAT_000354ec,&LAB_000163e4_1,0);
    direct_map_destroy(DAT_000354ec);
    DAT_000354ec = 0;
  }
  return;
}



/* FUNCTION direct_config_set @ 000164f0 */

int direct_config_set(char *param_1,byte *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *__ptr;
  ulong __signo;
  byte *__s;
  size_t sVar7;
  size_t sVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_130;
  char *local_12c;
  char *local_128;
  int local_124;
  
  iVar3 = direct_strcmp(param_1,"disable-module");
  puVar1 = direct_config;
  if (iVar3 == 0) {
    if (param_2 != (byte *)0x0) {
      pvVar4 = (void *)direct_config[4];
      if (pvVar4 == (void *)0x0) {
        iVar11 = 4;
        sVar8 = 8;
        iVar3 = 0;
      }
      else {
        piVar9 = (int *)((int)pvVar4 + -4);
        iVar11 = 0;
        while( true ) {
          piVar9 = piVar9 + 1;
          iVar3 = iVar11 << 2;
          if (*piVar9 == 0) break;
          iVar11 = iVar11 + 1;
        }
        sVar8 = (iVar11 + 2) * 4;
        iVar11 = (iVar11 + 1) * 4;
      }
      pvVar4 = direct_realloc(pvVar4,sVar8);
      puVar2 = direct_config;
      puVar1[4] = (uint)pvVar4;
      uVar12 = puVar2[4];
      pcVar5 = direct_strdup((char *)param_2);
      uVar10 = direct_config[4];
      *(char **)(uVar12 + iVar3) = pcVar5;
      *(undefined4 *)(uVar10 + iVar11) = 0;
      return 0;
    }
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_error("Direct/Config \'%s\': No module name specified!\n",param_1);
    }
  }
  else {
    iVar3 = direct_strcmp(param_1,"module-dir");
    if (iVar3 == 0) {
      if (param_2 != (byte *)0x0) {
        if ((void *)direct_config[5] != (void *)0x0) {
          direct_free((void *)direct_config[5]);
        }
        puVar1 = direct_config;
        pcVar5 = direct_strdup((char *)param_2);
        puVar1[5] = (uint)pcVar5;
        return 0;
      }
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_error("Direct/Config \'module-dir\': No directory name specified!\n");
        return 0x192fa3b1;
      }
    }
    else {
      iVar3 = direct_strcmp(param_1,"memcpy");
      if (iVar3 != 0) {
        iVar3 = direct_strcmp(param_1,"quiet");
        if ((iVar3 == 0) || (iVar3 = strcmp(param_1,"no-quiet"), iVar3 == 0)) {
          if (param_2 == (byte *)0x0) {
            uVar10 = 0x7f;
          }
          else {
            iVar3 = strcmp((char *)param_2,"info");
            if (iVar3 == 0) {
              uVar10 = 2;
            }
            else {
              iVar3 = strcmp((char *)param_2,"warning");
              if (iVar3 == 0) {
                uVar10 = 4;
              }
              else {
                iVar3 = strcmp((char *)param_2,"error");
                if (iVar3 == 0) {
                  uVar10 = 8;
                }
                else {
                  iVar3 = strcmp((char *)param_2,"once");
                  if (iVar3 == 0) {
                    uVar10 = 0x20;
                  }
                  else {
                    iVar3 = strcmp((char *)param_2,"untested");
                    if (iVar3 == 0) {
                      uVar10 = 0x40;
                    }
                    else {
                      iVar3 = strcmp((char *)param_2,"unimplemented");
                      if (iVar3 != 0) {
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("DirectFB/Config \'%s\': Unknown message type \'%s\'!\n",param_1,
                                   param_2);
                        return 0x192fa3b1;
                      }
                      uVar10 = 0x10;
                    }
                  }
                }
              }
            }
          }
          if (*param_1 == 'q') {
            uVar10 = *direct_config | uVar10;
          }
          else {
            uVar10 = *direct_config & ~uVar10;
          }
          *direct_config = uVar10;
          return 0;
        }
        iVar3 = direct_strcmp(param_1,"no-quiet");
        if (iVar3 == 0) {
          *direct_config = 0;
          return 0;
        }
        local_124 = direct_strcmp(param_1,"debug");
        if (local_124 == 0) {
          if (param_2 != (byte *)0x0) {
            if ((*param_2 == 0) || (param_2[1] != 0x3a)) {
              local_128 = (char *)0xe;
            }
            else {
              local_128 = (char *)(*param_2 - 0x2a);
              param_2 = param_2 + 2;
            }
            direct_log_domain_configure(param_2,&local_128);
            return 0;
          }
          if (direct_config[1] < 0xe) {
            direct_config[1] = 0xe;
            return 0;
          }
        }
        else {
          local_124 = direct_strcmp(param_1,"no-debug");
          if (local_124 != 0) {
            iVar3 = direct_strcmp(param_1,"log-all");
            if (iVar3 == 0) {
              *(undefined1 *)(direct_config + 2) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"log-none");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 9) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"debugmem");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 0xa5) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"no-debugmem");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 0xa5) = 0;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"trace");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 10) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"no-trace");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 10) = 0;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"log-file");
            if (iVar3 == 0) {
              if (param_2 != (byte *)0x0) {
                iVar3 = strcmp(param_1,"log-udp");
                if (iVar3 == 0) {
                  uVar6 = 2;
                }
                else {
                  uVar6 = 1;
                }
                goto LAB_000168b4;
              }
            }
            else {
              iVar3 = strcmp(param_1,"log-udp");
              if (iVar3 != 0) {
                iVar3 = direct_strcmp(param_1,"fatal-level");
                if (iVar3 == 0) {
                  iVar3 = direct_strcasecmp((char *)param_2,"none");
                  if (iVar3 == 0) {
                    direct_config[0x28] = 0;
                    return 0;
                  }
                  iVar3 = direct_strcasecmp((char *)param_2,"assert");
                  if (iVar3 == 0) {
                    direct_config[0x28] = 1;
                    return 0;
                  }
                  iVar3 = direct_strcasecmp((char *)param_2,"assume");
                  if (iVar3 == 0) {
                    direct_config[0x28] = 2;
                    return 0;
                  }
                  if ((int)(*direct_config << 0x1c) < 0) {
                    return 0x192fa3b1;
                  }
                  direct_messages_error
                            ("Direct/Config \'%s\': Unknown level specified (use \'none\', \'assert\', \'assume\')!\n"
                             ,param_1);
                  return 0x192fa3b1;
                }
                iVar3 = direct_strcmp(param_1,"fatal-break");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa7) = 1;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"no-fatal-break");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa7) = 0;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"sighandler");
                if (iVar3 == 0) {
                  *(undefined1 *)(direct_config + 6) = 1;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"no-sighandler");
                if (iVar3 == 0) {
                  *(undefined1 *)(direct_config + 6) = 0;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"dont-catch");
                if (iVar3 == 0) {
                  if (param_2 != (byte *)0x0) {
                    __ptr = direct_strdup((char *)param_2);
                    local_130 = 0;
                    pcVar5 = __ptr;
                    while( true ) {
                      local_12c = (char *)direct_strtok_r(pcVar5,&DAT_00020e74,&local_130);
                      if (local_12c == (char *)0x0) {
                        direct_free(__ptr);
                        return 0;
                      }
                      direct_trim(&local_12c);
                      __signo = direct_strtoul(local_12c,&local_128,10);
                      if (*local_128 != '\0') break;
                      sigaddset((sigset_t *)(direct_config + 7),__signo);
                      pcVar5 = (char *)0x0;
                    }
                    if (-1 < (int)(*direct_config << 0x1c)) {
                      direct_messages_error
                                ("Direct/Config \'%s\': Error in number at \'%s\'!\n",param_1);
                    }
                    direct_free(__ptr);
                    return 0x192fa3b1;
                  }
                  if ((int)(*direct_config << 0x1c) < 0) {
                    return 0x192fa3b1;
                  }
                  direct_messages_error("Direct/Config \'%s\': No signals specified!\n",param_1);
                  return 0x192fa3b1;
                }
                iVar3 = direct_strcmp(param_1,"thread_block_signals");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa6) = 1;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"no-thread_block_signals");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa6) = 0;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"thread-priority-scale");
                if (iVar3 == 0) {
                  if (param_2 != (byte *)0x0) {
                    iVar3 = direct_sscanf(param_2,"%d",&local_128);
                    if (0 < iVar3) {
                      direct_config[0x2d] = (uint)local_128;
                      return 0;
                    }
                    if ((int)(*direct_config << 0x1c) < 0) {
                      return 0x192fa3b1;
                    }
                    direct_messages_error("Direct/Config \'%s\': Could not parse value!\n",param_1);
                    return 0x192fa3b1;
                  }
                }
                else {
                  iVar3 = direct_strcmp(param_1,"thread-priority");
                  if (iVar3 == 0) {
                    if (param_2 != (byte *)0x0) {
                      iVar3 = direct_sscanf(param_2,"%d",&local_128);
                      if (0 < iVar3) {
                        direct_config[0x2a] = (uint)local_128;
                        return 0;
                      }
                      if ((int)(*direct_config << 0x1c) < 0) {
                        return 0x192fa3b1;
                      }
                      direct_messages_error
                                ("Direct/Config \'%s\': Could not parse value!\n",param_1);
                      return 0x192fa3b1;
                    }
                  }
                  else {
                    iVar3 = direct_strcmp(param_1,"thread-scheduler");
                    if (iVar3 == 0) {
                      if (param_2 != (byte *)0x0) {
                        iVar3 = direct_strcmp((char *)param_2,"other");
                        if (iVar3 == 0) {
                          direct_config[0x2b] = 0;
                          return 0;
                        }
                        iVar3 = direct_strcmp((char *)param_2,"fifo");
                        if (iVar3 == 0) {
                          direct_config[0x2b] = 1;
                          return 0;
                        }
                        iVar3 = direct_strcmp((char *)param_2,"rr");
                        if (iVar3 == 0) {
                          direct_config[0x2b] = 2;
                          return 0;
                        }
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("Direct/Config \'%s\': Unknown scheduler \'%s\'!\n",param_1,
                                   param_2);
                        return 0x192fa3b1;
                      }
                    }
                    else {
                      iVar3 = direct_strcmp(param_1,"thread-stacksize");
                      if (iVar3 != 0) {
                        iVar3 = direct_strcmp(param_1,"default-interface-implementation");
                        puVar1 = direct_config;
                        if (iVar3 != 0) {
                          iVar3 = direct_map_lookup(DAT_000354ec,param_1);
                          if (iVar3 != 0) {
                            FUN_00016408(iVar3,param_2);
                            return 0;
                          }
                          pvVar4 = direct_calloc(1,0x84);
                          if (pvVar4 == (void *)0x0) {
                            direct_messages_warn
                                      ("config_option_create","conf.c",0x8c,"out of memory");
                            return 0;
                          }
                          direct_snputs(pvVar4,param_1,0x80);
                          FUN_00016408(pvVar4,param_2);
                          direct_map_insert(DAT_000354ec,param_1,pvVar4);
                          return 0;
                        }
                        if (param_2 == (byte *)0x0) {
                          if ((int)(*direct_config << 0x1c) < 0) {
                            return 0x192fa3b1;
                          }
                          direct_messages_error
                                    ("Direct/Config \'%s\': No interface/implementation specified!\n"
                                     ,param_1);
                          return 0x192fa3b1;
                        }
                        pvVar4 = (void *)direct_config[0x2e];
                        for (iVar3 = 0;
                            (pvVar4 != (void *)0x0 && (*(int *)((int)pvVar4 + iVar3 * 4) != 0));
                            iVar3 = iVar3 + 1) {
                        }
                        sVar8 = (iVar3 + 2) * 4;
                        pvVar4 = direct_realloc(pvVar4,sVar8);
                        puVar2 = direct_config;
                        puVar1[0x2e] = (uint)pvVar4;
                        pvVar4 = direct_realloc((void *)puVar2[0x2f],sVar8);
                        puVar2[0x2f] = (uint)pvVar4;
                        __s = (byte *)strchr((char *)param_2,0x2f);
                        if (__s == (byte *)0x0) {
                          if ((int)(*direct_config << 0x1c) < 0) {
                            return 0x192fa3b1;
                          }
                          direct_messages_error
                                    ("Direct/Config \'%s\': No interface/implementation specified!\n"
                                     ,param_1);
                          return 0x192fa3b1;
                        }
                        if (__s <= param_2) {
                          if ((int)(*direct_config << 0x1c) < 0) {
                            return 0x192fa3b1;
                          }
                          direct_messages_error
                                    ("Direct/Config \'%s\': No interface specified!\n",param_1);
                          return 0x192fa3b1;
                        }
                        sVar7 = strlen((char *)__s);
                        if (1 < sVar7) {
                          direct_snputs(&local_128,param_2,__s + (1 - (int)param_2));
                          uVar10 = direct_config[0x2e];
                          pcVar5 = direct_strdup((char *)&local_128);
                          puVar1 = direct_config;
                          *(char **)(uVar10 + (sVar8 - 8)) = pcVar5;
                          uVar12 = puVar1[0x2f];
                          *(undefined4 *)(puVar1[0x2e] + (sVar8 - 4)) = 0;
                          pcVar5 = direct_strdup((char *)(__s + 1));
                          uVar10 = direct_config[0x2f];
                          *(char **)(uVar12 + (sVar8 - 8)) = pcVar5;
                          *(undefined4 *)(uVar10 + (sVar8 - 4)) = 0;
                          return 0;
                        }
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("Direct/Config \'%s\': No implementation specified!\n",param_1);
                        return 0x192fa3b1;
                      }
                      if (param_2 != (byte *)0x0) {
                        iVar3 = direct_sscanf(param_2,"%d",&local_128);
                        if (0 < iVar3) {
                          direct_config[0x2c] = (uint)local_128;
                          return 0;
                        }
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("Direct/Config \'%s\': Could not parse value!\n",param_1);
                        return 0x192fa3b1;
                      }
                    }
                  }
                }
                if ((int)(*direct_config << 0x1c) < 0) {
                  return 0x192fa3b1;
                }
                direct_messages_error("Direct/Config \'%s\': No value specified!\n",param_1);
                return 0x192fa3b1;
              }
              uVar6 = 2;
              if (param_2 != (byte *)0x0) {
LAB_000168b4:
                iVar3 = direct_log_create(uVar6,param_2,&local_128);
                if (iVar3 != 0) {
                  return iVar3;
                }
                if (direct_config[0x27] != 0) {
                  direct_log_destroy();
                }
                direct_config[0x27] = (uint)local_128;
                direct_log_set_default();
                return 0;
              }
            }
            iVar3 = direct_strcmp(param_1,"log-udp");
            if (iVar3 == 0) {
              if ((int)(*direct_config << 0x1c) < 0) {
                return 0x192fa3b1;
              }
              direct_messages_error("Direct/Config \'%s\': No host and port specified!\n",param_1);
              return 0x192fa3b1;
            }
            if ((int)(*direct_config << 0x1c) < 0) {
              return 0x192fa3b1;
            }
            direct_messages_error("Direct/Config \'%s\': No file name specified!\n",param_1);
            return 0x192fa3b1;
          }
          if (param_2 != (byte *)0x0) {
            local_128 = (char *)0x6;
            direct_log_domain_configure(param_2);
            return 0;
          }
          if (6 < direct_config[1]) {
            direct_config[1] = 6;
            return 0;
          }
        }
        return 0;
      }
      if (param_2 != (byte *)0x0) {
        if ((void *)direct_config[3] != (void *)0x0) {
          direct_free((void *)direct_config[3]);
        }
        puVar1 = direct_config;
        pcVar5 = direct_strdup((char *)param_2);
        puVar1[3] = (uint)pcVar5;
        return 0;
      }
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_error("Direct/Config \'%s\': No method specified!\n",param_1);
        return 0x192fa3b1;
      }
    }
  }
  return 0x192fa3b1;
}



/* FUNCTION direct_config_get @ 00016f6c */

undefined4 direct_config_get(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = direct_map_lookup(DAT_000354ec,param_1,param_3,param_4,param_4);
  if (iVar2 == 0) {
    return 0x192fa3c6;
  }
  iVar2 = *(int *)(iVar2 + 0x80);
  iVar4 = 0;
  *param_4 = 0;
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(param_2 + -4);
    do {
      if (param_3 <= iVar4) break;
      puVar1 = (undefined4 *)(iVar2 + 0xc);
      iVar4 = iVar4 + 1;
      iVar2 = *(int *)(iVar2 + 4);
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar1;
    } while (iVar2 != 0);
    *param_4 = iVar4;
  }
  return 0;
}



/* FUNCTION direct_config_get_int_value @ 00016fb4 */

undefined8 direct_config_get_int_value(undefined4 param_1)

{
  undefined4 extraout_r0;
  int iVar1;
  undefined4 extraout_r1;
  
  iVar1 = direct_map_lookup(DAT_000354ec,param_1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x80) == 0)) {
    return 0;
  }
  strtoll(*(char **)(*(int *)(*(int *)(iVar1 + 0x80) + 8) + 0xc),(char **)0x0,10);
  return CONCAT44(extraout_r1,extraout_r0);
}



/* FUNCTION direct_debug_at_always @ 00016fe4 */

void direct_debug_at_always(undefined4 param_1,undefined4 param_2)

{
  if (*(uint *)(direct_config + 4) < 0xe) {
    return;
  }
  direct_log_domain_vprintf(param_1,0,param_2);
  return;
}



/* FUNCTION FUN_00017024 @ 00017024 */

void FUN_00017024(void)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  void *__ptr;
  void *pvVar4;
  
  if (DAT_000355b0 == (void *)0x0) {
    return;
  }
  pvVar4 = *(void **)((int)DAT_000355b0 + 4);
  iVar2 = *(int *)((int)DAT_000355b0 + 8);
  pvVar3 = DAT_000355b0;
  if (pvVar4 == (void *)0x0) goto LAB_00017078;
  do {
    pvVar1 = DAT_000355b0;
    *(int *)((int)pvVar4 + 8) = iVar2;
    __ptr = pvVar3;
    pvVar3 = pvVar4;
    while( true ) {
      if (__ptr != pvVar1) {
        *(void **)(iVar2 + 4) = pvVar3;
      }
      *(undefined4 *)((int)__ptr + 4) = 0;
      *(undefined4 *)((int)__ptr + 8) = 0;
      if (__ptr == pvVar1) {
        DAT_000355b0 = pvVar3;
      }
      (**(code **)((int)__ptr + 0x10))(*(undefined4 *)((int)__ptr + 0x14));
      direct_free(__ptr);
      if (pvVar3 == (void *)0x0) {
        return;
      }
      pvVar4 = *(void **)((int)pvVar3 + 4);
      iVar2 = *(int *)((int)pvVar3 + 8);
      if (pvVar4 != (void *)0x0) break;
LAB_00017078:
      pvVar1 = DAT_000355b0;
      *(int *)((int)DAT_000355b0 + 8) = iVar2;
      __ptr = pvVar3;
      pvVar3 = pvVar4;
    }
  } while( true );
}



/* FUNCTION __D_direct_init @ 0001708c */

void __D_direct_init(void)

{
  (*(code *)&LAB_00015258)(&DAT_000355b4);
  return;
}



/* FUNCTION __D_direct_deinit @ 0001709c */

void __D_direct_deinit(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  direct_print_memleaks();
  direct_print_interface_leaks();
  direct_mutex_deinit(&DAT_000355b4,extraout_r1,extraout_r2,in_r3);
  return;
}



/* FUNCTION direct_cleanup_handler_add @ 000170b8 */

undefined4 direct_cleanup_handler_add(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  
  pvVar2 = direct_calloc(1,0x18);
  if (pvVar2 == (void *)0x0) {
    if (*direct_config << 0x1d < 0) {
      uVar3 = 0x192fa3b2;
    }
    else {
      direct_messages_warn("direct_cleanup_handler_add","direct.c",0x6f,"out of memory");
      uVar3 = 0x192fa3b2;
    }
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x10) = param_1;
    *(undefined4 *)((int)pvVar2 + 0x14) = param_2;
    direct_mutex_lock(&DAT_000355b4);
    pvVar1 = DAT_000355b0;
    if (DAT_000355b0 == (void *)0x0) {
      FUN_00020b60(0x17025);
      *(undefined4 *)((int)pvVar2 + 4) = 0;
      *(void **)((int)pvVar2 + 8) = pvVar2;
      DAT_000355b0 = pvVar2;
    }
    else {
      iVar4 = *(int *)((int)DAT_000355b0 + 8);
      *(undefined4 *)((int)pvVar2 + 4) = 0;
      *(int *)((int)pvVar2 + 8) = iVar4;
      *(void **)((int)pvVar1 + 8) = pvVar2;
      *(void **)(iVar4 + 4) = pvVar2;
    }
    direct_mutex_unlock(&DAT_000355b4);
    uVar3 = 0;
    *param_3 = pvVar2;
  }
  return uVar3;
}



/* FUNCTION direct_cleanup_handler_remove @ 00017168 */

undefined4 direct_cleanup_handler_remove(void *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  
  if (*(int *)((int)param_1 + 8) == 0) {
    return 0;
  }
  direct_mutex_lock(&DAT_000355b4);
  pvVar1 = DAT_000355b0;
  pvVar3 = *(void **)((int)param_1 + 4);
  iVar2 = *(int *)((int)param_1 + 8);
  if (pvVar3 == (void *)0x0) {
    bVar4 = param_1 != DAT_000355b0;
    *(int *)((int)DAT_000355b0 + 8) = iVar2;
    if (bVar4) {
      *(undefined4 *)(iVar2 + 4) = 0;
      goto LAB_0001718c;
    }
  }
  else {
    *(int *)((int)pvVar3 + 8) = iVar2;
    if (param_1 != pvVar1) {
      *(void **)(iVar2 + 4) = pvVar3;
      goto LAB_0001718c;
    }
  }
  DAT_000355b0 = pvVar3;
LAB_0001718c:
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  direct_mutex_unlock(&DAT_000355b4);
  direct_free(param_1);
  return 0;
}



/* FUNCTION direct_initialize @ 000171c8 */

undefined4
direct_initialize(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  direct_clock_set_time(0x53551011,param_2,0,0,param_4);
  direct_mutex_lock(&DAT_000355b4);
  if (DAT_000355cc != 0) {
    DAT_000355cc = DAT_000355cc + 1;
    direct_mutex_unlock(&DAT_000355b4);
    return 0;
  }
  DAT_000355cc = DAT_000355cc + 1;
  iVar1 = direct_thread_self_name();
  if (iVar1 == 0) {
    direct_thread_set_name("Main Thread");
  }
  direct_signals_initialize();
  direct_mutex_unlock(&DAT_000355b4);
  return 0;
}



/* FUNCTION direct_shutdown @ 00017228 */

undefined4 direct_shutdown(void)

{
  direct_mutex_lock(&DAT_000355b4);
  if (DAT_000355cc == 1) {
    direct_signals_shutdown();
  }
  DAT_000355cc = DAT_000355cc + -1;
  direct_mutex_unlock(&DAT_000355b4);
  return 0;
}



/* FUNCTION DirectResult__init @ 0001725c */

void DirectResult__init(void)

{
  DAT_000355d0 = "DirectResult";
  DAT_000355d4 = "A general or unknown error occured";
  DAT_000355d8 = "A general initialization error occured";
  DAT_000355dc = "Internal bug or inconsistency has been detected";
  DAT_000355e0 = "Interface has a zero reference counter (available in debug mode)";
  DAT_000355e4 = "The requested operation or an argument is (currently) not supported";
  DAT_000355e8 = "The requested operation is not implemented, yet";
  DAT_000355ec = "Access to the resource is denied";
  DAT_000355f0 = "An invalid area has been specified or detected";
  DAT_000355f4 = "An invalid argument has been specified";
  DAT_000355f8 = "There\'s not enough local system memory";
  DAT_000355fc = "There\'s not enough shared system memory";
  DAT_00035600 = "The resource is (already) locked";
  DAT_00035604 = "The buffer is empty";
  DAT_00035608 = "The specified file has not been found";
  DAT_0003560c = "A general I/O error occured";
  DAT_00035610 = "The resource or device is busy";
  DAT_00035614 = "No implementation for this interface or content type has been found";
  DAT_00035618 = "The operation timed out";
  DAT_0003561c = "\'thiz\' pointer is NULL";
  DAT_00035620 = "No resource has been found by the specified id";
  DAT_00035624 = "The requested object has been destroyed";
  DAT_00035628 = "Internal fusion error detected, most likely related to IPC resources";
  DAT_0003562c = "Buffer is too large";
  DAT_00035630 = "The operation has been interrupted";
  DAT_00035634 = "No context available";
  DAT_00035638 = "Temporarily unavailable";
  DAT_0003563c = "Attempted to exceed limit, i.e. any kind of maximum size, count etc";
  DAT_00035640 = "Requested method is not known";
  DAT_00035644 = "Requested instance is not known";
  DAT_00035648 = "No such item found";
  DAT_0003564c = "Some versions didn\'t match";
  DAT_00035650 = "Reached end of file";
  DAT_00035654 = "The requested object is suspended";
  DAT_00035658 = "The operation has been executed, but not completely";
  DAT_0003565c = "Core part not available";
  DAT_00035660 = "Received a signal, e.g. while waiting";
  DAT_00035664 = "The corresponding task has not been found";
  (*(code *)&LAB_00015324)(0x353f4);
  return;
}



/* FUNCTION DirectResult__deinit @ 000173f0 */

void DirectResult__deinit(void)

{
  (*(code *)&LAB_00015d64)(0x353f4);
  return;
}



/* FUNCTION direct_fastlz_compress @ 000173fc */

void direct_fastlz_compress(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_000153cc)(2,param_1,param_2,param_3);
  return;
}



/* FUNCTION direct_fastlz_decompress @ 00017410 */

void direct_fastlz_decompress(void)

{
  fastlz_decompress();
  return;
}



/* FUNCTION direct_fastlz_compress_multi @ 00017414 */

undefined4
direct_fastlz_compress_multi(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4)

{
  void *__ptr;
  void *__dest;
  undefined4 uVar1;
  int *piVar3;
  int *piVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t __size;
  size_t *psVar7;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_3 == 1) {
    uVar1 = direct_fastlz_compress(*param_1,*param_2,param_4);
    return uVar1;
  }
  __size = 0;
  piVar2 = param_2;
  do {
    piVar3 = piVar2 + 1;
    __size = __size + *piVar2;
    piVar2 = piVar3;
  } while (piVar3 != param_2 + param_3);
  psVar7 = (size_t *)(param_2 + -1);
  __ptr = malloc(__size);
  iVar6 = 0;
  puVar4 = param_1;
  if (__ptr == (void *)0x0) {
    direct_messages_warn("direct_fastlz_compress_multi","fastlz.c",0x4f,"out of memory");
    uVar1 = 0;
  }
  else {
    do {
      psVar7 = psVar7 + 1;
      __dest = (void *)((int)__ptr + iVar6);
      puVar5 = puVar4 + 1;
      iVar6 = iVar6 + *psVar7;
      memcpy(__dest,(void *)*puVar4,*psVar7);
      puVar4 = puVar5;
    } while (puVar5 != param_1 + param_3);
    uVar1 = direct_fastlz_compress(__ptr,__size,param_4);
    free(__ptr);
  }
  return uVar1;
}



/* FUNCTION direct_fifo_init @ 000174b8 */

void direct_fifo_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}



/* FUNCTION direct_fifo_destroy @ 000174cc */

void direct_fifo_destroy(void)

{
  return;
}



/* FUNCTION direct_fifo_push @ 000174d0 */

undefined4 direct_fifo_push(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  uint local_14;
  
  piVar5 = (int *)(param_1 + 8);
  uVar4 = 0;
  local_14 = 1;
  uVar2 = local_14;
  while( true ) {
    local_14 = uVar2;
    iVar3 = *(int *)(param_1 + 8);
    *param_2 = iVar3;
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar6 = false;
      if (iVar7 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar6 = true;
        if (bVar1) {
          bVar6 = false;
          *piVar5 = (int)param_2;
        }
      }
    } while (bVar6);
    if (iVar3 == iVar7) break;
    uVar4 = uVar4 + local_14 & 0x7f;
    local_14 = 0;
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        local_14 = local_14 + 1;
        uVar2 = local_14;
      } while (local_14 < uVar4);
    }
  }
  if (*(int *)(param_1 + 4) == 0 || iVar3 == 0) {
    return 0;
  }
  direct_futex_wake(param_1 + 4,1);
  return 0;
}



/* FUNCTION direct_fifo_pull @ 00017538 */

undefined4 * direct_fifo_pull(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *puVar6;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 8);
    do {
      puVar4 = (undefined4 *)*puVar3;
      do {
        ExclusiveAccess(puVar3);
        puVar6 = (undefined4 *)*puVar3;
        bVar5 = false;
        if (puVar6 == puVar4) {
          bVar1 = (bool)hasExclusiveAccess(puVar3);
          bVar5 = true;
          if (bVar1) {
            bVar5 = false;
            *puVar3 = 0;
          }
        }
      } while (bVar5);
    } while (puVar4 != puVar6);
    if (puVar4 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar4;
      puVar3 = puVar4;
      if ((undefined4 *)*puVar4 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        while( true ) {
          puVar4 = puVar2;
          *puVar3 = puVar6;
          if ((undefined4 *)*puVar4 == (undefined4 *)0x0) break;
          puVar6 = puVar3;
          puVar2 = (undefined4 *)*puVar4;
          puVar3 = puVar4;
        }
      }
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      return puVar4;
    }
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *puVar3;
  }
  return puVar3;
}



/* FUNCTION direct_fifo_pop @ 000175a0 */

void direct_fifo_pop(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int local_10;
  uint local_c;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  puVar4 = (undefined4 *)(param_1 + 8);
  local_10 = 1;
  local_c = 0;
  iVar2 = local_10;
  while( true ) {
    local_10 = iVar2;
    uVar6 = *puVar3;
    do {
      ExclusiveAccess(puVar4);
      puVar7 = (undefined4 *)*puVar4;
      bVar5 = false;
      if (puVar7 == puVar3) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        bVar5 = true;
        if (bVar1) {
          bVar5 = false;
          *puVar4 = uVar6;
        }
      }
    } while (bVar5);
    if (puVar3 == puVar7) break;
    local_c = local_c + local_10 & 0x7f;
    local_10 = 0;
    iVar2 = 0;
    if (local_c != 0) {
      do {
        local_10 = local_10 + 1;
        iVar2 = local_10;
      } while (local_10 < (int)local_c);
    }
  }
  *puVar3 = 0;
  return;
}



/* FUNCTION direct_fifo_wait @ 00017604 */

int direct_fifo_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 4);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  while( true ) {
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = 0;
      goto LAB_00017634;
    }
    if (*(char *)(param_1 + 0x10) != '\0') break;
    iVar2 = direct_futex_wait(piVar3,1,0,0,param_4);
    if (iVar2 != 0) {
LAB_00017634:
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
      return iVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  iVar2 = 0;
  goto LAB_00017634;
}



/* FUNCTION direct_fifo_wait_timed @ 00017650 */

int direct_fifo_wait_timed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 4);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  while( true ) {
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = 0;
      goto LAB_00017684;
    }
    if (*(char *)(param_1 + 0x10) != '\0') break;
    iVar2 = direct_futex_wait_timed(piVar3,1,param_2,0,param_4);
    if (iVar2 != 0) {
LAB_00017684:
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
      return iVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  iVar2 = 0;
  goto LAB_00017684;
}



/* FUNCTION direct_fifo_wakeup @ 000176a0 */

void direct_fifo_wakeup(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  direct_futex_wake();
  return;
}



/* FUNCTION fastlz_compress @ 00017e4c */

int fastlz_compress(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  byte bVar6;
  ushort *puVar7;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  byte bVar19;
  char *pcVar20;
  ushort *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  ushort *puVar25;
  ushort *puVar26;
  bool bVar27;
  ushort *local_803c;
  uint local_8038;
  ushort *local_8034;
  undefined4 auStack_8028 [8192];
  undefined4 uStack_28;
  
  if (param_2 < 0x10000) {
    if (3 < param_2) {
      unaff_r5 = auStack_8028;
    }
    puVar10 = (ushort *)(param_1 + param_2 + -2);
    puVar13 = unaff_r5;
    if (param_2 < 4) {
      if (param_2 == 0) {
        return 0;
      }
      *param_3 = (char)param_2 - 1;
      if (param_1 <= (byte *)((int)puVar10 + 1)) {
        pbVar17 = param_1;
        do {
          pbVar11 = pbVar17 + 1;
          param_3 = param_3 + 1;
          *param_3 = *pbVar17;
          pbVar17 = pbVar11;
        } while (pbVar11 != param_1 + param_2);
      }
      return param_2 + 1;
    }
    do {
      puVar12 = puVar13 + 1;
      *puVar13 = param_1;
      puVar13 = puVar12;
    } while (puVar12 != &uStack_28);
    *param_3 = 0x1f;
    pbVar17 = param_3 + 3;
    puVar14 = (ushort *)(param_1 + 2);
    param_3[1] = *param_1;
    param_3[2] = param_1[1];
    if (puVar14 < param_1 + param_2 + -0xc) {
      uVar8 = 2;
      pbVar11 = pbVar17;
      puVar15 = puVar14;
      do {
        uVar4 = *puVar15;
        bVar6 = *(byte *)((int)puVar15 + 1);
        uVar3 = puVar15[1];
        uVar22 = (ushort)(*(ushort *)((int)puVar15 + 1) ^ *puVar15 ^ *puVar15 >> 3) & 0x1fff;
        pbVar17 = (byte *)unaff_r5[uVar22];
        pcVar20 = (char *)((int)puVar15 + (-1 - (int)pbVar17));
        auStack_8028[uVar22] = puVar15;
        if ((((pcVar20 < (char *)0x1fff) && (*pbVar17 == (byte)uVar4)) && (pbVar17[1] == bVar6)) &&
           (pbVar17[2] == (byte)uVar3)) {
          if (pcVar20 == (char *)0x0) {
            puVar21 = (ushort *)((int)puVar15 + 3);
            if (puVar21 < puVar10) {
              puVar14 = puVar21;
              pbVar17 = pbVar17 + 3;
              while( true ) {
                puVar21 = puVar14;
                if (*pbVar17 != (byte)uVar3) break;
                if (puVar10 == (ushort *)((int)puVar14 + 1)) {
                  puVar25 = puVar14 + -1;
                  local_803c = (ushort *)((int)puVar14 + -1);
                  uVar22 = (int)puVar25 - (int)puVar15;
                  puVar21 = puVar10;
                  goto LAB_000177dc;
                }
                puVar14 = (ushort *)((int)puVar14 + 1);
                pbVar17 = pbVar17 + 1;
              }
LAB_00017882:
              local_803c = puVar21 + -1;
              uVar22 = ((int)puVar21 + -3) - (int)puVar15;
              puVar14 = (ushort *)((int)puVar21 + -1);
              puVar25 = (ushort *)((int)puVar21 + -3);
            }
            else {
              local_803c = (ushort *)((int)puVar15 + 1);
              puVar14 = puVar15 + 1;
              uVar22 = 0;
              puVar25 = puVar15;
            }
          }
          else {
            puVar26 = puVar15 + 2;
            if (pbVar17[3] == *(byte *)((int)puVar15 + 3)) {
              local_803c = (ushort *)((int)puVar15 + 5);
              if (pbVar17[4] == (byte)puVar15[2]) {
                puVar7 = puVar15 + 3;
                if (pbVar17[5] == *(byte *)((int)puVar15 + 5)) {
                  puVar16 = (ushort *)((int)puVar15 + 7);
                  if (pbVar17[6] == (byte)puVar15[3]) {
                    puVar26 = puVar15 + 4;
                    if (pbVar17[7] == *(byte *)((int)puVar15 + 7)) {
                      local_803c = (ushort *)((int)puVar15 + 9);
                      if (pbVar17[8] == (byte)puVar15[4]) {
                        if (pbVar17[9] == *(byte *)((int)puVar15 + 9)) {
                          if (pbVar17[10] == (byte)puVar15[5]) {
                            pbVar17 = pbVar17 + 0xb;
                            for (puVar14 = (ushort *)((int)puVar15 + 0xb); puVar21 = puVar14,
                                puVar14 < puVar10; puVar14 = (ushort *)((int)puVar14 + 1)) {
                              if (*pbVar17 != (byte)*puVar14) {
                                local_803c = (ushort *)((int)puVar14 + -1);
                                uVar22 = (int)(puVar14 + -1) - (int)puVar15;
                                puVar21 = (ushort *)((int)puVar14 + 1);
                                puVar25 = puVar14 + -1;
                                goto LAB_000177dc;
                              }
                              pbVar17 = pbVar17 + 1;
                            }
                            goto LAB_00017882;
                          }
                          uVar22 = 8;
                          puVar14 = puVar15 + 5;
                          puVar21 = (ushort *)((int)puVar15 + 0xb);
                          puVar25 = puVar26;
                        }
                        else {
                          uVar22 = 7;
                          puVar14 = local_803c;
                          puVar21 = puVar15 + 5;
                          puVar25 = puVar16;
                          local_803c = puVar26;
                        }
                      }
                      else {
                        uVar22 = 6;
                        puVar14 = puVar26;
                        puVar21 = local_803c;
                        puVar25 = puVar7;
                        local_803c = puVar16;
                      }
                    }
                    else {
                      uVar22 = 5;
                      puVar14 = puVar16;
                      puVar21 = puVar26;
                      puVar25 = local_803c;
                      local_803c = puVar7;
                    }
                  }
                  else {
                    uVar22 = 4;
                    puVar14 = puVar7;
                    puVar21 = puVar16;
                    puVar25 = puVar26;
                  }
                }
                else {
                  uVar22 = 3;
                  puVar14 = local_803c;
                  puVar21 = puVar7;
                  puVar25 = (ushort *)((int)puVar15 + 3);
                  local_803c = puVar26;
                }
              }
              else {
                uVar22 = 2;
                puVar14 = puVar26;
                puVar21 = local_803c;
                puVar25 = puVar15 + 1;
                local_803c = (ushort *)((int)puVar15 + 3);
              }
            }
            else {
              uVar22 = 1;
              puVar14 = (ushort *)((int)puVar15 + 3);
              puVar21 = puVar26;
              puVar25 = (ushort *)((int)puVar15 + 1);
              local_803c = puVar15 + 1;
            }
          }
LAB_000177dc:
          if (uVar8 == 0) {
            pbVar11 = pbVar11 + -1;
          }
          else {
            pbVar11[~uVar8] = (char)uVar8 - 1;
          }
          cVar2 = (char)((uint)pcVar20 >> 8);
          bVar6 = (byte)pcVar20;
          if (0x106 < uVar22) {
            pbVar17 = pbVar11;
            do {
              pbVar11 = pbVar17 + 3;
              uVar22 = uVar22 - 0x106;
              pbVar17[2] = bVar6;
              *pbVar17 = cVar2 - 0x20;
              pbVar17[1] = 0xfd;
              pbVar17 = pbVar11;
            } while (0x106 < uVar22);
          }
          if (uVar22 < 7) {
            pbVar9 = pbVar11 + 2;
            *pbVar11 = cVar2 + (char)(uVar22 << 5);
            pbVar11[1] = bVar6;
          }
          else {
            pbVar9 = pbVar11 + 3;
            *pbVar11 = cVar2 - 0x20;
            pbVar11[1] = (char)uVar22 - 7;
            pbVar11[2] = bVar6;
          }
          cVar2 = *(char *)((int)puVar21 + -1);
          uVar3 = puVar21[-1];
          uVar8 = 0;
          uVar4 = *(ushort *)((int)puVar21 + -3);
          uVar5 = *puVar21;
          pbVar17 = pbVar9 + 1;
          *pbVar9 = 0x1f;
          unaff_r5[(ushort)(uVar3 ^ uVar4 ^ uVar4 >> 3) & 0x1fff] = puVar25;
          unaff_r5[(ushort)(CONCAT11((char)uVar5,cVar2) ^ uVar3 ^ uVar3 >> 3) & 0x1fff] = local_803c
          ;
        }
        else {
          uVar8 = uVar8 + 1;
          puVar14 = (ushort *)((int)puVar15 + 1);
          pbVar17 = pbVar11 + 1;
          *pbVar11 = (byte)uVar4;
          if (uVar8 == 0x20) {
            pbVar17 = pbVar11 + 2;
            pbVar11[1] = 0x1f;
            uVar8 = 0;
          }
        }
        pbVar11 = pbVar17;
        puVar15 = puVar14;
      } while (puVar14 < param_1 + param_2 + -0xc);
      if (puVar14 <= (ushort *)((int)puVar10 + 1)) goto LAB_0001777a;
LAB_00017796:
      if (uVar8 == 0) {
        pbVar17 = pbVar17 + -1;
        goto LAB_0001779a;
      }
      bVar6 = (char)uVar8 - 1;
      uVar8 = ~uVar8;
    }
    else {
      if (puVar14 <= (ushort *)((int)puVar10 + 1)) {
        uVar8 = 2;
LAB_0001777a:
        do {
          puVar15 = (ushort *)((int)puVar14 + 1);
          uVar4 = *puVar14;
          uVar8 = uVar8 + 1;
          if (uVar8 == 0x20) {
            pbVar17[1] = 0x1f;
          }
          *pbVar17 = (byte)uVar4;
          if (uVar8 == 0x20) {
            uVar8 = 0;
            pbVar17 = pbVar17 + 2;
          }
          else {
            pbVar17 = pbVar17 + 1;
          }
          puVar14 = puVar15;
        } while (puVar15 <= (ushort *)((int)puVar10 + 1));
        goto LAB_00017796;
      }
      bVar6 = 1;
      uVar8 = 0xfffffffd;
    }
    pbVar17[uVar8] = bVar6;
LAB_0001779a:
    return (int)pbVar17 - (int)param_3;
  }
  if (3 < param_2) {
    unaff_r6 = auStack_8028;
  }
  pbVar17 = (byte *)(param_2 + -2);
  puVar13 = (undefined4 *)(param_2 + -0xc);
  if (3 < param_2) {
    puVar13 = unaff_r6;
  }
  puVar10 = (ushort *)(param_1 + (int)pbVar17);
  if (param_2 < 4) {
    if (param_2 == 0) {
      return 0;
    }
    if (param_1 <= (byte *)((int)puVar10 + 1)) {
      pbVar17 = param_1 + param_2;
    }
    *param_3 = (char)param_2 - 1;
    if (param_1 <= (byte *)((int)puVar10 + 1)) {
      do {
        pbVar11 = param_1 + 1;
        param_3 = param_3 + 1;
        *param_3 = *param_1;
        param_1 = pbVar11;
      } while (pbVar11 != pbVar17);
    }
    return param_2 + 1;
  }
  do {
    puVar12 = puVar13 + 1;
    *puVar13 = param_1;
    puVar13 = puVar12;
  } while (puVar12 != &uStack_28);
  *param_3 = 0x1f;
  pbVar17 = param_3 + 3;
  puVar14 = (ushort *)(param_1 + 2);
  param_3[1] = *param_1;
  param_3[2] = param_1[1];
  if (puVar14 < param_1 + param_2 + -0xc) {
    local_8038 = 0x1f;
    uVar8 = 2;
    pbVar11 = pbVar17;
    do {
      bVar6 = (byte)*puVar14;
      if (bVar6 == *(byte *)((int)puVar14 + -1)) {
        uVar22 = (uint)*(ushort *)((int)puVar14 + 1);
        bVar1 = *(byte *)((int)puVar14 + 1);
        bVar19 = (byte)puVar14[1];
        if (CONCAT11(bVar6,bVar6) != uVar22) goto LAB_00017a9e;
        local_8034 = puVar14 + 1;
        puVar15 = (ushort *)((int)puVar14 + 3);
LAB_00017b96:
        if (puVar15 < puVar10) {
          while( true ) {
            if ((byte)*local_8034 != bVar19) break;
            if (puVar10 == (ushort *)((int)puVar15 + 1)) {
              puVar21 = (ushort *)((int)puVar15 + -1);
              uVar18 = 0;
              uVar22 = 1;
              puVar25 = puVar10;
              goto LAB_00017bc6;
            }
            local_8034 = (ushort *)((int)local_8034 + 1);
            puVar15 = (ushort *)((int)puVar15 + 1);
          }
        }
        puVar21 = puVar15 + -1;
        uVar18 = 0;
        uVar22 = 1;
        puVar25 = puVar15;
        puVar15 = (ushort *)((int)puVar15 + -1);
LAB_00017bc6:
        if (uVar8 == 0) {
LAB_00017c74:
          pcVar20 = (char *)((int)puVar25 + -3);
          pbVar11 = pbVar11 + -1;
          uVar8 = (int)pcVar20 - (int)puVar14;
          if (uVar18 < 0x1fff) goto LAB_00017be0;
LAB_00017c88:
          puVar14 = puVar15;
          if (uVar8 < 7) {
            pbVar11[3] = (byte)(uVar22 - 0x2000);
            *pbVar11 = (char)uVar8 * ' ' + 0x1f;
            pbVar9 = pbVar11 + 4;
            pbVar11[1] = 0xff;
            pbVar11[2] = (byte)(uVar22 - 0x2000 >> 8);
          }
          else {
            *pbVar11 = 0xff;
            for (uVar8 = uVar8 - 7; pbVar17 = pbVar11 + 1, 0xfe < uVar8; uVar8 = uVar8 - 0xff) {
              *pbVar17 = 0xff;
              pbVar11 = pbVar17;
            }
            *pbVar17 = (byte)uVar8;
            pbVar9 = pbVar11 + 5;
            pbVar11[4] = (byte)(uVar22 - 0x2000);
            pbVar11[2] = 0xff;
            pbVar11[3] = (byte)(uVar22 - 0x2000 >> 8);
          }
        }
        else {
LAB_00017bca:
          pbVar11[~uVar8] = (char)uVar8 - 1;
          pcVar20 = (char *)((int)puVar25 + -3);
          uVar8 = (int)pcVar20 - (int)puVar14;
          if (0x1ffe < uVar18) goto LAB_00017c88;
LAB_00017be0:
          cVar2 = (char)(uVar18 >> 8);
          puVar14 = puVar15;
          if (uVar8 < 7) {
            pbVar9 = pbVar11 + 2;
            *pbVar11 = cVar2 + (char)(uVar8 << 5);
            pbVar11[1] = (byte)uVar18;
          }
          else {
            *pbVar11 = cVar2 - 0x20;
            for (uVar8 = uVar8 - 7; pbVar17 = pbVar11 + 1, 0xfe < uVar8; uVar8 = uVar8 - 0xff) {
              *pbVar17 = 0xff;
              pbVar11 = pbVar17;
            }
            pbVar9 = pbVar11 + 3;
            *pbVar17 = (byte)uVar8;
            pbVar11[2] = (byte)uVar18;
          }
        }
        cVar2 = *(char *)((int)puVar25 + -1);
        uVar4 = puVar25[-1];
        uVar5 = *puVar25;
        uVar8 = 0;
        uVar3 = *(ushort *)((int)puVar25 + -3);
        pbVar17 = pbVar9 + 1;
        *pbVar9 = 0x1f;
        unaff_r6[(ushort)(uVar4 ^ uVar3 ^ uVar3 >> 3) & 0x1fff] = pcVar20;
        unaff_r6[(ushort)(CONCAT11((char)uVar5,cVar2) ^ uVar4 ^ uVar4 >> 3) & 0x1fff] = puVar21;
      }
      else {
        bVar1 = *(byte *)((int)puVar14 + 1);
        bVar19 = (byte)puVar14[1];
        uVar22 = (uint)*(ushort *)((int)puVar14 + 1);
LAB_00017a9e:
        uVar23 = (uVar22 ^ (ushort)(*puVar14 ^ *puVar14 >> 3)) & 0x1fff;
        pbVar17 = (byte *)unaff_r6[uVar23];
        uVar22 = (int)puVar14 - (int)pbVar17;
        uVar18 = uVar22 - 1;
        auStack_8028[uVar23] = puVar14;
        if (((uVar18 < 0x11ffc) && (*pbVar17 == bVar6)) &&
           ((pbVar17[1] == bVar1 && (pbVar17[2] == bVar19)))) {
          if (uVar22 < 0x1fff) {
            local_8034 = (ushort *)(pbVar17 + 3);
            iVar24 = 3;
          }
          else {
            if ((*(byte *)((int)puVar14 + 3) != pbVar17[3]) || ((byte)puVar14[2] != pbVar17[4]))
            goto LAB_00017b10;
            iVar24 = 5;
            local_8034 = (ushort *)(pbVar17 + 5);
          }
          puVar15 = (ushort *)((int)puVar14 + iVar24);
          if (uVar18 == 0) {
            bVar19 = *(byte *)((int)puVar15 + -1);
            goto LAB_00017b96;
          }
          if ((char)*local_8034 == *(char *)((int)puVar14 + iVar24)) {
            puVar26 = puVar15 + 1;
            if (*(char *)((int)local_8034 + 1) == *(char *)((int)puVar15 + 1)) {
              puVar7 = (ushort *)((int)puVar15 + 3);
              if ((char)local_8034[1] == (char)puVar15[1]) {
                puVar16 = puVar15 + 2;
                if (*(char *)((int)local_8034 + 3) == *(char *)((int)puVar15 + 3)) {
                  puVar26 = (ushort *)((int)puVar15 + 5);
                  if ((char)local_8034[2] == (char)puVar15[2]) {
                    puVar7 = puVar15 + 3;
                    if (*(char *)((int)local_8034 + 5) == *(char *)((int)puVar15 + 5)) {
                      if ((char)local_8034[3] == (char)puVar15[3]) {
                        if (*(char *)((int)local_8034 + 7) == *(char *)((int)puVar15 + 7)) {
                          puVar21 = local_8034 + 4;
                          for (puVar15 = puVar15 + 4; puVar15 < puVar10;
                              puVar15 = (ushort *)((int)puVar15 + 1)) {
                            if ((char)*puVar21 != (char)*puVar15) {
                              puVar21 = (ushort *)((int)puVar15 + -1);
                              puVar25 = (ushort *)((int)puVar15 + 1);
                              goto LAB_00017bc6;
                            }
                            puVar21 = (ushort *)((int)puVar21 + 1);
                          }
                          puVar21 = puVar15 + -1;
                          puVar25 = puVar15;
                          puVar15 = (ushort *)((int)puVar15 + -1);
                        }
                        else {
                          puVar21 = puVar7;
                          puVar25 = puVar15 + 4;
                          puVar15 = (ushort *)((int)puVar15 + 7);
                        }
                      }
                      else {
                        puVar21 = puVar26;
                        puVar25 = (ushort *)((int)puVar15 + 7);
                        puVar15 = puVar7;
                      }
                    }
                    else {
                      puVar21 = puVar16;
                      puVar25 = puVar7;
                      puVar15 = puVar26;
                    }
                  }
                  else {
                    puVar21 = puVar7;
                    puVar25 = puVar26;
                    puVar15 = puVar16;
                  }
                }
                else {
                  puVar21 = puVar26;
                  puVar25 = puVar16;
                  puVar15 = puVar7;
                }
              }
              else {
                puVar21 = (ushort *)((int)puVar15 + 1);
                puVar25 = puVar7;
                puVar15 = puVar26;
              }
            }
            else {
              puVar21 = puVar15;
              puVar25 = puVar26;
              puVar15 = (ushort *)((int)puVar15 + 1);
            }
            goto LAB_00017bc6;
          }
          puVar25 = (ushort *)((int)puVar15 + 1);
          puVar21 = (ushort *)((int)puVar15 + -1);
          if (uVar8 != 0) goto LAB_00017bca;
          goto LAB_00017c74;
        }
LAB_00017b10:
        uVar8 = uVar8 + 1;
        bVar27 = uVar8 == 0x20;
        pbVar17 = pbVar11 + 1;
        *pbVar11 = bVar6;
        puVar14 = (ushort *)((int)puVar14 + 1);
        if (bVar27) {
          pbVar17 = pbVar11;
          uVar8 = local_8038;
        }
        if (bVar27) {
          pbVar17[1] = (byte)uVar8;
          pbVar17 = pbVar17 + 2;
          uVar8 = 0;
        }
      }
      pbVar11 = pbVar17;
    } while (puVar14 < param_1 + param_2 + -0xc);
    if (puVar14 <= (ushort *)((int)puVar10 + 1)) goto LAB_00017b3c;
LAB_00017b58:
    if (uVar8 == 0) {
      pbVar17 = pbVar17 + -1;
      goto LAB_00017b5e;
    }
    bVar6 = (char)uVar8 - 1;
    uVar8 = ~uVar8;
  }
  else {
    if (puVar14 <= (ushort *)((int)puVar10 + 1)) {
      uVar8 = 2;
LAB_00017b3c:
      do {
        puVar15 = (ushort *)((int)puVar14 + 1);
        uVar4 = *puVar14;
        uVar8 = uVar8 + 1;
        if (uVar8 == 0x20) {
          pbVar17[1] = 0x1f;
        }
        *pbVar17 = (byte)uVar4;
        if (uVar8 == 0x20) {
          uVar8 = 0;
          pbVar17 = pbVar17 + 2;
        }
        else {
          pbVar17 = pbVar17 + 1;
        }
        puVar14 = puVar15;
      } while (puVar15 <= (ushort *)((int)puVar10 + 1));
      goto LAB_00017b58;
    }
    bVar6 = 1;
    uVar8 = 0xfffffffd;
  }
  pbVar17[uVar8] = bVar6;
LAB_00017b5e:
  *param_3 = *param_3 | 0x20;
  return (int)pbVar17 - (int)param_3;
}



/* FUNCTION fastlz_decompress @ 00017e58 */

int fastlz_decompress(byte *param_1,int param_2,byte *param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  
  bVar2 = *param_1;
  if (bVar2 >> 5 == 0) {
    pbVar9 = param_1 + param_2;
    param_1 = param_1 + 1;
    uVar10 = bVar2 & 0x1f;
    pbVar8 = param_3;
    do {
      while( true ) {
        while (uVar10 < 0x20) {
          if ((param_3 + param_4 < pbVar8 + uVar10 + 1) || (pbVar9 < param_1 + uVar10 + 1))
          goto LAB_00017e68;
          pbVar7 = param_1 + 1;
          pbVar11 = pbVar8 + 1;
          *pbVar8 = *param_1;
          if (uVar10 == 0) {
            pbVar8 = pbVar11;
          }
          else {
            pbVar4 = pbVar7;
            do {
              pbVar13 = pbVar4 + 1;
              pbVar8 = pbVar8 + 1;
              *pbVar8 = *pbVar4;
              pbVar4 = pbVar13;
            } while (param_1 + uVar10 + 1 != pbVar13);
            pbVar7 = pbVar7 + uVar10;
            pbVar8 = pbVar11 + uVar10;
          }
          if (pbVar9 <= pbVar7) goto LAB_00017f16;
          param_1 = pbVar7 + 1;
          uVar10 = (uint)*pbVar7;
        }
        uVar5 = uVar10 >> 5;
        uVar12 = uVar5 - 1;
        pbVar7 = param_1;
        if (uVar5 == 7) {
          pbVar7 = param_1 + 1;
          uVar12 = (uint)*param_1;
        }
        if (uVar5 == 7) {
          uVar12 = uVar12 + 6;
        }
        param_1 = pbVar7 + 1;
        pbVar11 = pbVar8 + -((uVar10 & 0x1f) * 0x100 + (uint)*pbVar7);
        if ((param_3 + param_4 < pbVar8 + uVar12 + 3) || (pbVar11 + -1 < param_3))
        goto LAB_00017e68;
        bVar1 = param_1 < pbVar9;
        if (bVar1) {
          uVar10 = (uint)pbVar7[1];
          param_1 = pbVar7 + 2;
        }
        if (pbVar8 == pbVar11) break;
        *pbVar8 = pbVar11[-1];
        pbVar8[1] = *pbVar11;
        pbVar8[2] = pbVar11[1];
        pbVar4 = pbVar8 + 3;
        if (uVar12 != 0) {
          pbVar7 = pbVar8 + 2;
          pbVar4 = pbVar11 + 2;
          do {
            pbVar13 = pbVar4 + 1;
            pbVar7 = pbVar7 + 1;
            *pbVar7 = *pbVar4;
            pbVar4 = pbVar13;
          } while (pbVar13 != pbVar11 + uVar12 + 2);
          pbVar4 = pbVar8 + 3 + uVar12;
        }
joined_r0x000180d6:
        pbVar8 = pbVar4;
        if (!bVar1) goto LAB_00017f16;
      }
      bVar2 = pbVar8[-1];
      pbVar4 = pbVar8 + 3;
      *pbVar8 = bVar2;
      pbVar8[1] = bVar2;
      pbVar8[2] = bVar2;
      pbVar7 = pbVar4;
      if (uVar12 == 0) goto joined_r0x000180d6;
      do {
        pbVar11 = pbVar7 + 1;
        *pbVar7 = bVar2;
        pbVar7 = pbVar11;
      } while (pbVar8 + uVar12 + 3 != pbVar11);
      pbVar8 = pbVar4 + uVar12;
    } while (bVar1);
LAB_00017f16:
    iVar3 = (int)pbVar8 - (int)param_3;
  }
  else if (bVar2 >> 5 == 1) {
    pbVar9 = param_1 + param_2;
    param_1 = param_1 + 1;
    uVar10 = bVar2 & 0x1f;
    pbVar8 = param_3;
LAB_00017f6e:
    do {
      while (uVar10 < 0x20) {
        if ((param_3 + param_4 < pbVar8 + uVar10 + 1) || (pbVar9 < param_1 + uVar10 + 1))
        goto LAB_00017e68;
        pbVar7 = param_1 + 1;
        pbVar11 = pbVar8 + 1;
        *pbVar8 = *param_1;
        if (uVar10 == 0) {
          pbVar8 = pbVar11;
        }
        else {
          pbVar4 = pbVar7;
          do {
            pbVar13 = pbVar4 + 1;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = *pbVar4;
            pbVar4 = pbVar13;
          } while (param_1 + uVar10 + 1 != pbVar13);
          pbVar7 = pbVar7 + uVar10;
          pbVar8 = pbVar11 + uVar10;
        }
        pbVar11 = pbVar8;
        if (pbVar9 <= pbVar7) goto LAB_00018008;
        param_1 = pbVar7 + 1;
        uVar10 = (uint)*pbVar7;
      }
      iVar3 = (uVar10 >> 5) - 1;
      pbVar7 = param_1;
      if (uVar10 >> 5 == 7) {
        do {
          pbVar7 = param_1 + 1;
          iVar3 = iVar3 + (uint)*param_1;
          if (*param_1 != 0xff) break;
          param_1 = param_1 + 2;
          uVar5 = (uint)*pbVar7;
          iVar3 = iVar3 + uVar5;
          pbVar7 = param_1;
        } while (uVar5 == 0xff);
      }
      param_1 = pbVar7 + 1;
      iVar6 = -((uint)*pbVar7 + (uVar10 & 0x1f) * 0x100);
      if (*pbVar7 == 0xff && (uVar10 & 0x1f) == 0x1f) {
        param_1 = pbVar7 + 3;
        iVar6 = (-0x1fff - (uint)pbVar7[2]) + (uint)pbVar7[1] * -0x100;
      }
      pbVar7 = pbVar8 + iVar6;
      if ((param_3 + param_4 < pbVar8 + iVar3 + 3) || (pbVar7 + -1 < param_3)) goto LAB_00017e68;
      bVar1 = param_1 < pbVar9;
      if (bVar1) {
        uVar10 = (uint)*param_1;
        param_1 = param_1 + 1;
      }
      if (pbVar8 == pbVar7) {
        bVar2 = pbVar8[-1];
        pbVar11 = pbVar8 + 3;
        *pbVar8 = bVar2;
        pbVar8[1] = bVar2;
        pbVar8[2] = bVar2;
        pbVar7 = pbVar11;
        if (iVar3 != 0) {
          do {
            pbVar4 = pbVar7 + 1;
            *pbVar7 = bVar2;
            pbVar7 = pbVar4;
          } while (pbVar8 + iVar3 + 3 != pbVar4);
          pbVar11 = pbVar11 + iVar3;
        }
joined_r0x00018006:
        pbVar8 = pbVar11;
        if (!bVar1) break;
        goto LAB_00017f6e;
      }
      pbVar11 = pbVar8 + 3;
      *pbVar8 = pbVar7[-1];
      pbVar8[1] = *pbVar7;
      pbVar8[2] = pbVar7[1];
      if (iVar3 != 0) {
        pbVar8 = pbVar8 + 2;
        pbVar4 = pbVar7 + 2;
        do {
          pbVar13 = pbVar4 + 1;
          pbVar8 = pbVar8 + 1;
          *pbVar8 = *pbVar4;
          pbVar4 = pbVar13;
        } while (pbVar7 + iVar3 + 2 != pbVar13);
        pbVar11 = pbVar11 + iVar3;
        goto joined_r0x00018006;
      }
      pbVar8 = pbVar11;
    } while (bVar1);
LAB_00018008:
    iVar3 = (int)pbVar11 - (int)param_3;
  }
  else {
LAB_00017e68:
    iVar3 = 0;
  }
  return iVar3;
}



/* FUNCTION fastlz_compress_level @ 000180f0 */

int fastlz_compress_level(int param_1,byte *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  byte bVar6;
  ushort *puVar7;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  byte bVar19;
  char *pcVar20;
  ushort *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  ushort *puVar25;
  ushort *puVar26;
  bool bVar27;
  ushort *puStack_803c;
  uint uStack_8038;
  ushort *puStack_8034;
  undefined4 auStack_8028 [8192];
  undefined4 auStack_28 [2];
  
  if (param_1 == 1) {
    if (3 < param_3) {
      unaff_r5 = auStack_8028;
    }
    puVar10 = (ushort *)(param_2 + param_3 + -2);
    puVar13 = unaff_r5;
    if (param_3 < 4) {
      if (param_3 == 0) {
        return 0;
      }
      *param_4 = (char)param_3 - 1;
      if (param_2 <= (byte *)((int)puVar10 + 1)) {
        pbVar17 = param_2;
        do {
          pbVar11 = pbVar17 + 1;
          param_4 = param_4 + 1;
          *param_4 = *pbVar17;
          pbVar17 = pbVar11;
        } while (pbVar11 != param_2 + param_3);
      }
      return param_3 + 1;
    }
    do {
      puVar12 = puVar13 + 1;
      *puVar13 = param_2;
      puVar13 = puVar12;
    } while (puVar12 != auStack_28);
    *param_4 = 0x1f;
    pbVar17 = param_4 + 3;
    puVar14 = (ushort *)(param_2 + 2);
    param_4[1] = *param_2;
    param_4[2] = param_2[1];
    if (puVar14 < param_2 + param_3 + -0xc) {
      uVar8 = 2;
      pbVar11 = pbVar17;
      puVar15 = puVar14;
      do {
        uVar4 = *puVar15;
        bVar6 = *(byte *)((int)puVar15 + 1);
        uVar3 = puVar15[1];
        uVar22 = (ushort)(*(ushort *)((int)puVar15 + 1) ^ *puVar15 ^ *puVar15 >> 3) & 0x1fff;
        pbVar17 = (byte *)unaff_r5[uVar22];
        pcVar20 = (char *)((int)puVar15 + (-1 - (int)pbVar17));
        auStack_8028[uVar22] = puVar15;
        if ((((pcVar20 < (char *)0x1fff) && (*pbVar17 == (byte)uVar4)) && (pbVar17[1] == bVar6)) &&
           (pbVar17[2] == (byte)uVar3)) {
          if (pcVar20 == (char *)0x0) {
            puVar21 = (ushort *)((int)puVar15 + 3);
            if (puVar21 < puVar10) {
              puVar14 = puVar21;
              pbVar17 = pbVar17 + 3;
              while( true ) {
                puVar21 = puVar14;
                if (*pbVar17 != (byte)uVar3) break;
                if (puVar10 == (ushort *)((int)puVar14 + 1)) {
                  puVar25 = puVar14 + -1;
                  puStack_803c = (ushort *)((int)puVar14 + -1);
                  uVar22 = (int)puVar25 - (int)puVar15;
                  puVar21 = puVar10;
                  goto LAB_000177dc;
                }
                puVar14 = (ushort *)((int)puVar14 + 1);
                pbVar17 = pbVar17 + 1;
              }
LAB_00017882:
              puStack_803c = puVar21 + -1;
              uVar22 = ((int)puVar21 + -3) - (int)puVar15;
              puVar14 = (ushort *)((int)puVar21 + -1);
              puVar25 = (ushort *)((int)puVar21 + -3);
            }
            else {
              puStack_803c = (ushort *)((int)puVar15 + 1);
              puVar14 = puVar15 + 1;
              uVar22 = 0;
              puVar25 = puVar15;
            }
          }
          else {
            puVar26 = puVar15 + 2;
            if (pbVar17[3] == *(byte *)((int)puVar15 + 3)) {
              puStack_803c = (ushort *)((int)puVar15 + 5);
              if (pbVar17[4] == (byte)puVar15[2]) {
                puVar7 = puVar15 + 3;
                if (pbVar17[5] == *(byte *)((int)puVar15 + 5)) {
                  puVar16 = (ushort *)((int)puVar15 + 7);
                  if (pbVar17[6] == (byte)puVar15[3]) {
                    puVar26 = puVar15 + 4;
                    if (pbVar17[7] == *(byte *)((int)puVar15 + 7)) {
                      puStack_803c = (ushort *)((int)puVar15 + 9);
                      if (pbVar17[8] == (byte)puVar15[4]) {
                        if (pbVar17[9] == *(byte *)((int)puVar15 + 9)) {
                          if (pbVar17[10] == (byte)puVar15[5]) {
                            pbVar17 = pbVar17 + 0xb;
                            for (puVar14 = (ushort *)((int)puVar15 + 0xb); puVar21 = puVar14,
                                puVar14 < puVar10; puVar14 = (ushort *)((int)puVar14 + 1)) {
                              if (*pbVar17 != (byte)*puVar14) {
                                puStack_803c = (ushort *)((int)puVar14 + -1);
                                uVar22 = (int)(puVar14 + -1) - (int)puVar15;
                                puVar21 = (ushort *)((int)puVar14 + 1);
                                puVar25 = puVar14 + -1;
                                goto LAB_000177dc;
                              }
                              pbVar17 = pbVar17 + 1;
                            }
                            goto LAB_00017882;
                          }
                          uVar22 = 8;
                          puVar14 = puVar15 + 5;
                          puVar21 = (ushort *)((int)puVar15 + 0xb);
                          puVar25 = puVar26;
                        }
                        else {
                          uVar22 = 7;
                          puVar14 = puStack_803c;
                          puVar21 = puVar15 + 5;
                          puVar25 = puVar16;
                          puStack_803c = puVar26;
                        }
                      }
                      else {
                        uVar22 = 6;
                        puVar14 = puVar26;
                        puVar21 = puStack_803c;
                        puVar25 = puVar7;
                        puStack_803c = puVar16;
                      }
                    }
                    else {
                      uVar22 = 5;
                      puVar14 = puVar16;
                      puVar21 = puVar26;
                      puVar25 = puStack_803c;
                      puStack_803c = puVar7;
                    }
                  }
                  else {
                    uVar22 = 4;
                    puVar14 = puVar7;
                    puVar21 = puVar16;
                    puVar25 = puVar26;
                  }
                }
                else {
                  uVar22 = 3;
                  puVar14 = puStack_803c;
                  puVar21 = puVar7;
                  puVar25 = (ushort *)((int)puVar15 + 3);
                  puStack_803c = puVar26;
                }
              }
              else {
                uVar22 = 2;
                puVar14 = puVar26;
                puVar21 = puStack_803c;
                puVar25 = puVar15 + 1;
                puStack_803c = (ushort *)((int)puVar15 + 3);
              }
            }
            else {
              uVar22 = 1;
              puVar14 = (ushort *)((int)puVar15 + 3);
              puVar21 = puVar26;
              puVar25 = (ushort *)((int)puVar15 + 1);
              puStack_803c = puVar15 + 1;
            }
          }
LAB_000177dc:
          if (uVar8 == 0) {
            pbVar11 = pbVar11 + -1;
          }
          else {
            pbVar11[~uVar8] = (char)uVar8 - 1;
          }
          cVar2 = (char)((uint)pcVar20 >> 8);
          bVar6 = (byte)pcVar20;
          if (0x106 < uVar22) {
            pbVar17 = pbVar11;
            do {
              pbVar11 = pbVar17 + 3;
              uVar22 = uVar22 - 0x106;
              pbVar17[2] = bVar6;
              *pbVar17 = cVar2 - 0x20;
              pbVar17[1] = 0xfd;
              pbVar17 = pbVar11;
            } while (0x106 < uVar22);
          }
          if (uVar22 < 7) {
            pbVar9 = pbVar11 + 2;
            *pbVar11 = cVar2 + (char)(uVar22 << 5);
            pbVar11[1] = bVar6;
          }
          else {
            pbVar9 = pbVar11 + 3;
            *pbVar11 = cVar2 - 0x20;
            pbVar11[1] = (char)uVar22 - 7;
            pbVar11[2] = bVar6;
          }
          cVar2 = *(char *)((int)puVar21 + -1);
          uVar3 = puVar21[-1];
          uVar8 = 0;
          uVar4 = *(ushort *)((int)puVar21 + -3);
          uVar5 = *puVar21;
          pbVar17 = pbVar9 + 1;
          *pbVar9 = 0x1f;
          unaff_r5[(ushort)(uVar3 ^ uVar4 ^ uVar4 >> 3) & 0x1fff] = puVar25;
          unaff_r5[(ushort)(CONCAT11((char)uVar5,cVar2) ^ uVar3 ^ uVar3 >> 3) & 0x1fff] =
               puStack_803c;
        }
        else {
          uVar8 = uVar8 + 1;
          puVar14 = (ushort *)((int)puVar15 + 1);
          pbVar17 = pbVar11 + 1;
          *pbVar11 = (byte)uVar4;
          if (uVar8 == 0x20) {
            pbVar17 = pbVar11 + 2;
            pbVar11[1] = 0x1f;
            uVar8 = 0;
          }
        }
        pbVar11 = pbVar17;
        puVar15 = puVar14;
      } while (puVar14 < param_2 + param_3 + -0xc);
      if (puVar14 <= (ushort *)((int)puVar10 + 1)) goto LAB_0001777a;
LAB_00017796:
      if (uVar8 == 0) {
        pbVar17 = pbVar17 + -1;
        goto LAB_0001779a;
      }
      bVar6 = (char)uVar8 - 1;
      uVar8 = ~uVar8;
    }
    else {
      if (puVar14 <= (ushort *)((int)puVar10 + 1)) {
        uVar8 = 2;
LAB_0001777a:
        do {
          puVar15 = (ushort *)((int)puVar14 + 1);
          uVar4 = *puVar14;
          uVar8 = uVar8 + 1;
          if (uVar8 == 0x20) {
            pbVar17[1] = 0x1f;
          }
          *pbVar17 = (byte)uVar4;
          if (uVar8 == 0x20) {
            uVar8 = 0;
            pbVar17 = pbVar17 + 2;
          }
          else {
            pbVar17 = pbVar17 + 1;
          }
          puVar14 = puVar15;
        } while (puVar15 <= (ushort *)((int)puVar10 + 1));
        goto LAB_00017796;
      }
      bVar6 = 1;
      uVar8 = 0xfffffffd;
    }
    pbVar17[uVar8] = bVar6;
LAB_0001779a:
    return (int)pbVar17 - (int)param_4;
  }
  if (param_1 != 2) {
    return 0;
  }
  if (3 < param_3) {
    unaff_r6 = auStack_8028;
  }
  pbVar17 = (byte *)(param_3 + -2);
  puVar13 = (undefined4 *)(param_3 + -0xc);
  if (3 < param_3) {
    puVar13 = unaff_r6;
  }
  puVar10 = (ushort *)(param_2 + (int)pbVar17);
  if (param_3 < 4) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 <= (byte *)((int)puVar10 + 1)) {
      pbVar17 = param_2 + param_3;
    }
    *param_4 = (char)param_3 - 1;
    if (param_2 <= (byte *)((int)puVar10 + 1)) {
      do {
        pbVar11 = param_2 + 1;
        param_4 = param_4 + 1;
        *param_4 = *param_2;
        param_2 = pbVar11;
      } while (pbVar11 != pbVar17);
    }
    return param_3 + 1;
  }
  do {
    puVar12 = puVar13 + 1;
    *puVar13 = param_2;
    puVar13 = puVar12;
  } while (puVar12 != auStack_28);
  *param_4 = 0x1f;
  pbVar17 = param_4 + 3;
  puVar14 = (ushort *)(param_2 + 2);
  param_4[1] = *param_2;
  param_4[2] = param_2[1];
  if (puVar14 < param_2 + param_3 + -0xc) {
    uStack_8038 = 0x1f;
    uVar8 = 2;
    pbVar11 = pbVar17;
    do {
      bVar6 = (byte)*puVar14;
      if (bVar6 == *(byte *)((int)puVar14 + -1)) {
        uVar22 = (uint)*(ushort *)((int)puVar14 + 1);
        bVar1 = *(byte *)((int)puVar14 + 1);
        bVar19 = (byte)puVar14[1];
        if (CONCAT11(bVar6,bVar6) != uVar22) goto LAB_00017a9e;
        puStack_8034 = puVar14 + 1;
        puVar15 = (ushort *)((int)puVar14 + 3);
LAB_00017b96:
        if (puVar15 < puVar10) {
          while( true ) {
            if ((byte)*puStack_8034 != bVar19) break;
            if (puVar10 == (ushort *)((int)puVar15 + 1)) {
              puVar21 = (ushort *)((int)puVar15 + -1);
              uVar18 = 0;
              uVar22 = 1;
              puVar25 = puVar10;
              goto LAB_00017bc6;
            }
            puStack_8034 = (ushort *)((int)puStack_8034 + 1);
            puVar15 = (ushort *)((int)puVar15 + 1);
          }
        }
        puVar21 = puVar15 + -1;
        uVar18 = 0;
        uVar22 = 1;
        puVar25 = puVar15;
        puVar15 = (ushort *)((int)puVar15 + -1);
LAB_00017bc6:
        if (uVar8 == 0) {
LAB_00017c74:
          pcVar20 = (char *)((int)puVar25 + -3);
          pbVar11 = pbVar11 + -1;
          uVar8 = (int)pcVar20 - (int)puVar14;
          if (uVar18 < 0x1fff) goto LAB_00017be0;
LAB_00017c88:
          puVar14 = puVar15;
          if (uVar8 < 7) {
            pbVar11[3] = (byte)(uVar22 - 0x2000);
            *pbVar11 = (char)uVar8 * ' ' + 0x1f;
            pbVar9 = pbVar11 + 4;
            pbVar11[1] = 0xff;
            pbVar11[2] = (byte)(uVar22 - 0x2000 >> 8);
          }
          else {
            *pbVar11 = 0xff;
            for (uVar8 = uVar8 - 7; pbVar17 = pbVar11 + 1, 0xfe < uVar8; uVar8 = uVar8 - 0xff) {
              *pbVar17 = 0xff;
              pbVar11 = pbVar17;
            }
            *pbVar17 = (byte)uVar8;
            pbVar9 = pbVar11 + 5;
            pbVar11[4] = (byte)(uVar22 - 0x2000);
            pbVar11[2] = 0xff;
            pbVar11[3] = (byte)(uVar22 - 0x2000 >> 8);
          }
        }
        else {
LAB_00017bca:
          pbVar11[~uVar8] = (char)uVar8 - 1;
          pcVar20 = (char *)((int)puVar25 + -3);
          uVar8 = (int)pcVar20 - (int)puVar14;
          if (0x1ffe < uVar18) goto LAB_00017c88;
LAB_00017be0:
          cVar2 = (char)(uVar18 >> 8);
          puVar14 = puVar15;
          if (uVar8 < 7) {
            pbVar9 = pbVar11 + 2;
            *pbVar11 = cVar2 + (char)(uVar8 << 5);
            pbVar11[1] = (byte)uVar18;
          }
          else {
            *pbVar11 = cVar2 - 0x20;
            for (uVar8 = uVar8 - 7; pbVar17 = pbVar11 + 1, 0xfe < uVar8; uVar8 = uVar8 - 0xff) {
              *pbVar17 = 0xff;
              pbVar11 = pbVar17;
            }
            pbVar9 = pbVar11 + 3;
            *pbVar17 = (byte)uVar8;
            pbVar11[2] = (byte)uVar18;
          }
        }
        cVar2 = *(char *)((int)puVar25 + -1);
        uVar4 = puVar25[-1];
        uVar5 = *puVar25;
        uVar8 = 0;
        uVar3 = *(ushort *)((int)puVar25 + -3);
        pbVar17 = pbVar9 + 1;
        *pbVar9 = 0x1f;
        unaff_r6[(ushort)(uVar4 ^ uVar3 ^ uVar3 >> 3) & 0x1fff] = pcVar20;
        unaff_r6[(ushort)(CONCAT11((char)uVar5,cVar2) ^ uVar4 ^ uVar4 >> 3) & 0x1fff] = puVar21;
      }
      else {
        bVar1 = *(byte *)((int)puVar14 + 1);
        bVar19 = (byte)puVar14[1];
        uVar22 = (uint)*(ushort *)((int)puVar14 + 1);
LAB_00017a9e:
        uVar23 = (uVar22 ^ (ushort)(*puVar14 ^ *puVar14 >> 3)) & 0x1fff;
        pbVar17 = (byte *)unaff_r6[uVar23];
        uVar22 = (int)puVar14 - (int)pbVar17;
        uVar18 = uVar22 - 1;
        auStack_8028[uVar23] = puVar14;
        if (((uVar18 < 0x11ffc) && (*pbVar17 == bVar6)) &&
           ((pbVar17[1] == bVar1 && (pbVar17[2] == bVar19)))) {
          if (uVar22 < 0x1fff) {
            puStack_8034 = (ushort *)(pbVar17 + 3);
            iVar24 = 3;
          }
          else {
            if ((*(byte *)((int)puVar14 + 3) != pbVar17[3]) || ((byte)puVar14[2] != pbVar17[4]))
            goto LAB_00017b10;
            iVar24 = 5;
            puStack_8034 = (ushort *)(pbVar17 + 5);
          }
          puVar15 = (ushort *)((int)puVar14 + iVar24);
          if (uVar18 == 0) {
            bVar19 = *(byte *)((int)puVar15 + -1);
            goto LAB_00017b96;
          }
          if ((char)*puStack_8034 == *(char *)((int)puVar14 + iVar24)) {
            puVar26 = puVar15 + 1;
            if (*(char *)((int)puStack_8034 + 1) == *(char *)((int)puVar15 + 1)) {
              puVar7 = (ushort *)((int)puVar15 + 3);
              if ((char)puStack_8034[1] == (char)puVar15[1]) {
                puVar16 = puVar15 + 2;
                if (*(char *)((int)puStack_8034 + 3) == *(char *)((int)puVar15 + 3)) {
                  puVar26 = (ushort *)((int)puVar15 + 5);
                  if ((char)puStack_8034[2] == (char)puVar15[2]) {
                    puVar7 = puVar15 + 3;
                    if (*(char *)((int)puStack_8034 + 5) == *(char *)((int)puVar15 + 5)) {
                      if ((char)puStack_8034[3] == (char)puVar15[3]) {
                        if (*(char *)((int)puStack_8034 + 7) == *(char *)((int)puVar15 + 7)) {
                          puVar21 = puStack_8034 + 4;
                          for (puVar15 = puVar15 + 4; puVar15 < puVar10;
                              puVar15 = (ushort *)((int)puVar15 + 1)) {
                            if ((char)*puVar21 != (char)*puVar15) {
                              puVar21 = (ushort *)((int)puVar15 + -1);
                              puVar25 = (ushort *)((int)puVar15 + 1);
                              goto LAB_00017bc6;
                            }
                            puVar21 = (ushort *)((int)puVar21 + 1);
                          }
                          puVar21 = puVar15 + -1;
                          puVar25 = puVar15;
                          puVar15 = (ushort *)((int)puVar15 + -1);
                        }
                        else {
                          puVar21 = puVar7;
                          puVar25 = puVar15 + 4;
                          puVar15 = (ushort *)((int)puVar15 + 7);
                        }
                      }
                      else {
                        puVar21 = puVar26;
                        puVar25 = (ushort *)((int)puVar15 + 7);
                        puVar15 = puVar7;
                      }
                    }
                    else {
                      puVar21 = puVar16;
                      puVar25 = puVar7;
                      puVar15 = puVar26;
                    }
                  }
                  else {
                    puVar21 = puVar7;
                    puVar25 = puVar26;
                    puVar15 = puVar16;
                  }
                }
                else {
                  puVar21 = puVar26;
                  puVar25 = puVar16;
                  puVar15 = puVar7;
                }
              }
              else {
                puVar21 = (ushort *)((int)puVar15 + 1);
                puVar25 = puVar7;
                puVar15 = puVar26;
              }
            }
            else {
              puVar21 = puVar15;
              puVar25 = puVar26;
              puVar15 = (ushort *)((int)puVar15 + 1);
            }
            goto LAB_00017bc6;
          }
          puVar25 = (ushort *)((int)puVar15 + 1);
          puVar21 = (ushort *)((int)puVar15 + -1);
          if (uVar8 != 0) goto LAB_00017bca;
          goto LAB_00017c74;
        }
LAB_00017b10:
        uVar8 = uVar8 + 1;
        bVar27 = uVar8 == 0x20;
        pbVar17 = pbVar11 + 1;
        *pbVar11 = bVar6;
        puVar14 = (ushort *)((int)puVar14 + 1);
        if (bVar27) {
          pbVar17 = pbVar11;
          uVar8 = uStack_8038;
        }
        if (bVar27) {
          pbVar17[1] = (byte)uVar8;
          pbVar17 = pbVar17 + 2;
          uVar8 = 0;
        }
      }
      pbVar11 = pbVar17;
    } while (puVar14 < param_2 + param_3 + -0xc);
    if (puVar14 <= (ushort *)((int)puVar10 + 1)) goto LAB_00017b3c;
LAB_00017b58:
    if (uVar8 == 0) {
      pbVar17 = pbVar17 + -1;
      goto LAB_00017b5e;
    }
    bVar6 = (char)uVar8 - 1;
    uVar8 = ~uVar8;
  }
  else {
    if (puVar14 <= (ushort *)((int)puVar10 + 1)) {
      uVar8 = 2;
LAB_00017b3c:
      do {
        puVar15 = (ushort *)((int)puVar14 + 1);
        uVar4 = *puVar14;
        uVar8 = uVar8 + 1;
        if (uVar8 == 0x20) {
          pbVar17[1] = 0x1f;
        }
        *pbVar17 = (byte)uVar4;
        if (uVar8 == 0x20) {
          uVar8 = 0;
          pbVar17 = pbVar17 + 2;
        }
        else {
          pbVar17 = pbVar17 + 1;
        }
        puVar14 = puVar15;
      } while (puVar15 <= (ushort *)((int)puVar10 + 1));
      goto LAB_00017b58;
    }
    bVar6 = 1;
    uVar8 = 0xfffffffd;
  }
  pbVar17[uVar8] = bVar6;
LAB_00017b5e:
  *param_4 = *param_4 | 0x20;
  return (int)pbVar17 - (int)param_4;
}



/* FUNCTION direct_hash_init @ 0001811c */

void direct_hash_init(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_2 < 0xb) {
    param_2 = 0xb;
  }
  *(int *)(param_1 + 4) = param_2;
  return;
}



/* FUNCTION direct_hash_create @ 0001812c */

undefined4 direct_hash_create(undefined4 param_1,undefined4 *param_2)

{
  void *pvVar1;
  
  pvVar1 = direct_calloc(1,0x18);
  if (pvVar1 == (void *)0x0) {
    direct_messages_warn("direct_hash_create","hash.c",0x85,"out of memory");
    return 0x192fa3b2;
  }
  direct_hash_init(pvVar1,param_1);
  *param_2 = pvVar1;
  return 0;
}



/* FUNCTION direct_hash_deinit @ 00018174 */

void direct_hash_deinit(int param_1)

{
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* FUNCTION direct_hash_destroy @ 00018188 */

void direct_hash_destroy(void *param_1)

{
  direct_hash_deinit();
  direct_free(param_1);
  return;
}



/* FUNCTION direct_hash_count @ 0001819c */

undefined4 direct_hash_count(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION direct_hash_insert @ 000181a0 */

undefined4 direct_hash_insert(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint extraout_r1;
  size_t extraout_r1_00;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint __nmemb;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar2 = direct_calloc(*(size_t *)(param_1 + 4),8);
    *(void **)(param_1 + 0x10) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      direct_messages_warn("direct_hash_insert","hash.c",0xd7,"out of memory");
      return 0x192fa3b2;
    }
  }
  uVar8 = *(uint *)(param_1 + 4);
  if ((int)uVar8 / 2 < *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) {
    __nmemb = 0xb;
    puVar7 = &DAT_00021d5c;
    while (__nmemb <= uVar8) {
      if (puVar7 == (uint *)"direct_hash_remove") {
        __nmemb = 0xd342ab;
        goto LAB_0001825c;
      }
      __nmemb = *puVar7;
      puVar7 = puVar7 + 1;
    }
    if ((int)__nmemb < 0xb) {
      __nmemb = 0xb;
    }
    if (0xd342aa < (int)__nmemb) {
      __nmemb = 0xd342ab;
    }
LAB_0001825c:
    piVar9 = direct_calloc(__nmemb,8);
    if (piVar9 == (int *)0x0) {
      if (*direct_config << 0x1d < 0) {
        return 0x192fa3b2;
      }
      direct_messages_warn("direct_hash_insert","hash.c",0xed,"out of memory");
      return 0x192fa3b2;
    }
    iVar5 = *(int *)(param_1 + 4);
    piVar6 = *(int **)(param_1 + 0x10);
    if (0 < iVar5) {
      piVar10 = piVar6;
      do {
        while (!(0xfffffffc < piVar10[1] - 1U && piVar10[1] != -2)) {
          FUN_00020984(*piVar10,__nmemb);
          piVar11 = piVar9 + extraout_r1_00 * 2;
          sVar3 = extraout_r1_00;
          if (piVar11[1] - 1U < 0xfffffffd || piVar11[1] == -2) {
            do {
              sVar3 = sVar3 + 1;
              piVar11 = piVar9 + sVar3 * 2;
              if (sVar3 == __nmemb) {
                sVar3 = 0;
                piVar11 = piVar9;
              }
            } while (piVar11[1] - 1U < 0xfffffffd || piVar11[1] == -2);
          }
          iVar1 = *piVar10;
          iVar4 = piVar10[1];
          piVar10 = piVar10 + 2;
          *piVar11 = iVar1;
          piVar11[1] = iVar4;
          if (piVar10 == piVar6 + iVar5 * 2) goto LAB_000182ce;
        }
        piVar10 = piVar10 + 2;
      } while (piVar10 != piVar6 + iVar5 * 2);
    }
LAB_000182ce:
    direct_free(piVar6);
    *(uint *)(param_1 + 4) = __nmemb;
    *(int **)(param_1 + 0x10) = piVar9;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    piVar9 = *(int **)(param_1 + 0x10);
    __nmemb = uVar8;
  }
  FUN_00020984(param_2,__nmemb);
  uVar8 = extraout_r1;
  piVar6 = piVar9 + extraout_r1 * 2;
  while( true ) {
    iVar5 = piVar6[1];
    if (0xfffffffc < iVar5 - 1U && iVar5 != -2) {
      if (iVar5 == -1) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      }
      iVar5 = *(int *)(param_1 + 8);
      *piVar6 = param_2;
      piVar6[1] = param_3;
      *(int *)(param_1 + 8) = iVar5 + 1;
      return 0;
    }
    uVar8 = uVar8 + 1;
    if (*piVar6 == param_2) break;
    piVar6 = piVar9 + uVar8 * 2;
    if (uVar8 == __nmemb) {
      uVar8 = 0;
      piVar6 = piVar9;
    }
  }
  if (*direct_config << 0x1c < 0) {
    return 0x192fa3ab;
  }
  direct_messages_bug("direct_hash_insert","hash.c",0x115,"key already exists");
  return 0x192fa3ab;
}



/* FUNCTION direct_hash_remove @ 000183c4 */

undefined4 direct_hash_remove(int param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
    return 0x192fa3b5;
  }
  iVar5 = *(int *)(param_1 + 4);
  FUN_00020984(param_2,iVar5);
  iVar1 = extraout_r1;
  piVar2 = piVar4 + extraout_r1 * 2;
  do {
    if (piVar2[1] == 0) {
LAB_00018404:
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn("direct_hash_remove","hash.c",0x13a,"key not found");
      }
      return 0x192fa3c6;
    }
    if ((piVar2[1] != -1) && (param_2 == *piVar2)) {
      if (iVar1 != -1) {
        iVar5 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(param_1 + 0xc);
        piVar4[iVar1 * 2 + 1] = -1;
        *(int *)(param_1 + 8) = iVar5 + -1;
        *(int *)(param_1 + 0xc) = iVar3 + 1;
        return 0;
      }
      goto LAB_00018404;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar4 + iVar1 * 2;
    if (iVar5 == iVar1) {
      iVar1 = 0;
      piVar2 = piVar4;
    }
  } while( true );
}



/* FUNCTION direct_hash_lookup @ 0001847c */

int direct_hash_lookup(int param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    iVar4 = *(int *)(param_1 + 4);
    FUN_00020984(param_2,iVar4);
    iVar1 = extraout_r1;
    piVar2 = piVar3 + extraout_r1 * 2;
    while( true ) {
      if (piVar2[1] == 0) {
        return 0;
      }
      if ((piVar2[1] != -1) && (param_2 == *piVar2)) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar3 + iVar1 * 2;
      if (iVar4 == iVar1) {
        iVar1 = 0;
        piVar2 = piVar3;
      }
    }
    if (iVar1 != -1) {
      return piVar3[iVar1 * 2 + 1];
    }
  }
  return 0;
}



/* FUNCTION direct_hash_iterate @ 000184c4 */

void direct_hash_iterate(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if ((iVar3 == 0) || (iVar4 = *(int *)(param_1 + 4), iVar4 < 1)) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(iVar3 + iVar2 * 8 + 4);
    if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
      iVar3 = (*param_2)(param_1,*(undefined4 *)(iVar3 + iVar2 * 8),iVar1,param_3,param_4);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = *(int *)(param_1 + 4);
    }
    iVar2 = iVar2 + 1;
    if (iVar4 <= iVar2) break;
    iVar3 = *(int *)(param_1 + 0x10);
  }
  return;
}



/* FUNCTION __D_interface_init @ 00018508 */

void __D_interface_init(void)

{
  direct_recursive_mutex_init(&DAT_00035668);
  return;
}



/* FUNCTION __D_interface_deinit @ 00018514 */

void __D_interface_deinit(void)

{
  direct_mutex_deinit(&DAT_00035668);
  return;
}



/* FUNCTION workaround_func @ 00018520 */

void workaround_func(void)

{
  return;
}



/* FUNCTION DirectRegisterInterface @ 00018524 */

void DirectRegisterInterface(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  pvVar1 = direct_calloc(1,0x28);
  pcVar3 = (code *)*param_1;
  *(undefined4 **)((int)pvVar1 + 0x18) = param_1;
  uVar2 = (*pcVar3)();
  pcVar3 = (code *)param_1[1];
  *(undefined4 *)((int)pvVar1 + 0x1c) = uVar2;
  uVar2 = (*pcVar3)();
  *(undefined4 *)((int)pvVar1 + 0x20) = uVar2;
  direct_mutex_lock(&DAT_00035668);
  *(void **)((int)pvVar1 + 4) = DAT_00035680;
  if (DAT_00035680 == (void *)0x0) {
    *(void **)((int)pvVar1 + 8) = pvVar1;
  }
  else {
    *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)((int)DAT_00035680 + 8);
    *(void **)((int)DAT_00035680 + 8) = pvVar1;
  }
  DAT_00035680 = pvVar1;
  direct_mutex_unlock();
  return;
}



/* FUNCTION DirectUnregisterInterface @ 00018574 */

void DirectUnregisterInterface(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *__ptr;
  bool bVar3;
  
  direct_mutex_lock(&DAT_00035668);
  if (DAT_00035680 != (void *)0x0) {
    __ptr = DAT_00035680;
    do {
      if (*(int *)((int)__ptr + 0x18) == param_1) {
        pvVar2 = *(void **)((int)__ptr + 4);
        iVar1 = *(int *)((int)__ptr + 8);
        if (pvVar2 == (void *)0x0) {
          bVar3 = __ptr != DAT_00035680;
          *(int *)((int)DAT_00035680 + 8) = iVar1;
          if (bVar3) {
            *(undefined4 *)(iVar1 + 4) = 0;
            goto LAB_000154a8;
          }
        }
        else {
          bVar3 = __ptr != DAT_00035680;
          *(int *)((int)pvVar2 + 8) = iVar1;
          if (bVar3) {
            *(void **)(iVar1 + 4) = pvVar2;
            goto LAB_000154a8;
          }
        }
        DAT_00035680 = pvVar2;
LAB_000154a8:
        *(undefined4 *)((int)__ptr + 4) = 0;
        *(undefined4 *)((int)__ptr + 8) = 0;
        direct_mutex_unlock(&DAT_00035668);
        direct_free(__ptr);
        return;
      }
      __ptr = *(void **)((int)__ptr + 4);
    } while (__ptr != (void *)0x0);
  }
  direct_mutex_unlock(&DAT_00035668);
  if (*direct_config << 0x1c < 0) {
    return;
  }
  direct_messages_bug("DirectUnregisterInterface","interface.c",0xa3,"implementation not found");
  return;
}



/* FUNCTION DirectProbeInterface @ 00018624 */

bool DirectProbeInterface(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x10))(param_2);
  return iVar1 == 0;
}



/* FUNCTION DirectGetInterface @ 00018634 */

undefined4
DirectGetInterface(undefined4 *param_1,char *param_2,char *param_3,code *param_4,undefined4 param_5)

{
  code *pcVar1;
  dirent *pdVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  DIR *__dirp;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int *piVar15;
  undefined1 auStack_1178 [8];
  char acStack_1170 [4];
  char *local_116c;
  undefined *local_1168;
  int local_1164;
  char *local_1160;
  undefined *local_115c;
  int local_1158;
  char *local_1154;
  char *local_1150;
  char *local_114c;
  char *local_1148;
  code *local_1144;
  int *local_1140;
  undefined4 *local_113c;
  dirent *local_1138;
  dirent dStack_1134;
  char acStack_1028 [4100];
  
  local_1138 = (dirent *)0x0;
  local_114c = param_3;
  local_1144 = param_4;
  local_113c = param_1;
  direct_mutex_lock(&DAT_00035668);
  pcVar1 = local_1144;
  pcVar14 = local_114c;
  puVar12 = DAT_00035680;
  if (param_2 == (char *)0x0 || param_3 != (char *)0x0) goto joined_r0x0001870e;
  local_1140 = (int *)&direct_config;
  puVar13 = (undefined4 *)direct_config[0x2e];
  if (puVar13 == (undefined4 *)0x0) {
    if (DAT_00035680 != (undefined *)0x0) {
      do {
        if ((((param_2 == (char *)0x0) ||
             (iVar4 = strcmp(param_2,*(char **)(puVar12 + 0x1c)), iVar4 == 0)) &&
            ((pcVar14 == (char *)0x0 ||
             (iVar4 = strcmp(pcVar14,*(char **)(puVar12 + 0x20)), iVar4 == 0)))) &&
           ((pcVar1 == (code *)0x0 ||
            (iVar4 = (*pcVar1)(*(undefined4 *)(puVar12 + 0x18),param_5), iVar4 != 0)))) {
          iVar4 = *(int *)(puVar12 + 0x24);
          *local_113c = *(undefined4 *)(puVar12 + 0x18);
          *(int *)(puVar12 + 0x24) = iVar4 + 1;
          if ((iVar4 + 1 == 1) && (-1 < *direct_config << 0x1e)) {
            direct_messages_info
                      ("Direct/Interface: Using \'%s\' implementation of \'%s\'.\n",
                       *(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
          }
          goto LAB_00018758;
        }
        puVar12 = *(undefined **)(puVar12 + 4);
joined_r0x0001870e:
      } while (puVar12 != (undefined *)0x0);
      if (param_2 == (char *)0x0) {
        direct_mutex_unlock(&DAT_00035668);
        return 0x192fa3b9;
      }
      local_1140 = (int *)&direct_config;
    }
  }
  else {
    pcVar3 = (char *)*puVar13;
    pcVar14 = (char *)0x0;
    while (local_1144 = pcVar1, pcVar3 != (char *)0x0) {
      iVar4 = strcmp(pcVar3,param_2);
      pcVar1 = local_1144;
      pcVar11 = pcVar14 + 1;
      if (iVar4 == 0) {
        if (puVar12 == (undefined *)0x0) {
          piVar9 = (int *)*local_1140;
        }
        else {
          piVar9 = (int *)*local_1140;
          local_1148 = pcVar11;
          do {
            pcVar3 = *(char **)(piVar9[0x2f] + (int)pcVar14 * 4);
            if ((pcVar3 == (char *)0x0) ||
               (iVar4 = strcmp(pcVar3,*(char **)(puVar12 + 0x20)), iVar4 == 0)) {
              if (pcVar1 != (code *)0x0) {
                iVar4 = (*pcVar1)(*(undefined4 *)(puVar12 + 0x18),param_5);
                if (iVar4 == 0) {
                  piVar9 = (int *)*local_1140;
                  goto LAB_00018984;
                }
                piVar9 = (int *)*local_1140;
              }
              iVar4 = *piVar9;
              iVar10 = *(int *)(puVar12 + 0x24);
              *local_113c = *(undefined4 *)(puVar12 + 0x18);
              *(int *)(puVar12 + 0x24) = iVar10 + 1;
              if (-1 < iVar4 << 0x1e) {
                direct_messages_info
                          ("Direct/Interface: Using \'%s\' cached default implementation of \'%s\'.\n"
                           ,*(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
              }
              goto LAB_00018758;
            }
LAB_00018984:
            puVar12 = *(undefined **)(puVar12 + 4);
          } while (puVar12 != (undefined *)0x0);
          pcVar11 = local_1148;
          puVar12 = DAT_00035680;
        }
        puVar13 = (undefined4 *)piVar9[0x2e];
      }
      pcVar14 = pcVar11;
      pcVar1 = local_1144;
      pcVar3 = (char *)puVar13[(int)pcVar11];
    }
    if (puVar12 != (undefined *)0x0) {
      do {
        iVar4 = strcmp(param_2,*(char **)(puVar12 + 0x1c));
        if ((iVar4 == 0) &&
           ((pcVar1 == (code *)0x0 ||
            (iVar4 = (*pcVar1)(*(undefined4 *)(puVar12 + 0x18),param_5), iVar4 != 0)))) {
          iVar4 = *(int *)(puVar12 + 0x24);
          *local_113c = *(undefined4 *)(puVar12 + 0x18);
          *(int *)(puVar12 + 0x24) = iVar4 + 1;
          if ((iVar4 + 1 == 1) && (-1 < *(int *)*local_1140 << 0x1e)) {
            direct_messages_info
                      ("Direct/Interface: Using \'%s\' implementation of \'%s\'.\n",
                       *(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
          }
LAB_00018758:
          direct_mutex_unlock(&DAT_00035668);
          return 0;
        }
        puVar12 = *(undefined **)(puVar12 + 4);
      } while (puVar12 != (undefined *)0x0);
    }
  }
  pcVar14 = *(char **)(*local_1140 + 0x14);
  if (pcVar14 == (char *)0x0) {
    sVar5 = strlen(param_2);
    pcVar14 = 
    "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/lib/directfb-1.6-0-pure"
    ;
    pcVar3 = "/";
    iVar10 = sVar5 + 0x86;
    iVar4 = -(sVar5 + 0x8d & 0xfffffff8);
    piVar9 = (int *)(auStack_1178 + iVar4);
    local_1150 = acStack_1170 + iVar4;
  }
  else {
    sVar5 = strlen(pcVar14);
    sVar6 = strlen(param_2);
    iVar10 = sVar5 + sVar6 + 0xd;
    iVar4 = -(sVar5 + sVar6 + 0x14 & 0xfffffff8);
    piVar9 = (int *)(auStack_1178 + iVar4);
    local_1150 = acStack_1170 + iVar4;
    if (pcVar14[sVar5 - 1] == '/') {
      pcVar3 = "";
    }
    else {
      pcVar3 = "/";
      piVar9 = (int *)(auStack_1178 + iVar4);
    }
  }
  pcVar11 = local_1150;
  *piVar9 = (int)pcVar3;
  piVar9[1] = (int)param_2;
  direct_snprintf(pcVar11,iVar10,"%s%sinterfaces/%s",pcVar14);
  __dirp = opendir(pcVar11);
  if (__dirp == (DIR *)0x0) {
    direct_mutex_unlock(&DAT_00035668);
    piVar9 = __errno_location();
    uVar8 = errno2result(*piVar9);
    return uVar8;
  }
  piVar15 = *(int **)(*local_1140 + 0xb8);
  if ((piVar15 != (int *)0x0) && (pcVar14 = (char *)*piVar15, pcVar14 != (char *)0x0)) {
    local_115c = &DAT_00035668;
    local_1160 = "%s/%s";
    local_116c = "Direct/Interface: Unable to dlopen `%s\'!\n";
    local_1168 = &DAT_00035668;
    iVar4 = 0;
    do {
      iVar10 = strcmp(pcVar14,param_2);
      if (iVar10 == 0) {
        local_1158 = iVar4 << 2;
        local_1148 = param_2;
        while( true ) {
          iVar10 = readdir_r(__dirp,&dStack_1134,&local_1138);
          pdVar2 = local_1138;
          param_2 = local_1148;
          if ((iVar10 != 0) || (local_1138 == (dirent *)0x0)) break;
          pcVar3 = local_1138->d_name;
          sVar5 = strlen(pcVar3);
          puVar12 = local_115c;
          pcVar14 = local_1160;
          if ((3 < sVar5) &&
             ((pdVar2->d_name[sVar5 - 1] == 'o' && (pdVar2->d_name[sVar5 - 2] == 's')))) {
            iVar10 = *(int *)(local_115c + 0x18);
            *piVar9 = (int)pcVar3;
            local_1164 = iVar10;
            direct_snprintf(acStack_1028,0x1000,pcVar14,local_1150);
            for (iVar10 = *(int *)(puVar12 + 0x18); iVar10 != 0; iVar10 = *(int *)(iVar10 + 4)) {
              if ((*(char **)(iVar10 + 0x10) != (char *)0x0) &&
                 (iVar7 = strcmp(*(char **)(iVar10 + 0x10),acStack_1028), iVar7 == 0)) {
                local_1154 = *(char **)(iVar10 + 0x14);
                workaround_func();
                if (local_1154 == (char *)0x0) goto LAB_00018a24;
                goto LAB_00018a4a;
              }
            }
            workaround_func();
LAB_00018a24:
            iVar7 = dlopen(acStack_1028,2);
            if (iVar7 == 0) {
              if (-1 < *(int *)*local_1140 << 0x1c) {
                uVar8 = dlerror();
                direct_messages_dlerror(uVar8,local_116c,acStack_1028);
              }
            }
            else {
              iVar10 = *(int *)(local_1168 + 0x18);
              if (local_1164 == iVar10) {
                dlclose();
              }
              else {
                local_1154 = (char *)iVar7;
                pcVar14 = direct_strdup(acStack_1028);
                *(char **)(iVar10 + 0x10) = pcVar14;
                *(char **)(iVar10 + 0x14) = local_1154;
LAB_00018a4a:
                pcVar3 = *(char **)(iVar10 + 0x20);
                pcVar14 = *(char **)(*(int *)(*local_1140 + 0xbc) + local_1158);
                iVar7 = strcmp(pcVar3,pcVar14);
                if ((((iVar7 == 0) &&
                     (iVar7 = strcmp(local_1148,*(char **)(iVar10 + 0x1c)), iVar7 == 0)) &&
                    (iVar7 = strcmp(pcVar14,pcVar3), iVar7 == 0)) &&
                   ((local_1144 == (code *)0x0 ||
                    (iVar7 = (*local_1144)(*(undefined4 *)(iVar10 + 0x18),param_5), iVar7 != 0)))) {
                  iVar4 = *(int *)(iVar10 + 0x24) + 1;
                  *local_113c = *(undefined4 *)(iVar10 + 0x18);
                  *(int *)(iVar10 + 0x24) = iVar4;
                  if ((iVar4 == 1) && (-1 < *(int *)*local_1140 << 0x1e)) {
                    direct_messages_info
                              ("Direct/Interface: Loaded \'%s\' implementation of \'%s\'.\n",
                               *(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar10 + 0x1c));
                  }
                  closedir(__dirp);
                  direct_mutex_unlock(&DAT_00035668);
                  return 0;
                }
              }
            }
          }
        }
        rewinddir(__dirp);
        piVar15 = *(int **)(*local_1140 + 0xb8);
      }
      pcVar14 = (char *)piVar15[iVar4 + 1];
      iVar4 = iVar4 + 1;
    } while (pcVar14 != (char *)0x0);
  }
  local_1148 = "%s/%s";
  local_1154 = "Direct/Interface: Unable to dlopen `%s\'!\n";
  do {
    do {
      iVar4 = readdir_r(__dirp,&dStack_1134,&local_1138);
      pdVar2 = local_1138;
      if ((iVar4 != 0) || (local_1138 == (dirent *)0x0)) {
        closedir(__dirp);
        direct_mutex_unlock(&DAT_00035668);
        return 0x192fa3b9;
      }
      pcVar14 = local_1138->d_name;
      sVar5 = strlen(pcVar14);
    } while (((sVar5 < 4) || (pdVar2->d_name[sVar5 - 1] != 'o')) ||
            (pdVar2->d_name[sVar5 - 2] != 's'));
    *piVar9 = (int)pcVar14;
    local_115c = DAT_00035680;
    direct_snprintf(acStack_1028,0x1000,local_1148,local_1150);
    if (DAT_00035680 != (undefined *)0x0) {
      puVar12 = DAT_00035680;
      do {
        if ((*(char **)(puVar12 + 0x10) != (char *)0x0) &&
           (iVar4 = strcmp(*(char **)(puVar12 + 0x10),acStack_1028), iVar4 == 0)) {
          local_1158 = *(int *)(puVar12 + 0x14);
          workaround_func();
          if (local_1158 != 0) goto LAB_00018b86;
          goto LAB_000188d8;
        }
        puVar12 = *(undefined **)(puVar12 + 4);
      } while (puVar12 != (undefined *)0x0);
    }
    workaround_func();
LAB_000188d8:
    iVar4 = dlopen(acStack_1028,2);
    puVar12 = DAT_00035680;
    if (iVar4 == 0) {
      if (-1 < *(int *)*local_1140 << 0x1c) {
        uVar8 = dlerror();
        direct_messages_dlerror(uVar8,local_1154,acStack_1028);
      }
    }
    else if (local_115c == DAT_00035680) {
      dlclose();
    }
    else {
      local_1158 = iVar4;
      pcVar14 = direct_strdup(acStack_1028);
      *(char **)(puVar12 + 0x10) = pcVar14;
      *(int *)(puVar12 + 0x14) = local_1158;
LAB_00018b86:
      iVar4 = strcmp(param_2,*(char **)(puVar12 + 0x1c));
      if (((iVar4 == 0) &&
          ((local_114c == (char *)0x0 ||
           (iVar4 = strcmp(local_114c,*(char **)(puVar12 + 0x20)), iVar4 == 0)))) &&
         ((local_1144 == (code *)0x0 ||
          (iVar4 = (*local_1144)(*(undefined4 *)(puVar12 + 0x18),param_5), iVar4 != 0)))) {
        iVar4 = *(int *)(puVar12 + 0x24);
        *local_113c = *(undefined4 *)(puVar12 + 0x18);
        *(int *)(puVar12 + 0x24) = iVar4 + 1;
        if ((iVar4 + 1 == 1) && (-1 < *(int *)*local_1140 << 0x1e)) {
          direct_messages_info
                    ("Direct/Interface: Loaded \'%s\' implementation of \'%s\'.\n",
                     *(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
        }
        closedir(__dirp);
        direct_mutex_unlock(&DAT_00035668);
        return 0;
      }
    }
  } while( true );
}



/* FUNCTION __D_interface_dbg_init @ 00018cec */

void __D_interface_dbg_init(void)

{
  return;
}



/* FUNCTION __D_interface_dbg_deinit @ 00018cf0 */

void __D_interface_dbg_deinit(void)

{
  return;
}



/* FUNCTION direct_print_interface_leaks @ 00018cf4 */

void direct_print_interface_leaks(void)

{
  return;
}



/* FUNCTION __D_log_init @ 00018cf8 */

void __D_log_init(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  DAT_00035688 = 0;
  direct_recursive_mutex_init(&DAT_0003568c);
  direct_log_init(&DAT_00035684,0,extraout_r2,in_r3);
  return;
}



/* FUNCTION __D_log_deinit @ 00018d1c */

void __D_log_deinit(void)

{
  direct_log_deinit(&DAT_00035684);
  direct_mutex_deinit(&DAT_0003568c);
  DAT_000356b4 = 0;
  return;
}



/* FUNCTION direct_log_create @ 00018d3c */

int direct_log_create(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *__ptr;
  int iVar1;
  
  __ptr = direct_calloc(1,0x30);
  if (__ptr == (void *)0x0) {
    direct_messages_warn("direct_log_create","log.c",0x58,"out of memory");
    return 0x192fa3b2;
  }
  *(undefined4 *)((int)__ptr + 4) = param_1;
  direct_recursive_mutex_init((int)__ptr + 8);
  iVar1 = direct_log_init(__ptr,param_2);
  if (iVar1 == 0) {
    *param_3 = __ptr;
    return 0;
  }
  direct_mutex_deinit((int)__ptr + 8);
  direct_free(__ptr);
  return iVar1;
}



/* FUNCTION direct_log_destroy @ 00018db0 */

undefined4 direct_log_destroy(void *param_1)

{
  if (DAT_000356b4 == param_1) {
    DAT_000356b4 = (void *)0x0;
  }
  direct_log_deinit();
  direct_mutex_deinit((int)param_1 + 8);
  direct_free(param_1);
  return 0;
}



/* FUNCTION direct_log_set_default @ 00018ddc */

undefined4 direct_log_set_default(undefined4 param_1)

{
  DAT_000356b4 = param_1;
  return 0;
}



/* FUNCTION direct_log_default @ 00018dec */

undefined * direct_log_default(void)

{
  undefined *puVar1;
  
  puVar1 = DAT_000356b4;
  if (DAT_000356b4 == (undefined *)0x0) {
    puVar1 = &DAT_00035684;
  }
  return puVar1;
}



/* FUNCTION direct_log_printf @ 00018e00 */

undefined4 direct_log_printf(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  undefined4 uVar2;
  char acStack_7f8 [2000];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 == 0) && (param_1 = direct_log_default(), param_1 == 0)) {
    uVar2 = 0x192fa3ab;
  }
  else {
    iVar1 = direct_vsnprintf(acStack_7f8,2000,param_2,&uStack_8);
    if (iVar1 < 0) {
      uVar2 = 0x192fa3a9;
    }
    else if (iVar1 < 2000) {
      direct_mutex_lock(param_1 + 8);
      uVar2 = (**(code **)(param_1 + 0x24))(param_1,acStack_7f8,iVar1);
      direct_mutex_unlock(param_1 + 8);
    }
    else {
      __s = direct_malloc(iVar1 + 1U);
      if (__s == (char *)0x0) {
        uVar2 = 0x192fa3b2;
      }
      else {
        iVar1 = direct_vsnprintf(__s,iVar1 + 1U,param_2,&uStack_8);
        if (iVar1 < 0) {
          direct_free(__s);
          uVar2 = 0x192fa3a9;
        }
        else {
          direct_mutex_lock(param_1 + 8);
          uVar2 = (**(code **)(param_1 + 0x24))(param_1,__s,iVar1);
          direct_mutex_unlock(param_1 + 8);
          if (__s != acStack_7f8) {
            direct_free(__s);
          }
        }
      }
    }
  }
  return uVar2;
}



/* FUNCTION direct_log_lock @ 00018ee4 */

void direct_log_lock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar1 = direct_log_default();
    param_3 = extraout_r2;
  }
  direct_mutex_lock((int)uVar1 + 8,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  return;
}



/* FUNCTION direct_log_unlock @ 00018efc */

void direct_log_unlock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar1 = direct_log_default();
    param_3 = extraout_r2;
  }
  direct_mutex_unlock((int)uVar1 + 8,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  return;
}



/* FUNCTION direct_log_set_buffer @ 00018f14 */

undefined4 direct_log_set_buffer(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = direct_log_default();
    if (*(code **)(iVar2 + 0x2c) == (code *)0x0) {
      return 0x192fa3ad;
    }
                    /* WARNING: Could not recover jumptable at 0x00018f36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x2c))(iVar2,param_2,param_3);
    return uVar1;
  }
  if (*(code **)(param_1 + 0x2c) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x00018f1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x2c))();
  return uVar1;
}



/* FUNCTION direct_log_flush @ 00018f50 */

undefined4 direct_log_flush(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = direct_log_default();
    if (*(code **)(iVar2 + 0x28) == (code *)0x0) {
      return 0x192fa3ad;
    }
                    /* WARNING: Could not recover jumptable at 0x00018f6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x28))(iVar2,param_2);
    return uVar1;
  }
  if (*(code **)(param_1 + 0x28) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x00018f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x28))();
  return uVar1;
}



/* FUNCTION FUN_00018f88 @ 00018f88 */

undefined4 FUN_00018f88(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t __n;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  
  if (*(int *)(param_1 + 0xc) == DAT_000356b8) goto LAB_00018fa0;
  iVar1 = direct_mutex_lock(&DAT_000356bc);
  if (iVar1 != 0) {
    return 0x10;
  }
  pcVar7 = *(char **)(param_1 + 4);
  iVar1 = DAT_000356d4;
  if (DAT_000356d4 == 0) {
    pcVar7 = strchr(pcVar7,0x2f);
    if (pcVar7 == (char *)0x0) goto LAB_00019060;
LAB_00019038:
    *(int *)(param_1 + 0xc) = DAT_000356b8;
  }
  else {
    do {
      iVar2 = direct_strcasecmp(*(char **)(iVar1 + 0xc),pcVar7);
      if (iVar2 == 0) goto LAB_00018fc6;
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
    pcVar3 = strchr(pcVar7,0x2f);
    if (pcVar3 != (char *)0x0) {
      sVar4 = strlen(pcVar7);
      for (iVar1 = DAT_000356d4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        while( true ) {
          pcVar3 = *(char **)(iVar1 + 0xc);
          __n = strlen(pcVar3);
          if (((int)sVar4 <= (int)__n) || (pcVar7[__n] != '/')) break;
          iVar2 = direct_strncasecmp(pcVar3,pcVar7,__n);
          if (iVar2 == 0) goto LAB_00018fc6;
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == 0) goto LAB_00019038;
        }
      }
      goto LAB_00019038;
    }
LAB_00019060:
    *(int *)(param_1 + 0xc) = DAT_000356b8;
  }
  uVar6 = *(undefined4 *)(direct_config + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(direct_config + 4);
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  goto LAB_00018fde;
LAB_00018fc6:
  uVar5 = *(undefined4 *)(iVar1 + 0x14);
  uVar6 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(int *)(param_1 + 0xc) = DAT_000356b8;
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
LAB_00018fde:
  direct_mutex_unlock(&DAT_000356bc);
LAB_00018fa0:
  return *(undefined4 *)(param_1 + 0x14);
}



/* FUNCTION __D_log_domain_init @ 0001908c */

void __D_log_domain_init(void)

{
  DAT_000356b8 = 1;
  (*(code *)&LAB_00015258)(&DAT_000356bc);
  return;
}



/* FUNCTION __D_log_domain_deinit @ 000190a0 */

void __D_log_domain_deinit(void)

{
  direct_mutex_deinit(&DAT_000356bc);
  return;
}



/* FUNCTION direct_log_domain_configure @ 000190b0 */

void direct_log_domain_configure(char *param_1,undefined4 *param_2)

{
  int iVar1;
  void *__ptr;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = direct_mutex_lock(&DAT_000356bc);
  __ptr = DAT_000356d4;
  if (iVar1 == 0) {
    for (; __ptr != (void *)0x0; __ptr = *(void **)((int)__ptr + 4)) {
      iVar1 = direct_strcasecmp(*(char **)((int)__ptr + 0xc),param_1);
      if (iVar1 == 0) goto LAB_000190e2;
    }
    direct_mutex_unlock(&DAT_000356bc);
    __ptr = direct_calloc(1,0x18);
    if (__ptr != (void *)0x0) {
      pcVar2 = direct_strdup(param_1);
      *(char **)((int)__ptr + 0xc) = pcVar2;
      if (pcVar2 == (char *)0x0) {
        if (-1 < *direct_config << 0x1d) {
          direct_messages_warn("direct_log_domain_configure","log_domain.c",0xa8,"out of memory");
        }
      }
      else {
        iVar1 = direct_mutex_lock(&DAT_000356bc);
        if (iVar1 == 0) {
          *(void **)((int)__ptr + 4) = DAT_000356d4;
          if (DAT_000356d4 == (void *)0x0) {
            *(void **)((int)__ptr + 8) = __ptr;
          }
          else {
            *(undefined4 *)((int)__ptr + 8) = *(undefined4 *)((int)DAT_000356d4 + 8);
            *(void **)((int)DAT_000356d4 + 8) = __ptr;
          }
          DAT_000356d4 = __ptr;
LAB_000190e2:
          uVar3 = param_2[1];
          *(undefined4 *)((int)__ptr + 0x10) = *param_2;
          *(undefined4 *)((int)__ptr + 0x14) = uVar3;
          DAT_000356b8 = DAT_000356b8 + 1;
          if (DAT_000356b8 == 0) {
            DAT_000356b8 = 1;
          }
          direct_mutex_unlock(&DAT_000356bc);
          return;
        }
        direct_free(*(void **)((int)__ptr + 0xc));
      }
      direct_free(__ptr);
      return;
    }
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn("direct_log_domain_configure","log_domain.c",0xa2,"out of memory");
      return;
    }
  }
  return;
}



/* FUNCTION direct_log_domain_check @ 000191d8 */

char direct_log_domain_check(void)

{
  uint uVar1;
  char cVar2;
  
  if (*(char *)(direct_config + 9) != '\0') {
    return '\0';
  }
  cVar2 = *(char *)(direct_config + 8);
  if (cVar2 == '\0') {
    uVar1 = FUN_00018f88();
    if (uVar1 < 0xe) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  return cVar2;
}



/* FUNCTION direct_log_domain_vprintf @ 0001920c */

undefined4 direct_log_domain_vprintf(int param_1,uint param_2,char *param_3,__gnuc_va_list param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_104;
  char acStack_f0 [204];
  
  if (*(char *)(direct_config + 9) == '\0') {
    if (*(char *)(direct_config + 8) == '\0') {
      uVar1 = FUN_00018f88();
    }
    else {
      uVar1 = 0x10;
    }
    if (uVar1 < param_2) {
      return 0;
    }
  }
  else if (param_2 != 0) {
    return 0;
  }
  uVar8 = direct_clock_get_time(1);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = direct_thread_self();
  direct_trace_debug_indent();
  iVar3 = direct_vsnprintf(acStack_f0,200,param_3,param_4);
  if (iVar3 < 0) {
    return 0x192fa3a9;
  }
  if (iVar3 < 200) {
    local_104 = acStack_f0;
  }
  else {
    local_104 = direct_malloc(iVar3 + 1U);
    if (local_104 == (char *)0x0) {
      return 0x192fa3b2;
    }
    iVar3 = direct_vsnprintf(local_104,iVar3 + 1U,param_3,param_4);
    if (iVar3 < 0) {
      direct_free(local_104);
      return 0x192fa3a9;
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  if (iVar2 == 0) {
    pcVar7 = "  NO NAME";
  }
  else {
    pcVar7 = *(char **)(iVar2 + 4);
  }
  uVar9 = FUN_000209a0((int)uVar8,uVar4,1000,0);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  direct_gettid();
  FUN_000209a0((int)uVar8,uVar4,1000,0);
  FUN_000209a0((int)uVar9,uVar5,1000,0);
  FUN_000209a0((int)uVar9,uVar5,1000,0);
  direct_log_printf(uVar6,"(-) [%-16.16s %3lld.%03lld,%03lld] (%5d) %s: %*s%s",pcVar7);
  if (local_104 != acStack_f0) {
    direct_free(local_104);
  }
  return 0;
}



/* FUNCTION direct_log_domain_log @ 0001938c */

undefined4 direct_log_domain_log(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__s;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char *in_stack_00000004;
  undefined1 uStack00000008;
  char *local_104;
  undefined4 local_fc;
  char acStack_f0 [204];
  
  if (*(char *)(direct_config + 9) == '\0') {
    if (*(char *)(direct_config + 8) == '\0') {
      uVar1 = FUN_00018f88();
    }
    else {
      uVar1 = 0x10;
    }
    if (uVar1 < param_2) {
      return 0;
    }
  }
  else if (param_2 != 0) {
    return 0;
  }
  uVar11 = direct_clock_get_time(1);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar6 = (undefined4)uVar11;
  iVar2 = direct_thread_self();
  uVar1 = direct_trace_debug_indent();
  iVar3 = direct_vsnprintf(acStack_f0,200,in_stack_00000004,&uStack00000008);
  if (iVar3 < 0) {
    return 0x192fa3a9;
  }
  __s = acStack_f0;
  if (199 < iVar3) {
    __s = direct_malloc(iVar3 + 1U);
    if (__s == (char *)0x0) {
      return 0x192fa3b2;
    }
    iVar3 = direct_vsnprintf(__s,iVar3 + 1U,in_stack_00000004,&uStack00000008);
    if (iVar3 < 0) {
      direct_free(__s);
      return 0x192fa3a9;
    }
  }
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  if (iVar3 < 0x1b) {
    iVar5 = 0x1b;
  }
  else {
    iVar5 = 0x2a;
  }
  if (param_2 < 6) {
    if (param_2 < 4) {
      if (param_2 == 3) {
        local_fc = 0x23;
      }
      else if (param_2 == 0) {
        local_fc = 0x20;
      }
      else {
        local_fc = 0x21;
      }
    }
    else {
      local_fc = 0x2a;
    }
  }
  else {
    local_fc = 0x2d;
  }
  uVar11 = FUN_000209a0(uVar6,uVar7,1000,0);
  uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar8 = (undefined4)uVar11;
  if (iVar2 == 0) {
    local_104 = "  NO NAME";
    uVar11 = FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar6,uVar7,1000,0);
    uVar10 = direct_gettid();
    uVar6 = extraout_r3_02;
    uVar7 = extraout_r3_01;
    uVar8 = extraout_r2_01;
    uVar9 = extraout_r2_02;
  }
  else {
    local_104 = *(char **)(iVar2 + 4);
    uVar11 = FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar8,uVar9,1000,0);
    FUN_000209a0(uVar6,uVar7,1000,0);
    uVar10 = *(undefined4 *)(iVar2 + 0x18);
    uVar6 = extraout_r3_00;
    uVar7 = extraout_r3;
    uVar8 = extraout_r2;
    uVar9 = extraout_r2_00;
  }
  direct_log_printf(uVar4,"(%c) [%-16.16s %3lld.%03lld,%03lld] (%5d) %s: %*s%s",local_fc,local_104,
                    uVar11,uVar8,uVar7,uVar9,uVar6,uVar10,*(undefined4 *)(param_1 + 4),
                    (iVar5 - iVar3) + -2 + (uVar1 & 0x1f) * 4,"",__s);
  if (__s != acStack_f0) {
    direct_free(__s);
  }
  return 0;
}



/* FUNCTION FUN_0001957c @ 0001957c */

int FUN_0001957c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00020984(param_2,*(undefined4 *)(param_1 + 4));
  iVar1 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)(iVar1 + extraout_r1 * 8);
  iVar2 = piVar3[1];
  iVar4 = extraout_r1;
  do {
    if (iVar2 == 0) {
      return -1;
    }
    if ((iVar2 != -1) && (*piVar3 == param_2)) {
      iVar1 = (**(code **)(param_1 + 0x14))(param_1,param_3,iVar2,*(undefined4 *)(param_1 + 0x1c));
      if (iVar1 != 0) {
        return iVar4;
      }
      iVar1 = *(int *)(param_1 + 0x10);
    }
    iVar4 = iVar4 + 1;
    iVar2 = iVar4 * 8;
    if (iVar4 == *(int *)(param_1 + 4)) {
      iVar4 = 0;
      iVar2 = 0;
    }
    piVar3 = (int *)(iVar2 + iVar1);
    iVar2 = piVar3[1];
  } while( true );
}



/* FUNCTION direct_map_create @ 000195d8 */

undefined4
direct_map_create(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  void *__ptr;
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  __ptr = direct_calloc(1,0x20);
  if (__ptr == (void *)0x0) {
    direct_messages_warn("direct_map_create","map.c",0xa5,"out of memory");
    return 0x192fa3b2;
  }
  pvVar1 = direct_calloc(param_1,8);
  *(void **)((int)__ptr + 0x10) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    direct_free(__ptr);
    direct_messages_warn("direct_map_create","map.c",0xaa,"out of memory");
    uVar2 = 0x192fa3b2;
  }
  else {
    uVar2 = 0;
    *(uint *)((int)__ptr + 4) = param_1;
    *(undefined4 *)((int)__ptr + 0x14) = param_2;
    *(undefined4 *)((int)__ptr + 0x18) = param_3;
    *(undefined4 *)((int)__ptr + 0x1c) = param_4;
    *param_5 = __ptr;
  }
  return uVar2;
}



/* FUNCTION direct_map_destroy @ 00019670 */

void direct_map_destroy(void *param_1)

{
  direct_free(*(void **)((int)param_1 + 0x10));
  direct_free(param_1);
  return;
}



/* FUNCTION direct_map_insert @ 00019684 */

undefined4 direct_map_insert(int param_1,undefined4 param_2,int param_3)

{
  size_t __nmemb;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int extraout_r1;
  size_t extraout_r1_00;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *__ptr;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (*(uint *)(param_1 + 4) >> 2 < (uint)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc))) {
    __nmemb = *(uint *)(param_1 + 4) * 3;
    puVar3 = direct_calloc(__nmemb,8);
    if (puVar3 == (undefined4 *)0x0) {
      direct_messages_warn("resize_map","map.c",0x72,"out of memory");
    }
    else {
      iVar8 = *(int *)(param_1 + 4);
      if (iVar8 == 0) {
        __ptr = *(undefined4 **)(param_1 + 0x10);
      }
      else {
        __ptr = *(undefined4 **)(param_1 + 0x10);
        puVar10 = __ptr;
        do {
          while (0xfffffffc < puVar10[1] - 1 && puVar10[1] != -2) {
            puVar10 = puVar10 + 2;
            if (puVar10 == __ptr + iVar8 * 2) goto LAB_0001978a;
          }
          FUN_00020984(*puVar10,__nmemb);
          puVar11 = puVar3 + extraout_r1_00 * 2;
          sVar5 = extraout_r1_00;
          if (puVar11[1] - 1 < 0xfffffffd || puVar11[1] == -2) {
            do {
              sVar5 = sVar5 + 1;
              puVar11 = puVar3 + sVar5 * 2;
              if (__nmemb == sVar5) {
                sVar5 = 0;
                puVar11 = puVar3;
              }
            } while (puVar11[1] - 1 < 0xfffffffd || puVar11[1] == -2);
          }
          uVar4 = *puVar10;
          uVar6 = puVar10[1];
          puVar10 = puVar10 + 2;
          *puVar11 = uVar4;
          puVar11[1] = uVar6;
        } while (puVar10 != __ptr + iVar8 * 2);
      }
LAB_0001978a:
      direct_free(__ptr);
      *(size_t *)(param_1 + 4) = __nmemb;
      *(undefined4 **)(param_1 + 0x10) = puVar3;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  iVar1 = (**(code **)(param_1 + 0x18))(param_1,param_2,*(undefined4 *)(param_1 + 0x1c));
  FUN_00020984(iVar1,*(undefined4 *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 0x10);
  piVar9 = (int *)(iVar2 + extraout_r1 * 8);
  iVar7 = piVar9[1];
  iVar8 = extraout_r1;
  if (iVar7 - 1U < 0xfffffffd || iVar7 == -2) {
    do {
      if (*piVar9 == iVar1) {
        iVar2 = (**(code **)(param_1 + 0x14))(param_1,param_2,iVar7,*(undefined4 *)(param_1 + 0x1c))
        ;
        if (iVar2 != 0) {
          if (piVar9[1] == param_3) {
            return 0x192fa3b8;
          }
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3ab;
          }
          direct_messages_bug("direct_map_insert","map.c",0xe8,
                              "different object with matching key already exists");
          return 0x192fa3ab;
        }
        iVar2 = *(int *)(param_1 + 0x10);
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar8 * 8;
      if (iVar8 == *(int *)(param_1 + 4)) {
        iVar7 = 0;
        iVar8 = iVar7;
      }
      piVar9 = (int *)(iVar7 + iVar2);
      iVar7 = piVar9[1];
    } while (iVar7 - 1U < 0xfffffffd || iVar7 == -2);
  }
  if (iVar7 == -1) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  iVar8 = *(int *)(param_1 + 8);
  *piVar9 = iVar1;
  piVar9[1] = param_3;
  *(int *)(param_1 + 8) = iVar8 + 1;
  return 0;
}



/* FUNCTION direct_map_remove @ 0001981c */

undefined4 direct_map_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = (**(code **)(param_1 + 0x18))
                    (param_1,param_2,*(undefined4 *)(param_1 + 0x1c),*(code **)(param_1 + 0x18),
                     param_4);
  iVar2 = FUN_0001957c(param_1,uVar1,param_2);
  if (iVar2 == -1) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn("direct_map_remove","map.c",0x110,"object to remove not found");
      return 0x192fa3c6;
    }
    uVar1 = 0x192fa3c6;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = 0;
    iVar4 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 8 + 4) = 0xffffffff;
    *(int *)(param_1 + 8) = iVar3 + -1;
    *(int *)(param_1 + 0xc) = iVar4 + 1;
  }
  return uVar1;
}



/* FUNCTION direct_map_lookup @ 000198a4 */

undefined4 direct_map_lookup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(param_1 + 0x18))
                    (param_1,param_2,*(undefined4 *)(param_1 + 0x1c),*(code **)(param_1 + 0x18),
                     param_4);
  iVar2 = FUN_0001957c(param_1,uVar1,param_2);
  if (iVar2 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2 * 8 + 4);
  }
  return uVar1;
}



/* FUNCTION direct_map_iterate @ 000198cc */

void direct_map_iterate(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar2 * 8 + 4);
      if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
        iVar1 = (*param_2)(param_1,iVar1,param_3);
        if (iVar1 != 0) {
          return;
        }
        uVar3 = *(uint *)(param_1 + 4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}



/* FUNCTION __D_mem_init @ 00019900 */

void __D_mem_init(void)

{
  return;
}



/* FUNCTION __D_mem_deinit @ 00019904 */

void __D_mem_deinit(void)

{
  return;
}



/* FUNCTION direct_print_memleaks @ 00019908 */

void direct_print_memleaks(void)

{
  return;
}



/* FUNCTION memcpy @ 0001990c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION direct_find_best_memcpy @ 00019910 */

void direct_find_best_memcpy(void)

{
  int *piVar1;
  int iVar2;
  void *__dest;
  void *__src;
  char *__s2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  char *__s1;
  undefined *puVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  int local_30;
  
  piVar1 = direct_config;
  __s1 = (char *)direct_config[3];
  if ((__s1 != (char *)0x0) && (DAT_00035428 != (char *)0x0)) {
    iVar6 = 1;
    __s2 = DAT_00035428;
    puVar8 = &DAT_00035408;
    do {
      iVar2 = strcmp(__s1,__s2);
      if (iVar2 == 0) {
        iVar6 = iVar6 * 0x20;
        if (*(int *)(iVar6 + 0x35420) == 0) {
          direct_memcpy = *(undefined4 *)(&DAT_00035410 + iVar6);
          if (*piVar1 << 0x1e < 0) {
            return;
          }
          direct_messages_info
                    ("Direct/Memcpy: Forced to use %s\n",*(undefined4 *)(&DAT_0003540c + iVar6));
          return;
        }
        break;
      }
      __s2 = *(char **)(puVar8 + 0x40);
      iVar6 = iVar6 + 1;
      puVar8 = puVar8 + 0x20;
    } while (__s2 != (char *)0x0);
  }
  __dest = direct_malloc(0x7d000);
  if (__dest == (void *)0x0) {
    return;
  }
  __src = direct_malloc(0x7d000);
  if (__src != (void *)0x0) {
    puVar8 = &DAT_00035408;
    memcpy(__dest,__src,0x7d000);
    memcpy(__src,__dest,0x7d000);
    if (DAT_00035428 != (char *)0x0) {
      iVar6 = 1;
      local_30 = 0;
      do {
        if (*(int *)(puVar8 + 0x38) == 0) {
          lVar10 = direct_clock_get_time(1);
          pvVar3 = __dest;
          pvVar7 = __src;
          do {
            pvVar4 = (void *)((int)pvVar3 + 0x400);
            (**(code **)(puVar8 + 0x28))(pvVar3,pvVar7);
            pvVar3 = pvVar4;
            pvVar7 = (void *)((int)pvVar7 + 0x400);
          } while (pvVar4 != (void *)((int)__dest + 0x7d000));
          lVar11 = direct_clock_get_time(1);
          lVar11 = lVar11 - lVar10;
          uVar5 = (uint)((ulonglong)lVar11 >> 0x20);
          *(longlong *)(puVar8 + 0x30) = lVar11;
          if (local_30 == 0) {
            local_30 = iVar6;
          }
          else {
            bVar9 = *(uint *)(&DAT_0003541c + local_30 * 0x20) <= uVar5;
            if (uVar5 == *(uint *)(&DAT_0003541c + local_30 * 0x20)) {
              bVar9 = *(uint *)(&DAT_00035418 + local_30 * 0x20) <= (uint)lVar11;
            }
            if (bVar9) {
            }
            else {
              local_30 = iVar6;
            }
          }
        }
        piVar1 = (int *)(puVar8 + 0x40);
        puVar8 = puVar8 + 0x20;
        iVar6 = iVar6 + 1;
      } while (*piVar1 != 0);
      if (local_30 != 0) {
        direct_memcpy = *(undefined4 *)(&DAT_00035410 + local_30 * 0x20);
        if (-1 < *direct_config << 0x1e) {
          direct_messages_info
                    ("Direct/Memcpy: Using %s\n",*(undefined4 *)(&DAT_0003540c + local_30 * 0x20));
        }
      }
    }
    direct_free(__dest);
    __dest = __src;
  }
  direct_free(__dest);
  return;
}



/* FUNCTION direct_print_memcpy_routines @ 00019aa4 */

void direct_print_memcpy_routines(void)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  
  direct_log_printf(0,"\nPossible values for memcpy option are:\n\n");
  puVar1 = &DAT_00035408;
  iVar2 = DAT_00035428;
  while (iVar2 != 0) {
    if (*(int *)(puVar1 + 0x38) == 0) {
      pcVar3 = "supported";
    }
    else {
      pcVar3 = "";
    }
    direct_log_printf(0,"  %-10s  %-27s  %s\n",iVar2,*(undefined4 *)(puVar1 + 0x24),pcVar3);
    iVar2 = *(int *)(puVar1 + 0x40);
    puVar1 = puVar1 + 0x20;
  }
  direct_log_printf(0,"\n");
  return;
}



/* FUNCTION direct_messages_info @ 00019b14 */

void direct_messages_info(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_220 [516];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_1,&uStack_c);
  direct_log_printf(0,"(*) %s",acStack_220);
  return;
}



/* FUNCTION direct_messages_error @ 00019b4c */

void direct_messages_error(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_220 [516];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_1,&uStack_c);
  direct_log_printf(0,&DAT_000221d4,acStack_220);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION direct_messages_derror @ 00019b8c */

void direct_messages_derror(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char acStack_220 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_2,&uStack_8);
  uVar1 = DirectResultString(param_1);
  direct_log_printf(0,"(!) %s    --> %s\n",acStack_220,uVar1);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION direct_messages_perror @ 00019bd4 */

void direct_messages_perror(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char acStack_220 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_2,&uStack_8);
  uVar1 = direct_strerror(param_1);
  direct_log_printf(0,"(!) %s    --> %s\n",acStack_220,uVar1);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION direct_messages_dlerror @ 00019c1c */

void direct_messages_dlerror(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_220 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_2,&uStack_8);
  direct_log_printf(0,"(!) %s    --> %s\n",acStack_220,param_1);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION direct_messages_once @ 00019c60 */

void direct_messages_once
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;
  char acStack_218 [512];
  
  direct_vsnprintf(acStack_218,0x200,param_4,&param_5);
  direct_log_printf(0," (!!!)  *** ONCE [%s] *** [%s:%d in %s()]\n",acStack_218,param_2,param_3,
                    param_1);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION direct_messages_unimplemented @ 00019cb0 */

void direct_messages_unimplemented(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  direct_log_printf(0," (!!!)  *** UNIMPLEMENTED [%s] *** [%s:%d]\n",param_1,param_2,param_3);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION direct_messages_bug @ 00019cd8 */

void direct_messages_bug(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                        undefined1 param_5)

{
  undefined1 uStack00000000;
  char acStack_218 [512];
  
  direct_vsnprintf(acStack_218,0x200,param_4,&param_5);
  direct_log_printf(0," (!?!)  *** BUG [%s] *** [%s:%d in %s()]\n",acStack_218,param_2,param_3,
                    param_1);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION direct_messages_warn @ 00019d24 */

void direct_messages_warn
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;
  char acStack_218 [512];
  
  direct_vsnprintf(acStack_218,0x200,param_4,&param_5);
  direct_log_printf(0," (!!!)  *** WARNING [%s] *** [%s:%d in %s()]\n",acStack_218,param_2,param_3,
                    param_1);
  direct_trace_print_stack(0);
  return;
}



/* FUNCTION FUN_00019d70 @ 00019d70 */

int FUN_00019d70(int param_1,char *param_2)

{
  int iVar1;
  
  while ((param_1 != 0 &&
         ((*(char **)(param_1 + 0x18) == (char *)0x0 ||
          (iVar1 = strcmp(*(char **)(param_1 + 0x18),param_2), iVar1 != 0))))) {
    param_1 = *(int *)(param_1 + 4);
  }
  return param_1;
}



/* FUNCTION FUN_00019d90 @ 00019d90 */

int FUN_00019d90(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  char *param0;
  char *__s_00;
  undefined4 auStack_28 [2];
  
  __s = (char *)*param_1;
  if (*__s == '/') {
    sVar1 = 0;
    __s_00 = "";
  }
  else {
    __s_00 = (char *)direct_config[5];
    if (__s_00 == (char *)0x0) {
      sVar1 = 0x79;
      __s_00 = 
      "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/lib/directfb-1.6-0-pure"
      ;
    }
    else {
      sVar1 = strlen(__s_00);
    }
  }
  sVar2 = strlen(__s);
  sVar3 = strlen(param_2);
  iVar4 = -(sVar3 + sVar2 + sVar1 + 10 & 0xfffffff8);
  param0 = (char *)((int)auStack_28 + iVar4 + 8);
  *(char **)((int)auStack_28 + iVar4) = param_2;
  sprintf(param0,"%s/%s/%s",__s_00,__s,*(char **)((int)auStack_28 + iVar4));
  iVar4 = dlopen(param0,2);
  if ((iVar4 == 0) && (-1 < *direct_config << 0x1c)) {
    uVar5 = dlerror();
    direct_messages_dlerror(uVar5,"Direct/Modules: Unable to dlopen `%s\'!\n",param0);
  }
  return iVar4;
}



/* FUNCTION direct_modules_register @ 00019e54 */

void direct_modules_register(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  void *pvVar5;
  undefined1 uVar6;
  
  iVar2 = FUN_00019d70(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1c) = param_4;
    *(undefined1 *)(iVar2 + 0x14) = 1;
    return;
  }
  pvVar5 = *(void **)(param_1 + 0xc);
  if (pvVar5 == (void *)0x0) {
    pvVar5 = direct_calloc(1,0x2c);
    if (pvVar5 == (void *)0x0) {
      direct_messages_warn("direct_modules_register","modules.c",0x79,"out of memory");
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined1 *)((int)pvVar5 + 0x14) = 1;
  *(int *)((int)pvVar5 + 0x10) = param_1;
  pcVar3 = direct_strdup(param_3);
  *(char **)((int)pvVar5 + 0x18) = pcVar3;
  *(undefined4 *)((int)pvVar5 + 0x1c) = param_4;
  piVar1 = direct_config;
  uVar6 = 0;
  if (direct_config != (int *)0x0) {
    piVar4 = (int *)direct_config[4];
    uVar6 = 0;
    if (piVar4 != (int *)0x0) {
      pcVar3 = (char *)*piVar4;
      uVar6 = 0;
      if (pcVar3 != (char *)0x0) {
        do {
          iVar2 = strcmp(pcVar3,param_3);
          if (iVar2 == 0) {
            if (*piVar1 << 0x1e < 0) {
              uVar6 = 1;
            }
            else {
              uVar6 = 1;
              direct_messages_info("Direct/Modules: suppress module \'%s\'\n",pcVar3);
            }
            break;
          }
          piVar4 = piVar4 + 1;
          pcVar3 = (char *)*piVar4;
          uVar6 = 0;
        } while (pcVar3 != (char *)0x0);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined1 *)((int)pvVar5 + 0x16) = uVar6;
  if (iVar2 != param_2) {
    if (-1 < *direct_config << 0x1c) {
      iVar2 = *(int *)((int)pvVar5 + 0x24);
      if (iVar2 == 0) {
        iVar2 = *(int *)((int)pvVar5 + 0x18);
      }
      direct_messages_error
                ("Direct/Modules: ABI version of \'%s\' (%d) does not match %d!\n",iVar2,param_2);
    }
    *(undefined1 *)((int)pvVar5 + 0x16) = 1;
  }
  iVar2 = *(int *)(param_1 + 8);
  *(int *)((int)pvVar5 + 4) = iVar2;
  if (iVar2 == 0) {
    *(void **)((int)pvVar5 + 8) = pvVar5;
  }
  else {
    *(undefined4 *)((int)pvVar5 + 8) = *(undefined4 *)(iVar2 + 8);
    *(void **)(iVar2 + 8) = pvVar5;
  }
  *(void **)(param_1 + 8) = pvVar5;
  return;
}



/* FUNCTION direct_modules_unregister @ 00019f68 */

void direct_modules_unregister(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  
  __ptr = (void *)FUN_00019d70(*(undefined4 *)(param_1 + 8));
  if (__ptr != (void *)0x0) {
    direct_free(*(void **)((int)__ptr + 0x18));
    iVar2 = *(int *)((int)__ptr + 4);
    iVar1 = *(int *)((int)__ptr + 8);
    if (iVar2 == 0) {
      *(int *)(*(int *)(param_1 + 8) + 8) = iVar1;
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
    }
    if (__ptr == *(void **)(param_1 + 8)) {
      *(int *)(param_1 + 8) = iVar2;
    }
    else {
      *(int *)(iVar1 + 4) = iVar2;
    }
    *(undefined4 *)((int)__ptr + 4) = 0;
    *(undefined4 *)((int)__ptr + 8) = 0;
    direct_free(__ptr);
    return;
  }
  if (*direct_config << 0x1c < 0) {
    return;
  }
  direct_messages_error
            ("Direct/Modules: Unregister failed, could not find \'%s\' module!\n",param_2);
  return;
}



/* FUNCTION direct_modules_explore_directory @ 00019fd4 */

int direct_modules_explore_directory(undefined4 *param_1)

{
  dirent *pdVar1;
  size_t sVar2;
  DIR *__dirp;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *__s;
  char *pcVar8;
  int iVar9;
  char acStack_148 [4];
  void *local_144;
  char *local_140;
  undefined **local_13c;
  dirent *local_138;
  dirent dStack_134;
  
  pcVar8 = (char *)*param_1;
  sVar7 = 0;
  local_13c = &__DT_PLTGOT;
  local_138 = (dirent *)0x0;
  if (*pcVar8 == '/') {
    __s = "";
  }
  else {
    __s = *(char **)(direct_config + 0x14);
    if (__s == (char *)0x0) {
      sVar7 = 0x79;
      __s = 
      "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/lib/directfb-1.6-0-pure"
      ;
    }
    else {
      sVar7 = strlen(__s);
    }
  }
  sVar2 = strlen(pcVar8);
  iVar9 = -(sVar2 + sVar7 + 9 & 0xfffffff8);
  sprintf(acStack_148 + iVar9,"%s/%s",__s,pcVar8);
  __dirp = opendir(acStack_148 + iVar9);
  if (__dirp == (DIR *)0x0) {
    return 0;
  }
  iVar9 = 0;
  local_140 = "Direct/Modules: Module \'%s\' did not register itself after loading!\n";
LAB_0001a050:
  do {
    do {
      do {
        iVar3 = readdir_r(__dirp,&dStack_134,&local_138);
        pdVar1 = local_138;
        if ((iVar3 != 0) || (local_138 == (dirent *)0x0)) {
          closedir(__dirp);
          return iVar9;
        }
        pcVar8 = local_138->d_name;
        sVar7 = strlen(pcVar8);
      } while (((sVar7 < 4) || (pdVar1->d_name[sVar7 - 1] != 'o')) ||
              (pdVar1->d_name[sVar7 - 2] != 's'));
      for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        if ((*(char **)(iVar3 + 0x24) != (char *)0x0) &&
           (iVar4 = strcmp(*(char **)(iVar3 + 0x24),pcVar8), iVar4 == 0)) goto LAB_0001a050;
      }
      pvVar5 = direct_calloc(1,0x2c);
    } while (pvVar5 == (void *)0x0);
    *(undefined4 **)((int)pvVar5 + 0x10) = param_1;
    *(undefined1 *)((int)pvVar5 + 0x15) = 1;
    local_144 = pvVar5;
    pcVar8 = direct_strdup(local_138->d_name);
    *(char **)((int)local_144 + 0x24) = pcVar8;
    if (pcVar8 != (char *)0x0) {
      uVar6 = *(undefined4 *)((int)local_144 + 0x10);
      param_1[3] = local_144;
      iVar3 = FUN_00019d90(uVar6,pcVar8);
      if (iVar3 == 0) {
LAB_0001a138:
        iVar3 = param_1[2];
        *(undefined1 *)((int)local_144 + 0x16) = 1;
        *(int *)((int)local_144 + 4) = iVar3;
        if (iVar3 == 0) {
          *(void **)((int)local_144 + 8) = local_144;
        }
        else {
          *(undefined4 *)((int)local_144 + 8) = *(undefined4 *)(iVar3 + 8);
          *(void **)(iVar3 + 8) = local_144;
        }
        param_1[2] = local_144;
      }
      else {
        if (*(char *)((int)local_144 + 0x14) == '\0') {
          dlclose();
          if ((**(uint **)local_13c[0xf6] & 8) == 0) {
            direct_messages_error(local_140,local_138->d_name);
          }
          goto LAB_0001a138;
        }
        if (*(char *)((int)local_144 + 0x16) == '\0') {
          iVar9 = iVar9 + 1;
          *(int *)((int)local_144 + 0x28) = iVar3;
        }
        else {
          *(undefined1 *)((int)local_144 + 0x14) = 0;
          dlclose();
        }
      }
      param_1[3] = 0;
      goto LAB_0001a050;
    }
    direct_free(local_144);
  } while( true );
}



/* FUNCTION direct_module_ref @ 0001a188 */

undefined4 direct_module_ref(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x16) != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = FUN_00019d90(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    if (*(char *)(param_1 + 0x14) == '\0') {
      return 0;
    }
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return *(undefined4 *)(param_1 + 0x1c);
}



/* FUNCTION direct_module_unref @ 0001a1b8 */

void direct_module_unref(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar2;
  if ((iVar2 == 0) && (*(char *)(param_1 + 0x15) != '\0')) {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    dlclose(uVar1);
    return;
  }
  return;
}



/* FUNCTION direct_vsnprintf @ 0001a1d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION direct_snprintf @ 0001a1d8 */

void direct_snprintf(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  direct_vsnprintf(param_1,param_2,param_3,&uStack_4);
  return;
}



/* FUNCTION direct_print @ 0001a1f4 */

undefined4
direct_print(char *param_1,size_t param_2,char *param_3,__gnuc_va_list param_4,undefined4 *param_5)

{
  int iVar1;
  char *__s;
  size_t __size;
  
  *param_5 = param_1;
  if (param_1 == (char *)0x0) {
    __size = 2;
  }
  else {
    *param_1 = '\0';
    iVar1 = direct_vsnprintf(param_1,param_2,param_3,param_4);
    if (iVar1 < 0) {
      return 0x192fa3a9;
    }
    if (iVar1 < (int)param_2) {
      return 0;
    }
    __size = iVar1 + 1;
  }
  __s = direct_malloc(__size);
  if (__s == (char *)0x0) {
    return 0x192fa3b2;
  }
  iVar1 = direct_vsnprintf(__s,__size,param_3,param_4);
  if (iVar1 < 0) {
    direct_free(__s);
    return 0x192fa3a9;
  }
  *param_5 = __s;
  return 0;
}



/* FUNCTION FUN_0001a264 @ 0001a264 */

undefined4 FUN_0001a264(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = *(undefined4 **)(param_2 + 0x3c);
  if (*(char *)(param_2 + 0x35) == '\0') {
    iVar4 = param_2 + 8;
    bVar1 = false;
    do {
      while (iVar2 = direct_fifo_pull(iVar4), iVar2 == 0) {
        if ((bVar1) && ((code *)puVar3[2] != (code *)0x0)) {
          (*(code *)puVar3[2])(param_2,*(undefined4 *)(param_2 + 0x44));
        }
        iVar2 = *(int *)(param_2 + 0x48);
        if (iVar2 != 0) {
          while (iVar2 = direct_fifo_wait_timed(iVar4,iVar2), iVar2 == 0x192fa3ba) {
            if ((code *)puVar3[3] != (code *)0x0) {
              (*(code *)puVar3[3])(param_2,*(undefined4 *)(param_2 + 0x44));
            }
            iVar2 = *(int *)(param_2 + 0x48);
          }
          bVar1 = false;
          goto LAB_0001a2c0;
        }
        if ((code *)puVar3[3] != (code *)0x0) {
          (*(code *)puVar3[3])(param_2,*(undefined4 *)(param_2 + 0x44));
        }
        bVar1 = false;
        direct_fifo_wait(iVar4);
        if (*(char *)(param_2 + 0x35) != '\0') {
          return 0;
        }
      }
      if ((!bVar1) && ((code *)*puVar3 != (code *)0x0)) {
        (*(code *)*puVar3)(param_2,*(undefined4 *)(param_2 + 0x44));
      }
      iVar2 = (*(code *)puVar3[1])
                        (param_2,iVar2 + 0xc,*(undefined4 *)(param_2 + 0x44),(code *)puVar3[1],
                         param_4);
      if ((iVar2 == 0) || (*direct_config << 0x1c < 0)) {
        bVar1 = true;
      }
      else {
        direct_messages_derror
                  (iVar2,"Direct/Processor: Processing failed! (%s)\n",
                   *(undefined4 *)(param_2 + 0x38));
        bVar1 = true;
      }
LAB_0001a2c0:
    } while (*(char *)(param_2 + 0x35) == '\0');
  }
  return 0;
}



/* FUNCTION direct_processor_init @ 0001a340 */

undefined4
direct_processor_init
          (int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = direct_strdup(param_2);
  *(char **)(param_1 + 0x38) = pcVar1;
  if (pcVar1 == (char *)0x0) {
    direct_messages_warn("direct_processor_init","processor.c",0x99,"out of memory");
    return 0x192fa3b2;
  }
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x44) = param_5;
  *(undefined4 *)(param_1 + 0x48) = param_6;
  iVar2 = FUN_00020728(8000,param_4);
  *(int *)(param_1 + 0x30) = iVar2 + 1;
  direct_fifo_init(param_1 + 8);
  direct_fifo_init(param_1 + 0x1c);
  iVar2 = direct_thread_create(0,0x1a265,param_1,param_2);
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 == 0) {
    direct_fifo_destroy(param_1 + 8);
    direct_fifo_destroy(param_1 + 0x1c);
    direct_free(*(void **)(param_1 + 0x38));
    uVar3 = 0x192fa3aa;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION direct_processor_destroy @ 0001a3e8 */

undefined4 direct_processor_destroy(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + 8;
  *(undefined1 *)(param_1 + 0x35) = 1;
  iVar3 = param_1 + 0x1c;
  direct_thread_terminate(*(undefined4 *)(param_1 + 4));
  direct_fifo_wakeup(iVar2);
  direct_fifo_wakeup(iVar3);
  direct_thread_join(*(undefined4 *)(param_1 + 4));
  direct_thread_destroy(*(undefined4 *)(param_1 + 4));
  while (pvVar1 = (void *)direct_fifo_pull(iVar2), pvVar1 != (void *)0x0) {
    direct_free(pvVar1);
  }
  direct_fifo_destroy(iVar2);
  while (pvVar1 = (void *)direct_fifo_pull(iVar3), pvVar1 != (void *)0x0) {
    direct_free(pvVar1);
  }
  direct_fifo_destroy(iVar3);
  direct_free(*(void **)(param_1 + 0x38));
  return 0;
}



/* FUNCTION direct_processor_allocate @ 0001a450 */

int direct_processor_allocate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = (void *)direct_fifo_pop(param_1 + 0x1c);
  if ((pvVar1 == (void *)0x0) &&
     (pvVar1 = direct_calloc(1,*(int *)(param_1 + 0x40) + 0xc), pvVar1 == (void *)0x0)) {
    direct_messages_warn("direct_processor_allocate","processor.c",0xf3,"out of memory",param_4);
    iVar2 = 0;
  }
  else {
    iVar2 = (int)pvVar1 + 0xc;
  }
  return iVar2;
}



/* FUNCTION direct_processor_post @ 0001a498 */

int direct_processor_post(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  uint uStack_14;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x3c) + 4))
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x44));
    if ((iVar3 == 0) || (*direct_config << 0x1c < 0)) {
      return iVar3;
    }
    iVar3 = direct_messages_derror
                      (iVar3,"Direct/Processor: Processing directly failed! (%s)\n",
                       *(undefined4 *)(param_1 + 0x38),param_4);
    return iVar3;
  }
  piVar5 = (int *)(param_1 + 0x10);
  uVar4 = 0;
  uStack_14 = 1;
  uVar2 = uStack_14;
  while( true ) {
    uStack_14 = uVar2;
    iVar3 = *(int *)(param_1 + 0x10);
    *(int *)(param_2 + -0xc) = iVar3;
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar6 = false;
      if (iVar7 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar6 = true;
        if (bVar1) {
          bVar6 = false;
          *piVar5 = param_2 + -0xc;
        }
      }
    } while (bVar6);
    if (iVar3 == iVar7) break;
    uVar4 = uVar4 + uStack_14 & 0x7f;
    uStack_14 = 0;
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        uStack_14 = uStack_14 + 1;
        uVar2 = uStack_14;
      } while (uStack_14 < uVar4);
    }
  }
  if (*(int *)(param_1 + 0xc) == 0 || iVar3 == 0) {
    return 0;
  }
  direct_futex_wake(param_1 + 0xc,1);
  return 0;
}



/* FUNCTION direct_processor_recycle @ 0001a4e4 */

void direct_processor_recycle(int param_1,int param_2)

{
  (*(code *)&LAB_00015b7c)(param_1 + 0x1c,param_2 + -0xc);
  return;
}



/* FUNCTION __D_result_init @ 0001a4ec */

void __D_result_init(void)

{
  (*(code *)&LAB_00015258)(&DAT_000356d8);
  return;
}



/* FUNCTION __D_result_deinit @ 0001a4f8 */

void __D_result_deinit(void)

{
  direct_mutex_deinit(&DAT_000356d8);
  return;
}



/* FUNCTION DirectResultTypeRegister @ 0001a504 */

int DirectResultTypeRegister(int param_1)

{
  int iVar1;
  
  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = direct_hash_lookup(&DAT_0003548c,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    iVar1 = direct_hash_insert(&DAT_0003548c,*(undefined4 *)(param_1 + 8),param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 1;
    }
  }
  else {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar1 = 0;
  }
  direct_mutex_unlock(&DAT_000356d8);
  return iVar1;
}



/* FUNCTION DirectResultTypeUnregister @ 0001a55c */

int DirectResultTypeUnregister(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  
  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      iVar1 = direct_hash_remove(&DAT_0003548c,*(undefined4 *)(param_1 + 8),extraout_r2,0,param_4);
    }
    direct_mutex_unlock(&DAT_000356d8);
  }
  return iVar1;
}



/* FUNCTION DirectResultString @ 0001a59c */

char * DirectResultString(uint param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return "OK";
  }
  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 != 0) {
    return (char *)0x0;
  }
  uVar3 = param_1 + ((param_1 >> 3) / 0x65) * -0x328;
  iVar1 = direct_hash_lookup(&DAT_0003548c,param_1 - uVar3,0x328,(param_1 >> 3) * 0xa237c33);
  direct_mutex_unlock(&DAT_000356d8);
  if (iVar1 == 0) {
    return "UNKNOWN RESULT TYPE";
  }
  if (uVar3 < *(uint *)(iVar1 + 0x10)) {
    pcVar2 = (char *)(*(undefined4 **)(iVar1 + 0xc))[uVar3];
  }
  else {
    pcVar2 = (char *)**(undefined4 **)(iVar1 + 0xc);
  }
  return pcVar2;
}



/* FUNCTION direct_serial_wait @ 0001a60c */

int direct_serial_wait(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + 0xc);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  do {
    uVar3 = *(uint *)(param_1 + 4);
    uVar4 = *(uint *)(param_2 + 4);
    if (uVar4 <= uVar3) {
      if (uVar3 == uVar4) {
        uVar3 = *(uint *)(param_1 + 8);
        uVar4 = *(uint *)(param_2 + 8);
        if (uVar3 < uVar4) goto LAB_0001a656;
      }
      iVar2 = 0;
      break;
    }
LAB_0001a656:
    iVar2 = direct_futex_wait(param_1 + 0x10,*(undefined4 *)(param_1 + 0x10),uVar3,uVar4,param_4);
  } while (iVar2 == 0);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  return iVar2;
}



/* FUNCTION direct_serial_notify @ 0001a664 */

undefined4 direct_serial_notify(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_2 + 4);
  if (*(uint *)(param_1 + 4) < uVar4) {
    uVar3 = *(undefined4 *)(param_2 + 8);
    *(uint *)(param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 8) = uVar3;
    iVar5 = *(int *)(param_1 + 0xc);
  }
  else {
    if (*(uint *)(param_1 + 4) != uVar4) {
      return 0;
    }
    if (*(uint *)(param_2 + 8) <= *(uint *)(param_1 + 8)) {
      return 0;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_2 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  if (iVar5 < 1) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x10);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  uVar3 = direct_futex_wake(piVar2,0x400);
  return uVar3;
}



/* FUNCTION FUN_0001a6ac @ 0001a6ac */

void FUN_0001a6ac(void)

{
  int iVar1;
  int *piVar2;
  sigaction *__act;
  _func_4849 *__sig;
  
  __act = (sigaction *)&DAT_000356f4;
  do {
    __sig = __act[-1].sa_restorer;
    if (__sig != (_func_4849 *)0xffffffff) {
      iVar1 = sigaction((int)__sig,__act,(sigaction *)0x0);
      if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
        piVar2 = __errno_location();
        direct_messages_perror
                  (*piVar2,"Direct/Signals: Unable to restore previous handler for signal %d!\n",
                   __sig);
      }
      __act[-1].sa_restorer = (_func_4849 *)0xffffffff;
    }
    __act = (sigaction *)&__act[2].sa_mask;
  } while (__act != (sigaction *)0x36444);
  return;
}



/* FUNCTION direct_signals_initialize @ 0001af50 */

undefined4 direct_signals_initialize(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  undefined4 *puVar4;
  sigaction *__oact;
  _func_4849 *__signo;
  _union_1051 local_b4;
  sigset_t sStack_b0;
  undefined4 local_30;
  
  direct_recursive_mutex_init(&DAT_00036440);
  __oact = (sigaction *)&DAT_000356f4;
  puVar4 = &DAT_00022cd8;
  do {
    while (piVar2 = direct_config, __oact[-1].sa_restorer = (_func_4849 *)0xffffffff,
          (char)piVar2[6] == '\0') {
LAB_0001af90:
      __oact = (sigaction *)&__oact[2].sa_mask;
      puVar4 = puVar4 + 1;
      if (__oact == (sigaction *)0x36444) {
        return 0;
      }
    }
    __signo = (_func_4849 *)*puVar4;
    iVar1 = sigismember((sigset_t *)(piVar2 + 7),(int)__signo);
    if (iVar1 != 0) goto LAB_0001af90;
    if (__signo != (_func_4849 *)0xb) {
      local_30 = 0x40000004;
      uVar3 = extraout_r3;
    }
    else {
      uVar3 = 4;
    }
    local_b4.sa_handler = (__sighandler_t)&DAT_0001a8d9;
    if (__signo == (_func_4849 *)0xb) {
      local_30 = uVar3;
    }
    sigemptyset(&sStack_b0);
    iVar1 = sigaction((int)__signo,(sigaction *)&local_b4,__oact);
    if (iVar1 != 0) {
      if (-1 < *direct_config << 0x1c) {
        piVar2 = __errno_location();
        direct_messages_perror
                  (*piVar2,"Direct/Signals: Unable to install signal handler for signal %d!\n",
                   __signo);
      }
      goto LAB_0001af90;
    }
    __oact[-1].sa_restorer = __signo;
    __oact = (sigaction *)&__oact[2].sa_mask;
    puVar4 = puVar4 + 1;
    if (__oact == (sigaction *)0x36444) {
      return 0;
    }
  } while( true );
}



/* FUNCTION direct_signals_shutdown @ 0001b028 */

undefined4 direct_signals_shutdown(void)

{
  FUN_0001a6ac();
  direct_mutex_deinit(&DAT_00036440);
  return 0;
}



/* FUNCTION direct_signals_block_all @ 0001b044 */

void direct_signals_block_all(void)

{
  sigset_t sStack_88;
  
  sigfillset(&sStack_88);
  direct_sigprocmask(0,&sStack_88);
  return;
}



/* FUNCTION direct_signal_handler_add @ 0001b060 */

undefined4
direct_signal_handler_add
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = param_4;
  pvVar2 = direct_calloc(1,0x1c);
  if (pvVar2 == (void *)0x0) {
    if (*direct_config << 0x1d < 0) {
      uVar3 = 0x192fa3b2;
    }
    else {
      direct_messages_warn("direct_signal_handler_add","signals.c",0xb5,"out of memory",puVar5);
      uVar3 = 0x192fa3b2;
    }
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x10) = param_1;
    *(undefined4 *)((int)pvVar2 + 0x14) = param_2;
    *(undefined4 *)((int)pvVar2 + 0x18) = param_3;
    direct_mutex_lock(&DAT_00036440);
    pvVar1 = DAT_00036458;
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    if (pvVar1 == (void *)0x0) {
      *(void **)((int)pvVar2 + 8) = pvVar2;
      DAT_00036458 = pvVar2;
    }
    else {
      iVar4 = *(int *)((int)pvVar1 + 8);
      *(int *)((int)pvVar2 + 8) = iVar4;
      *(void **)((int)pvVar1 + 8) = pvVar2;
      *(void **)(iVar4 + 4) = pvVar2;
    }
    direct_mutex_unlock(&DAT_00036440);
    uVar3 = 0;
    *param_4 = pvVar2;
  }
  return uVar3;
}



/* FUNCTION direct_signal_handler_remove @ 0001b110 */

undefined4 direct_signal_handler_remove(void *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  
  direct_mutex_lock(&DAT_00036440);
  pvVar1 = DAT_00036458;
  pvVar3 = *(void **)((int)param_1 + 4);
  iVar2 = *(int *)((int)param_1 + 8);
  if (pvVar3 == (void *)0x0) {
    bVar4 = param_1 != DAT_00036458;
    *(int *)((int)DAT_00036458 + 8) = iVar2;
    if (bVar4) {
      *(undefined4 *)(iVar2 + 4) = 0;
      goto LAB_0001b134;
    }
  }
  else {
    *(int *)((int)pvVar3 + 8) = iVar2;
    if (param_1 != pvVar1) {
      *(void **)(iVar2 + 4) = pvVar3;
      goto LAB_0001b134;
    }
  }
  DAT_00036458 = pvVar3;
LAB_0001b134:
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  direct_mutex_unlock(&DAT_00036440);
  direct_free(param_1);
  return 0;
}



/* FUNCTION FUN_0001b178 @ 0001b178 */

void FUN_0001b178(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (0 < param_2) {
    puVar2 = param_1;
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        direct_free((void *)*puVar2);
      }
      if ((void *)puVar2[10] != (void *)0x0) {
        direct_free((void *)puVar2[10]);
      }
      puVar1 = puVar2 + 0xc;
      puVar2 = puVar2 + 0xe;
      if ((void *)*puVar1 != (void *)0x0) {
        direct_free((void *)*puVar1);
      }
    } while (puVar2 != param_1 + param_2 * 0xe);
  }
  direct_free(param_1);
  return;
}



/* FUNCTION FUN_0001b1b0 @ 0001b1b0 */

undefined4 FUN_0001b1b0(int param_1,int param_2,int param_3,uint *param_4)

{
  uint __fd;
  uint uVar1;
  int iVar2;
  int *piVar3;
  __suseconds_t *p_Var4;
  undefined4 uVar5;
  short *__optval;
  timeval local_b0;
  fd_set local_a8;
  
  if (param_1 == 0) {
    __fd = 0xffffffff;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      __fd = socket(*(int *)(param_1 + 4),param_2,param_3);
      if ((int)__fd < 0) {
        piVar3 = __errno_location();
        uVar5 = errno2result(*piVar3);
      }
      else {
        uVar1 = fcntl(__fd,3);
        fcntl(__fd,4,uVar1 | 0x800);
        if (param_3 == 0x11) {
          iVar2 = bind(__fd,*(sockaddr **)(param_1 + 0x14),*(socklen_t *)(param_1 + 0x10));
        }
        else {
          iVar2 = connect(__fd,*(sockaddr **)(param_1 + 0x14),*(socklen_t *)(param_1 + 0x10));
        }
        if ((iVar2 == 0) || (piVar3 = __errno_location(), *piVar3 == 0x73)) {
          __optval = *(short **)(param_1 + 0x14);
          local_b0.tv_sec = 0xf;
          local_b0.tv_usec = 0;
          if (*__optval == 2) {
            if ((*(uint *)(__optval + 2) & 0xf0) == 0xe0) {
              local_a8.fds_bits[1] = 0;
              local_a8.fds_bits[0] = *(uint *)(__optval + 2);
              iVar2 = setsockopt(__fd,0,0x23,&local_a8,8);
              if (iVar2 < 0) {
                piVar3 = __errno_location();
                uVar5 = errno2result(*piVar3);
                if (-1 < *direct_config << 0x1c) {
                  iVar2 = *(int *)(param_1 + 0x14);
                  direct_messages_perror
                            (*piVar3,
                             "Direct/Stream: Could not join multicast group (%u.%u.%u.%u)!\n",
                             *(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5),
                             *(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7));
                }
                close(__fd);
                goto LAB_0001b214;
              }
              setsockopt(__fd,1,2,__optval,0x10);
            }
          }
          p_Var4 = &local_b0.tv_usec;
          do {
            p_Var4 = p_Var4 + 1;
            *p_Var4 = 0;
          } while (p_Var4 != local_a8.fds_bits + 0x1f);
          local_a8.fds_bits[(int)__fd >> 5] = 1 << (__fd & 0x1f) | local_a8.fds_bits[(int)__fd >> 5]
          ;
          iVar2 = select(__fd + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_b0);
          if (0 < iVar2) {
            uVar5 = 0;
            break;
          }
          close(__fd);
          if (iVar2 != 0) {
            piVar3 = __errno_location();
            __fd = 0xffffffff;
            uVar5 = errno2result(*piVar3);
            break;
          }
          __fd = 0xffffffff;
          uVar5 = 0x192fa3ba;
        }
      }
LAB_0001b214:
      param_1 = *(int *)(param_1 + 0x1c);
    } while (param_1 != 0);
  }
  *param_4 = __fd;
  return uVar5;
}



/* FUNCTION FUN_0001b354 @ 0001b354 */

undefined4 FUN_0001b354(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_20;
  
  if (param_3 < 0) {
    return 0x192fa3ad;
  }
  iVar1 = -(param_3 + param_2 + 7U & 0xfffffff8);
  uStack_20 = param_4;
  sVar2 = recv(*(int *)(param_1 + 8),(void *)((int)&uStack_20 + iVar1),param_3 + param_2,2);
  if (sVar2 == -1) {
    piVar4 = __errno_location();
    if (*piVar4 == 0xb) {
      return 0x192fa3b5;
    }
    uVar3 = errno2result();
    return uVar3;
  }
  if (sVar2 == 0) {
    uVar3 = 0x192fa3c8;
  }
  else {
    if (sVar2 < param_3) {
      return 0x192fa3b5;
    }
    (*direct_memcpy)(param_4,(int)&uStack_20 + param_3 + iVar1,sVar2 - param_3);
    if (param_5 != (int *)0x0) {
      *param_5 = sVar2 - param_3;
      return 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_0001b3f4 @ 0001b3f4 */

void FUN_0001b3f4(int param_1)

{
  uint uVar1;
  int __fd;
  
  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(addrinfo **)(param_1 + 0x34) != (addrinfo *)0x0) {
    freeaddrinfo(*(addrinfo **)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    close(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  __fd = *(int *)(param_1 + 8);
  if (__fd < 0) {
    return;
  }
  uVar1 = fcntl(__fd,3);
  fcntl(__fd,4,uVar1 & 0xfffff7ff);
  close(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}



/* FUNCTION FUN_0001b4a0 @ 0001b4a0 */

undefined4 FUN_0001b4a0(int param_1)

{
  ssize_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *__buf;
  int iVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  uint local_24;
  byte local_1f;
  
  do {
    do {
      sVar1 = recv(*(int *)(param_1 + 8),&local_24,1,0x100);
      if (sVar1 < 1) {
        return 0x192fa3c8;
      }
    } while ((char)local_24 != '$');
    sVar1 = recv(*(int *)(param_1 + 8),&local_24,7,0x100);
    if (sVar1 < 7) {
      return 0x192fa3c8;
    }
    uVar5 = local_24 >> 0x18;
    iVar4 = (local_24 >> 8 & 0xff) * 0x100 + (local_24 & 0xff) * 0x10000 + (local_24 >> 0x10 & 0xff)
    ;
    if ((uVar5 & 0xfd) != 0x40) {
      iVar4 = iVar4 + -9;
      if (local_1f == 6) {
        return 0x192fa3c8;
      }
      sVar1 = recv(*(int *)(param_1 + 8),&local_24,9,0x100);
      if (sVar1 < 9) {
        return 0x192fa3c8;
      }
      uVar5 = (uint)local_1f;
    }
    sVar1 = recv(*(int *)(param_1 + 8),&local_24,6,0x100);
    __n = iVar4 - 10;
    if (sVar1 < 6) {
      return 0x192fa3c8;
    }
  } while ((int)__n < 1);
  iVar4 = iVar4 + 2;
  pvVar2 = direct_realloc(*(void **)(param_1 + 0x20),*(int *)(param_1 + 0x24) + iVar4);
  *(void **)(param_1 + 0x20) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    direct_messages_warn("rvp_read_packet","stream.c",0x5d7,"out of memory");
    uVar3 = 0x192fa3b2;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar4 + iVar6;
    __buf = (void *)((int)pvVar2 + iVar6 + 0xc);
    *(undefined1 *)((int)pvVar2 + iVar6 + 1) = 0;
    *(undefined1 *)((int)pvVar2 + iVar6) = 0;
    *(char *)((int)pvVar2 + iVar6 + 3) = (char)iVar4;
    *(char *)((int)pvVar2 + iVar6 + 5) = (char)((uVar5 & 3) >> 1);
    *(undefined1 *)((int)pvVar2 + iVar6 + 4) = 0;
    *(char *)((int)pvVar2 + iVar6 + 9) = (char)(local_24 >> 0x18);
    *(undefined1 *)((int)pvVar2 + iVar6 + 10) = 0;
    *(undefined1 *)((int)pvVar2 + iVar6 + 0xb) = 0;
    *(char *)((int)pvVar2 + iVar6 + 2) = (char)((uint)iVar4 >> 8);
    *(char *)((int)pvVar2 + iVar6 + 6) = (char)local_24;
    *(char *)((int)pvVar2 + iVar6 + 7) = (char)(local_24 >> 8);
    *(char *)((int)pvVar2 + iVar6 + 8) = (char)(local_24 >> 0x10);
    do {
      sVar1 = recv(*(int *)(param_1 + 8),__buf,__n,0x100);
      __buf = (void *)((int)__buf + sVar1);
      if (sVar1 < 1) {
        return 0x192fa3c8;
      }
      __n = __n - sVar1;
    } while (__n != 0);
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_0001b5e0 @ 0001b5e0 */

undefined4 FUN_0001b5e0(int param_1)

{
  undefined1 uVar3;
  undefined1 uVar2;
  undefined1 uVar1;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  ssize_t sVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  size_t __n;
  uint uVar11;
  size_t __n_00;
  uint uVar12;
  size_t sVar13;
  void *pvVar14;
  void *__buf;
  char *pcVar15;
  char *pcVar16;
  byte local_34;
  ushort local_33;
  undefined1 local_31;
  undefined4 local_30;
  
  pcVar16 = *(char **)(param_1 + 0x4c);
  do {
    do {
      do {
        sVar7 = recv(*(int *)(param_1 + 8),&local_34,1,0x100);
        if (sVar7 < 1) {
          return 0x192fa3c8;
        }
      } while (local_34 != 0x24);
      sVar7 = recv(*(int *)(param_1 + 8),&local_34,3,0x100);
      bVar5 = local_34;
      if (sVar7 < 3) {
        return 0x192fa3c8;
      }
      uVar12 = (local_33 & 0xff) << 8 | (uint)(local_33 >> 8);
    } while (uVar12 < 0xc);
    sVar7 = recv(*(int *)(param_1 + 8),&local_34,0xc,0x100);
    uVar10 = local_30;
    uVar6 = local_31;
    if (sVar7 < 0xc) {
      return 0x192fa3c8;
    }
    __n_00 = uVar12 - 0xc;
    uVar11 = (uint)*pcVar16;
    pcVar15 = pcVar16;
    if (uVar11 != 0) {
      do {
        if (uVar11 == ((byte)local_33 & 0x7f)) {
          if (uVar11 == 0x20) {
            sVar7 = recv(*(int *)(param_1 + 8),&local_34,1,0x100);
            if (sVar7 < 1) {
              return 0x192fa3c8;
            }
            __n_00 = uVar12 - 0xd;
            if ((local_34 & 4) == 0) {
              sVar13 = 3;
            }
            else {
              sVar13 = 7;
            }
          }
          else if ((int)uVar11 < 0x21) {
            if (uVar11 != 0xe) goto LAB_0001b6e4;
            sVar13 = 4;
          }
          else {
            if (uVar11 != 0x22) goto LAB_0001b6e4;
            sVar7 = recv(*(int *)(param_1 + 8),&local_34,1,0x100);
            if (sVar7 < 1) {
              return 0x192fa3c8;
            }
            __n_00 = uVar12 - 0xd;
            if ((int)((uint)local_34 << 0x18) < 0) {
              if ((local_34 & 0x40) == 0) {
                sVar13 = 7;
              }
              else {
                sVar13 = 0xb;
              }
            }
            else if ((local_34 & 0x40) == 0) {
              sVar13 = 3;
            }
            else {
              sVar13 = 7;
            }
          }
          goto LAB_0001b68e;
        }
        pcVar15 = pcVar15 + 0x10;
        uVar11 = (uint)*pcVar15;
      } while (uVar11 != 0);
    }
    sVar13 = __n_00;
    if (__n_00 != 0) {
LAB_0001b68e:
      do {
        __n = sVar13;
        if (0xb < (int)sVar13) {
          __n = 0xc;
        }
        sVar7 = recv(*(int *)(param_1 + 8),&local_34,__n,0x100);
        __n_00 = __n_00 - sVar7;
        if (sVar7 < 1) {
          return 0x192fa3c8;
        }
        sVar13 = sVar13 - sVar7;
      } while (sVar13 != 0);
LAB_0001b6e4:
      if (0 < (int)__n_00) {
        sVar13 = __n_00;
        if (*(char *)(param_1 + 0x51) != '\0') {
          if (pcVar15[1] == '\x01') {
            sVar13 = __n_00 + 0x13;
          }
          else {
            sVar13 = __n_00 + 0xc;
          }
        }
        pvVar8 = direct_realloc(*(void **)(param_1 + 0x20),*(int *)(param_1 + 0x24) + sVar13);
        *(void **)(param_1 + 0x20) = pvVar8;
        if (pvVar8 == (void *)0x0) {
          direct_messages_warn("rtp_read_packet","stream.c",0x64c,"out of memory");
          uVar10 = 0x192fa3b2;
        }
        else {
          iVar9 = *(int *)(param_1 + 0x24);
          *(size_t *)(param_1 + 0x24) = sVar13 + iVar9;
          pvVar14 = (void *)((int)pvVar8 + iVar9);
          __buf = pvVar14;
          if (*(char *)(param_1 + 0x51) != '\0') {
            uVar1 = (undefined1)((uint)uVar10 >> 0x18);
            uVar2 = (undefined1)((uint)uVar10 >> 0x10);
            uVar3 = (undefined1)((uint)uVar10 >> 8);
            if (pcVar15[1] == '\x01') {
              *(undefined1 *)((int)pvVar14 + 1) = 0;
              *(undefined1 *)((int)pvVar8 + iVar9) = 0;
              __buf = (void *)((int)pvVar14 + 0x13);
              bVar4 = (byte)(__n_00 >> 8) | 0x40;
              *(undefined1 *)((int)pvVar14 + 4) = 0;
              *(undefined1 *)((int)pvVar14 + 10) = 0;
              *(undefined1 *)((int)pvVar14 + 0xb) = 0;
              *(undefined1 *)((int)pvVar14 + 9) = uVar1;
              *(byte *)((int)pvVar14 + 5) = bVar5;
              *(undefined1 *)((int)pvVar14 + 0xd) = 1;
              *(undefined1 *)((int)pvVar14 + 0x12) = uVar6;
              *(char *)((int)pvVar14 + 3) = (char)(__n_00 + 0x13);
              *(char *)((int)pvVar14 + 2) = (char)(__n_00 + 0x13 >> 8);
              *(byte *)((int)pvVar14 + 0xe) = bVar4;
              *(byte *)((int)pvVar14 + 0x10) = bVar4;
              *(char *)((int)pvVar14 + 6) = (char)uVar10;
              *(undefined1 *)((int)pvVar14 + 7) = uVar3;
              *(undefined1 *)((int)pvVar14 + 8) = uVar2;
              *(undefined1 *)((int)pvVar14 + 0xc) = 0x81;
              *(char *)((int)pvVar14 + 0xf) = (char)__n_00;
              *(char *)((int)pvVar14 + 0x11) = (char)__n_00;
            }
            else {
              __buf = (void *)((int)pvVar14 + 0xc);
              *(undefined1 *)((int)pvVar14 + 1) = 0;
              *(undefined1 *)((int)pvVar8 + iVar9) = 0;
              *(undefined1 *)((int)pvVar14 + 4) = 0;
              *(undefined1 *)((int)pvVar14 + 10) = 0;
              *(undefined1 *)((int)pvVar14 + 0xb) = 0;
              *(byte *)((int)pvVar14 + 5) = bVar5;
              *(undefined1 *)((int)pvVar14 + 9) = uVar1;
              *(char *)((int)pvVar14 + 3) = (char)(__n_00 + 0xc);
              *(char *)((int)pvVar14 + 2) = (char)(__n_00 + 0xc >> 8);
              *(char *)((int)pvVar14 + 6) = (char)uVar10;
              *(undefined1 *)((int)pvVar14 + 7) = uVar3;
              *(undefined1 *)((int)pvVar14 + 8) = uVar2;
            }
          }
          do {
            sVar7 = recv(*(int *)(param_1 + 8),__buf,__n_00,0x100);
            __buf = (void *)((int)__buf + sVar7);
            if (sVar7 < 1) {
              return 0x192fa3c8;
            }
            __n_00 = __n_00 - sVar7;
          } while (__n_00 != 0);
          uVar10 = 0;
        }
        return uVar10;
      }
    }
  } while( true );
}



/* FUNCTION FUN_0001b864 @ 0001b864 */

int FUN_0001b864(int param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      uVar2 = *(uint *)(param_1 + 0x24);
      iVar1 = param_3 + uVar4;
      uVar3 = param_2 - uVar4;
      if (uVar2 <= param_2 - uVar4) {
        uVar3 = uVar2;
      }
      if (uVar2 != 0) {
        uVar4 = uVar4 + uVar3;
        (*direct_memcpy)(iVar1,*(undefined4 *)(param_1 + 0x20),uVar3);
        iVar1 = *(int *)(param_1 + 0x24) - uVar3;
        *(int *)(param_1 + 0x24) = iVar1;
        if (iVar1 == 0) {
          direct_free(*(void **)(param_1 + 0x20));
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        else {
          (*direct_memcpy)(*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x20) + uVar3);
        }
        if (param_2 <= uVar4) break;
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        iVar1 = FUN_0001b5e0(param_1);
      }
      else {
        iVar1 = FUN_0001b4a0();
      }
      if (iVar1 != 0) {
        if (uVar4 == 0) {
          return iVar1;
        }
        break;
      }
    } while (uVar4 < param_2);
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar4;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar4;
  }
  return 0;
}



/* FUNCTION FUN_0001b914 @ 0001b914 */

int FUN_0001b914(int param_1,uint param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  
  if ((int)param_3 < 0) {
    return 0x192fa3ad;
  }
  do {
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x24);
      if (param_3 + param_2 <= uVar2) goto LAB_0001b950;
      if (*(char *)(param_1 + 0x50) == '\0') break;
      iVar1 = FUN_0001b4a0(param_1);
      if (iVar1 != 0) goto LAB_0001b948;
    }
    iVar1 = FUN_0001b5e0(param_1);
  } while (iVar1 == 0);
LAB_0001b948:
  uVar2 = *(uint *)(param_1 + 0x24);
  if (param_3 <= uVar2) {
LAB_0001b950:
    if (uVar2 - param_3 <= param_2) {
      param_2 = uVar2 - param_3;
    }
    (*direct_memcpy)(param_4,*(int *)(param_1 + 0x20) + param_3,param_2);
    iVar1 = 0;
    if (param_5 != (uint *)0x0) {
      iVar1 = 0;
      *param_5 = param_2;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0001b99c @ 0001b99c */

void FUN_0001b99c(char *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  size_t sVar8;
  char *__s;
  char *__s_00;
  undefined1 auStack_30 [4];
  undefined4 *local_2c;
  
  local_2c = param_4;
  pcVar2 = strchr(param_1,0x2f);
  if (pcVar2 == (char *)0x0) {
    sVar8 = strlen(param_1);
    pcVar2 = "/";
    iVar1 = -(sVar8 + 8 & 0xfffffff8);
    __s_00 = auStack_30 + iVar1;
    memcpy(auStack_30 + iVar1,param_1,sVar8 + 1);
  }
  else {
    sVar8 = (int)pcVar2 - (int)param_1;
    iVar1 = -(sVar8 + 8 & 0xfffffff8);
    __s_00 = auStack_30 + iVar1;
    memcpy(auStack_30 + iVar1,param_1,sVar8);
    auStack_30[sVar8 + iVar1] = 0;
  }
  pcVar3 = strrchr(__s_00,0x40);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)0x0;
    __s = (char *)0x0;
    pcVar4 = __s_00;
  }
  else {
    *pcVar3 = '\0';
    pcVar4 = strchr(__s_00,0x3a);
    __s = pcVar4;
    if (pcVar4 != (char *)0x0) {
      __s = pcVar4 + 1;
      *pcVar4 = '\0';
    }
    pcVar4 = pcVar3 + 1;
    pcVar3 = __s_00;
  }
  pcVar5 = strchr(pcVar4,0x3a);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = pcVar4;
    if (*pcVar4 == '[') {
      pcVar5 = pcVar4 + 1;
      pcVar7 = strchr(pcVar5,0x5d);
      lVar6 = 0;
      if (pcVar7 != (char *)0x0) goto LAB_0001bac4;
    }
    pcVar4 = direct_strdup(pcVar5);
    *param_2 = pcVar4;
  }
  else {
    lVar6 = strtol(pcVar5 + 1,(char **)0x0,10);
    *pcVar5 = '\0';
    pcVar5 = pcVar4;
    if (*pcVar4 == '[') {
      pcVar5 = pcVar4 + 1;
      pcVar7 = strchr(pcVar5,0x5d);
      if (pcVar7 != (char *)0x0) {
LAB_0001bac4:
        pcVar5 = pcVar4 + 1;
        *pcVar7 = '\0';
      }
    }
    pcVar4 = direct_strdup(pcVar5);
    *param_2 = pcVar4;
    if (lVar6 != 0) {
      *param_3 = lVar6;
    }
  }
  if (pcVar3 != (char *)0x0) {
    pcVar3 = direct_strdup(pcVar3);
    *local_2c = pcVar3;
  }
  if (__s != (char *)0x0) {
    pcVar3 = direct_strdup(__s);
    *param_5 = pcVar3;
  }
  pcVar2 = direct_strdup(pcVar2);
  *param_6 = pcVar2;
  return;
}



/* FUNCTION FUN_0001bae0 @ 0001bae0 */

int FUN_0001bae0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_48 [16];
  addrinfo local_38;
  
  if (param_3 == 6) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  FUN_0001b99c(param_2,param_1 + 0x2c,param_1 + 0x30,param_1 + 0x38,param_1 + 0x3c,param_1 + 0x44);
  direct_snprintf(acStack_48,0x10,"%d",*(undefined4 *)(param_1 + 0x30));
  local_38.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_38.ai_protocol = 0;
  local_38.ai_canonname = (char *)0x0;
  local_38.ai_flags = 2;
  local_38.ai_family = 0;
  local_38.ai_socktype = iVar2;
  local_38.ai_next = (addrinfo *)local_38.ai_addrlen;
  iVar1 = getaddrinfo(*(char **)(param_1 + 0x2c),acStack_48,&local_38,(addrinfo **)(param_1 + 0x34))
  ;
  if (iVar1 == 0) {
    iVar2 = FUN_0001b1b0(*(undefined4 *)(param_1 + 0x34),iVar2,param_3,param_1 + 0x28);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 **)(param_1 + 0x54) = &LAB_0001beb8_1;
      *(undefined4 *)(param_1 + 0x58) = 0x1b355;
      *(undefined4 *)(param_1 + 0x5c) = 0x1c255;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    }
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("Direct/Stream: failed to resolve host \'%s\'!\n",*(undefined4 *)(param_1 + 0x2c));
      return 0x192fa3a9;
    }
    iVar2 = 0x192fa3a9;
  }
  return iVar2;
}



/* FUNCTION FUN_0001bbf0 @ 0001bbf0 */

undefined4 FUN_0001bbf0(int param_1,size_t param_2,__off_t param_3,void *param_4,int *param_5)

{
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  
  _Var1 = lseek(*(int *)(param_1 + 8),param_3,1);
  if (-1 < _Var1) {
    sVar2 = read(*(int *)(param_1 + 8),param_4,param_2);
    if (sVar2 == -1) {
      piVar3 = __errno_location();
      if (*piVar3 == 0xb) {
        sVar2 = 0;
        uVar4 = 0x192fa3b5;
      }
      else {
        uVar4 = errno2result();
        sVar2 = 0;
      }
    }
    else {
      uVar4 = 0x192fa3c8;
      if (sVar2 != 0) {
        uVar4 = 0;
      }
    }
    _Var1 = lseek(*(int *)(param_1 + 8),-sVar2 - param_3,1);
    if (-1 < _Var1) {
      if (param_5 != (int *)0x0) {
        *param_5 = sVar2;
      }
      return uVar4;
    }
  }
  return 0x192fa3a9;
}



/* FUNCTION FUN_0001bc74 @ 0001bc74 */

undefined4 FUN_0001bc74(int param_1,uint param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x24);
  if (uVar5 != 0) {
    if (param_2 <= uVar5) {
      uVar5 = param_2;
    }
    param_2 = param_2 - uVar5;
    (*direct_memcpy)(param_3,*(undefined4 *)(param_1 + 0x20),uVar5);
    iVar4 = *(int *)(param_1 + 0x24) - uVar5;
    *(int *)(param_1 + 0x24) = iVar4;
    if (iVar4 == 0) {
      direct_free(*(void **)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      (*direct_memcpy)(*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x20) + uVar5);
    }
  }
  if (param_2 != 0) {
    sVar2 = read(*(int *)(param_1 + 8),(void *)(param_3 + uVar5),param_2 - uVar5);
    if (sVar2 == -1) {
      if (uVar5 == 0) {
        piVar3 = __errno_location();
        if (*piVar3 == 0xb) {
          return 0x192fa3b5;
        }
        uVar1 = errno2result(*piVar3);
        return uVar1;
      }
    }
    else if (sVar2 == 0) {
      if (uVar5 == 0) {
        return 0x192fa3c8;
      }
    }
    else {
      uVar5 = uVar5 + sVar2;
    }
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar5;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar5;
  }
  return 0;
}



/* FUNCTION FUN_0001bd2c @ 0001bd2c */

undefined4 FUN_0001bd2c(int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  void *pvVar2;
  ssize_t sVar3;
  int *piVar4;
  uint uVar5;
  size_t __size;
  
  if ((int)param_3 < 0) {
    return 0x192fa3ad;
  }
  __size = param_3 + param_2;
  if (*(uint *)(param_1 + 0x24) < __size) {
    pvVar2 = direct_realloc(*(void **)(param_1 + 0x20),__size);
    *(void **)(param_1 + 0x20) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      direct_messages_warn("pipe_peek","stream.c",0x705,"out of memory");
      return 0x192fa3b2;
    }
    sVar3 = read(*(int *)(param_1 + 8),(void *)((int)pvVar2 + *(int *)(param_1 + 0x24)),
                 __size - *(int *)(param_1 + 0x24));
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      if ((*piVar4 != 0xb) || (uVar5 = *(uint *)(param_1 + 0x24), uVar5 == 0)) {
        uVar1 = errno2result();
        return uVar1;
      }
    }
    else {
      uVar5 = sVar3 + *(int *)(param_1 + 0x24);
    }
    *(uint *)(param_1 + 0x24) = uVar5;
    if (uVar5 <= param_3) {
      return 0x192fa3b5;
    }
    param_2 = uVar5 - param_3;
  }
  (*direct_memcpy)(param_4,*(int *)(param_1 + 0x20) + param_3,param_2);
  if (param_5 != (int *)0x0) {
    *param_5 = param_2;
  }
  return 0;
}



/* FUNCTION FUN_0001bdfc @ 0001bdfc */

undefined4 FUN_0001bdfc(int param_1,char *param_2,int param_3)

{
  int iVar1;
  __off_t _Var2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  stat sStack_68;
  
  if (param_2 == (char *)0x0) {
    iVar1 = dup(param_3);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 < 0) goto LAB_0001be92;
    uVar4 = fcntl(iVar1,3);
    fcntl(iVar1,4,uVar4 | 0x800);
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    iVar1 = open(param_2,0x800);
    *(int *)(param_1 + 8) = iVar1;
  }
  _Var2 = lseek(iVar1,0,1);
  if ((_Var2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x1d)) {
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined1 **)(param_1 + 0x54) = &LAB_0001c638_1;
    *(undefined4 *)(param_1 + 0x58) = 0x1bd2d;
    *(undefined4 *)(param_1 + 0x5c) = 0x1bc75;
    return 0;
  }
  iVar1 = __fxstat(3,*(int *)(param_1 + 8),&sStack_68);
  if (-1 < iVar1) {
    *(__off_t *)(param_1 + 0x18) = sStack_68.st_size;
    *(undefined4 *)(param_1 + 0x58) = 0x1bbf1;
    *(undefined4 *)(param_1 + 0x5c) = 0x1c291;
    *(undefined1 **)(param_1 + 0x60) = &LAB_0001bbd0_1;
    return 0;
  }
LAB_0001be92:
  piVar3 = __errno_location();
  uVar5 = errno2result(*piVar3);
  return uVar5;
}



/* FUNCTION FUN_0001bf60 @ 0001bf60 */

int FUN_0001bf60(uint *param_1,char *param_2,int param_3)

{
  uint uVar1;
  ssize_t sVar2;
  uint uVar3;
  __suseconds_t *p_Var4;
  uint uVar5;
  char *__buf;
  int iVar6;
  char *local_b4;
  timeval local_b0;
  fd_set local_a8;
  
  p_Var4 = &local_b0.tv_usec;
  do {
    p_Var4 = p_Var4 + 1;
    *p_Var4 = 0;
  } while (p_Var4 != local_a8.fds_bits + 0x1f);
  uVar1 = *param_1;
  iVar6 = 0;
  uVar3 = uVar1 & 0x1f;
  uVar5 = uVar1 + 0x1f;
  if (-1 < (int)uVar1) {
    uVar5 = uVar1;
  }
  if (-1 < (int)-uVar1) {
    uVar3 = -(-uVar1 & 0x1f);
  }
  local_a8.fds_bits[(int)uVar5 >> 5] = 1 << (uVar3 & 0xff) | local_a8.fds_bits[(int)uVar5 >> 5];
  __buf = param_2;
  while( true ) {
    local_b0.tv_sec = 0xf;
    local_b0.tv_usec = 0;
    select(uVar1 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_b0);
    sVar2 = recv(*param_1,__buf,1,0);
    if (sVar2 != 1) break;
    if (*__buf == '\n') {
      local_b4 = param_2;
      if ((iVar6 != 0) && (local_b4 = param_2 + iVar6, local_b4[-1] == '\r')) {
        iVar6 = iVar6 + -1;
        local_b4 = param_2 + iVar6;
      }
      goto LAB_0001c000;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == param_3 + -1) break;
    uVar1 = *param_1;
    __buf = __buf + 1;
  }
  local_b4 = param_2 + iVar6;
LAB_0001c000:
  *local_b4 = '\0';
  return iVar6;
}



/* FUNCTION FUN_0001c028 @ 0001c028 */

undefined4 FUN_0001c028(int param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  __suseconds_t *p_Var3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_b9;
  undefined4 local_b8;
  undefined1 auStack_b4 [4];
  timeval local_b0;
  fd_set local_a8;
  
  p_Var3 = &local_b0.tv_usec;
  do {
    p_Var3 = p_Var3 + 1;
    *p_Var3 = 0;
  } while (p_Var3 != local_a8.fds_bits + 0x1f);
  uVar1 = *(uint *)(param_1 + 0x28);
  local_b0.tv_usec = 0;
  uVar5 = uVar1 & 0x1f;
  uVar4 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
  if (p_Var3 < local_a8.fds_bits + 0x1f) {
    uVar4 = uVar1;
  }
  if (-1 < (int)-uVar1) {
    uVar5 = -(-uVar1 & 0x1f);
  }
  local_a8.fds_bits[(int)uVar4 >> 5] = 1 << (uVar5 & 0xff) | local_a8.fds_bits[(int)uVar4 >> 5];
  local_b0.tv_sec = 0xf;
  iVar2 = select(uVar1 + 1,(fd_set *)0x0,&local_a8,(fd_set *)0x0,&local_b0);
  if (iVar2 + 1U < 2) {
    local_b8 = 0xffffffff;
  }
  else {
    __n = strlen(param_2);
    send(*(int *)(param_1 + 0x28),param_2,__n,0);
    send(*(int *)(param_1 + 0x28),"\r\n",2,0);
    while( true ) {
      iVar2 = FUN_0001bf60((int *)(param_1 + 0x28),param_2,param_3);
      if (iVar2 < 1) {
        return 0;
      }
      local_b8 = 0;
      iVar2 = __isoc99_sscanf(param_2,"HTTP/1.%d %3d",auStack_b4,&local_b8);
      if ((iVar2 == 2) ||
         (iVar2 = __isoc99_sscanf(param_2,"RTSP/1.%d %3d",auStack_b4,&local_b8), iVar2 == 2)) break;
      iVar2 = __isoc99_sscanf(param_2,"ICY %3d",&local_b8);
      if ((iVar2 == 1) ||
         (iVar2 = __isoc99_sscanf(param_2,"%3d%[ ]",&local_b8,&uStack_b9), iVar2 == 2)) break;
    }
  }
  return local_b8;
}



/* FUNCTION FUN_0001c254 @ 0001c254 */

undefined4 FUN_0001c254(int param_1,size_t param_2,void *param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  ssize_t sVar3;
  
  sVar3 = recv(*(int *)(param_1 + 8),param_3,param_2,0);
  if (sVar3 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 == 0xb) {
      return 0x192fa3b5;
    }
    uVar1 = errno2result();
    return uVar1;
  }
  if (sVar3 == 0) {
    return 0x192fa3c8;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + sVar3;
  if (param_4 == (ssize_t *)0x0) {
    return 0;
  }
  *param_4 = sVar3;
  return 0;
}



/* FUNCTION FUN_0001c290 @ 0001c290 */

undefined4 FUN_0001c290(int param_1,size_t param_2,void *param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  ssize_t sVar3;
  
  sVar3 = read(*(int *)(param_1 + 8),param_3,param_2);
  if (sVar3 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 == 0xb) {
      return 0x192fa3b5;
    }
    uVar1 = errno2result();
    return uVar1;
  }
  if (sVar3 == 0) {
    return 0x192fa3c8;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + sVar3;
  if (param_4 == (ssize_t *)0x0) {
    return 0;
  }
  *param_4 = sVar3;
  return 0;
}



/* FUNCTION FUN_0001c2cc @ 0001c2cc */

undefined4 FUN_0001c2cc(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  addrinfo *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  byte local_4c [4];
  addrinfo local_48;
  
  direct_snprintf(param_2,0x200,&DAT_00022e60);
  iVar1 = FUN_0001c028(param_1,param_2,0x200);
  if ((iVar1 == 0xe3) && (pcVar3 = param_2 + 4, param_2[4] != '\0')) {
    do {
      iVar1 = __isoc99_sscanf(pcVar3,"%u,%u,%u,%u,%u,%u",&local_60,&local_5c,&local_58,&local_54,
                              &local_50,local_4c);
      if (iVar1 == 6) {
        iVar1 = direct_snprintf(param_2,0x200,"%u.%u.%u.%u",local_60,local_5c,local_58,local_54);
        direct_snprintf(param_2 + iVar1 + 1,0x1ff - iVar1,&DAT_00022e88,
                        (uint)local_4c[0] | (local_50 & 0xff) << 8);
        local_48.ai_addrlen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_48.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_48.ai_protocol = 0;
        local_48.ai_socktype = 1;
        local_48.ai_canonname = (char *)0x0;
        local_48.ai_flags = 2;
        local_48.ai_family = 0;
        local_48.ai_next = (addrinfo *)local_48.ai_addrlen;
        iVar1 = getaddrinfo(param_2,param_2 + iVar1 + 1,&local_48,&local_64);
        if (iVar1 == 0) {
          uVar2 = FUN_0001b1b0(local_64,1,6,param_1 + 8);
          freeaddrinfo(local_64);
          return uVar2;
        }
        return 0x192fa3a9;
      }
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  return 0x192fa3a9;
}



/* FUNCTION FUN_0001c3e4 @ 0001c3e4 */

int FUN_0001c3e4(int param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  int local_224;
  undefined1 auStack_220 [4];
  char acStack_21c [512];
  
  *(undefined4 *)(param_1 + 0x30) = 0x15;
  local_224 = 0;
  iVar1 = FUN_0001bae0(param_1,param_2,6);
  if (iVar1 != 0) {
    return iVar1;
  }
  do {
    iVar1 = FUN_0001bf60(param_1 + 0x28,auStack_220,0x200);
    if (iVar1 < 1) break;
    iVar1 = __isoc99_sscanf(auStack_220,"%3d%[ ]",&local_224,auStack_220);
  } while (iVar1 != 2);
  if (local_224 == 0xdc) {
    pcVar3 = *(char **)(param_1 + 0x38);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "anonymous";
    }
    direct_snprintf(auStack_220,0x200,"USER %s",pcVar3);
    iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
    if ((iVar1 == 0xe6) || (iVar1 == 0x14b)) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        direct_snprintf(auStack_220,0x200,"PASS %s");
        iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
        if (iVar1 != 0xe6) {
          return 0x192fa3a9;
        }
      }
      direct_snprintf(auStack_220,0x200,"TYPE I");
      iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
      if (iVar1 == 200) {
        direct_snprintf(auStack_220,0x200,"SIZE %s",*(undefined4 *)(param_1 + 0x44));
        iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
        if (iVar1 == 0xd5) {
          lVar2 = strtol(acStack_21c,(char **)0x0,10);
          *(long *)(param_1 + 0x18) = lVar2;
        }
        iVar1 = FUN_0001c2cc(param_1,auStack_220);
        if (iVar1 != 0) {
          return iVar1;
        }
        direct_snprintf(auStack_220,0x200,"RETR %s",*(undefined4 *)(param_1 + 0x44));
        iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
        if ((iVar1 == 0x7d) || (iVar1 == 0x96)) {
          *(undefined4 *)(param_1 + 0x60) = 0x1c551;
          return 0;
        }
      }
    }
  }
  return 0x192fa3a9;
}



/* FUNCTION FUN_0001c550 @ 0001c550 */

int FUN_0001c550(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [512];
  
  if (0 < *(int *)(param_1 + 8)) {
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    do {
      iVar1 = FUN_0001bf60(param_1 + 0x28,auStack_220,0x200);
      if (iVar1 < 1) break;
      iVar1 = __isoc99_sscanf(auStack_220,"%3d%[ ]",auStack_224,auStack_220);
    } while (iVar1 != 2);
  }
  iVar1 = FUN_0001c2cc(param_1,auStack_220);
  if (iVar1 != 0) {
    return iVar1;
  }
  direct_snprintf(auStack_220,0x200,"REST %d",param_2);
  iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
  if (iVar1 == 0x15e) {
    direct_snprintf(auStack_220,0x200,"RETR %s",*(undefined4 *)(param_1 + 0x44));
    iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
    if ((iVar1 == 0x7d) || (iVar1 == 0x96)) {
      *(undefined4 *)(param_1 + 0x14) = param_2;
      return 0;
    }
  }
  close(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return 0x192fa3a9;
}



/* FUNCTION FUN_0001c6e0 @ 0001c6e0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0001c6e0(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  ssize_t sVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  byte bVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  char cVar17;
  undefined4 uVar18;
  byte bVar19;
  undefined4 uVar20;
  uint uVar21;
  __suseconds_t *p_Var22;
  uint uVar23;
  timeval *ptVar24;
  timeval *ptVar25;
  undefined4 uVar26;
  char *pcVar27;
  uint *puVar28;
  undefined4 *puVar29;
  char *pcVar30;
  undefined4 uVar31;
  undefined8 *puVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  bool bVar39;
  double dVar40;
  undefined4 uVar41;
  undefined4 *local_6e0;
  int local_6cc;
  undefined4 *local_6c0;
  size_t local_6a4;
  byte abStack_6a0 [16];
  uint local_690;
  undefined8 local_68c;
  undefined4 uStack_684;
  undefined4 local_680;
  undefined4 uStack_67c;
  undefined8 uStack_678;
  undefined4 local_670;
  __suseconds_t _Stack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 local_660;
  __suseconds_t _Stack_65c;
  undefined4 local_658;
  __suseconds_t _Stack_654;
  int local_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 local_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined1 local_62c;
  uint local_628;
  undefined8 local_624;
  undefined8 uStack_61c;
  undefined8 local_614;
  undefined8 local_60c;
  undefined8 local_604;
  undefined8 local_5fc;
  undefined4 local_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  timeval local_5e8;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 local_5d8;
  __suseconds_t _Stack_5d4;
  undefined4 local_5d0;
  __suseconds_t _Stack_5cc;
  timeval local_5c8;
  undefined4 local_5c0;
  __suseconds_t _Stack_5bc;
  undefined4 local_5b8;
  __suseconds_t _Stack_5b4;
  undefined4 local_5b0;
  __suseconds_t _Stack_5ac;
  fd_set local_5a8;
  int local_528;
  char cStack_523;
  int local_524;
  char acStack_522 [9];
  char local_519;
  char local_518 [1268];
  
  local_68c = 0;
  uStack_684 = 0;
  local_680 = 0;
  uStack_67c = 0;
  uStack_678 = 0;
  local_690 = 0;
  local_628 = 0;
  local_624 = 0;
  uStack_61c = 0;
  local_5f4 = 0;
  local_614 = 0;
  local_60c = 0;
  local_604 = 0;
  local_5fc = 0;
  uStack_5f0 = 0;
  uStack_5ec = 0;
  direct_snprintf(&local_528,0x500,
                  "OPTIONS rtsp://%s:%d RTSP/1.0\r\nCSeq: %d\r\nUser-Agent: DirectFB/%s\r\nClientChallenge: 9e26d33f2984236010ef6253fb1887f7\r\nPlayerStarttime: [28/03/2003:22:50:23 00:00]\r\nCompanyID: KnKV4M4I/B2FjJ1TToLycw==\r\nGUID: 00000000-0000-0000-0000-000000000000\r\nRegionData: 0\r\n"
                  ,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),1,"1.6.3");
  iVar3 = FUN_0001c028(param_1,&local_528,0x500);
  if (iVar3 != 200) {
    return 0x192fa3a9;
  }
  iVar3 = param_1 + 0x28;
  while (iVar4 = FUN_0001bf60(iVar3,&local_528,0x500), 0 < iVar4) {
    iVar4 = strncmp((char *)&local_528,"RealChallenge1:",0xf);
    if (iVar4 == 0) {
      uVar21 = (uint)(byte)(local_519 - 9);
      if (uVar21 < 0x1f) {
        pcVar6 = &local_519;
        do {
          if (-1 < (int)((0x42800013U >> uVar21) << 0x1f)) break;
          pcVar6 = pcVar6 + 1;
          uVar21 = (uint)(byte)(*pcVar6 - 9);
        } while (uVar21 < 0x1f);
      }
      else {
        pcVar6 = &local_519;
      }
      sVar5 = strlen(pcVar6);
      if (pcVar6 < pcVar6 + (sVar5 - 1)) {
        pbVar14 = (byte *)(pcVar6 + sVar5);
        do {
          pbVar14 = pbVar14 + -1;
          uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
          if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
          *pbVar14 = (byte)uVar21 & 1;
        } while ((byte *)(pcVar6 + 1) != pbVar14);
      }
      direct_snprintf(&local_628,0x40,&DAT_000221d8,pcVar6);
      *(undefined1 *)(param_1 + 0x50) = 1;
    }
  }
  uVar18 = *(undefined4 *)(param_1 + 0x44);
  uVar20 = *(undefined4 *)(param_1 + 0x30);
  uVar41 = 2;
  local_6a4 = direct_snprintf(&local_528,0x500,
                              "DESCRIBE rtsp://%s:%d%s RTSP/1.0\r\nCSeq: %d\r\nAccept: application/sdp\r\nBandwidth: 10485800\r\n"
                              ,*(undefined4 *)(param_1 + 0x2c),uVar20,uVar18,2);
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar4 = FUN_0001c028(param_1,&local_528,0x500);
  }
  else {
    direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                    "GUID: 00000000-0000-0000-0000-000000000000\r\nRegionData: 0\r\nClientID: Linux_2.4_6.0.9.1235_play32_RN01_EN_586\r\nSupportsMaximumASMBandwidth: 1\r\nRequire: com.real.retain-entity-for-setup\r\n"
                    ,*(char *)(param_1 + 0x50),uVar20,uVar18,uVar41);
    iVar4 = FUN_0001c028(param_1,&local_528,0x500);
  }
  if (iVar4 != 200) {
    if (iVar4 == 0x194) {
      return 0x192fa3b6;
    }
    return 0x192fa3a9;
  }
  local_6a4 = 0;
LAB_0001c7ea:
  iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
  if (0 < iVar4) {
    while (iVar4 = strncasecmp((char *)&local_528,"ETag:",5), iVar4 != 0) {
      iVar4 = strncasecmp((char *)&local_528,"Content-Length:",0xf);
      if (iVar4 != 0) goto LAB_0001c7ea;
      uVar21 = (uint)(byte)(local_519 - 9);
      if (uVar21 < 0x1f) {
        pcVar6 = &local_519;
        do {
          if (-1 < (int)((0x42800013U >> uVar21) << 0x1f)) break;
          pcVar6 = pcVar6 + 1;
          uVar21 = (uint)(byte)(*pcVar6 - 9);
        } while (uVar21 < 0x1f);
      }
      else {
        pcVar6 = &local_519;
      }
      sVar5 = strlen(pcVar6);
      if (pcVar6 < pcVar6 + (sVar5 - 1)) {
        pbVar14 = (byte *)(pcVar6 + sVar5);
        do {
          pbVar14 = pbVar14 + -1;
          uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
          if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
          *pbVar14 = (byte)uVar21 & 1;
        } while ((byte *)(pcVar6 + 1) != pbVar14);
      }
      iVar4 = __isoc99_sscanf(pcVar6,"%d",&local_6a4);
      if (iVar4 == 1) goto LAB_0001c7ea;
      __isoc99_sscanf(pcVar6,"bytes=%d",&local_6a4);
      iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
      if (iVar4 < 1) goto LAB_0001c8aa;
    }
    uVar21 = (uint)(byte)(cStack_523 - 9);
    if (uVar21 < 0x1f) {
      pcVar6 = &cStack_523;
      do {
        if (-1 < (int)((0x42800013U >> uVar21) << 0x1f)) break;
        pcVar6 = pcVar6 + 1;
        uVar21 = (uint)(byte)(*pcVar6 - 9);
      } while (uVar21 < 0x1f);
    }
    else {
      pcVar6 = &cStack_523;
    }
    sVar5 = strlen(pcVar6);
    if (pcVar6 < pcVar6 + (sVar5 - 1)) {
      pbVar14 = (byte *)(pcVar6 + sVar5);
      do {
        pbVar14 = pbVar14 + -1;
        uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
        if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
        *pbVar14 = (byte)uVar21 & 1;
      } while ((byte *)(pcVar6 + 1) != pbVar14);
    }
    direct_snprintf(&local_690,0x20,&DAT_000221d8,pcVar6);
    goto LAB_0001c7ea;
  }
LAB_0001c8aa:
  sVar5 = local_6a4;
  if (local_6a4 == 0) {
    return 0x192fa3a9;
  }
  pcVar6 = direct_calloc(1,local_6a4 + 1);
  if (pcVar6 == (char *)0x0) {
    direct_messages_warn("sdp_parse","stream.c",900,"out of memory");
    return 0x192fa3b2;
  }
  p_Var22 = &_Stack_5ac;
  do {
    p_Var22 = p_Var22 + 1;
    *p_Var22 = 0;
  } while (local_5a8.fds_bits + 0x1f != p_Var22);
  uVar7 = *(uint *)(param_1 + 0x28);
  uVar21 = uVar7 & 0x1f;
  uVar23 = uVar7 + 0x1f & (int)uVar7 >> 0x20;
  if (local_5a8.fds_bits + 0x1f < p_Var22) {
    uVar23 = uVar7;
  }
  if (-1 < (int)-uVar7) {
    uVar21 = -(-uVar7 & 0x1f);
  }
  local_5a8.fds_bits[(int)uVar23 >> 5] = 1 << (uVar21 & 0xff) | local_5a8.fds_bits[(int)uVar23 >> 5]
  ;
  pcVar27 = pcVar6;
  while( true ) {
    local_5e8.tv_sec = 0xf;
    local_5e8.tv_usec = 0;
    select(uVar7 + 1,&local_5a8,(fd_set *)0x0,(fd_set *)0x0,&local_5e8);
    sVar8 = recv(*(int *)(param_1 + 0x28),pcVar27,sVar5,0x100);
    pcVar27 = pcVar27 + sVar8;
    if ((sVar8 < 1) || (sVar5 = sVar5 - sVar8, sVar5 == 0)) break;
    uVar7 = *(uint *)(param_1 + 0x28);
  }
  local_6c0 = (undefined4 *)0x0;
  cVar17 = *pcVar6;
  pcVar27 = pcVar6;
  puVar34 = local_6c0;
  while (cVar17 != '\0') {
    pcVar9 = strchr(pcVar27,10);
    if (pcVar9 == (char *)0x0) {
      if (cVar17 == 'a') {
        if (pcVar27[1] != '=') break;
LAB_0001ce98:
        if (puVar34 != (undefined4 *)0x0) {
          pcVar30 = pcVar27 + 2;
          iVar4 = strncmp(pcVar30,"control:",8);
          if (iVar4 == 0) {
            cVar17 = pcVar27[10];
            pcVar27 = pcVar27 + 10;
            while (((byte)(cVar17 - 9) < 0x1f &&
                   ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))) {
              pcVar27 = pcVar27 + 1;
              cVar17 = *pcVar27;
            }
            sVar5 = strlen(pcVar27);
            if (pcVar27 < pcVar27 + (sVar5 - 1)) {
              pbVar14 = (byte *)(pcVar27 + sVar5);
              do {
                pbVar14 = pbVar14 + -1;
                uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                *pbVar14 = (byte)uVar21 & 1;
              } while ((byte *)(pcVar27 + 1) != pbVar14);
            }
            pcVar27 = direct_strdup(pcVar27);
            local_6c0[(int)puVar34 * 0xe + -0xe] = pcVar27;
          }
          else {
            iVar4 = strncmp(pcVar30,"rtpmap:",7);
            if (iVar4 == 0) {
              puVar32 = (undefined8 *)(local_6c0 + (int)puVar34 * 0xe + -0xe);
              if ((local_6c0[(int)puVar34 * 0xe + -0xc] == 0) &&
                 (local_6c0[(int)puVar34 * 0xe + -0xd] != 0)) {
                cVar17 = pcVar27[9];
                pcVar27 = pcVar27 + 9;
                while (((byte)(cVar17 - 9) < 0x1f &&
                       ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))) {
                  pcVar27 = pcVar27 + 1;
                  cVar17 = *pcVar27;
                }
                sVar5 = strlen(pcVar27);
                if (pcVar27 < pcVar27 + (sVar5 - 1)) {
                  pbVar14 = (byte *)(pcVar27 + sVar5);
                  do {
                    pbVar14 = pbVar14 + -1;
                    uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                    if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                    *pbVar14 = (byte)uVar21 & 1;
                  } while ((byte *)(pcVar27 + 1) != pbVar14);
                }
                pcVar27 = strchr(pcVar27,0x20);
                if (pcVar27 != (char *)0x0) {
                  pcVar27 = pcVar27 + 1;
                  pcVar30 = strchr(pcVar27,0x2f);
                  if (pcVar30 != (char *)0x0) {
                    *pcVar30 = '\0';
                  }
                  local_650 = 0;
                  iVar10 = strcmp(pcVar27,"H261");
                  iVar4 = 0;
                  while (iVar10 != 0) {
                    iVar4 = iVar4 + 1;
                    local_650 = iVar4;
                    if (iVar4 == 6) goto joined_r0x0001da98;
                    iVar10 = strcmp(pcVar27,*(char **)(&DAT_00034e34 + iVar4 * 0x10));
                  }
                  goto LAB_0001d7fa;
                }
              }
            }
            else {
              iVar4 = strncmp(pcVar30,"length:npt=",0xb);
              if (iVar4 == 0) {
                dVar40 = strtod(pcVar27 + 0xd,(char **)0x0);
                local_6c0[(int)puVar34 * 0xe + -0xb] = (int)(longlong)(dVar40 * 1000.0);
              }
              else {
                iVar4 = strncmp(pcVar30,"mimetype:string;",0x10);
                if (iVar4 == 0) {
                  if ((void *)local_6c0[(int)puVar34 * 0xe + -4] != (void *)0x0) {
                    direct_free((void *)local_6c0[(int)puVar34 * 0xe + -4]);
                  }
                  cVar17 = pcVar27[0x12];
                  pcVar27 = pcVar27 + 0x12;
                  while (((byte)(cVar17 - 9) < 0x1f &&
                         ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))) {
                    pcVar27 = pcVar27 + 1;
                    cVar17 = *pcVar27;
                  }
                  sVar5 = strlen(pcVar27);
                  if (pcVar27 < pcVar27 + (sVar5 - 1)) {
                    pbVar14 = (byte *)(pcVar27 + sVar5);
                    do {
                      pbVar14 = pbVar14 + -1;
                      uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                      if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                      *pbVar14 = (byte)uVar21 & 1;
                    } while ((byte *)(pcVar27 + 1) != pbVar14);
                  }
                  pcVar27 = direct_strdup(pcVar27);
                  local_6c0[(int)puVar34 * 0xe + -4] = pcVar27;
                  sVar5 = strlen(pcVar27);
                  local_6c0[(int)puVar34 * 0xe + -3] = sVar5;
                }
                else {
                  iVar4 = strncmp(pcVar30,"AvgBitRate:",0xb);
                  if (iVar4 != 0) {
                    iVar4 = strncmp(pcVar30,"MaxBitRate:",0xb);
                    if (iVar4 == 0) {
                      __isoc99_sscanf(pcVar27 + 0xd,"integer;%d",local_6c0 + (int)puVar34 * 0xe + -9
                                     );
                    }
                    else {
                      iVar4 = strncmp(pcVar30,"AvgPacketSize:",0xe);
                      if (iVar4 == 0) {
                        __isoc99_sscanf(pcVar27 + 0x10,"integer;%d",
                                        local_6c0 + (int)puVar34 * 0xe + -8);
                        goto joined_r0x0001da98;
                      }
                      iVar4 = strncmp(pcVar30,"MaxPacketSize:",0xe);
                      if (iVar4 == 0) {
                        __isoc99_sscanf(pcVar27 + 0x10,"integer;%d",
                                        local_6c0 + (int)puVar34 * 0xe + -7);
                      }
                      else {
                        iVar4 = strncmp(pcVar30,"StartTime:",10);
                        if (iVar4 != 0) {
                          iVar4 = strncmp(pcVar30,"Preroll:",8);
                          if (iVar4 == 0) {
                            __isoc99_sscanf(pcVar27 + 10,"integer;%d",
                                            local_6c0 + (int)puVar34 * 0xe + -5);
                          }
                          else {
                            iVar4 = strncmp(pcVar30,"OpaqueData:buffer;",0x12);
                            if (iVar4 == 0) {
                              cVar17 = pcVar27[0x14];
                              pcVar27 = pcVar27 + 0x14;
                              while (((byte)(cVar17 - 9) < 0x1f &&
                                     ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))
                                    ) {
                                pcVar27 = pcVar27 + 1;
                                cVar17 = *pcVar27;
                              }
                              sVar5 = strlen(pcVar27);
                              if (pcVar27 < pcVar27 + (sVar5 - 1)) {
                                pbVar14 = (byte *)(pcVar27 + sVar5);
                                do {
                                  pbVar14 = pbVar14 + -1;
                                  uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                                  if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0))
                                  break;
                                  *pbVar14 = (byte)uVar21 & 1;
                                } while ((byte *)(pcVar27 + 1) != pbVar14);
                              }
                              uVar18 = direct_base64_decode
                                                 (pcVar27,local_6c0 + (int)puVar34 * 0xe + -1);
                              local_6c0[(int)puVar34 * 0xe + -2] = uVar18;
                              goto joined_r0x0001da12;
                            }
                          }
                          goto joined_r0x0001da98;
                        }
                        __isoc99_sscanf(pcVar27 + 0xc,"integer;%d",
                                        local_6c0 + (int)puVar34 * 0xe + -6);
                      }
                    }
joined_r0x0001da12:
                    if (pcVar9 != (char *)0x0) goto LAB_0001c9c2;
                    break;
                  }
                  __isoc99_sscanf(pcVar27 + 0xd,"integer;%d",local_6c0 + (int)puVar34 * 0xe + -10);
                }
              }
            }
          }
        }
      }
      else {
        if ((cVar17 != 'm') || (pcVar27[1] != '=')) break;
LAB_0001ce20:
        puVar34 = (undefined4 *)((int)puVar34 + 1);
        local_6c0 = direct_realloc(local_6c0,(int)puVar34 * 0x38);
        puVar32 = (undefined8 *)(local_6c0 + (int)puVar34 * 0xe + -0xe);
        *puVar32 = 0;
        puVar32[1] = 0;
        puVar32[2] = 0;
        puVar32[3] = 0;
        puVar32[4] = 0;
        puVar32[5] = 0;
        puVar32[6] = 0;
        iVar4 = __isoc99_sscanf(pcVar27 + 2,"audio %d RTP/AVP %d",&local_650);
        if ((iVar4 == 2) ||
           (iVar4 = __isoc99_sscanf(pcVar27 + 2,"video %d RTP/AVP %d",&local_650,(int)puVar32 + 4),
           iVar4 == 2)) {
          local_650 = 0;
          iVar10 = *(int *)((int)puVar32 + 4);
          iVar4 = local_650;
          if (iVar10 != 0x1f) {
            if (iVar10 == 0x22) {
              iVar4 = 1;
            }
            else if (iVar10 == 0x20) {
              iVar4 = 2;
            }
            else if (iVar10 == 0x21) {
              iVar4 = 3;
            }
            else if (iVar10 == -1) {
              iVar4 = 4;
            }
            else {
              if (iVar10 != 0xe) {
                local_650 = 6;
                goto joined_r0x0001da12;
              }
              iVar4 = 5;
            }
            local_650 = iVar4;
          }
LAB_0001d7fa:
          *(undefined **)(puVar32 + 1) = &DAT_00034e30 + iVar4 * 0x10;
          pcVar27 = direct_strdup((char *)(&DAT_00034e38)[iVar4 * 4]);
          *(char **)(puVar32 + 5) = pcVar27;
          sVar5 = strlen((char *)(&DAT_00034e38)[local_650 * 4]);
          *(size_t *)((int)puVar32 + 0x2c) = sVar5;
        }
      }
joined_r0x0001da98:
      if (pcVar9 == (char *)0x0) break;
    }
    else {
      if ((pcVar27 < pcVar9) && (pcVar9[-1] == '\r')) {
        pcVar9[-1] = '\0';
      }
      *pcVar9 = '\0';
      if (*pcVar27 == 'a') {
        if (pcVar27[1] == '=') goto LAB_0001ce98;
      }
      else if ((*pcVar27 == 'm') && (pcVar27[1] == '=')) goto LAB_0001ce20;
    }
LAB_0001c9c2:
    pcVar27 = pcVar9 + 1;
    cVar17 = pcVar9[1];
  }
  direct_free(pcVar6);
  if (local_6c0 == (undefined4 *)0x0) {
    return 0x192fa3c8;
  }
  if (puVar34 == (undefined4 *)0x0) {
    local_6cc = 3;
  }
  else {
    puVar35 = (undefined4 *)0x0;
    local_6cc = 2;
    puVar15 = local_6c0;
    do {
      if ((*(char *)(param_1 + 0x50) != '\0') || (puVar15[2] != 0)) {
        local_6cc = local_6cc + 1;
        uVar20 = *(undefined4 *)(param_1 + 0x44);
        uVar18 = *puVar15;
        puVar28 = *(uint **)(param_1 + 0x30);
        iVar4 = local_6cc;
        local_6a4 = direct_snprintf(&local_528,0x500,
                                    "SETUP rtsp://%s:%d%s/%s RTSP/1.0\r\nCSeq: %d\r\n",
                                    *(undefined4 *)(param_1 + 0x2c),puVar28,uVar20,uVar18,local_6cc)
        ;
        if ((char)local_690 != '\0') {
          if ((char)local_628 != '\0') {
            pbVar14 = (byte *)&local_650;
            _Stack_66c = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_668 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_664 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_5a8.fds_bits[1] = 0x593b6b0e;
            local_5e8.tv_sec = 0;
            local_650 = -0x2f8be7fb;
            uStack_64c = 0x5302090d;
            uStack_648 = 0x50501c0;
            uStack_644 = 0x70190367;
            local_5d8 = 0;
            local_5d0 = 0;
            local_640 = 0x10662708;
            uStack_63c = 0x9087210;
            uStack_638 = 0x71031163;
            uStack_634 = 0x2700808;
            local_5c8.tv_sec = 0;
            local_5a8.fds_bits[0] = -0x62eb165f;
            uStack_630 = 0x18055710;
            local_5c0 = 0;
            local_62c = 0x54;
            local_5b8 = 0;
            local_5b0 = 0;
            local_670 = 0;
            local_660 = 0;
            local_658 = 0;
            _Stack_65c = _Stack_66c;
            _Stack_654 = _Stack_66c;
            local_5e8.tv_usec = _Stack_66c;
            uStack_5e0 = uStack_668;
            uStack_5dc = uStack_664;
            _Stack_5d4 = _Stack_66c;
            _Stack_5cc = _Stack_66c;
            local_5c8.tv_usec = _Stack_66c;
            _Stack_5bc = _Stack_66c;
            _Stack_5b4 = _Stack_66c;
            _Stack_5ac = _Stack_66c;
            memset(local_5a8.fds_bits + 2,0,0x78);
            sVar5 = strlen((char *)&local_628);
            if (sVar5 == 0x28) {
              sVar5 = 0x38;
            }
            else if ((int)sVar5 < 0x38) {
              sVar5 = 0x38;
            }
            memcpy(local_5a8.fds_bits + 2,&local_628,sVar5);
            pbVar16 = (byte *)((int)local_5a8.fds_bits + 7);
            bVar19 = 5;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              *pbVar16 = bVar19 ^ *pbVar16;
              if ((byte *)(local_5a8.fds_bits + 0xb) == pbVar16) break;
              pbVar14 = pbVar14 + 1;
              bVar19 = *pbVar14;
            }
            direct_md5_sum(abStack_6a0,&local_5a8,0x40);
            pbVar14 = abStack_6a0;
            ptVar24 = &local_5e8;
            do {
              bVar19 = *pbVar14;
              ptVar25 = (timeval *)((int)&ptVar24->tv_sec + 2);
              bVar13 = bVar19 & 0xf;
              cVar17 = (bVar19 >> 4) + 0x57;
              if (bVar19 < 0xa0) {
                cVar17 = (bVar19 >> 4) + 0x30;
              }
              *(char *)&ptVar24->tv_sec = cVar17;
              cVar17 = bVar13 + 0x57;
              if (bVar13 < 10) {
                cVar17 = bVar13 + 0x30;
              }
              *(char *)((int)&ptVar24->tv_sec + 1) = cVar17;
              pbVar14 = pbVar14 + 1;
              ptVar24 = ptVar25;
            } while (&local_5c8 != ptVar25);
            sVar5 = strlen((char *)&local_5e8);
            direct_snputs((int)&local_5e8.tv_sec + sVar5,"01d0a8e3",0x40 - sVar5);
            if ((int)sVar5 >> 2 != 0) {
              puVar12 = (undefined1 *)((int)&uStack_678 + 7);
              iVar10 = 1;
              do {
                bVar39 = (int)sVar5 >> 2 != iVar10;
                puVar12 = puVar12 + 1;
                *puVar12 = (char)local_5a8.fds_bits[iVar10 + -0x11];
                iVar10 = iVar10 + 1;
              } while (bVar39);
            }
            iVar10 = direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                                     "RealChallenge2: %s, sd=%s\r\n",&local_5e8,&local_670);
            local_628 = local_628 & 0xffffff00;
            local_6a4 = local_6a4 + iVar10;
          }
          if (puVar35 == (undefined4 *)0x0) {
            pcVar6 = "If-Match";
          }
          else {
            pcVar6 = "Session";
          }
          puVar28 = &local_690;
          iVar10 = direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                                   "%s: %s\r\n",pcVar6,&local_690,uVar20,uVar18,iVar4);
          local_6a4 = local_6a4 + iVar10;
        }
        if (*(char *)(param_1 + 0x50) == '\0') {
          pcVar6 = "RTP/AVP/TCP;unicast";
        }
        else {
          pcVar6 = "x-pn-tng/tcp;mode=play,rtp/avp/tcp;unicast;mode=play";
        }
        direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,"Transport: %s\r\n",
                        pcVar6,puVar28,uVar20,uVar18,iVar4);
        iVar4 = FUN_0001c028(param_1,&local_528,0x500);
        if (iVar4 != 200) goto LAB_0001cc7e;
        while (iVar4 = FUN_0001bf60(iVar3,&local_528,0x500), 0 < iVar4) {
          while ((local_528 == 0x73736553 && (local_524 == 0x3a6e6f69))) {
            pcVar6 = (char *)((int)register0x00000054 + -0x522) + 2;
            if (((byte)(acStack_522[2] - 9U) < 0x1f) &&
               (pcVar6 = (char *)((int)register0x00000054 + -0x522) + 2,
               (0x42800013U >> (uint)(byte)(acStack_522[2] - 9U) & 1) != 0)) {
              do {
                pcVar6 = pcVar6 + 1;
                if (0x1e < (byte)(*pcVar6 - 9)) break;
              } while ((int)((0x42800013U >> (uint)(byte)(*pcVar6 - 9)) << 0x1f) < 0);
            }
            sVar5 = strlen(pcVar6);
            if (pcVar6 < pcVar6 + (sVar5 - 1)) {
              pbVar14 = (byte *)(pcVar6 + sVar5);
              do {
                pbVar14 = pbVar14 + -1;
                uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                *pbVar14 = (byte)uVar21 & 1;
              } while ((byte *)(pcVar6 + 1) != pbVar14);
            }
            direct_snprintf(&local_690,0x20,&DAT_000221d8);
            iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
            if (iVar4 < 1) goto LAB_0001cb74;
          }
        }
      }
LAB_0001cb74:
      puVar35 = (undefined4 *)((int)puVar35 + 1);
      puVar15 = puVar15 + 0xe;
    } while (puVar35 != puVar34);
    local_6cc = local_6cc + 1;
  }
  uVar18 = *(undefined4 *)(param_1 + 0x30);
  uVar20 = *(undefined4 *)(param_1 + 0x44);
  local_6a4 = direct_snprintf(&local_528,0x500,"PLAY rtsp://%s:%d%s RTSP/1.0\r\nCSeq: %d\r\n",
                              *(undefined4 *)(param_1 + 0x2c),uVar18,uVar20,local_6cc);
  sVar5 = 0;
  if ((local_690 & 0xff) != 0) {
    iVar4 = direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                            "Session: %s\r\n",&local_690,uVar18,uVar20,local_6cc);
    sVar5 = local_6a4;
    local_6a4 = iVar4 + local_6a4;
  }
  direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                  "Range: npt=0-\r\nConnection: Close\r\n",sVar5,uVar18,uVar20,local_6cc);
  iVar4 = FUN_0001c028(param_1,&local_528,0x500);
  if (iVar4 != 200) {
LAB_0001cc7e:
    FUN_0001b178(local_6c0,puVar34);
    return 0x192fa3a9;
  }
  do {
    iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
  } while (0 < iVar4);
  iVar3 = *(int *)(param_1 + 8);
  uVar21 = fcntl(iVar3,3);
  fcntl(iVar3,4,uVar21 & 0xfffff7ff);
  puVar15 = puVar34;
  puVar35 = puVar34;
  puVar29 = puVar34;
  puVar33 = puVar34;
  puVar36 = puVar34;
  if (*(char *)(param_1 + 0x50) == '\0') {
    puVar11 = direct_calloc(1,((int)puVar34 + 1) * 0x10);
    *(undefined4 **)(param_1 + 0x4c) = puVar11;
    if (puVar11 == (undefined4 *)0x0) {
      FUN_0001b178(local_6c0,puVar34);
      direct_messages_warn("rtsp_session_open","stream.c",0x583,"out of memory");
      return 0x192fa3b2;
    }
    if (puVar34 != (undefined4 *)0x0) {
      puVar15 = local_6c0;
      do {
        puVar29 = (undefined4 *)puVar15[2];
        puVar35 = puVar11;
        if (puVar29 != (undefined4 *)0x0) {
          uVar18 = puVar29[1];
          uVar20 = puVar29[2];
          uVar41 = puVar29[3];
          *puVar11 = *puVar29;
          puVar11[1] = uVar18;
          puVar11[2] = uVar20;
          puVar11[3] = uVar41;
          puVar35 = puVar11 + 4;
          *(char *)puVar11 = (char)puVar15[1];
        }
        puVar15 = puVar15 + 0xe;
        puVar11 = puVar35;
      } while (local_6c0 + (int)puVar34 * 0xe != puVar15);
      *(undefined1 *)(param_1 + 0x51) = 1;
      if (puVar34 != (undefined4 *)0x1) {
        sVar5 = (int)puVar34 * 0x2e + 0x56;
        goto LAB_0001cc22;
      }
      goto LAB_0001d7b4;
    }
    sVar5 = 0x56;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x51) = 1;
    if (puVar34 == (undefined4 *)0x1) {
LAB_0001d7b4:
      pcVar6 = (char *)local_6c0[10];
      if ((pcVar6 != (char *)0x0) &&
         ((((iVar3 = strcmp(pcVar6,"audio/mpeg"), iVar3 == 0 ||
            (iVar3 = strcmp(pcVar6,"audio/aac"), iVar3 == 0)) ||
           (iVar3 = strcmp(pcVar6,"video/mpeg"), iVar3 == 0)) ||
          (iVar3 = strcmp(pcVar6,"video/mpegts"), iVar3 == 0)))) {
        pcVar6 = direct_strdup(pcVar6);
        *(undefined1 *)(param_1 + 0x51) = 0;
        *(char **)(param_1 + 0x1c) = pcVar6;
        goto LAB_0001d678;
      }
      sVar5 = 0x84;
    }
    else {
      sVar5 = (int)puVar34 * 0x2e + 0x56;
      if (puVar34 == (undefined4 *)0x0) goto LAB_0001d362;
    }
LAB_0001cc22:
    puVar35 = (undefined4 *)0x0;
    puVar33 = (undefined4 *)0x0;
    puVar36 = (undefined4 *)0x0;
    puVar29 = (undefined4 *)0x0;
    puVar15 = (undefined4 *)0x0;
    puVar11 = local_6c0;
    do {
      puVar29 = (undefined4 *)((int)puVar29 + puVar11[4]);
      puVar36 = (undefined4 *)((int)puVar36 + puVar11[6]);
      if ((int)puVar33 < (int)puVar11[5]) {
        puVar33 = (undefined4 *)puVar11[5];
      }
      if ((int)puVar15 < (int)puVar11[7]) {
        puVar15 = (undefined4 *)puVar11[7];
      }
      if ((int)puVar35 < (int)puVar11[3]) {
        puVar35 = (undefined4 *)puVar11[3];
      }
      if (puVar11[10] != 0) {
        sVar5 = sVar5 + puVar11[0xb];
      }
      if (puVar11[0xc] == 0) {
        if (puVar11[2] != 0) {
          sVar5 = sVar5 + 0x4a;
        }
      }
      else {
        sVar5 = sVar5 + puVar11[0xd];
      }
      puVar11 = puVar11 + 0xe;
    } while (local_6c0 + (int)puVar34 * 0xe != puVar11);
  }
LAB_0001d362:
  puVar12 = direct_malloc(sVar5);
  *(undefined1 **)(param_1 + 0x20) = puVar12;
  if (puVar12 == (undefined1 *)0x0) {
    direct_messages_warn("rmf_write_header","stream.c",0x436,"out of memory");
    FUN_0001b178(local_6c0,puVar34);
    return 0x192fa3b2;
  }
  *(size_t *)(param_1 + 0x24) = sVar5;
  puVar12[0x11] = (char)puVar34 + '\x04';
  *puVar12 = 0x2e;
  puVar12[1] = 0x52;
  puVar12[0x13] = 0x52;
  puVar12[3] = 0x46;
  puVar12[2] = 0x4d;
  puVar12[7] = 0x12;
  puVar12[0x14] = 0x4f;
  puVar12[0x19] = 0x32;
  puVar12[0x1c] = (char)((uint)puVar33 >> 0x18);
  puVar12[0x1d] = (char)((uint)puVar33 >> 0x10);
  puVar12[0x1e] = (char)((uint)puVar33 >> 8);
  puVar12[6] = 0;
  puVar12[5] = 0;
  puVar12[4] = 0;
  puVar12[9] = 0;
  puVar12[8] = 0;
  puVar12[0xd] = 0;
  puVar12[0xc] = 0;
  puVar12[0xb] = 0;
  puVar12[10] = 0;
  puVar12[0x10] = 0;
  puVar12[0xf] = 0;
  puVar12[0xe] = 0;
  puVar12[0x18] = 0;
  puVar12[0x17] = 0;
  puVar12[0x16] = 0;
  puVar12[0x1b] = 0;
  puVar12[0x1a] = 0;
  puVar12[0x12] = 0x50;
  puVar12[0x15] = 0x50;
  puVar12[0x1f] = (char)puVar33;
  puVar12[0x23] = (char)puVar29;
  puVar12[0x27] = (char)puVar15;
  puVar12[0x2b] = (char)puVar36;
  puVar12[0x33] = (char)puVar35;
  puVar12[0x3f] = (char)sVar5;
  puVar12[0x20] = (char)((uint)puVar29 >> 0x18);
  puVar12[0x21] = (char)((uint)puVar29 >> 0x10);
  puVar12[0x22] = (char)((uint)puVar29 >> 8);
  puVar12[0x25] = (char)((uint)puVar15 >> 0x10);
  puVar12[0x26] = (char)((uint)puVar15 >> 8);
  puVar12[0x29] = (char)((uint)puVar36 >> 0x10);
  puVar12[0x30] = (char)((uint)puVar35 >> 0x18);
  puVar12[0x31] = (char)((uint)puVar35 >> 0x10);
  puVar12[0x3c] = (char)(sVar5 >> 0x18);
  puVar12[0x2f] = 0;
  puVar12[0x2e] = 0;
  pcVar6 = puVar12 + 0x44;
  puVar12[0x2d] = 0;
  puVar12[0x2c] = 0;
  puVar12[0x37] = 0;
  puVar12[0x36] = 0;
  puVar12[0x35] = 0;
  puVar12[0x34] = 0;
  puVar12[0x3b] = 0;
  puVar12[0x3a] = 0;
  puVar12[0x39] = 0;
  puVar12[0x38] = 0;
  puVar12[0x24] = (char)((uint)puVar15 >> 0x18);
  puVar12[0x28] = (char)((uint)puVar36 >> 0x18);
  puVar12[0x2a] = (char)((uint)puVar36 >> 8);
  puVar12[0x32] = (char)((uint)puVar35 >> 8);
  puVar12[0x3d] = (char)(sVar5 >> 0x10);
  puVar12[0x3e] = (char)(sVar5 >> 8);
  puVar12[0x40] = 0;
  puVar12[0x41] = (char)puVar34;
  puVar12[0x42] = 0;
  puVar12[0x43] = 7;
  if (puVar34 != (undefined4 *)0x0) {
    local_6e0 = (undefined4 *)0x0;
    puVar15 = local_6c0;
    do {
      iVar3 = puVar15[0xb] + 0x2e;
      if (puVar15[0xc] == 0) {
        if (puVar15[2] != 0) {
          iVar3 = puVar15[0xb] + 0x78;
        }
      }
      else {
        iVar3 = iVar3 + puVar15[0xd];
      }
      uVar26 = puVar15[8];
      uVar18 = puVar15[9];
      uVar31 = puVar15[5];
      uVar37 = puVar15[6];
      uVar20 = puVar15[3];
      uVar38 = puVar15[4];
      uVar41 = puVar15[7];
      *pcVar6 = 'M';
      pcVar6[1] = 'D';
      pcVar6[0x10] = (char)((uint)uVar38 >> 0x18);
      pcVar6[0xf] = (char)uVar31;
      pcVar6[2] = 'P';
      pcVar6[0x13] = (char)uVar38;
      pcVar6[0x17] = (char)uVar41;
      pcVar6[7] = (char)iVar3;
      pcVar6[0xc] = (char)((uint)uVar31 >> 0x18);
      pcVar6[3] = 'R';
      pcVar6[0xd] = (char)((uint)uVar31 >> 0x10);
      pcVar6[0xe] = (char)((uint)uVar31 >> 8);
      pcVar6[0xb] = (char)local_6e0;
      pcVar6[0x11] = (char)((uint)uVar38 >> 0x10);
      pcVar6[0x12] = (char)((uint)uVar38 >> 8);
      pcVar6[0x14] = (char)((uint)uVar41 >> 0x18);
      pcVar6[0x15] = (char)((uint)uVar41 >> 0x10);
      pcVar6[0x16] = (char)((uint)uVar41 >> 8);
      pcVar6[0x18] = (char)((uint)uVar37 >> 0x18);
      pcVar6[4] = (char)((uint)iVar3 >> 0x18);
      pcVar6[5] = (char)((uint)iVar3 >> 0x10);
      pcVar6[6] = (char)((uint)iVar3 >> 8);
      pcVar6[9] = '\0';
      pcVar6[0x19] = (char)((uint)uVar37 >> 0x10);
      pcVar6[0x1b] = (char)uVar37;
      pcVar6[0x1a] = (char)((uint)uVar37 >> 8);
      pcVar6[0x1f] = (char)uVar26;
      pcVar6[0x23] = (char)uVar18;
      pcVar6[0x27] = (char)uVar20;
      pcVar6[0x1c] = (char)((uint)uVar26 >> 0x18);
      pcVar27 = pcVar6 + 0x2a;
      pcVar6[8] = '\0';
      pcVar6[10] = '\0';
      pcVar6[0x28] = '\0';
      pcVar6[0x1d] = (char)((uint)uVar26 >> 0x10);
      pcVar6[0x1e] = (char)((uint)uVar26 >> 8);
      pcVar6[0x20] = (char)((uint)uVar18 >> 0x18);
      pcVar6[0x21] = (char)((uint)uVar18 >> 0x10);
      pcVar6[0x22] = (char)((uint)uVar18 >> 8);
      pcVar6[0x24] = (char)((uint)uVar20 >> 0x18);
      pcVar6[0x25] = (char)((uint)uVar20 >> 0x10);
      pcVar6[0x26] = (char)((uint)uVar20 >> 8);
      pcVar6[0x29] = (char)puVar15[0xb];
      if (puVar15[10] != 0) {
        pcVar6 = (char *)(puVar15[10] + -1);
        while( true ) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 == '\0') break;
          *pcVar27 = *pcVar6;
          pcVar27 = pcVar27 + 1;
        }
      }
      if (puVar15[0xc] == 0) {
        if (puVar15[2] == 0) {
          pcVar27[3] = '\0';
          pcVar27[2] = '\0';
          pcVar27[1] = '\0';
          pcVar6 = pcVar27 + 4;
          *pcVar27 = '\0';
        }
        else {
          uVar18 = *(undefined4 *)(puVar15[2] + 0xc);
          pcVar27[2] = '\0';
          pcVar27[1] = '\0';
          *pcVar27 = '\0';
          pcVar27[3] = 'J';
          memset(pcVar27 + 4,0,0x4a);
          cVar17 = (char)((uint)uVar18 >> 8);
          cVar1 = (char)((uint)uVar18 >> 0x10);
          cVar2 = (char)((uint)uVar18 >> 0x18);
          if (*(char *)(puVar15[2] + 1) == '\x02') {
            pcVar27[0x46] = (char)uVar18;
            pcVar27[4] = '.';
            pcVar27[5] = 'r';
            pcVar27[6] = 'a';
            pcVar27[7] = -3;
            pcVar27[9] = '\x05';
            pcVar27[8] = '\0';
            pcVar27[0x47] = cVar17;
            pcVar27[0x48] = cVar1;
            pcVar27[0x49] = cVar2;
          }
          else {
            pcVar27[0xc] = (char)uVar18;
            pcVar27[7] = '\"';
            pcVar27[8] = 'V';
            pcVar27[9] = 'I';
            pcVar27[0xb] = 'O';
            pcVar27[6] = '\0';
            pcVar27[0xe] = cVar1;
            pcVar27[5] = '\0';
            pcVar27[4] = '\0';
            pcVar27[10] = 'D';
            pcVar27[0xd] = cVar17;
            pcVar27[0xf] = cVar2;
            pcVar27[0x22] = '\x10';
          }
          pcVar6 = pcVar27 + 0x4e;
        }
      }
      else {
        iVar3 = puVar15[0xd];
        pcVar27[3] = (char)iVar3;
        *pcVar27 = (char)((uint)iVar3 >> 0x18);
        pcVar27[1] = (char)((uint)iVar3 >> 0x10);
        pcVar27[2] = (char)((uint)iVar3 >> 8);
        (*direct_memcpy)(pcVar27 + 4,puVar15[0xc],puVar15[0xd]);
        pcVar6 = pcVar27 + iVar3 + 4;
      }
      puVar15 = puVar15 + 0xe;
      local_6e0 = (undefined4 *)((int)local_6e0 + 1);
    } while (local_6e0 != puVar34);
  }
  *pcVar6 = 'D';
  pcVar6[7] = '\x12';
  pcVar6[1] = 'A';
  pcVar6[3] = 'A';
  pcVar6[2] = 'T';
  pcVar6[6] = '\0';
  pcVar6[5] = '\0';
  pcVar6[4] = '\0';
  pcVar6[9] = '\0';
  pcVar6[8] = '\0';
  pcVar6[0xd] = '\0';
  pcVar6[0xc] = '\0';
  pcVar6[0xb] = '\0';
  pcVar6[10] = '\0';
  pcVar6[0x11] = '\0';
  pcVar6[0x10] = '\0';
  pcVar6[0xf] = '\0';
  pcVar6[0xe] = '\0';
  pcVar6 = direct_strdup("application/vnd.rn-realmedia");
  *(char **)(param_1 + 0x1c) = pcVar6;
LAB_0001d678:
  FUN_0001b178(local_6c0,puVar34);
  return 0;
}



/* FUNCTION FUN_0001db54 @ 0001db54 */

int FUN_0001db54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x30) = 0x22a;
  iVar1 = FUN_0001bae0(param_1,param_2,6,0x22a,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0001c6e0(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x58) = 0x1b915;
      *(undefined4 *)(param_1 + 0x5c) = 0x1b865;
      return 0;
    }
    close(*(int *)(param_1 + 0x28));
  }
  return iVar1;
}



/* FUNCTION FUN_0001db98 @ 0001db98 */

int FUN_0001db98(int param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  char *__s;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined1 local_540 [8];
  char acStack_538 [4];
  undefined **local_534;
  int local_530;
  int local_52c;
  char acStack_528 [9];
  char local_51f;
  char local_51e [4];
  char local_51a [1270];
  
  puVar11 = (undefined4 *)local_540;
  *(undefined4 *)(param_1 + 0x30) = 0x50;
  iVar1 = FUN_0001bae0(param_1,param_2,6);
  local_534 = &__DT_PLTGOT;
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar9 = *(char **)(param_1 + 0x38);
  if (pcVar9 != (char *)0x0) {
    pcVar10 = *(char **)(param_1 + 0x3c);
    if (pcVar10 == (char *)0x0) {
      sVar2 = strlen(pcVar9);
      iVar1 = -(sVar2 + 9 & 0xfffffff8);
      puVar11 = (undefined4 *)(local_540 + iVar1);
      __s = acStack_538 + iVar1;
      iVar1 = sprintf(__s,"%s:",pcVar9);
    }
    else {
      sVar2 = strlen(pcVar9);
      sVar3 = strlen(pcVar10);
      iVar1 = -(sVar3 + sVar2 + 9 & 0xfffffff8);
      puVar11 = (undefined4 *)(local_540 + iVar1);
      __s = acStack_538 + iVar1;
      iVar1 = sprintf(__s,"%s:%s",pcVar9,pcVar10);
    }
    uVar4 = direct_base64_encode(__s,iVar1);
    *(undefined4 *)(param_1 + 0x40) = uVar4;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 0x44);
  *puVar11 = *(undefined4 *)(param_1 + 0x2c);
  puVar11[1] = uVar4;
  iVar1 = direct_snprintf(acStack_528,0x500,"GET %s HTTP/1.0\r\nHost: %s:%d\r\n",uVar7);
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar5 = direct_snprintf(acStack_528 + iVar1,0x500 - iVar1,"Authorization: Basic %s\r\n");
    iVar1 = iVar1 + iVar5;
  }
  direct_snprintf(acStack_528 + iVar1,0x500 - iVar1,
                  "User-Agent: DirectFB/%s\r\nAccept: */*\r\nConnection: Close\r\n","1.6.3");
  local_530 = FUN_0001c028(param_1,acStack_528,0x500);
LAB_0001dc66:
  do {
    iVar1 = FUN_0001bf60(param_1 + 0x28,acStack_528,0x500);
    while( true ) {
      if (iVar1 < 1) {
        if (local_530 - 200U < 100) {
          return 0;
        }
        iVar1 = 0x192fa3b6;
        if (local_530 != 0x194) {
          iVar1 = 0x192fa3a9;
        }
        return iVar1;
      }
      iVar1 = strncasecmp(acStack_528,"Accept-Ranges:",0xe);
      if (iVar1 != 0) break;
      uVar8 = (uint)(byte)(local_51a[0] - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = local_51a;
        do {
          if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
          pcVar9 = pcVar9 + 1;
          uVar8 = (uint)(byte)(*pcVar9 - 9);
        } while (uVar8 < 0x1f);
      }
      else {
        pcVar9 = local_51a;
      }
      sVar2 = strlen(pcVar9);
      if (pcVar9 < pcVar9 + (sVar2 - 1)) {
        pbVar6 = (byte *)(pcVar9 + sVar2);
        do {
          pbVar6 = pbVar6 + -1;
          uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
          if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
          *pbVar6 = (byte)uVar8 & 1;
        } while ((byte *)(pcVar9 + 1) != pbVar6);
      }
      iVar1 = strcmp(pcVar9,"none");
      if (iVar1 == 0) goto LAB_0001dc66;
      *(undefined1 **)(param_1 + 0x60) = &LAB_0001c204_1;
      iVar1 = FUN_0001bf60(param_1 + 0x28,acStack_528,0x500);
    }
    iVar1 = strncasecmp(acStack_528,"Content-Type:",0xd);
    if (iVar1 == 0) {
      uVar8 = (uint)(byte)(local_51e[3] - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = local_51e + 3;
        break;
      }
      pcVar9 = local_51e + 3;
      goto LAB_0001de4c;
    }
    iVar1 = strncasecmp(acStack_528,"Content-Length:",0xf);
    if (iVar1 == 0) {
      uVar8 = (uint)(byte)(local_51a[1] - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = local_51a + 1;
        goto joined_r0x0001dec4;
      }
      pcVar9 = local_51a + 1;
      goto LAB_0001ded6;
    }
    iVar1 = strncasecmp(acStack_528,"Location:",9);
    if (iVar1 == 0) {
      local_52c = iVar1;
      FUN_0001b3f4(param_1);
      iVar1 = *(int *)(param_1 + 0x48) + 1;
      *(int *)(param_1 + 0x48) = iVar1;
      *(int *)(param_1 + 0x60) = local_52c;
      if (0xf < iVar1) {
        if (**(int **)local_534[0xf6] << 0x1c < 0) {
          return 0x192fa3c3;
        }
        direct_messages_error("Direct/Stream: reached maximum number of redirects (%d).\n",0xf);
        return 0x192fa3c3;
      }
      uVar8 = (uint)(byte)(local_51f - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = &local_51f;
        goto joined_r0x0001dfa8;
      }
      pcVar9 = &local_51f;
      goto LAB_0001dce4;
    }
  } while( true );
  while( true ) {
    pcVar9 = pcVar9 + 1;
    uVar8 = (uint)(byte)(*pcVar9 - 9);
    if (0x1e < uVar8) break;
    if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
  }
LAB_0001de4c:
  sVar2 = strlen(pcVar9);
  if (pcVar9 < pcVar9 + (sVar2 - 1)) {
    pbVar6 = (byte *)(pcVar9 + sVar2);
    do {
      pbVar6 = pbVar6 + -1;
      uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
      if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
      *pbVar6 = (byte)uVar8 & 1;
    } while ((byte *)(pcVar9 + 1) != pbVar6);
  }
  pcVar10 = strchr(pcVar9,0x3b);
  if (pcVar10 != (char *)0x0) {
    *pcVar10 = '\0';
  }
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x1c));
  }
  pcVar9 = direct_strdup(pcVar9);
  *(char **)(param_1 + 0x1c) = pcVar9;
  goto LAB_0001dc66;
  while( true ) {
    pcVar9 = pcVar9 + 1;
    uVar8 = (uint)(byte)(*pcVar9 - 9);
    if (0x1e < uVar8) break;
joined_r0x0001dec4:
    if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
  }
LAB_0001ded6:
  sVar2 = strlen(pcVar9);
  if (pcVar9 < pcVar9 + (sVar2 - 1)) {
    pbVar6 = (byte *)(pcVar9 + sVar2);
    do {
      pbVar6 = pbVar6 + -1;
      uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
      if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
      *pbVar6 = (byte)uVar8 & 1;
    } while ((byte *)(pcVar9 + 1) != pbVar6);
  }
  local_52c = param_1 + 0x18;
  iVar1 = __isoc99_sscanf(pcVar9,&DAT_00023410);
  if (iVar1 < 1) {
    __isoc99_sscanf(pcVar9,"bytes=%zd",local_52c);
  }
  goto LAB_0001dc66;
  while( true ) {
    pcVar9 = pcVar9 + 1;
    uVar8 = (uint)(byte)(*pcVar9 - 9);
    if (0x1e < uVar8) break;
joined_r0x0001dfa8:
    if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
  }
LAB_0001dce4:
  sVar2 = strlen(pcVar9);
  if (pcVar9 < pcVar9 + (sVar2 - 1)) {
    pbVar6 = (byte *)(pcVar9 + sVar2);
    do {
      pbVar6 = pbVar6 + -1;
      uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
      if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
      *pbVar6 = (byte)uVar8 & 1;
    } while ((byte *)(pcVar9 + 1) != pbVar6);
  }
  iVar1 = strncmp(pcVar9,"http://",7);
  if (iVar1 == 0) {
    iVar1 = FUN_0001db98(param_1,pcVar9 + 7);
  }
  else {
    iVar1 = strncmp(pcVar9,"ftp://",6);
    if (iVar1 == 0) {
      iVar1 = FUN_0001c3e4(param_1,pcVar9 + 6);
    }
    else {
      iVar1 = 0x192fa3ad;
      iVar5 = strncmp(pcVar9,"rtsp://",7);
      if (iVar5 == 0) {
        iVar1 = FUN_0001db54(param_1,pcVar9 + 7);
      }
    }
  }
  return iVar1;
}



/* FUNCTION direct_stream_create @ 0001e038 */

int direct_stream_create(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  long lVar2;
  
  __ptr = direct_calloc(1,100);
  if (__ptr == (void *)0x0) {
    iVar1 = 0x192fa3b2;
    direct_messages_warn("direct_stream_create","stream.c",0x835,"out of memory",param_4);
  }
  else {
    *(undefined4 *)((int)__ptr + 4) = 1;
    *(undefined4 *)((int)__ptr + 8) = 0xffffffff;
    iVar1 = strncmp(param_1,"stdin:/",7);
    if (iVar1 == 0) {
      iVar1 = FUN_0001bdfc(__ptr,0,0);
    }
    else {
      iVar1 = strncmp(param_1,"file:/",6);
      if (iVar1 == 0) {
        iVar1 = FUN_0001bdfc(__ptr,param_1 + 6,0xffffffff);
      }
      else {
        iVar1 = strncmp(param_1,"fd:/",4);
        if (iVar1 == 0) {
          if (9 < (byte)param_1[4] - 0x30) {
            iVar1 = 0x192fa3b1;
            goto LAB_0001e096;
          }
          lVar2 = strtol(param_1 + 4,(char **)0x0,10);
          iVar1 = FUN_0001bdfc(__ptr,0,lVar2);
        }
        else {
          iVar1 = strncmp(param_1,"http://",7);
          if ((iVar1 == 0) || (iVar1 = strncmp(param_1,"unsv://",7), iVar1 == 0)) {
            iVar1 = FUN_0001db98(__ptr,param_1 + 7);
          }
          else {
            iVar1 = strncmp(param_1,"https://",8);
            if (iVar1 == 0) {
              iVar1 = FUN_0001db98(__ptr,param_1 + 8);
            }
            else {
              iVar1 = strncmp(param_1,"ftp://",6);
              if (iVar1 == 0) {
                iVar1 = FUN_0001c3e4(__ptr,param_1 + 6);
              }
              else {
                iVar1 = strncmp(param_1,"rtsp://",7);
                if (iVar1 == 0) {
                  iVar1 = FUN_0001db54(__ptr,param_1 + 7);
                }
                else {
                  iVar1 = strncmp(param_1,"tcp://",6);
                  if (iVar1 == 0) {
                    iVar1 = FUN_0001bae0(__ptr,param_1 + 6,6);
                  }
                  else {
                    iVar1 = strncmp(param_1,"udp://",6);
                    if (iVar1 == 0) {
                      iVar1 = FUN_0001bae0(__ptr,param_1 + 6,0x11);
                    }
                    else {
                      iVar1 = FUN_0001bdfc(__ptr,param_1,0xffffffff);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (iVar1 != 0) {
LAB_0001e096:
      FUN_0001b3f4(__ptr);
      direct_free(__ptr);
      return iVar1;
    }
    *param_2 = __ptr;
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION direct_stream_dup @ 0001e204 */

void direct_stream_dup(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}



/* FUNCTION direct_stream_fileno @ 0001e20c */

undefined4 direct_stream_fileno(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION direct_stream_seekable @ 0001e210 */

bool direct_stream_seekable(int param_1)

{
  return *(int *)(param_1 + 0x60) != 0;
}



/* FUNCTION direct_stream_remote @ 0001e21c */

bool direct_stream_remote(int param_1)

{
  return *(int *)(param_1 + 0x2c) != 0;
}



/* FUNCTION direct_stream_mime @ 0001e228 */

undefined4 direct_stream_mime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* FUNCTION direct_stream_offset @ 0001e22c */

undefined4 direct_stream_offset(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* FUNCTION direct_stream_length @ 0001e230 */

int direct_stream_length(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return iVar1;
}



/* FUNCTION direct_stream_wait @ 0001e23c */

undefined4 direct_stream_wait(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (*(code **)(param_1 + 0x54) == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x54))();
  return uVar1;
}



/* FUNCTION direct_stream_peek @ 0001e248 */

undefined4 direct_stream_peek(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((-1 < *(int *)(param_1 + 0x18)) &&
     (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x14) + param_3)) {
    return 0x192fa3c8;
  }
  if (*(code **)(param_1 + 0x58) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x58))();
  return uVar1;
}



/* FUNCTION direct_stream_read @ 0001e280 */

undefined4 direct_stream_read(int param_1)

{
  undefined4 uVar1;
  
  if ((-1 < *(int *)(param_1 + 0x18)) && (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x14))) {
    return 0x192fa3c8;
  }
  if (*(code **)(param_1 + 0x5c) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x5c))();
  return uVar1;
}



/* FUNCTION direct_stream_seek @ 0001e2b0 */

undefined4 direct_stream_seek(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0x14) == param_2) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((-1 < (int)uVar2) && (uVar2 <= param_2)) {
    param_2 = uVar2;
  }
  if (*(code **)(param_1 + 0x60) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e2c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x60))(param_1,param_2);
  return uVar1;
}



/* FUNCTION direct_stream_destroy @ 0001e2d8 */

void direct_stream_destroy(void *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 4) + -1;
  *(int *)((int)param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0001b3f4();
    direct_free(param_1);
    return;
  }
  return;
}



/* FUNCTION direct_futex_wait @ 0001e2f4 */

int direct_futex_wait(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 == param_2) {
    do {
      iVar1 = direct_futex(param_1,0,param_2,0,0,0);
      if ((iVar1 == 0) || (iVar1 == 0x192fa3b8)) goto LAB_0001e354;
    } while (iVar1 == 0x192fa3cc);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar1,"Direct/Futex: FUTEX_WAIT (%p, %d) failed!\n",param_1,param_2);
    }
  }
  else {
LAB_0001e354:
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION direct_futex_wait_timed @ 0001e36c */

int direct_futex_wait_timed(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int local_30;
  int local_2c;
  
  if (*param_1 == param_2) {
    local_30 = param_3 / 1000;
    local_2c = (param_3 % 1000) * 1000000;
    do {
      iVar1 = direct_futex(param_1,0,param_2,&local_30,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == 0x192fa3ba) {
        return 0x192fa3ba;
      }
    } while (iVar1 == 0x192fa3cc);
    if (iVar1 != 0x192fa3b8) {
      if (*direct_config << 0x1c < 0) {
        return iVar1;
      }
      direct_messages_derror(iVar1,"Direct/Futex: FUTEX_WAIT (%p, %d) failed!\n",param_1,param_2);
      return iVar1;
    }
  }
  return 0;
}



/* FUNCTION direct_futex_wake @ 0001e420 */

int direct_futex_wake(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  do {
    iVar1 = direct_futex(param_1,1,param_2,0,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  } while (iVar1 == 0x192fa3b8);
  if (*direct_config << 0x1c < 0) {
    return iVar1;
  }
  direct_messages_derror(iVar1,"Direct/Futex: FUTEX_WAKE (%p, %d) failed!\n",param_1,param_2);
  return iVar1;
}



/* FUNCTION direct_trace_lookup_symbol @ 0001e484 */

undefined4 direct_trace_lookup_symbol(void)

{
  return 0;
}



/* FUNCTION direct_trace_lookup_file @ 0001e488 */

undefined4 direct_trace_lookup_file(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}



/* FUNCTION direct_trace_print_stack @ 0001e494 */

void direct_trace_print_stack(void)

{
  return;
}



/* FUNCTION direct_trace_print_stacks @ 0001e498 */

void direct_trace_print_stacks(void)

{
  return;
}



/* FUNCTION direct_trace_debug_indent @ 0001e49c */

undefined4 direct_trace_debug_indent(void)

{
  return 0;
}



/* FUNCTION direct_trace_copy_buffer @ 0001e4a0 */

undefined4 direct_trace_copy_buffer(void)

{
  return 0;
}



/* FUNCTION direct_trace_free_buffer @ 0001e4a4 */

void direct_trace_free_buffer(void)

{
  return;
}



/* FUNCTION FUN_0001e4a8 @ 0001e4a8 */

void FUN_0001e4a8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[2];
  iVar2 = *piVar1;
  iVar4 = piVar1[1];
  iVar3 = *param_1;
  param_1[2] = iVar4;
  piVar1[1] = (int)param_1;
  if (iVar2 < 1) {
    if (iVar3 < 1) {
      iVar2 = iVar2 + iVar3 + -2;
    }
    else {
      iVar2 = iVar2 + -1;
    }
    *piVar1 = iVar2;
    *param_1 = iVar3 + -1;
    return;
  }
  if (iVar3 <= iVar2) {
    iVar4 = iVar3 + -2;
  }
  if (iVar2 < iVar3) {
    iVar4 = iVar2 + -1;
  }
  *piVar1 = iVar4;
  *param_1 = (iVar3 - iVar2) + -1;
  return;
}



/* FUNCTION FUN_0001e4f0 @ 0001e4f0 */

void FUN_0001e4f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *piVar1;
  iVar4 = piVar1[2];
  iVar3 = *param_1;
  param_1[1] = iVar4;
  piVar1[2] = (int)param_1;
  if (0 < iVar2) {
    if (iVar3 < 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = iVar2 + iVar3 + 2;
    }
    *piVar1 = iVar2;
    *param_1 = iVar3 + 1;
    return;
  }
  if (iVar2 <= iVar3) {
    iVar4 = iVar3 + 2;
  }
  if (iVar3 < iVar2) {
    iVar4 = iVar2 + 1;
  }
  *piVar1 = iVar4;
  *param_1 = (iVar3 - iVar2) + 1;
  return;
}



/* FUNCTION FUN_0001e534 @ 0001e534 */

void FUN_0001e534(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_0001e534(param_1,*(undefined4 *)((int)param_2 + 4));
  FUN_0001e534(param_1,*(undefined4 *)((int)param_2 + 8));
  if (*(void **)((int)param_2 + 0x10) != (void *)0x0) {
    direct_free(*(void **)((int)param_2 + 0x10));
  }
  direct_free(param_2);
  return;
}



/* FUNCTION FUN_0001e560 @ 0001e560 */

int * FUN_0001e560(undefined4 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    *param_5 = 1;
    param_2 = direct_malloc(0x14);
    param_2[3] = param_3;
    param_2[4] = param_4;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  else if (param_3 == param_2[3]) {
    param_2[4] = param_4;
  }
  else {
    if (param_3 - param_2[3] < 0) {
      if ((int *)param_2[1] == (int *)0x0) {
        *param_5 = 1;
        puVar2 = direct_malloc(0x14);
        *puVar2 = 0;
        iVar3 = *param_2;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = param_3;
        puVar2[4] = param_4;
        *param_2 = iVar3 + -1;
        param_2[1] = (int)puVar2;
      }
      else {
        iVar4 = *(int *)param_2[1];
        piVar1 = (int *)FUN_0001e560();
        iVar3 = *piVar1;
        param_2[1] = (int)piVar1;
        if (iVar3 != iVar4 && iVar3 != 0) {
          *param_2 = *param_2 + -1;
        }
      }
    }
    else if ((int *)param_2[2] == (int *)0x0) {
      *param_5 = 1;
      puVar2 = direct_malloc(0x14);
      *puVar2 = 0;
      iVar3 = *param_2;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_3;
      puVar2[4] = param_4;
      param_2[2] = (int)puVar2;
      *param_2 = iVar3 + 1;
    }
    else {
      iVar4 = *(int *)param_2[2];
      piVar1 = (int *)FUN_0001e560();
      iVar3 = *piVar1;
      param_2[2] = (int)piVar1;
      if (iVar3 != iVar4 && iVar3 != 0) {
        *param_2 = *param_2 + 1;
      }
    }
    if ((*param_5 != 0) && (2 < *param_2 + 1U)) {
      if (*param_2 < -1) {
        if (0 < *(int *)param_2[1]) {
          iVar3 = FUN_0001e4a8();
          param_2[1] = iVar3;
        }
        piVar1 = (int *)FUN_0001e4f0(param_2);
        return piVar1;
      }
      if (*(int *)param_2[2] < 0) {
        iVar3 = FUN_0001e4f0();
        param_2[2] = iVar3;
      }
      piVar1 = (int *)FUN_0001e4a8(param_2);
      return piVar1;
    }
  }
  return param_2;
}



/* FUNCTION direct_tree_new @ 0001e668 */

void direct_tree_new(void)

{
  direct_calloc(1,0x204);
  return;
}



/* FUNCTION direct_tree_destroy @ 0001e674 */

void direct_tree_destroy(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    if ((void *)*puVar1 != (void *)0x0) {
      direct_free((void *)*puVar1);
    }
  } while (puVar1 != param_1 + 0x80);
  FUN_0001e534(param_1,*param_1);
  direct_free(param_1);
  return;
}



/* FUNCTION direct_tree_insert @ 0001e6a0 */

void direct_tree_insert(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  local_c = 0;
  if (param_2 < 0x80) {
    param_1[param_2 + 1] = param_3;
    return;
  }
  uVar1 = FUN_0001e560(param_1,*param_1,param_2,param_3,&local_c);
  *param_1 = uVar1;
  return;
}



/* FUNCTION direct_tree_lookup @ 0001e6d0 */

int direct_tree_lookup(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0x80) {
    return param_1[param_2 + 1];
  }
  iVar1 = *param_1;
  iVar2 = 0;
  if (iVar1 != 0) {
    while (param_2 != *(uint *)(iVar1 + 0xc)) {
      if ((int)(param_2 - *(uint *)(iVar1 + 0xc)) < 0) {
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 == 0) {
          return 0;
        }
      }
    }
    iVar2 = *(int *)(iVar1 + 0x10);
  }
  return iVar2;
}



/* FUNCTION __D_thread_init @ 0001e700 */

void __D_thread_init(void)

{
  (*(code *)&LAB_00015258)(&DAT_00036464);
  return;
}



/* FUNCTION __D_thread_deinit @ 0001e70c */

void __D_thread_deinit(void)

{
  direct_mutex_deinit(&DAT_00036464);
  return;
}



/* FUNCTION direct_thread_add_init_handler @ 0001e718 */

void * direct_thread_add_init_handler
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = direct_calloc(1,0x18);
  if (pvVar2 == (void *)0x0) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn("direct_thread_add_init_handler","thread.c",0x52,"out of memory",param_4)
      ;
    }
  }
  else {
    *(undefined4 *)((int)pvVar2 + 0x10) = param_1;
    *(undefined4 *)((int)pvVar2 + 0x14) = param_2;
    direct_mutex_lock(&DAT_00036464);
    pvVar1 = DAT_0003647c;
    *(undefined4 *)((int)pvVar2 + 4) = 0;
    if (pvVar1 == (void *)0x0) {
      *(void **)((int)pvVar2 + 8) = pvVar2;
      DAT_0003647c = pvVar2;
    }
    else {
      iVar3 = *(int *)((int)pvVar1 + 8);
      *(int *)((int)pvVar2 + 8) = iVar3;
      *(void **)((int)pvVar1 + 8) = pvVar2;
      *(void **)(iVar3 + 4) = pvVar2;
    }
    direct_mutex_unlock(&DAT_00036464);
  }
  return pvVar2;
}



/* FUNCTION direct_thread_remove_init_handler @ 0001e79c */

void direct_thread_remove_init_handler(void *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  
  direct_mutex_lock(&DAT_00036464);
  pvVar1 = DAT_0003647c;
  pvVar3 = *(void **)((int)param_1 + 4);
  iVar2 = *(int *)((int)param_1 + 8);
  if (pvVar3 == (void *)0x0) {
    bVar4 = param_1 != DAT_0003647c;
    *(int *)((int)DAT_0003647c + 8) = iVar2;
    if (bVar4) {
      *(undefined4 *)(iVar2 + 4) = 0;
      goto LAB_000154a8;
    }
  }
  else {
    *(int *)((int)pvVar3 + 8) = iVar2;
    if (param_1 != pvVar1) {
      *(void **)(iVar2 + 4) = pvVar3;
      goto LAB_000154a8;
    }
  }
  DAT_0003647c = pvVar3;
LAB_000154a8:
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  direct_mutex_unlock(&DAT_00036464);
  direct_free(param_1);
  return;
}



/* FUNCTION __D_direct_thread_call_init_handlers @ 0001e7f4 */

void __D_direct_thread_call_init_handlers
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  int iVar3;
  
  direct_mutex_lock(&DAT_00036464);
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  for (iVar3 = DAT_0003647c; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    (**(code **)(iVar3 + 0x10))(param_1,*(undefined4 *)(iVar3 + 0x14));
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  direct_mutex_unlock(&DAT_00036464,uVar1,uVar2,param_4);
  return;
}



/* FUNCTION direct_thread_create @ 0001e828 */

void * direct_thread_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;
  
  pcVar2 = param_4;
  pvVar1 = direct_calloc(1,0x78);
  if (pvVar1 == (void *)0x0) {
    direct_messages_warn("direct_thread_create","thread.c",0x97,"out of memory",pcVar2);
  }
  else {
    __mutex = (pthread_mutex_t *)((int)pvVar1 + 0x24);
    pcVar2 = direct_strdup(param_4);
    *(undefined4 *)((int)pvVar1 + 8) = param_1;
    *(undefined4 *)((int)pvVar1 + 0xc) = param_2;
    *(undefined4 *)((int)pvVar1 + 0x10) = param_3;
    *(undefined4 *)((int)pvVar1 + 0x18) = 0xffffffff;
    *(char **)((int)pvVar1 + 4) = pcVar2;
    direct_recursive_mutex_init(__mutex);
    iVar3 = pthread_cond_init((pthread_cond_t *)((int)pvVar1 + 0x40),(pthread_condattr_t *)0x0);
    if (iVar3 != 0) {
      piVar4 = __errno_location();
      errno2result(*piVar4);
    }
    direct_mutex_lock(__mutex);
    direct_thread_init(pvVar1);
    while (*(char *)((int)pvVar1 + 0x21) == '\0') {
      while (iVar3 = pthread_cond_wait((pthread_cond_t *)((int)pvVar1 + 0x40),__mutex), iVar3 != 0)
      {
        piVar4 = __errno_location();
        errno2result(*piVar4);
        if (*(char *)((int)pvVar1 + 0x21) != '\0') goto LAB_0001e8a4;
      }
    }
LAB_0001e8a4:
    direct_mutex_unlock(__mutex);
  }
  return pvVar1;
}



/* FUNCTION direct_thread_wait @ 0001e8e0 */

int direct_thread_wait(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  timeval local_38;
  timespec local_30;
  
  iVar3 = *(int *)(param_1 + 0x70);
  do {
    if (*(char *)(param_1 + 0x20) != '\0') {
      return 0x192fa3ac;
    }
    if (param_2 < 1) {
      iVar1 = pthread_cond_wait((pthread_cond_t *)(param_1 + 0x40),
                                (pthread_mutex_t *)(param_1 + 0x24));
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        iVar1 = errno2result(*piVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    else {
      gettimeofday(&local_38,(__timezone_ptr_t)0x0);
      local_30.tv_nsec = local_38.tv_usec * 1000 + param_2 * 1000000;
      local_30.tv_sec = local_38.tv_sec + local_30.tv_nsec / 1000000000;
      local_30.tv_nsec = local_30.tv_nsec % 1000000000;
      iVar1 = pthread_cond_timedwait
                        ((pthread_cond_t *)(param_1 + 0x40),(pthread_mutex_t *)(param_1 + 0x24),
                         &local_30);
      if (iVar1 == 0x6e) {
        return 0x192fa3ba;
      }
    }
  } while (*(int *)(param_1 + 0x70) == iVar3);
  if (*(char *)(param_1 + 0x20) == '\0') {
    return 0;
  }
  return 0x192fa3ac;
}



/* FUNCTION direct_thread_notify @ 0001e9a0 */

int direct_thread_notify(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = direct_mutex_lock(param_1 + 0x24);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    direct_mutex_unlock(param_1 + 0x24);
    iVar2 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x40));
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      iVar1 = errno2result(*piVar3);
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION direct_thread_lock @ 0001e9dc */

void direct_thread_lock(int param_1)

{
  direct_mutex_lock(param_1 + 0x24);
  return;
}



/* FUNCTION direct_thread_unlock @ 0001e9e4 */

void direct_thread_unlock(int param_1)

{
  direct_mutex_unlock(param_1 + 0x24);
  return;
}



/* FUNCTION direct_thread_terminate @ 0001e9ec */

int direct_thread_terminate(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x20) = 1;
  iVar1 = direct_mutex_lock(param_1 + 0x24);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    direct_mutex_unlock(param_1 + 0x24);
    iVar2 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x40));
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      iVar1 = errno2result(*piVar3);
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION direct_thread_destroy @ 0001e9f8 */

void direct_thread_destroy(void *param_1)

{
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    direct_thread_deinit();
    direct_free(*(void **)((int)param_1 + 4));
    direct_free(param_1);
    return;
  }
  return;
}



/* FUNCTION direct_thread_get_tid @ 0001ea18 */

undefined4 direct_thread_get_tid(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* FUNCTION direct_thread_is_canceled @ 0001ea1c */

undefined1 direct_thread_is_canceled(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}



/* FUNCTION direct_thread_is_joined @ 0001ea20 */

undefined1 direct_thread_is_joined(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1e);
}



/* FUNCTION direct_thread_get_name @ 0001ea24 */

undefined4 direct_thread_get_name(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* FUNCTION direct_thread_type_name @ 0001ea28 */

char * direct_thread_type_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "DEFAULT";
  case 0xffffffec:
    return "CRITICAL";
  default:
    return "<unknown>";
  case 0xfffffff1:
    return "MESSAGING";
  case 0xfffffff4:
    return "OUTPUT";
  case 0xfffffff6:
    return "INPUT";
  case 0xfffffffb:
    return "CLEANUP";
  }
}



/* FUNCTION direct_thread_scheduler_name @ 0001ea90 */

char * direct_thread_scheduler_name(int param_1)

{
  if (param_1 == 1) {
    return "FIFO";
  }
  if (param_1 == 2) {
    return "RR";
  }
  if (param_1 == 0) {
    return "OTHER";
  }
  return "<unknown>";
}



/* FUNCTION direct_thread_policy_name @ 0001eac4 */

char * direct_thread_policy_name(int param_1)

{
  if (param_1 == 1) {
    return "FIFO";
  }
  if (param_1 == 2) {
    return "RR";
  }
  if (param_1 == 0) {
    return "OTHER";
  }
  return "<unknown>";
}



/* FUNCTION FUN_0001eaf8 @ 0001eaf8 */

void FUN_0001eaf8(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar2 = 0;
  uVar9 = 7;
  piVar7 = (int *)&UNK_0002397c;
  iVar1 = -0x28955b88;
  iVar4 = 0;
  uVar3 = param_1[3];
  uVar5 = *param_1;
  uVar10 = param_1[2];
  uVar8 = param_1[1];
  do {
    uVar6 = uVar10;
    iVar1 = iVar1 + uVar3;
    if (iVar4 == 2) {
      uVar3 = iVar1 + (uVar6 ^ uVar8 ^ uVar5) + *(int *)(param_2 + (uVar2 * 3 + 5 & 0xf) * 4);
LAB_0001ebb8:
      uVar10 = 0x20 - uVar9 & 0x1f;
      uVar10 = (uVar3 >> uVar10 | uVar3 << 0x20 - uVar10) + uVar6;
    }
    else {
      if (iVar4 == 3) {
        uVar3 = ((uVar6 | ~uVar5) ^ uVar8) + iVar1 + *(int *)(param_2 + (uVar2 * 7 & 0xf) * 4);
      }
      else {
        if (iVar4 == 1) {
          uVar3 = iVar1 + ((uVar6 ^ uVar8) & uVar5 ^ uVar8) +
                  *(int *)(param_2 + (uVar2 * 5 + 1 & 0xf) * 4);
          goto LAB_0001ebb8;
        }
        uVar3 = ((uVar8 ^ uVar5) & uVar6 ^ uVar5) + iVar1 + *(int *)(param_2 + (uVar2 & 0xf) * 4);
      }
      uVar10 = 0x20 - uVar9 & 0x1f;
      uVar10 = (uVar3 >> uVar10 | uVar3 << 0x20 - uVar10) + uVar6;
      if (uVar2 == 0x3f) {
        *param_1 = *param_1 + uVar8;
        param_1[1] = param_1[1] + uVar6;
        param_1[3] = param_1[3] + uVar5;
        param_1[2] = param_1[2] + uVar10;
        return;
      }
    }
    uVar2 = uVar2 + 1;
    iVar4 = (int)uVar2 >> 4;
    piVar7 = piVar7 + 1;
    iVar1 = *piVar7;
    uVar9 = (uint)(byte)(&UNK_00023a7c)[(uVar2 & 3) + iVar4 * 4];
    uVar3 = uVar5;
    uVar5 = uVar8;
    uVar8 = uVar6;
  } while( true );
}



/* FUNCTION __D_util_init @ 0001ec10 */

void __D_util_init(void)

{
  DAT_00036484 = "Operation not permitted";
  DAT_00036488 = "No such file or directory";
  DAT_0003648c = "No such process";
  DAT_00036490 = "Interrupted system call";
  DAT_00036494 = "I/O error";
  DAT_00036498 = "No such device or address";
  DAT_0003649c = "Argument list too long";
  DAT_000364a0 = "Exec format error";
  DAT_000364a4 = "Bad file number";
  DAT_000364a8 = "No child processes";
  DAT_000364ac = "Try again";
  DAT_000364b0 = "Out of memory";
  DAT_000364b4 = "Permission denied";
  DAT_000364b8 = "Bad address";
  DAT_000364bc = "Block device required";
  DAT_000364c0 = "Device or resource busy";
  DAT_000364c4 = "File exists";
  DAT_000364c8 = "Cross-device link";
  DAT_000364cc = "No such device";
  DAT_000364d0 = "Not a directory";
  DAT_000364d4 = "Is a directory";
  DAT_000364d8 = "Invalid argument";
  DAT_000364dc = "File table overflow";
  DAT_000364e0 = "Too many open files";
  DAT_000364e4 = "Not a typewriter";
  DAT_000364e8 = "Text file busy";
  DAT_000364ec = "File too large";
  DAT_000364f0 = "No space left on device";
  DAT_000364f4 = "Illegal seek";
  DAT_000364f8 = "Read-only file system";
  DAT_000364fc = "Too many links";
  DAT_00036500 = "Broken pipe";
  DAT_00036504 = "Math argument out of domain of func";
  DAT_00036508 = "Math result not representable";
  DAT_00036638 = "Timed out";
  return;
}



/* FUNCTION __D_util_deinit @ 0001ed80 */

void __D_util_deinit(void)

{
  return;
}



/* FUNCTION direct_strerror @ 0001ed84 */

char * direct_strerror(int param_1)

{
  if (param_1 < 0) {
    return "negative errno";
  }
  if (param_1 < 0x96) {
    return *(char **)(&DAT_00036480 + param_1 * 4);
  }
  return "too high errno";
}



/* FUNCTION errno2result @ 0001edb0 */

undefined4 errno2result(uint param_1)

{
  if (param_1 < 0x70) {
    return *(undefined4 *)(&DAT_00023a8c + param_1 * 4);
  }
  return 0x192fa3a9;
}



/* FUNCTION direct_sscanf @ 0001edd0 */

void direct_sscanf(undefined4 param_1,undefined4 param_2)

{
  direct_vsscanf(param_1,param_2);
  return;
}



/* FUNCTION direct_strlen @ 0001edec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t direct_strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION direct_trim @ 0001edf0 */

void direct_trim(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  
  sVar1 = direct_strlen((char *)*param_1);
  iVar2 = sVar1 - 1;
  if (-1 < iVar2) {
    do {
      pbVar3 = (byte *)*param_1;
      if (0x20 < pbVar3[iVar2]) goto LAB_0001ee16;
      pbVar3[iVar2] = 0;
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  pbVar3 = (byte *)*param_1;
LAB_0001ee16:
  while (*pbVar3 - 1 < 0x20) {
    pbVar3 = pbVar3 + 1;
    *param_1 = pbVar3;
  }
  return;
}



/* FUNCTION direct_strcmp @ 0001ee24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_strtoul @ 0001ee28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong direct_strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION direct_strtok_r @ 0001ee2c */

char * direct_strtok_r(char *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  char *pcVar2;
  char *__s;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)*param_3;
  }
  sVar1 = strspn(param_1,param_2);
  __s = param_1 + sVar1;
  if (param_1[sVar1] == '\0') {
    *param_3 = (int)__s;
    return (char *)0x0;
  }
  pcVar2 = strpbrk(__s,param_2);
  if (pcVar2 == (char *)0x0) {
    sVar1 = strlen(__s);
    *param_3 = (int)(__s + sVar1);
    return __s;
  }
  *pcVar2 = '\0';
  *param_3 = (int)(pcVar2 + 1);
  return __s;
}



/* FUNCTION direct_snputs @ 0001ee74 */

char * direct_snputs(char *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    return (char *)0x0;
  }
  if (param_3 < 2) {
    *param_1 = '\0';
    return param_1;
  }
  pcVar1 = (char *)(param_2 + -1);
  pcVar3 = param_1;
  do {
    pcVar1 = pcVar1 + 1;
    pcVar2 = pcVar3;
    if (*pcVar1 == '\0') break;
    pcVar2 = pcVar3 + 1;
    *pcVar3 = *pcVar1;
    pcVar3 = pcVar2;
  } while (pcVar2 != param_1 + (param_3 - 1));
  *pcVar2 = '\0';
  return param_1;
}



/* FUNCTION direct_base64_encode @ 0001eeac */

void direct_base64_encode(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = direct_malloc(((param_2 + 2) / 3) * 4 + 1);
  if (pcVar3 != (char *)0x0) {
    pbVar2 = param_1;
    pcVar4 = pcVar3;
    if (2 < param_2) {
      do {
        pcVar3 = pcVar4 + 4;
        param_1 = pbVar2 + 3;
        param_2 = param_2 + -3;
        *pcVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="[*pbVar2 >> 2];
        pcVar4[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(*pbVar2 & 3) << 4 | (uint)(pbVar2[1] >> 4)];
        pcVar4[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(pbVar2[1] & 0xf) << 2 | (uint)(pbVar2[2] >> 6)];
        pcVar4[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [pbVar2[2] & 0x3f];
        pbVar2 = param_1;
        pcVar4 = pcVar3;
      } while (2 < param_2);
    }
    pcVar4 = pcVar3;
    if (0 < param_2) {
      *pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="[*param_1 >> 2];
      bVar1 = *param_1;
      if (param_2 == 2) {
        pcVar3[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(bVar1 & 3) << 4 | (uint)(param_1[1] >> 4)];
        pcVar3[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(param_1[1] & 0xf) * 4];
      }
      else {
        pcVar3[2] = '=';
        pcVar3[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(bVar1 & 3) * 0x10];
      }
      pcVar4 = pcVar3 + 4;
      pcVar3[3] = '=';
    }
    *pcVar4 = '\0';
  }
  return;
}



/* FUNCTION direct_base64_decode @ 0001ef9c */

byte * direct_base64_decode(byte *param_1,int *param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte abStack_130 [4];
  char local_12c [4];
  char local_128 [256];
  undefined1 auStack_28 [4];
  
  sVar4 = direct_strlen((char *)param_1);
  uVar3 = sVar4 * 3;
  uVar10 = uVar3 & ~((int)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar10 = uVar3 + 3;
  }
  pbVar5 = direct_malloc(((int)uVar10 >> 2) + 3);
  if (pbVar5 != (byte *)0x0) {
    pcVar8 = local_12c + 3;
    do {
      pcVar8 = pcVar8 + 1;
      *pcVar8 = -0x80;
    } while (pcVar8 != local_128 + 0xfe);
    pcVar8 = local_128 + 0x40;
    iVar11 = 0;
    do {
      pcVar8 = pcVar8 + 1;
      *pcVar8 = (char)iVar11;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x1a);
    pcVar8 = local_128 + 0x61;
    do {
      pcVar12 = pcVar8 + 1;
      *pcVar8 = (-0x47 - (char)auStack_28) + (char)pcVar8;
      pcVar8 = pcVar12;
    } while (pcVar12 != local_128 + 0x7b);
    iVar11 = 0;
    local_128[0x3d] = 0;
    builtin_strncpy(local_128 + 0x2f,"?456789:;<=",0xb);
    local_128[0x2b] = 0x3e;
    if ((int)sVar4 < 1) {
      pbVar9 = pbVar5;
    }
    else {
      pbVar2 = pbVar5;
      pbVar13 = param_1;
      do {
        pbVar13 = pbVar13 + 4;
        pbVar9 = pbVar2 + 3;
        pbVar7 = param_1 + iVar11;
        pcVar8 = local_12c;
        pbVar14 = abStack_130;
        do {
          pbVar6 = pbVar7 + 1;
          cVar1 = local_128[*pbVar7];
          *pbVar14 = *pbVar7;
          *pcVar8 = cVar1;
          pbVar7 = pbVar6;
          pcVar8 = pcVar8 + 1;
          pbVar14 = pbVar14 + 1;
        } while (pbVar13 != pbVar6);
        *pbVar2 = (byte)local_12c[1] >> 4 | local_12c[0] << 2;
        pbVar2[1] = (byte)local_12c[2] >> 2 | local_12c[1] << 4;
        pbVar2[2] = local_12c[3] | local_12c[2] << 6;
      } while (((abStack_130[2] != '=') && (abStack_130[3] != '=')) &&
              (iVar11 = iVar11 + 4, pbVar2 = pbVar9, iVar11 < (int)sVar4));
    }
    *pbVar9 = 0;
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbVar9 - (int)pbVar5;
    }
  }
  return pbVar5;
}



/* FUNCTION direct_md5_sum @ 0001f0cc */

void direct_md5_sum(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60 [2];
  undefined4 uStack_58;
  undefined3 uStack_57;
  undefined4 uStack_54;
  uint local_50;
  int iStack_4c;
  undefined4 local_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  
  local_70 = 0x10325476;
  uStack_6c = 0x98badcfe;
  local_68 = 0xefcdab89;
  uStack_64 = 0x67452301;
  if (param_3 < 1) {
    uStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60[0] = 0x80;
    local_60[1] = uStack_2c << 8;
    uVar2 = (undefined1)((uint)uStack_2c >> 0x18);
    uStack_57 = (undefined3)local_28;
    uStack_58 = CONCAT31(uStack_57,uVar2);
    uVar3 = (undefined1)((uint)local_28 >> 0x18);
    uStack_54._1_3_ = (undefined3)iStack_24;
    uStack_54 = CONCAT31(uStack_54._1_3_,uVar3);
    bVar4 = (byte)((uint)iStack_24 >> 0x18);
    local_50 = (uint)bVar4;
    iStack_4c = uStack_2c << 8;
    local_48 = CONCAT31(uStack_57,uVar2);
    iStack_44 = CONCAT31(uStack_54._1_3_,uVar3);
    local_40 = (uint)bVar4;
    iStack_3c = uStack_2c << 8;
    local_38 = CONCAT31(uStack_57,uVar2);
    iStack_34 = CONCAT31(uStack_54._1_3_,uVar3);
    local_30 = 0;
  }
  else {
    puVar10 = param_2 + param_3 + -1;
    local_60[0] = CONCAT31(local_60[0]._1_3_,*param_2);
    puVar6 = auStack_20 + 1;
    iVar5 = 1;
    iVar8 = 2;
    while (param_2 != puVar10) {
      param_2 = param_2 + 1;
      puVar6[-0x40] = *param_2;
      if (iVar5 == 0x3f) {
        FUN_0001eaf8(&local_70,local_60);
        iVar8 = 0;
      }
      puVar6 = auStack_20 + iVar8;
      iVar5 = iVar8;
      iVar8 = iVar8 + 1;
    }
    puVar6[-0x40] = 0x80;
    memset((void *)((int)local_60 + iVar8),0,0x3f - iVar5);
    if (0x38 < iVar8) {
      FUN_0001eaf8(&local_70,local_60);
      local_60[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_60[0] = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      iStack_4c = local_60[1];
      iStack_44 = local_60[1];
      iStack_3c = local_60[1];
      iStack_34 = local_60[1];
      uStack_2c = local_60[1];
      iStack_24 = local_60[1];
    }
  }
  pbVar7 = (byte *)((int)&uStack_2c + 3);
  uVar9 = 0;
  do {
    uVar11 = 0x20 - uVar9;
    uVar12 = uVar9 - 0x20;
    uVar1 = uVar9 & 0xff;
    uVar9 = uVar9 + 8;
    pbVar7 = pbVar7 + 1;
    *pbVar7 = (byte)((uint)(param_3 << 3) >> uVar1) | (byte)((param_3 >> 0x1d) << (uVar11 & 0xff)) |
              (byte)((uint)(param_3 >> 0x1d) >> (uVar12 & 0xff));
  } while (uVar9 != 0x40);
  FUN_0001eaf8(&local_70,local_60);
  *param_1 = uStack_64;
  param_1[1] = local_68;
  param_1[2] = uStack_6c;
  param_1[3] = local_70;
  return;
}



/* FUNCTION direct_bsearch @ 0001f210 */

int direct_bsearch(undefined4 param_1,int param_2,uint param_3,int param_4,code *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_3 != 0) {
    uVar3 = 0;
    do {
      while( true ) {
        uVar2 = uVar3 + param_3 >> 1;
        iVar4 = uVar2 * param_4 + param_2;
        iVar1 = (*param_5)(param_1,iVar4);
        if (-1 < iVar1) break;
        param_3 = uVar2;
        if (uVar2 <= uVar3) {
          return 0;
        }
      }
      if (iVar1 == 0) {
        return iVar4;
      }
      uVar3 = uVar2 + 1;
    } while (uVar3 < param_3);
  }
  return 0;
}



/* FUNCTION direct_uuid_generate @ 0001f258 */

void direct_uuid_generate(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  
  uVar2 = DAT_000354c4;
  *param_1 = DAT_000354c0;
  param_1[1] = uVar2;
  lVar3 = direct_clock_get_time(1);
  lVar1 = lVar3 + CONCAT44(DAT_000354c4 << 7 | DAT_000354c0 >> 0x19,DAT_000354c0 * 0x80);
  DAT_000354c0 = (uint)lVar1;
  DAT_000354c4 = (uint)((ulonglong)lVar1 >> 0x20);
  *(longlong *)(param_1 + 2) = lVar3;
  return;
}



/* FUNCTION direct_clock_get_time @ 0001f290 */

ulonglong direct_clock_get_time(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  timespec local_18;
  
  if (param_1 < 4) {
    switch(param_1) {
    case 1:
      iVar1 = clock_gettime(1,&local_18);
      if (-1 < iVar1) break;
      goto LAB_0001f392;
    case 2:
      iVar1 = clock_gettime(2,&local_18);
      if (-1 < iVar1) break;
      uVar4 = 2;
      goto LAB_0001f310;
    case 3:
      iVar1 = clock_gettime(3,&local_18);
      if (iVar1 < 0) {
        uVar4 = 3;
        goto LAB_0001f310;
      }
      break;
    default:
      iVar1 = clock_gettime(0,&local_18);
      if (iVar1 < 0) {
        if (*direct_config << 0x1c < 0) {
          uVar2 = 0;
        }
        else {
          piVar3 = __errno_location();
          direct_messages_perror(*piVar3,"Direct/Clock: Could not get even real time clock!\n");
          uVar2 = 0;
        }
        goto LAB_0001f2ce;
      }
    }
    return (longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000);
  }
  if (param_1 != 0x53551011) {
    if (*direct_config << 0x1c < 0) {
      uVar2 = 0x192fa3b1;
    }
    else {
      direct_messages_bug("direct_clock_get_time","clock.c",0x47,"invalid clock type %d",param_1);
      uVar2 = 0x192fa3b1;
    }
LAB_0001f2ce:
    return (ulonglong)uVar2;
  }
  iVar1 = clock_gettime(1,&local_18);
  if (-1 < iVar1) {
    return ((longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000)) -
           CONCAT44(DAT_000366dc,DAT_000366d8);
  }
LAB_0001f392:
  uVar4 = 1;
LAB_0001f310:
  if (-1 < *direct_config << 0x1d) {
    direct_messages_warn
              ("direct_clock_get_time","clock.c",0x4d,"clock with id %d not supported by system",
               uVar4);
  }
  uVar5 = direct_clock_get_time(0);
  return uVar5;
}



/* FUNCTION direct_clock_set_time @ 0001f410 */

undefined4
direct_clock_set_time(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  undefined4 uVar3;
  clockid_t __clock_id;
  timespec local_20;
  
  if (param_1 < 4) {
    switch(param_1) {
    case 1:
      __clock_id = 1;
      break;
    case 2:
      __clock_id = 2;
      break;
    case 3:
      __clock_id = 3;
      break;
    default:
      __clock_id = 0;
    }
    local_20.tv_sec = FUN_000209a0(param_3,param_4,1000000,0);
    FUN_000209a0(param_3,param_4,1000000,0);
    local_20.tv_nsec = extraout_r2 * 1000;
    iVar1 = clock_settime(__clock_id,&local_20);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      uVar3 = errno2result(*piVar2);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror(*piVar2,"Direct/Clock: Could not set clock with id %d!\n",__clock_id)
        ;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    if (param_1 == 0x53551011) {
      DAT_000366d8 = param_3;
      DAT_000366dc = param_4;
      return 0;
    }
    if (*direct_config << 0x1c < 0) {
      uVar3 = 0x192fa3b1;
    }
    else {
      uVar3 = 0x192fa3b1;
      direct_messages_bug("direct_clock_set_time","clock.c",0x7b,"invalid clock type %d",param_1);
    }
  }
  return uVar3;
}



/* FUNCTION direct_clock_resolution @ 0001f52c */

ulonglong direct_clock_resolution(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  timespec local_18;
  
  if (param_1 < 4) {
    switch(param_1) {
    case 1:
      iVar1 = clock_getres(1,&local_18);
      if (iVar1 < 0) {
        uVar4 = 1;
LAB_0001f5ac:
        if (-1 < *direct_config << 0x1d) {
          direct_messages_warn
                    ("direct_clock_resolution","clock.c",0xa9,
                     "clock with id %d not supported by system",uVar4);
        }
        uVar5 = direct_clock_resolution(0);
        return uVar5;
      }
      break;
    case 2:
      iVar1 = clock_getres(2,&local_18);
      if (iVar1 < 0) {
        uVar4 = 2;
        goto LAB_0001f5ac;
      }
      break;
    case 3:
      iVar1 = clock_getres(3,&local_18);
      if (iVar1 < 0) {
        uVar4 = 3;
        goto LAB_0001f5ac;
      }
      break;
    default:
      goto switchD_0001f53e_default;
    }
  }
  else {
    if (param_1 != 0x53551011) {
      if (*direct_config << 0x1c < 0) {
        uVar2 = 0x192fa3b1;
      }
      else {
        direct_messages_bug("direct_clock_resolution","clock.c",0xa3,"invalid clock type %d",param_1
                           );
        uVar2 = 0x192fa3b1;
      }
      goto LAB_0001f566;
    }
switchD_0001f53e_default:
    iVar1 = clock_getres(0,&local_18);
    if (iVar1 < 0) {
      if (*direct_config << 0x1c < 0) {
        uVar2 = 0;
      }
      else {
        piVar3 = __errno_location();
        direct_messages_perror
                  (*piVar3,"Direct/Clock: Could not get even real time clock resolution!\n");
        uVar2 = 0;
      }
LAB_0001f566:
      return (ulonglong)uVar2;
    }
  }
  return (longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000);
}



/* FUNCTION direct_clock_set_start @ 0001f674 */

void direct_clock_set_start(int *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = param_1[1];
  iVar2 = *param_1;
  lVar4 = direct_clock_get_time(1);
  lVar1 = lVar4 - ((longlong)iVar2 * 1000000 + (longlong)iVar3);
  direct_clock_set_time
            (0x53551011,(int)((ulonglong)lVar4 >> 0x20),(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return;
}



/* FUNCTION direct_try_open @ 0001f6ac */

undefined4 direct_try_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 local_28 [2];
  
  iVar1 = direct_file_open(local_28,param_1,param_3,0x294);
  if (iVar1 != 0) {
    if (iVar1 != 0x192fa3b6) {
      if (param_4 == 0) {
        return 0xffffffff;
      }
      if (*direct_config << 0x1c < 0) {
        return 0xffffffff;
      }
      direct_messages_derror(iVar1,"Direct/Util: Opening \'%s\' failed!\n",param_1);
      return 0xffffffff;
    }
    iVar1 = direct_file_open(local_28,param_2,param_3,0x294);
    if (iVar1 == 0) {
      param_4 = 0;
    }
    else {
      param_4 = param_4 & 1;
    }
    if (param_4 != 0) {
      if (iVar1 == 0x192fa3b6) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (0x192fa3b6,"Direct/Util: Opening \'%s\' and \'%s\' failed!\n",param_1,param_2);
        }
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar1,"Direct/Util: Opening \'%s\' failed!\n",param_2);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  return local_28[0];
}



/* FUNCTION direct_util_recursive_pthread_mutex_init @ 0001f774 */

int direct_util_recursive_pthread_mutex_init(pthread_mutex_t *param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutexattr_t pStack_14;
  
  pthread_mutexattr_init(&pStack_14);
  pthread_mutexattr_settype(&pStack_14,1);
  iVar1 = pthread_mutex_init(param_1,&pStack_14);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    pthread_mutexattr_destroy(&pStack_14);
    return iVar1;
  }
  piVar2 = __errno_location();
  direct_messages_perror(*piVar2,"Direct/Lock: Could not initialize recursive mutex!\n");
  pthread_mutexattr_destroy(&pStack_14);
  return iVar1;
}



/* FUNCTION direct_file_open @ 0001f7d8 */

undefined4 direct_file_open(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  param_1[1] = 0;
  iVar2 = open(param_2,param_3,param_4);
  *param_1 = iVar2;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION direct_file_read @ 0001f804 */

undefined4 direct_file_read(int *param_1,void *param_2,size_t param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  
  sVar2 = read(*param_1,param_2,param_3);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  if (param_4 != (ssize_t *)0x0) {
    *param_4 = sVar2;
  }
  return 0;
}



/* FUNCTION direct_file_write @ 0001f828 */

undefined4 direct_file_write(int *param_1,void *param_2,size_t param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  
  sVar2 = write(*param_1,param_2,param_3);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  if (param_4 != (ssize_t *)0x0) {
    *param_4 = sVar2;
  }
  return 0;
}



/* FUNCTION direct_file_seek @ 0001f84c */

undefined4 direct_file_seek(int *param_1,__off_t param_2)

{
  undefined4 uVar1;
  __off_t _Var2;
  int *piVar3;
  
  _Var2 = lseek(*param_1,param_2,1);
  if (_Var2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION direct_file_seek_to @ 0001f86c */

undefined4 direct_file_seek_to(int *param_1,__off_t param_2)

{
  undefined4 uVar1;
  __off_t _Var2;
  int *piVar3;
  
  _Var2 = lseek(*param_1,param_2,0);
  if (_Var2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION direct_file_close @ 0001f88c */

undefined4 direct_file_close(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if ((FILE *)param_1[1] != (FILE *)0x0) {
    fclose((FILE *)param_1[1]);
    param_1[1] = 0;
  }
  iVar2 = close(*param_1);
  *param_1 = -1;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION direct_file_map @ 0001f8c0 */

undefined4
direct_file_map(int *param_1,void *param_2,__off_t param_3,size_t param_4,uint param_5,
               undefined4 *param_6)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  uint __prot;
  
  __prot = param_5 & 1;
  if ((int)(param_5 << 0x1e) < 0) {
    __prot = __prot | 2;
  }
  pvVar2 = mmap(param_2,param_4,__prot,1,*param_1,param_3);
  if (pvVar2 == (void *)0xffffffff) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  *param_6 = pvVar2;
  return 0;
}



/* FUNCTION direct_file_unmap @ 0001f904 */

void direct_file_unmap(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = munmap(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}



/* FUNCTION direct_file_get_info @ 0001f920 */

void direct_file_get_info(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  stat sStack_60;
  
  iVar1 = __fxstat(3,*param_1,&sStack_60);
  if (iVar1 == 0) {
    *param_2 = 1;
    param_2[1] = sStack_60.st_size;
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}



/* FUNCTION direct_file_dup @ 0001f94c */

undefined4 direct_file_dup(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_2;
  param_1[1] = 0;
  iVar2 = dup(iVar2);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  *param_1 = iVar2;
  return 0;
}



/* FUNCTION direct_fgets @ 0001f974 */

undefined4 direct_fgets(int *param_1,char *param_2,int param_3)

{
  FILE *__stream;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  __stream = (FILE *)param_1[1];
  if (__stream == (FILE *)0x0) {
    __stream = fdopen(*param_1,"r");
    param_1[1] = (int)__stream;
    if (__stream == (FILE *)0x0) {
      piVar2 = __errno_location();
      uVar4 = errno2result(*piVar2);
      return uVar4;
    }
  }
  pcVar1 = fgets(param_2,param_3,__stream);
  if (pcVar1 != (char *)0x0) {
    return 0;
  }
  iVar3 = feof((FILE *)param_1[1]);
  if (iVar3 == 0) {
    uVar4 = 0x192fa3a9;
  }
  else {
    uVar4 = 0x192fa3c8;
  }
  return uVar4;
}



/* FUNCTION direct_popen @ 0001f9d4 */

undefined4 direct_popen(int *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  FILE *__stream;
  int *piVar2;
  int iVar3;
  char *__modes;
  
  if (param_3 << 0x1f < 0) {
    __modes = "w";
  }
  else {
    if (param_3 << 0x1e < 0) {
      __stream = popen(param_2,"rw");
      param_1[1] = (int)__stream;
      goto joined_r0x0001fa08;
    }
    __modes = "r";
  }
  __stream = popen(param_2,__modes);
  param_1[1] = (int)__stream;
joined_r0x0001fa08:
  if (__stream == (FILE *)0x0) {
    piVar2 = __errno_location();
    uVar1 = errno2result(*piVar2);
    return uVar1;
  }
  iVar3 = fileno(__stream);
  *param_1 = iVar3;
  return 0;
}



/* FUNCTION direct_pclose @ 0001fa28 */

undefined4 direct_pclose(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = fclose((FILE *)param_1[1]);
  close(*param_1);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION direct_readlink @ 0001fa54 */

undefined4 direct_readlink(char *param_1,char *param_2,size_t param_3,ssize_t *param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  
  sVar2 = readlink(param_1,param_2,param_3);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  if (param_4 != (ssize_t *)0x0) {
    *param_4 = sVar2;
  }
  return 0;
}



/* FUNCTION direct_access @ 0001fa78 */

undefined4 direct_access(char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = access(param_1,param_2);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION FUN_0001fa94 @ 0001fa94 */

undefined4 FUN_0001fa94(int param_1,void *param_2,size_t param_3)

{
  write(*(int *)(param_1 + 0x20),param_2,param_3);
  return 0;
}



/* FUNCTION direct_log_init @ 0001fb18 */

undefined4 direct_log_init(int param_1,char *param_2)

{
  size_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cStack_49;
  undefined4 local_48;
  char *local_44;
  addrinfo local_40;
  
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 1) {
    iVar5 = open(param_2,0x441,0x1b4);
    if (-1 < iVar5) {
      *(int *)(param_1 + 0x20) = iVar5;
      *(undefined4 *)(param_1 + 0x24) = 0x1fa95;
      *(undefined **)(param_1 + 0x28) = &DAT_0001fad1;
      return 0;
    }
    piVar2 = __errno_location();
    uVar6 = errno2result(*piVar2);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar2,"Direct/Log: Could not open \'%s\' for writing!\n",param_2);
    }
  }
  else {
    if (iVar5 == 2) {
      sVar1 = strlen(param_2);
      iVar5 = -(sVar1 + 8 & 0xfffffff8);
      memcpy((void *)((int)&local_48 + iVar5),param_2,sVar1 + 1);
      pcVar3 = &cStack_49 + iVar5;
      iVar4 = 0;
      while (pcVar3 = pcVar3 + 1, *pcVar3 != ':') {
        iVar4 = iVar4 + 1;
        if ((int)(sVar1 + 1) <= iVar4) {
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3b1;
          }
          direct_messages_error
                    ("Direct/Log: Parse error in \'%s\' that should be \'<host>:<port>\'!\n",param_2
                    );
          return 0x192fa3b1;
        }
      }
      pcVar3 = (char *)((int)&local_48 + iVar4 + iVar5 + 1);
      *(undefined1 *)((int)&local_48 + iVar4 + iVar5) = 0;
      strtoul(pcVar3,&local_44,10);
      if ((local_44 != (char *)0x0) && (*local_44 != '\0')) {
        if (*direct_config << 0x1c < 0) {
          return 0x192fa3b1;
        }
        direct_messages_error("Direct/Log: Parse error in port number \'%s\'!\n",pcVar3);
        return 0x192fa3b1;
      }
      local_40.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40.ai_flags = 0;
      local_40.ai_family = 0;
      local_40.ai_addrlen = 0;
      local_40.ai_socktype = 2;
      local_40.ai_canonname = (char *)0x0;
      local_40.ai_next = (addrinfo *)local_40.ai_addr;
      iVar5 = getaddrinfo((char *)((int)&local_48 + iVar5),pcVar3,&local_40,(addrinfo **)&local_48);
      if (iVar5 != 0) {
        switch(iVar5) {
        case -10:
          direct_messages_warn("parse_host_addr","log.c",0xf2,"out of memory");
          return 0x192fa3b2;
        case -9:
        case -5:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Host found, but has no address!\n");
            return 0x192fa3a9;
          }
          break;
        case -8:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Port %s is unreachable!\n",pcVar3);
            return 0x192fa3a9;
          }
          break;
        case -7:
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3ad;
          }
          direct_messages_error("Direct/Log: Unsupported socket type!\n");
          return 0x192fa3ad;
        case -6:
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3ad;
          }
          direct_messages_error("Direct/Log: Unsupported address family!\n");
          return 0x192fa3ad;
        case -4:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: A non-recoverable name server error occurred!\n");
            return 0x192fa3a9;
          }
          break;
        case -3:
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3c2;
          }
          direct_messages_error("Direct/Log: Temporary error, try again!\n");
          return 0x192fa3c2;
        case -2:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Host not found!\n");
            return 0x192fa3a9;
          }
          break;
        default:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Unknown error occured!?\n");
            return 0x192fa3a9;
          }
        }
        return 0x192fa3a9;
      }
      iVar5 = socket(local_48->ai_family,2,0);
      if (iVar5 < 0) {
        piVar2 = __errno_location();
        uVar6 = errno2result(*piVar2);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar2,"Direct/Log: Could not create a UDP socket!\n");
        }
        freeaddrinfo(local_48);
        return uVar6;
      }
      iVar4 = connect(iVar5,local_48->ai_addr,local_48->ai_addrlen);
      freeaddrinfo(local_48);
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x20) = iVar5;
        *(undefined4 *)(param_1 + 0x24) = 0x1fa95;
        *(undefined **)(param_1 + 0x28) = &DAT_0001fad1;
        return 0;
      }
      piVar2 = __errno_location();
      uVar6 = errno2result(*piVar2);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror
                  (*piVar2,"Direct/Log: Could not connect UDP socket to \'%s\'!\n",param_2);
      }
      close(iVar5);
      return uVar6;
    }
    if (iVar5 == 0) {
      iVar5 = fileno(stderr);
      iVar5 = dup(iVar5);
      *(undefined **)(param_1 + 0x28) = &DAT_0001fad1;
      *(undefined **)(param_1 + 0x2c) = &DAT_0001faa1;
      *(int *)(param_1 + 0x20) = iVar5;
      *(undefined4 *)(param_1 + 0x24) = 0x1fa95;
      return 0;
    }
    uVar6 = 0x192fa3ad;
  }
  return uVar6;
}



/* FUNCTION direct_log_deinit @ 0001ff28 */

undefined4 direct_log_deinit(int param_1)

{
  close(*(int *)(param_1 + 0x20));
  return 0;
}



/* FUNCTION direct_malloc @ 0001ff34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION direct_calloc @ 0001ff38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION direct_realloc @ 0001ff3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION direct_strdup @ 0001ff40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION direct_free @ 0001ff44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void direct_free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION direct_mutex_init @ 0001ff48 */

void direct_mutex_init(pthread_mutex_t *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}



/* FUNCTION direct_recursive_mutex_init @ 0001ff64 */

undefined4 direct_recursive_mutex_init(pthread_mutex_t *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  pthread_mutexattr_t apStack_1c [2];
  
  pthread_mutexattr_init(apStack_1c);
  pthread_mutexattr_settype(apStack_1c,1);
  iVar1 = pthread_mutex_init(param_1,apStack_1c);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    uVar3 = errno2result(*piVar2);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar2,"Direct/Mutex: Could not initialize recursive mutex!\n");
      pthread_mutexattr_destroy(apStack_1c);
      return uVar3;
    }
  }
  pthread_mutexattr_destroy(apStack_1c);
  return uVar3;
}



/* FUNCTION direct_mutex_lock @ 0001ffd4 */

void direct_mutex_lock(pthread_mutex_t *param_1,undefined4 param_2,undefined4 param_3,
                      undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2,extraout_r1,extraout_r2,param_4);
  return;
}



/* FUNCTION direct_mutex_unlock @ 0001ffec */

void direct_mutex_unlock(pthread_mutex_t *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  
  iVar1 = pthread_mutex_unlock(param_1);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2,extraout_r1,extraout_r2,param_4);
  return;
}



/* FUNCTION direct_mutex_trylock @ 00020004 */

void direct_mutex_trylock
               (pthread_mutex_t *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  
  iVar1 = pthread_mutex_trylock(param_1);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2,extraout_r1,extraout_r2,param_4);
  return;
}



/* FUNCTION direct_mutex_deinit @ 0002001c */

void direct_mutex_deinit(pthread_mutex_t *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  
  iVar1 = pthread_mutex_destroy(param_1);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2,extraout_r1,extraout_r2,param_4);
  return;
}



/* FUNCTION direct_sigaction @ 00020034 */

undefined4 direct_sigaction(int param_1,sigaction *param_2,sigaction *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = sigaction(param_1,param_2,param_3);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION direct_pagesize @ 00020050 */

void direct_pagesize(void)

{
  sysconf(0x1e);
  return;
}



/* FUNCTION direct_page_align @ 00020058 */

uint direct_page_align(int param_1)

{
  long lVar1;
  
  lVar1 = sysconf(0x1e);
  return -lVar1 & lVar1 + -1 + param_1;
}



/* FUNCTION direct_getpid @ 0002006c */

void direct_getpid(void)

{
  (*(code *)&LAB_000157d0)();
  return;
}



/* FUNCTION direct_gettid @ 00020070 */

void direct_gettid(void)

{
  long lVar1;
  
  lVar1 = syscall(0xe0);
  if (lVar1 < 0) {
    getpid();
    return;
  }
  return;
}



/* FUNCTION direct_tgkill @ 00020088 */

undefined4 direct_tgkill(void)

{
  undefined4 uVar1;
  long lVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  lVar2 = syscall(0x10c);
  if (lVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3,extraout_r1,extraout_r2,in_r3);
    return uVar1;
  }
  return 0;
}



/* FUNCTION direct_trap @ 000200a8 */

void direct_trap(undefined4 param_1,int param_2)

{
  sigval __val;
  __pid_t __pid;
  
  direct_log_domain_log
            (&PTR_s_Direct_Trap_000354c8,6,"direct_trap","system.c",0x70,
             "Raising signal %d from %s...\n",param_2,param_1);
  __val.sival_int = direct_gettid();
  __pid = direct_gettid();
  sigqueue(__pid,param_2,__val);
  direct_log_domain_log
            (&PTR_s_Direct_Trap_000354c8,6,"direct_trap","system.c",0x79,
             "...tgkill(%d) on ourself returned, maybe blocked, calling %s()!\n",param_2,
             "exit_group");
  syscall(0xf8,0x192fa3ab);
  return;
}



/* FUNCTION direct_kill @ 00020138 */

void direct_kill(__pid_t param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = kill(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}



/* FUNCTION direct_sync @ 00020150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void direct_sync(void)

{
  sync();
  return;
}



/* FUNCTION direct_socketpair @ 00020154 */

void direct_socketpair(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = socketpair(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}



/* FUNCTION direct_sigprocmask @ 0002016c */

void direct_sigprocmask(int param_1,sigset_t *param_2,sigset_t *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = sigprocmask(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}



/* FUNCTION direct_getuid @ 00020184 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t direct_getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION direct_geteuid @ 00020188 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t direct_geteuid(void)

{
  __uid_t _Var1;
  
  _Var1 = geteuid();
  return _Var1;
}



/* FUNCTION direct_getenv @ 0002018c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION direct_futex @ 00020190 */

undefined4
direct_futex(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  long lVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    do {
      ExclusiveAccess(&__Direct_Futex_Wait_Count);
      bVar1 = (bool)hasExclusiveAccess(&__Direct_Futex_Wait_Count);
    } while (!bVar1);
    __Direct_Futex_Wait_Count = __Direct_Futex_Wait_Count + 1;
  }
  else if (param_2 == 1) {
    do {
      ExclusiveAccess(&__Direct_Futex_Wake_Count);
      bVar1 = (bool)hasExclusiveAccess(&__Direct_Futex_Wake_Count);
    } while (!bVar1);
    __Direct_Futex_Wake_Count = __Direct_Futex_Wake_Count + 1;
  }
  lVar3 = syscall(0xf0,param_1,param_2,param_3,param_4,param_5,param_6);
  if (lVar3 < 0) {
    piVar4 = __errno_location();
    uVar2 = errno2result(*piVar4);
    return uVar2;
  }
  return 0;
}



/* FUNCTION direct_thread_init @ 0002030c */

undefined4 direct_thread_init(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  sched_param sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  sched_param local_58;
  int local_54;
  size_t local_50;
  pthread_attr_t pStack_4c;
  
  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar6 = __errno_location();
    errno2result(*piVar6);
  }
  pthread_attr_init(&pStack_4c);
  pthread_attr_setinheritsched(&pStack_4c,1);
  local_54 = direct_config[0x2b];
  if ((local_54 != 1) && (local_54 != 2)) {
    local_54 = 0;
  }
  iVar1 = pthread_attr_setschedpolicy(&pStack_4c,local_54);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    uVar3 = direct_thread_policy_name(local_54);
    direct_messages_perror(iVar1,"Direct/Thread: Could not set scheduling policy to %s!\n",uVar3);
  }
  pthread_attr_getschedpolicy(&pStack_4c,&local_54);
  switch(*(int *)((int)param_1 + 8)) {
  case -0x14:
  case -0xf:
  case -0xc:
  case -10:
  case -5:
    sVar7.__sched_priority = (direct_config[0x2d] * *(int *)((int)param_1 + 8)) / 100;
    iVar1 = sched_get_priority_min(local_54);
    if (sVar7.__sched_priority < iVar1) goto LAB_0002042c;
LAB_0002039e:
    iVar1 = sched_get_priority_max(local_54);
    if (sVar7.__sched_priority <= iVar1) goto LAB_000203a8;
    break;
  default:
    sVar7.__sched_priority = direct_config[0x2a];
    iVar1 = sched_get_priority_min(local_54);
    if (iVar1 <= sVar7.__sched_priority) goto LAB_0002039e;
LAB_0002042c:
    sVar7.__sched_priority = sched_get_priority_min(local_54);
    iVar1 = sched_get_priority_max(local_54);
    if (sVar7.__sched_priority <= iVar1) goto LAB_000203a8;
  }
  sVar7.__sched_priority = sched_get_priority_max(local_54);
LAB_000203a8:
  local_58.__sched_priority = sVar7.__sched_priority;
  iVar1 = pthread_attr_setschedparam(&pStack_4c,&local_58);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    piVar6 = __errno_location();
    direct_messages_perror
              (*piVar6,"Direct/Thread: Could not set scheduling priority to %d!\n",
               sVar7.__sched_priority);
  }
  if (((0 < direct_config[0x2c]) &&
      (iVar1 = pthread_attr_setstacksize(&pStack_4c,direct_config[0x2c]), piVar6 = direct_config,
      iVar1 != 0)) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"Direct/Thread: Could not set stack size to %d!\n",piVar6[0x2c]);
  }
  pthread_attr_getstacksize(&pStack_4c,&local_50);
  iVar1 = pthread_create((pthread_t *)((int)param_1 + 0x14),&pStack_4c,
                         (__start_routine *)&LAB_0002021c_1,param_1);
  if (iVar1 != 0) {
    piVar6 = __errno_location();
    uVar3 = errno2result(*piVar6);
    return uVar3;
  }
  if (-1 < *direct_config << 0x1e) {
    uVar9 = *(undefined4 *)((int)param_1 + 4);
    uVar8 = *(undefined4 *)((int)param_1 + 0x18);
    uVar3 = direct_thread_type_name(*(undefined4 *)((int)param_1 + 8));
    uVar4 = direct_thread_policy_name(local_54);
    uVar5 = direct_thread_scheduler_name(direct_config[0x2b]);
    direct_messages_info
              ("Direct/Thread: Started \'%s\' (%d) [%s %s/%s %d/%d] <%zu>...\n",uVar9,uVar8,uVar3,
               uVar4,uVar5,local_58.__sched_priority,sVar7.__sched_priority,local_50);
  }
  pthread_attr_destroy(&pStack_4c);
  pthread_getschedparam(*(pthread_t *)((int)param_1 + 0x14),&local_54,&local_58);
  return 0;
}



/* FUNCTION direct_thread_deinit @ 00020520 */

void direct_thread_deinit(int param_1)

{
  pthread_t pVar1;
  pthread_t __th;
  
  if ((*(char *)(param_1 + 0x1f) == '\0') && (*(char *)(param_1 + 0x1e) == '\0')) {
    __th = *(pthread_t *)(param_1 + 0x14);
    pVar1 = pthread_self();
    if (__th != pVar1) {
      if (*(char *)(param_1 + 0x1c) == '\0') {
        if (*(int *)(param_1 + 4) == 0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Thread: Canceling %d!\n",*(undefined4 *)(param_1 + 0x18));
            __th = *(pthread_t *)(param_1 + 0x14);
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_error
                    ("Direct/Thread: Canceling \'%s\' (%d)!\n",*(int *)(param_1 + 4),
                     *(undefined4 *)(param_1 + 0x18));
          __th = *(pthread_t *)(param_1 + 0x14);
        }
        pthread_cancel(__th);
        __th = *(pthread_t *)(param_1 + 0x14);
      }
      pthread_join(__th,(void **)0x0);
      return;
    }
  }
  return;
}



/* FUNCTION direct_thread_self @ 00020594 */

void direct_thread_self(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  pthread_getspecific(DAT_000366e0);
  return;
}



/* FUNCTION direct_thread_self_name @ 000205cc */

undefined4 direct_thread_self_name(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar4 = __errno_location();
    errno2result(*piVar4);
  }
  pvVar2 = pthread_getspecific(DAT_000366e0);
  uVar3 = 0;
  if (pvVar2 != (void *)0x0) {
    uVar3 = *(undefined4 *)((int)pvVar2 + 4);
  }
  return uVar3;
}



/* FUNCTION direct_thread_set_name @ 00020608 */

void direct_thread_set_name(char *param_1)

{
  int iVar1;
  void *__pointer;
  char *pcVar2;
  pthread_t pVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar4 = __errno_location();
    errno2result(*piVar4);
  }
  __pointer = pthread_getspecific(DAT_000366e0);
  if (__pointer == (void *)0x0) {
    __pointer = direct_calloc(1,0x78);
    if (__pointer == (void *)0x0) {
      uVar5 = 0xfc;
      goto LAB_00015c90;
    }
    pVar3 = pthread_self();
    *(pthread_t *)((int)__pointer + 0x14) = pVar3;
    uVar5 = direct_gettid();
    *(undefined4 *)((int)__pointer + 0x18) = uVar5;
    pthread_setspecific(DAT_000366e0,__pointer);
  }
  pcVar2 = direct_strdup(param_1);
  if (pcVar2 != (char *)0x0) {
    if (*(void **)((int)__pointer + 4) != (void *)0x0) {
      direct_free(*(void **)((int)__pointer + 4));
    }
    *(char **)((int)__pointer + 4) = pcVar2;
    return;
  }
  uVar5 = 0x10d;
LAB_00015c90:
  direct_messages_warn("direct_thread_set_name","thread.c",uVar5,"out of memory");
  return;
}



/* FUNCTION direct_thread_cancel @ 000206c0 */

void direct_thread_cancel(int param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 1;
  pthread_cancel(*(pthread_t *)(param_1 + 0x14));
  return;
}



/* FUNCTION direct_thread_detach @ 000206cc */

void direct_thread_detach(int param_1)

{
  *(undefined1 *)(param_1 + 0x1f) = 1;
  pthread_detach(*(pthread_t *)(param_1 + 0x14));
  return;
}



/* FUNCTION direct_thread_testcancel @ 000206d8 */

void direct_thread_testcancel(int param_1)

{
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return;
  }
  pthread_testcancel();
  return;
}



/* FUNCTION direct_thread_join @ 000206e4 */

void direct_thread_join(int param_1)

{
  pthread_t pVar1;
  pthread_t __th;
  
  if (*(char *)(param_1 + 0x1f) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    __th = *(pthread_t *)(param_1 + 0x14);
    pVar1 = pthread_self();
    if (__th != pVar1) {
      *(undefined1 *)(param_1 + 0x1d) = 1;
      pthread_join(__th,(void **)0x0);
      *(undefined1 *)(param_1 + 0x1e) = 1;
      return;
    }
  }
  return;
}



/* FUNCTION direct_thread_sleep @ 00020710 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_thread_sleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION direct_strcasecmp @ 00020714 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION direct_strncasecmp @ 00020718 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int direct_strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION direct_vsscanf @ 0002071c */

void direct_vsscanf(void)

{
  __isoc99_vsscanf();
  return;
}



/* FUNCTION direct_inet_ntop @ 00020720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * direct_inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  char *pcVar1;
  
  pcVar1 = inet_ntop(__af,__cp,__buf,__len);
  return pcVar1;
}



/* FUNCTION FUN_00020728 @ 00020728 */

ulonglong FUN_00020728(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00020758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00020760 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00020984 @ 00020984 */

void FUN_00020984(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00020728();
  return;
}



/* FUNCTION FUN_000209a0 @ 000209a0 */

undefined8 FUN_000209a0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  int local_8;
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    iVar1 = raise(8);
    return CONCAT44(local_8,iVar1);
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      uVar2 = FUN_00020a4c(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return uVar2;
    }
    uVar2 = FUN_00020a4c(-param_1,iVar1,param_3,param_4,&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  if (param_4 < 0) {
    uVar2 = FUN_00020a4c(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_00020a4c();
  return uVar2;
}



/* FUNCTION FUN_00020a4c @ 00020a4c */

undefined8 FUN_00020a4c(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_00020af8;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00020af8:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION FUN_00020b60 @ 00020b60 */

void FUN_00020b60(undefined4 param_1)

{
  (*(code *)&LAB_0001590c)(param_1,0,DAT_000353e8);
  return;
}



/* FUNCTION _DT_FINI @ 00020b70 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00037000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00037004 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdopen @ 00037008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_get_priority_min @ 0003700c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00037010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00037014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_broadcast @ 00037018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 0003701c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_register_cancel @ 00037020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutexattr_init @ 00037024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_init(pthread_mutexattr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00037028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0003702c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rewinddir @ 00037030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewinddir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00037034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00037038 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 0003703c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_destroy @ 00037040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00037044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 00037048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 0003704c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getuid @ 00037050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigprocmask @ 00037054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00037058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 0003705c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00037060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_detach @ 00037064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00037068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_self @ 0003706c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00037070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 00037074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_getschedpolicy @ 00037078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedpolicy(pthread_attr_t *__attr,int *__policy)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek @ 0003707c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_trylock @ 00037080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setstacksize @ 00037084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 00037088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION backtrace_symbols @ 0003708c */

/* WARNING: Control flow encountered bad instruction data */

void backtrace_symbols(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00037090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 00037094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_create @ 00037098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlclose @ 0003709c */

/* WARNING: Control flow encountered bad instruction data */

void dlclose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysconf @ 000370a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 000370a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup @ 000370a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socketpair @ 000370ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlerror @ 000370b0 */

/* WARNING: Control flow encountered bad instruction data */

void dlerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigismember @ 000370b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigismember(sigset_t *__set,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigqueue @ 000370b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigqueue(__pid_t __pid,int __sig,sigval __val)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 000370bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION geteuid @ 000370c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t geteuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readlink @ 000370c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 000370c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000370d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_getschedparam @ 000370d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoll @ 000370d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 000370dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedparam @ 000370e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 000370e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlopen @ 000370e8 */

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 000370ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 000370f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_get_priority_max @ 000370f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_max(int __algorithm)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 000370f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 000370fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaddset @ 00037100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat @ 00037104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat(int __ver,int __fildes,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedpolicy @ 00037108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION backtrace @ 0003710c */

/* WARNING: Control flow encountered bad instruction data */

void backtrace(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_once @ 00037110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00037114 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00037118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutexattr_settype @ 0003711c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_settype(pthread_mutexattr_t *__attr,int __kind)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kill @ 00037120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int kill(__pid_t __pid,int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 00037124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syscall @ 00037128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION feof @ 0003712c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setinheritsched @ 00037130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 00037134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00037138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap @ 0003713c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 00037140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00037144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_vsscanf @ 00037148 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_vsscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_init @ 0003714c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigfillset @ 00037150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00037154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 00037158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0003715c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00037160 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00037164 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 00037168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setvbuf @ 0003716c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 00037170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_getres @ 00037174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_getres(clockid_t __clock_id,timespec *__res)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00037178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_unregister_cancel @ 0003717c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_settime @ 00037180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_settime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cancel @ 00037184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_getstacksize @ 00037188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getstacksize(pthread_attr_t *__attr,size_t *__stacksize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtod @ 0003718c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00037190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 00037194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_unwind_next @ 00037198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 0003719c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftruncate @ 000371a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate(int __fd,__off_t __length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000371a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 000371a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_timedwait @ 000371ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setspecific @ 000371b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 000371b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION popen @ 000371b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * popen(char *__command,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 000371bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 000371c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sigsetjmp @ 000371c4 */

/* WARNING: Control flow encountered bad instruction data */

void __sigsetjmp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir_r @ 000371c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int readdir_r(DIR *__dirp,dirent *__entry,dirent **__result)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 000371cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 000371d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strpbrk @ 000371d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strpbrk(char *__s,char *__accept)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 000371d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION freeaddrinfo @ 000371dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void freeaddrinfo(addrinfo *__ai)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getaddrinfo @ 000371e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION inet_ntop @ 000371e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 000371e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 000371ec */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sync @ 000371f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_testcancel @ 000371f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_testcancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 000371f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 000371fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00037200 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recv @ 00037204 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00037208 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 0003720c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 00037210 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 00037214 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutexattr_destroy @ 00037218 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutexattr_destroy(pthread_mutexattr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strspn @ 0003721c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_getspecific @ 00037220 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


