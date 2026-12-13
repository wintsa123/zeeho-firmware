/* Ghidra decompilation; not original vendor source. */
/* Program: as_server | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000131f8 */

void _DT_INIT(void)

{
  FUN_00013d18();
  return;
}



/* FUNCTION open @ 00013218 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION strerror @ 00013224 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION mkdir @ 00013230 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  iVar1 = mkdir(__path,__mode);
  return iVar1;
}



/* FUNCTION mmap @ 0001323c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION ~AudioStreamResampler @ 00013248 */

void __thiscall
audio_converter::AudioStreamResampler::~AudioStreamResampler(AudioStreamResampler *this)

{
  ~AudioStreamResampler(this);
  return;
}



/* FUNCTION abort @ 00013254 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION operator.new[] @ 00013260 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}



/* FUNCTION PropertyOpen @ 0001326c */

void PropertyOpen(void)

{
  PropertyOpen();
  return;
}



/* FUNCTION __cxa_begin_catch @ 00013278 */

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}



/* FUNCTION opendir @ 00013284 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION memcmp @ 00013290 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION pthread_exit @ 0001329c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}



/* FUNCTION __xstat @ 000132a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 000132b4 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION PropertyGet @ 000132c0 */

void PropertyGet(void)

{
  PropertyGet();
  return;
}



/* FUNCTION mxmlSaveFile @ 000132cc */

void mxmlSaveFile(void)

{
  mxmlSaveFile();
  return;
}



/* FUNCTION __aeabi_ldivmod @ 000132d8 */

void __aeabi_ldivmod(void)

{
  __aeabi_ldivmod();
  return;
}



/* FUNCTION operator.delete[] @ 000132e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1)

{
  operator_delete__(param_1);
  return;
}



/* FUNCTION clock_gettime @ 000132f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION signal @ 000132fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



/* FUNCTION epoll_create @ 00013308 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
  int iVar1;
  
  iVar1 = epoll_create(__size);
  return iVar1;
}



/* FUNCTION pthread_attr_setschedpolicy @ 00013314 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedpolicy(__attr,__policy);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 0001332c */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION _M_unhook @ 00013338 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_unhook(void)

{
  _M_unhook();
  return;
}



/* FUNCTION vsnprintf @ 00013344 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION rename @ 00013350 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = rename(__old,__new);
  return iVar1;
}



/* FUNCTION strncpy @ 0001335c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION fclose @ 0001336c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fgets @ 00013378 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION pthread_condattr_setpshared @ 00013384 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setpshared(pthread_condattr_t *__attr,int __pshared)

{
  int iVar1;
  
  iVar1 = pthread_condattr_setpshared(__attr,__pshared);
  return iVar1;
}



/* FUNCTION recv @ 00013390 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION getenv @ 0001339c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION strtod @ 000133a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;
  
  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}



/* FUNCTION strchr @ 000133b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION mxmlNewElement @ 000133c0 */

void mxmlNewElement(void)

{
  mxmlNewElement();
  return;
}



/* FUNCTION sem_getvalue @ 000133cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_getvalue(sem_t *__sem,int *__sval)

{
  int iVar1;
  
  iVar1 = sem_getvalue(__sem,__sval);
  return iVar1;
}



/* FUNCTION listen @ 000133d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = listen(__fd,__n);
  return iVar1;
}



/* FUNCTION calloc @ 000133e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION pthread_cond_wait @ 000133f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION __throw_length_error @ 000133fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_length_error(char *param_1)

{
  __throw_length_error(param_1);
  return;
}



/* FUNCTION sem_init @ 00013408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION dlclose @ 00013414 */

void dlclose(void)

{
  dlclose();
  return;
}



/* FUNCTION dlclose @ 00013418 */

void dlclose(void)

{
  dlclose();
  return;
}



/* FUNCTION ios_base @ 00013424 */

void __thiscall std::ios_base::ios_base(ios_base *this)

{
  ios_base(this);
  return;
}



/* FUNCTION fopen @ 00013430 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION shmat @ 0001343c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * shmat(int __shmid,void *__shmaddr,int __shmflg)

{
  void *pvVar1;
  
  pvVar1 = shmat(__shmid,__shmaddr,__shmflg);
  return pvVar1;
}



/* FUNCTION sched_get_priority_max @ 00013448 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_max(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_max(__algorithm);
  return iVar1;
}



/* FUNCTION operator.delete @ 00013458 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION memset @ 00013464 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION logf @ 00013470 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float logf(float __x)

{
  float fVar1;
  
  fVar1 = logf(__x);
  return fVar1;
}



/* FUNCTION sem_destroy @ 0001347c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION pthread_cond_timedwait @ 00013488 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}



/* FUNCTION mxmlFindElement @ 00013494 */

void mxmlFindElement(void)

{
  mxmlFindElement();
  return;
}



/* FUNCTION __aeabi_f2lz @ 000134a0 */

void __aeabi_f2lz(void)

{
  __aeabi_f2lz();
  return;
}



/* FUNCTION _M_append @ 000134ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_append(char *param_1,uint param_2)

{
  _M_append(param_1,param_2);
  return;
}



/* FUNCTION pthread_attr_setschedparam @ 000134b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedparam(__attr,__param);
  return iVar1;
}



/* FUNCTION perror @ 000134c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION ~__basic_file @ 000134e0 */

void __thiscall std::__basic_file<char>::~__basic_file(__basic_file<char> *this)

{
  ~__basic_file(this);
  return;
}



/* FUNCTION mxmlElementSetAttr @ 000134fc */

void mxmlElementSetAttr(void)

{
  mxmlElementSetAttr();
  return;
}



/* FUNCTION backtrace_symbols @ 00013508 */

void backtrace_symbols(void)

{
  backtrace_symbols();
  return;
}



/* FUNCTION shmdt @ 00013514 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmdt(void *__shmaddr)

{
  int iVar1;
  
  iVar1 = shmdt(__shmaddr);
  return iVar1;
}



/* FUNCTION __cxa_pure_virtual @ 00013520 */

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}



/* FUNCTION usleep @ 00013530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION __aeabi_atexit @ 00013540 */

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}



/* FUNCTION ~ifstream @ 0001354c */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  ~ifstream(this);
  return;
}



/* FUNCTION free @ 0001355c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION read @ 00013568 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION write @ 00013578 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION __android_log_print @ 00013584 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION mxmlLoadFile @ 00013590 */

void mxmlLoadFile(void)

{
  mxmlLoadFile();
  return;
}



/* FUNCTION accept @ 0001359c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}



/* FUNCTION __gxx_personality_v0 @ 000135b8 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 000135c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION socket @ 000135d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION fflush @ 000135e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION mxmlElementGetAttr @ 000135ec */

void mxmlElementGetAttr(void)

{
  mxmlElementGetAttr();
  return;
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 000135f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
  _Rb_tree_insert_and_rebalance(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION ~ofstream @ 00013604 */

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
  ~ofstream(this);
  return;
}



/* FUNCTION ioctl @ 00013610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION epoll_wait @ 0001361c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
  int iVar1;
  
  iVar1 = epoll_wait(__epfd,__events,__maxevents,__timeout);
  return iVar1;
}



/* FUNCTION pthread_mutex_lock @ 00013628 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strlen @ 00013634 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION ~filebuf @ 00013640 */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  return;
}



/* FUNCTION unlink @ 0001364c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION PropertyClose @ 00013658 */

void PropertyClose(void)

{
  PropertyClose();
  return;
}



/* FUNCTION pthread_create @ 00013664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION memcpy @ 00013670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION pthread_cond_signal @ 0001367c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION sem_clockwait @ 00013688 */

void sem_clockwait(void)

{
  sem_clockwait();
  return;
}



/* FUNCTION feof @ 00013694 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = feof(__stream);
  return iVar1;
}



/* FUNCTION pthread_attr_setinheritsched @ 000136a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
  int iVar1;
  
  iVar1 = pthread_attr_setinheritsched(__attr,__inherit);
  return iVar1;
}



/* FUNCTION strtol @ 000136ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION strcpy @ 000136b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION sem_post @ 000136c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION __cxa_end_cleanup @ 000136d0 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION backtrace @ 000136dc */

void backtrace(void)

{
  backtrace();
  return;
}



/* FUNCTION pthread_cond_destroy @ 000136e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}



/* FUNCTION pthread_mutex_destroy @ 000136f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION __aeabi_uidiv @ 00013700 */

void __aeabi_uidiv(void)

{
  __aeabi_uidiv();
  return;
}



/* FUNCTION pthread_mutex_init @ 0001370c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION _M_replace @ 00013718 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_replace(uint param_1,uint param_2,char *param_3,uint param_4)

{
  _M_replace(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION shutdown @ 00013724 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
  int iVar1;
  
  iVar1 = shutdown(__fd,__how);
  return iVar1;
}



/* FUNCTION bind @ 00013730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION __cxa_end_catch @ 0001373c */

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}



/* FUNCTION open @ 00013748 */

void std::filebuf::open(void)

{
  open();
  return;
}



/* FUNCTION close @ 00013754 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION fwrite @ 00013760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION __aeabi_uidivmod @ 0001377c */

void __aeabi_uidivmod(void)

{
  __aeabi_uidivmod();
  return;
}



/* FUNCTION remove @ 00013788 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
  int iVar1;
  
  iVar1 = remove(__filename);
  return iVar1;
}



/* FUNCTION operator<< @ 00013794 */

void __thiscall std::ostream::operator<<(ostream *this,streambuf *param_1)

{
  operator<<(this,param_1);
  return;
}



/* FUNCTION PropertySet @ 000137a0 */

void PropertySet(void)

{
  PropertySet();
  return;
}



/* FUNCTION ~locale @ 000137ac */

void __thiscall std::locale::~locale(locale *this)

{
  ~locale(this);
  return;
}



/* FUNCTION fprintf @ 000137b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION strdup @ 000137c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION malloc @ 000137d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION Init @ 000137dc */

void __thiscall std::ios_base::Init::Init(Init *this)

{
  Init(this);
  return;
}



/* FUNCTION sched_get_priority_min @ 000137e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}



/* FUNCTION sigaction @ 000137f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION mxmlGetNextSibling @ 00013800 */

void mxmlGetNextSibling(void)

{
  mxmlGetNextSibling();
  return;
}



/* FUNCTION sem_timedwait @ 0001380c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = sem_timedwait(__sem,__abstime);
  return iVar1;
}



/* FUNCTION pthread_condattr_destroy @ 00013818 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_condattr_destroy(__attr);
  return iVar1;
}



/* FUNCTION ~ios_base @ 00013824 */

void __thiscall std::ios_base::~ios_base(ios_base *this)

{
  ~ios_base(this);
  return;
}



/* FUNCTION pthread_attr_init @ 00013830 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}



/* FUNCTION poll @ 0001383c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}



/* FUNCTION _M_hook @ 00013848 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_hook(_List_node_base *param_1)

{
  _M_hook(param_1);
  return;
}



/* FUNCTION __aeabi_uldivmod @ 00013854 */

void __aeabi_uldivmod(void)

{
  __aeabi_uldivmod();
  return;
}



/* FUNCTION mxmlGetFirstChild @ 00013860 */

void mxmlGetFirstChild(void)

{
  mxmlGetFirstChild();
  return;
}



/* FUNCTION __throw_logic_error @ 0001386c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_logic_error(char *param_1)

{
  __throw_logic_error(param_1);
  return;
}



/* FUNCTION _Rb_tree_increment @ 00013878 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
  _Rb_tree_increment(param_1);
  return;
}



/* FUNCTION sleep @ 00013884 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION send @ 00013890 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION memmove @ 0001389c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION is_open @ 000138a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__basic_file<char>::is_open(void)

{
  is_open();
  return;
}



/* FUNCTION _Rb_tree_decrement @ 000138b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
  _Rb_tree_decrement(param_1);
  return;
}



/* FUNCTION resample @ 000138c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio_converter::AudioStreamResampler::resample
               (uchar *param_1,uint param_2,uchar *param_3,uint param_4)

{
  resample(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION AudioStreamResampler @ 000138cc */

void __thiscall audio_converter::AudioStreamResampler::AudioStreamResampler(void)

{
  AudioStreamResampler();
  return;
}



/* FUNCTION puts @ 000138d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION init @ 000138e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::init(streambuf *param_1)

{
  init(param_1);
  return;
}



/* FUNCTION prctl @ 000138f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION mxmlDelete @ 000138fc */

void mxmlDelete(void)

{
  mxmlDelete();
  return;
}



/* FUNCTION __aeabi_idiv @ 00013908 */

void __aeabi_idiv(void)

{
  __aeabi_idiv();
  return;
}



/* FUNCTION shmctl @ 00013914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmctl(int __shmid,int __cmd,shmid_ds *__buf)

{
  int iVar1;
  
  iVar1 = shmctl(__shmid,__cmd,__buf);
  return iVar1;
}



/* FUNCTION pthread_attr_destroy @ 00013920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}



/* FUNCTION close @ 0001392c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::filebuf::close(void)

{
  close();
  return;
}



/* FUNCTION pthread_condattr_init @ 00013938 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_init(pthread_condattr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_condattr_init(__attr);
  return iVar1;
}



/* FUNCTION munmap @ 00013944 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION PropertySync @ 00013950 */

void PropertySync(void)

{
  PropertySync();
  return;
}



/* FUNCTION snprintf @ 0001395c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION clear @ 00013968 */

void std::ios::clear(void)

{
  clear();
  return;
}



/* FUNCTION filebuf @ 00013974 */

void __thiscall std::filebuf::filebuf(filebuf *this)

{
  filebuf(this);
  return;
}



/* FUNCTION fcntl @ 00013980 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION pthread_cond_init @ 0001398c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION strncmp @ 00013998 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION _M_create @ 000139b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
  _M_create(param_1,param_2);
  return;
}



/* FUNCTION pthread_condattr_setclock @ 000139c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setclock(pthread_condattr_t *__attr,__clockid_t __clock_id)

{
  int iVar1;
  
  iVar1 = pthread_condattr_setclock(__attr,__clock_id);
  return iVar1;
}



/* FUNCTION epoll_ctl @ 000139cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
  int iVar1;
  
  iVar1 = epoll_ctl(__epfd,__op,__fd,__event);
  return iVar1;
}



/* FUNCTION operator.delete @ 000139d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION __cxa_rethrow @ 000139e4 */

void __cxa_rethrow(void)

{
  __cxa_rethrow();
  return;
}



/* FUNCTION pipe @ 000139f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
  int iVar1;
  
  iVar1 = pipe(__pipedes);
  return iVar1;
}



/* FUNCTION operator.new @ 000139fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION __aeabi_ul2d @ 00013a08 */

void __aeabi_ul2d(void)

{
  __aeabi_ul2d();
  return;
}



/* FUNCTION gnu_get_libc_version @ 00013a14 */

void gnu_get_libc_version(void)

{
  gnu_get_libc_version();
  return;
}



/* FUNCTION setsockopt @ 00013a20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION _M_assign @ 00013a2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_assign(string *param_1)

{
  _M_assign(param_1);
  return;
}



/* FUNCTION sem_wait @ 00013a38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION strcmp @ 00013a44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 00013a50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION __aeabi_l2d @ 00013a5c */

void __aeabi_l2d(void)

{
  __aeabi_l2d();
  return;
}



/* FUNCTION __errno_location @ 00013a68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION pthread_self @ 00013a74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = pthread_self();
  return pVar1;
}



/* FUNCTION dlsym @ 00013a80 */

void dlsym(void)

{
  dlsym();
  return;
}



/* FUNCTION dlsym @ 00013a84 */

void dlsym(void)

{
  dlsym();
  return;
}



/* FUNCTION sprintf @ 00013a90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION pthread_join @ 00013a9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION getpagesize @ 00013aa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  int iVar1;
  
  iVar1 = getpagesize();
  return iVar1;
}



/* FUNCTION shmget @ 00013ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmget(key_t __key,size_t __size,int __shmflg)

{
  int iVar1;
  
  iVar1 = shmget(__key,__size,__shmflg);
  return iVar1;
}



/* FUNCTION _INIT_1 @ 00013ac0 */

void _INIT_1(void)

{
  undefined4 in_r3;
  
  std::ios_base::Init::Init((Init *)&DAT_00058554);
  __aeabi_atexit(&DAT_00058554,std::ios_base::Init::~Init,&DAT_00058474,in_r3);
  return;
}



/* FUNCTION FUN_00013af4 @ 00013af4 */

undefined4 FUN_00013af4(int param_1,int param_2)

{
  int iVar1;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;
  
  memset(auStack_98,0,0x88);
  local_9c.sa_handler = (__sighandler_t)&DAT_0002026d;
  local_18 = 4;
  iVar1 = sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
  if (iVar1 < 0) {
    perror("SIGSEGV");
  }
  else {
    iVar1 = sigaction(2,(sigaction *)&local_9c,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGINT");
    }
    else {
      iVar1 = sigaction(3,(sigaction *)&local_9c,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGQUIT");
      }
      else {
        iVar1 = sigaction(6,(sigaction *)&local_9c,(sigaction *)0x0);
        if (iVar1 < 0) {
          perror("SIGABRT");
        }
        else {
          iVar1 = sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
          if (iVar1 < 0) {
            perror("SIGBUS");
          }
          else {
            signal(0xd,(__sighandler_t)0x1);
            FUN_0003a778("/media/sda1/AudioServiceServer.log");
            FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/Main.cpp",&DAT_0003d15c,0xb9,
                         "instantiate audio.service\n");
            if (param_1 == 1) {
              FUN_00015524(0);
            }
            else if ((param_1 == 2) &&
                    (iVar1 = strcmp(*(char **)(param_2 + 4),"seperated_alternative_audio"),
                    iVar1 == 0)) {
              FUN_00015524(1);
            }
            else {
              puts(
                  "usage:\n\n\tas_server [seperated_alternative_audio]\n\tseperated_alternative_audio: alternative audio will ouput by sperated FIFO"
                  );
            }
          }
        }
      }
    }
  }
  return 0;
}



/* FUNCTION _INIT_2 @ 00013c24 */

void _INIT_2(void)

{
  undefined4 in_r3;
  
  std::ios_base::Init::Init((Init *)&DAT_0005855c);
  __aeabi_atexit(&DAT_0005855c,std::ios_base::Init::~Init,&DAT_00058474,in_r3);
  return;
}



/* FUNCTION _INIT_3 @ 00013c58 */

void _INIT_3(void)

{
  pthread_mutex_t *ppVar1;
  
  ppVar1 = operator_new(0x18);
  pthread_mutex_init(ppVar1,(pthread_mutexattr_t *)0x0);
  DAT_0005856c = ppVar1;
  ppVar1 = operator_new(0x18);
  pthread_mutex_init(ppVar1,(pthread_mutexattr_t *)0x0);
  DAT_00058564 = ppVar1;
  return;
}



/* FUNCTION _INIT_4 @ 00013c94 */

void _INIT_4(void)

{
  DAT_000585a4 = 0;
  DAT_0005859c = &DAT_0005859c;
  DAT_000585a0 = &DAT_0005859c;
  __aeabi_atexit(&DAT_0005859c,&LAB_0003969c_1,&DAT_00058474);
  pthread_mutex_init((pthread_mutex_t *)&DAT_00058584,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(&DAT_00058584,&LAB_00039690_1,&DAT_00058474);
  return;
}



/* FUNCTION entry @ 00013ce8 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x13af5,in_stack_00000000,&uStack00000004,0x3be25,&DAT_0003be65,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00013d18 @ 00013d18 */

/* WARNING: Removing unreachable block (ram,0x00013d2c) */

void FUN_00013d18(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00013d3c @ 00013d3c */

/* WARNING: Removing unreachable block (ram,0x00013d50) */
/* WARNING: Removing unreachable block (ram,0x00013d5a) */

void FUN_00013d3c(void)

{
  return;
}



/* FUNCTION FUN_00013d60 @ 00013d60 */

/* WARNING: Removing unreachable block (ram,0x00013d7c) */
/* WARNING: Removing unreachable block (ram,0x00013d86) */

void FUN_00013d60(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00013d8c */

void _FINI_0(void)

{
  if (DAT_0005853c == '\0') {
    FUN_00013d3c();
    DAT_0005853c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00013da4 */

/* WARNING: Removing unreachable block (ram,0x00013d7c) */
/* WARNING: Removing unreachable block (ram,0x00013d86) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00013da8 @ 00013da8 */

undefined4 FUN_00013da8(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 5:
    return 0;
  case 1:
  case 6:
    return 1;
  case 2:
  case 7:
    return 2;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp","av_getFmt",0x1f
                 ,"format(%d) not cmpatable!!!\n",param_1);
    return 1;
  }
}



/* FUNCTION caseD_3 @ 00013dc4 */

undefined4 switchD_00013dac::caseD_3(undefined4 param_1)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp","av_getFmt",0x1f,
               "format(%d) not cmpatable!!!\n",param_1);
  return 1;
}



/* FUNCTION FUN_00013e04 @ 00013e04 */

int FUN_00013e04(int param_1)

{
  if ((param_1 == 0) || (param_1 == 1)) {
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp","av_getChl",0x2d,
               "channel(%d) error!!!\n",param_1);
  return 1;
}



/* FUNCTION FUN_00013e4c @ 00013e4c */

undefined4 * FUN_00013e4c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x5dc0) {
    if ((int)param_1 < 0x5dc1) {
      if (param_1 != (undefined4 *)0x2ee0) {
        if ((int)param_1 < 0x2ee1) {
          if ((param_1 != (undefined4 *)0x1f40) && (param_1 != (undefined4 *)0x2b11))
          goto LAB_00013e88;
        }
        else if (param_1 != (undefined4 *)0x3e80) {
          if (param_1 == (undefined4 *)0x5622) {
            return (undefined4 *)0x5622;
          }
          goto LAB_00013e88;
        }
      }
    }
    else if (param_1 != (undefined4 *)0xbb80) {
      if ((int)param_1 < 0xbb81) {
        if ((param_1 != (undefined4 *)0x7d00) && (param_1 != (undefined4 *)0xac44))
        goto LAB_00013e88;
      }
      else if ((param_1 != (undefined4 *)0x17700) && (param_1 != &DAT_0002ee00)) {
LAB_00013e88:
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp",
                     "av_getSamplerate",0x59,"Unsupport samplerate:%d\n",param_1);
        return (undefined4 *)0x1f40;
      }
    }
  }
  return param_1;
}



/* FUNCTION FUN_00013ef4 @ 00013ef4 */

undefined4 FUN_00013ef4(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [28];
  
  FUN_000386cc(auStack_28,"src/AudioService.cpp","threadLoop",0xe5,1,0);
  iVar1 = FUN_0003af00(param_1);
  if (iVar1 == 0) {
    sem_wait((sem_t *)(param_1 + 0x8c));
  }
  FUN_000386ec(auStack_28);
  return 0;
}



/* FUNCTION FUN_00013f44 @ 00013f44 */

undefined4 * FUN_00013f44(undefined4 *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  void *pvVar5;
  undefined1 auStack_30 [28];
  
  FUN_0003add0(param_1,0);
  *param_1 = &PTR_FUN_00014430_1_00056cfc;
  iVar1 = sem_init((sem_t *)(param_1 + 0x23),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_000386cc(auStack_30,"src/AudioService.cpp","AudioService",0x8c,1,0);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  iVar1 = FUN_000396b8("/usr/local/lib/libadriver.so");
  param_1[0x20] = iVar1;
  if (iVar1 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",0x9c,
                 "NULL != mDriverLibHandle\n");
  }
  else {
    pcVar2 = (code *)dlsym(iVar1,"loadDriver");
    param_1[0x21] = pcVar2;
    if (pcVar2 == (code *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",0x9e
                   ,"NULL != mLoadDrvFunc\n");
    }
    else {
      iVar1 = (*pcVar2)(&DAT_0003c028);
      param_1[0x1b] = iVar1;
      if (iVar1 == 0) {
        FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",
                     0xa0,"NULL!=mInput1Driver\n");
      }
      else {
        uVar3 = (*(code *)param_1[0x21])("rawmic");
        param_1[0x1a] = uVar3;
        iVar1 = (*(code *)param_1[0x21])("adc0_rt");
        param_1[0x1c] = iVar1;
        if (iVar1 == 0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","AudioService",
                       0xa3,"NULL!=mUplinkDriver\n");
        }
        else {
          iVar1 = (*(code *)param_1[0x21])("main_audio");
          param_1[0x1d] = iVar1;
          if (iVar1 == 0) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                         "AudioService",0xa5,"NULL!=mMainAudioDriver\n");
          }
          else {
            if (param_2 == 0) {
              pcVar4 = "snd";
            }
            else {
              pcVar4 = "risc_fifo";
            }
            iVar1 = (*(code *)param_1[0x21])(pcVar4);
            param_1[0x1e] = iVar1;
            if (iVar1 == 0) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "AudioService",0xab,"NULL!=mAlternativeAudioDriver\n");
            }
            else {
              iVar1 = (*(code *)param_1[0x21])("auxil_snd");
              param_1[0x1f] = iVar1;
              if (iVar1 != 0) {
                pvVar5 = operator_new(0x48);
                FUN_00035b94(pvVar5,param_1);
                param_1[0x22] = pvVar5;
                FUN_000386ec(auStack_30);
                return param_1;
              }
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "AudioService",0xae,"NULL!=mAuxiliaryAudioDriver\n");
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION FUN_00014244 @ 00014244 */

void FUN_00014244(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = FUN_00035c78(*(undefined4 *)(param_1 + 0x88));
  if (iVar2 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","unInitService",0x16d
                 ,"transCaller stall failed\n");
  }
  FUN_0002f2b4();
  FUN_00023928();
  if (DAT_00058540 != (int *)0x0) {
    if (*(code **)(*DAT_00058540 + 4) == (code *)&LAB_0001569c_1) {
      operator_delete(DAT_00058540,8);
    }
    else {
      (**(code **)(*DAT_00058540 + 4))();
    }
    DAT_00058540 = (int *)0x0;
  }
  if (DAT_00058544 != (int *)0x0) {
    if (*(code **)(*DAT_00058544 + 4) == (code *)&LAB_000156ac_1) {
      operator_delete(DAT_00058544,8);
    }
    else {
      (**(code **)(*DAT_00058544 + 4))();
    }
    DAT_00058544 = (int *)0x0;
  }
  pvVar1 = DAT_00058548;
  if (DAT_00058548 != (void *)0x0) {
    FUN_00029f70(DAT_00058548);
    operator_delete(pvVar1,0x30);
    DAT_00058548 = (void *)0x0;
  }
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x9c) + 4))();
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 4))();
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))();
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 4))();
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (DAT_0005854c != (int *)0x0) {
    if (*(code **)(*DAT_0005854c + 4) == (code *)&LAB_000156bc_1) {
      operator_delete(DAT_0005854c,8);
    }
    else {
      (**(code **)(*DAT_0005854c + 4))();
    }
    DAT_0005854c = (int *)0x0;
  }
  if (DAT_00058550 != (int *)0x0) {
    if (*(code **)(*DAT_00058550 + 4) == (code *)&LAB_000156cc_1) {
      operator_delete(DAT_00058550,8);
    }
    else {
      (**(code **)(*DAT_00058550 + 4))();
    }
    DAT_00058550 = (int *)0x0;
  }
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x68) + 0x10))();
  }
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))();
  }
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
  }
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 0x10))();
  }
  if (*(int **)(param_1 + 0x78) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000143ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x78) + 0x10))();
  return;
}



/* FUNCTION FUN_00014430 @ 00014430 */

undefined4 * FUN_00014430(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_00014430_1_00056cfc;
  iVar1 = FUN_0003ac84();
  if (iVar1 != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","~AudioService",0xb5,
                 "AUDIO_NO_ERROR == requestExit()\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar1 = FUN_0003ae74(param_1);
  if (iVar1 != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","~AudioService",0xb6,
                 "AUDIO_NO_ERROR == requestExitAndWait()\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00014244(param_1);
  pvVar2 = (void *)param_1[0x22];
  if (pvVar2 == (void *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","~AudioService",0xb9,
                 "NULL != mTransCaller\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00036268(pvVar2);
  operator_delete(pvVar2,0x48);
  param_1[0x22] = 0;
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
    param_1[0x1b] = 0;
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
    param_1[0x1c] = 0;
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
    param_1[0x1a] = 0;
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
    param_1[0x1e] = 0;
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
    param_1[0x1d] = 0;
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
    param_1[0x1f] = 0;
  }
  dlclose(param_1[0x20]);
  param_1[0x20] = 0;
  sem_destroy((sem_t *)(param_1 + 0x23));
  FUN_0003b0c8(param_1);
  return param_1;
}



/* FUNCTION FUN_000145a0 @ 000145a0 */

void * FUN_000145a0(void *param_1)

{
  FUN_00014430();
  operator_delete(param_1,0xb8);
  return param_1;
}



/* FUNCTION FUN_000145b4 @ 000145b4 */

void FUN_000145b4(int param_1)

{
  int iVar1;
  int local_c;
  
  FUN_0003ac84();
  local_c = 0;
  iVar1 = sem_getvalue((sem_t *)(param_1 + 0x8c),&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post((sem_t *)(param_1 + 0x8c)), iVar1 == -1))
  {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  return;
}



/* FUNCTION FUN_00014618 @ 00014618 */

int FUN_00014618(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (0x809 < param_2) {
LAB_0001492a:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",0x296,
                 "Not support Callee type(0x%x)\n",param_2);
    return 0;
  }
  if (0x7ff < param_2) {
    switch(param_2) {
    case 0x801:
      pvVar2 = operator_new(0x10);
      FUN_00023954(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x802:
      pvVar2 = operator_new(0x10);
      FUN_00023e60(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x803:
      pvVar2 = operator_new(0x10);
      FUN_00024e98(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x804:
      pvVar2 = operator_new(0x20);
      FUN_00029a64(pvVar2,*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xa4),
                   *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                   *(undefined4 *)(param_1 + 0xb0));
      break;
    case 0x805:
      pvVar2 = operator_new(0x1c);
      FUN_0002f308(pvVar2,*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0xa8),
                   *(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0));
      break;
    case 0x806:
      pvVar2 = operator_new(0x14);
      FUN_0002441c(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x807:
      pvVar2 = operator_new(0x24);
      FUN_00029bc0(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x808:
      pvVar2 = operator_new(0x10);
      FUN_000246e0(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    case 0x809:
      pvVar2 = operator_new(0x10);
      FUN_0002ae78(pvVar2,*(undefined4 *)(param_1 + 0x78));
      break;
    default:
      pvVar2 = operator_new(0x18);
      FUN_0002f704(pvVar2,param_1,*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78));
    }
    return (int)pvVar2 + 4;
  }
  if (param_2 == 0x200) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x9c) + 8))();
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                   0x237,"out of cap\n");
      return 0;
    }
    pvVar2 = operator_new(0xd8);
    FUN_0002fff4(pvVar2,param_3,0x21);
    iVar1 = (int)pvVar2 + 4;
    (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))(*(int **)(param_1 + 0x9c),iVar1);
    uVar3 = *(undefined4 *)(param_1 + 0x9c);
    pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
  }
  else {
    if (param_2 < 0x201) {
      if (param_2 == 0x101) {
        if (((*(int **)(param_1 + 0xa8) == (int *)0x0) ||
            (iVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 8))(), iVar1 != 0)) ||
           (iVar1 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x14))
                              (*(int **)(param_1 + 0xa8),param_4), iVar1 != 0)) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                       0x256,"out of cap\n");
          return 0;
        }
        pvVar2 = operator_new(0x128);
        FUN_00026200(pvVar2,param_4,param_3);
        iVar1 = (int)pvVar2 + 4;
        (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(*(int **)(param_1 + 0xa8),iVar1);
        uVar3 = *(undefined4 *)(param_1 + 0xa8);
        pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
        if (pcVar4 != (code *)"`pGpG") goto LAB_000148da;
        goto LAB_00014920;
      }
      if (param_2 == 0x102) {
        if (((*(int **)(param_1 + 0xb0) == (int *)0x0) ||
            (iVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 8))(), iVar1 != 0)) ||
           (iVar1 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x14))
                              (*(int **)(param_1 + 0xb0),param_4), iVar1 != 0)) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                       0x218,"out of cap\n");
          return 0;
        }
        pvVar2 = operator_new(0x160);
        FUN_00033564(pvVar2,param_4,param_3);
        iVar1 = (int)pvVar2 + 4;
        (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))(*(int **)(param_1 + 0xb0),iVar1);
        uVar3 = *(undefined4 *)(param_1 + 0xb0);
        pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
        if (pcVar4 == (code *)"`pGpG") goto LAB_00014920;
      }
      else {
        if (param_2 != 0x100) goto LAB_0001492a;
        iVar1 = (**(code **)(**(int **)(param_1 + 0xac) + 8))();
        if (iVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                       0x208,"out of cap\n");
          return 0;
        }
        pvVar2 = operator_new(0x160);
        FUN_00033564(pvVar2,param_4,param_3);
        iVar1 = (int)pvVar2 + 4;
        (**(code **)(**(int **)(param_1 + 0xac) + 0xc))(*(int **)(param_1 + 0xac),iVar1);
        uVar3 = *(undefined4 *)(param_1 + 0xac);
        pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
        if (pcVar4 == (code *)"`pGpG") goto LAB_00014920;
      }
      goto LAB_000148da;
    }
    if (param_2 != 0x201) {
      if (param_2 != 0x203) goto LAB_0001492a;
      if (((*(int **)(param_1 + 0xa4) == (int *)0x0) ||
          (iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))(), iVar1 != 0)) ||
         (iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x14))
                            (*(int **)(param_1 + 0xa4),param_4), iVar1 != 0)) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                     0x246,"out of cap\n");
        return 0;
      }
      pvVar2 = operator_new(0x148);
      FUN_00031bac(pvVar2,param_4,param_3,0x21);
      iVar1 = (int)pvVar2 + 4;
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),iVar1);
      uVar3 = *(undefined4 *)(param_1 + 0xa4);
      pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
      if (pcVar4 == (code *)"`pGpG") goto LAB_00014920;
      goto LAB_000148da;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","createCallee",
                   0x228,"out of cap\n");
      return 0;
    }
    pvVar2 = operator_new(0xd8);
    FUN_0002fff4(pvVar2,param_3,0x21);
    iVar1 = (int)pvVar2 + 4;
    (**(code **)(**(int **)(param_1 + 0xa0) + 0xc))(*(undefined4 *)(param_1 + 0xa0),iVar1);
    uVar3 = *(undefined4 *)(param_1 + 0xa0);
    pcVar4 = *(code **)(*(int *)((int)pvVar2 + 4) + 0x10);
  }
  if (pcVar4 == (code *)"`pGpG") {
LAB_00014920:
    *(undefined4 *)((int)pvVar2 + 8) = uVar3;
    return iVar1;
  }
LAB_000148da:
  (*pcVar4)(iVar1);
  return iVar1;
}



/* FUNCTION FUN_00014b5c @ 00014b5c */

void FUN_00014b5c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","destroyCallee",0x29f
                 ,"NULL != callee\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(code **)(*param_2 + 0xc) == (code *)&LAB_00015684_1) {
    piVar3 = (int *)param_2[1];
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 0xc))(param_2);
  }
  if (piVar3 == (int *)0x0) goto LAB_00014bac;
  if (*(int **)(param_1 + 0xac) == piVar3) {
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0xb0) != piVar3) goto LAB_00014b8c;
LAB_00014bd0:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0x9c) != piVar3) goto LAB_00014b94;
LAB_00014be6:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0xa0) != piVar3) goto LAB_00014b9c;
LAB_00014bfc:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    if (*(int **)(param_1 + 0xa4) != piVar3) goto LAB_00014ba4;
LAB_00014c12:
    iVar1 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
    if (iVar1 == 0) goto LAB_00014bac;
    piVar2 = *(int **)(param_1 + 0xa8);
  }
  else {
    if (*(int **)(param_1 + 0xb0) == piVar3) goto LAB_00014bd0;
LAB_00014b8c:
    if (*(int **)(param_1 + 0x9c) == piVar3) goto LAB_00014be6;
LAB_00014b94:
    if (*(int **)(param_1 + 0xa0) == piVar3) goto LAB_00014bfc;
LAB_00014b9c:
    if (*(int **)(param_1 + 0xa4) == piVar3) goto LAB_00014c12;
LAB_00014ba4:
    piVar2 = *(int **)(param_1 + 0xa8);
  }
  if (piVar2 == piVar3) {
    (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
  }
LAB_00014bac:
                    /* WARNING: Could not recover jumptable at 0x00014bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 4))(param_2);
  return;
}



/* FUNCTION FUN_00014c80 @ 00014c80 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00014c80(int param_1)

{
  undefined1 **ppuVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 **ppuVar11;
  bool bVar12;
  undefined4 local_154;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 auStack_130 [24];
  undefined1 *local_118;
  undefined4 uStack_114;
  undefined1 local_110 [16];
  undefined1 *local_100;
  undefined4 local_fc;
  undefined1 local_f8 [16];
  int *local_e8;
  int local_e4;
  int local_e0 [4];
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [16];
  int *local_b8;
  int local_b4;
  int local_b0 [4];
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 ***local_70;
  undefined1 **local_6c;
  undefined1 **local_68 [4];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 **local_40;
  undefined1 *local_3c;
  undefined1 *local_38 [5];
  
  FUN_000386cc(auStack_130,"src/AudioService.cpp","initService",0xf2,1,0);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x68) + 8))(*(int **)(param_1 + 0x68),0);
  if (iVar2 == 0) {
    iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x68),5);
    *(int *)(param_1 + 0x9c) = iVar2;
    if (iVar2 == 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",0xf7,
                   "NULL!=mInput0Buddy\n");
      goto LAB_00015266;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 8))(*(int **)(param_1 + 0x6c),0);
    if (iVar2 == 0) {
      iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x6c),5);
      *(int *)(param_1 + 0xa0) = iVar2;
      if (iVar2 == 0) {
        FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                     0x102,"NULL!=mInput1Buddy\n");
        goto LAB_00015266;
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 8))(*(int **)(param_1 + 0x70),0);
      if (iVar2 == 0) {
        iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x70),4);
        *(int *)(param_1 + 0xa4) = iVar2;
        if (iVar2 == 0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x10d,"NULL!=mUplinkBuddy\n");
LAB_00015266:
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x74),1);
        *(int *)(param_1 + 0xa8) = iVar2;
        if (iVar2 == 0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x116,"NULL!=mMainAudioBuddy\n");
          goto LAB_00015266;
        }
        iVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 8))(*(int **)(param_1 + 0x78),0);
        if (iVar2 == 0) {
          iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x78),2);
          *(int *)(param_1 + 0xac) = iVar2;
          if (iVar2 == 0) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService"
                         ,0x11b,"NULL!=mAlternativeAudioBuddy\n");
            goto LAB_00015266;
          }
          iVar2 = (**(code **)(**(int **)(param_1 + 0x7c) + 8))(*(int **)(param_1 + 0x7c),0);
          if (iVar2 == 0) {
            iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x7c),3);
            *(int *)(param_1 + 0xb0) = iVar2;
            if (iVar2 == 0) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "initService",0x126,"NULL!=mAuxiliaryAudioBuddy\n");
              goto LAB_00015266;
            }
            local_58[0] = (undefined1 *)0x2a;
            local_40 = local_38;
            local_40 = (undefined1 **)
                       std::__cxx11::string::_M_create((uint *)&local_40,(uint)local_58);
            local_38[0] = local_58[0];
            pcVar10 = "/usr/local/etc/as_server/server_config.xml";
            ppuVar1 = local_40;
            do {
              ppuVar11 = ppuVar1;
              puVar7 = *(undefined1 **)(pcVar10 + 4);
              puVar8 = *(undefined1 **)(pcVar10 + 8);
              puVar9 = *(undefined1 **)(pcVar10 + 0xc);
              bVar12 = pcVar10 != "s_server/server_config.xml";
              *ppuVar11 = *(undefined1 **)pcVar10;
              ppuVar11[1] = puVar7;
              ppuVar11[2] = puVar8;
              ppuVar11[3] = puVar9;
              pcVar10 = pcVar10 + 0x10;
              ppuVar1 = ppuVar11 + 4;
            } while (bVar12);
            ppuVar11[4] = (undefined1 *)0x666e6f63;
            ppuVar11[5] = (undefined1 *)0x782e6769;
            *(undefined2 *)(ppuVar11 + 6) = 0x6c6d;
            local_3c = local_58[0];
            *(char *)((int)local_40 + (int)local_58[0]) = '\0';
            pvVar3 = operator_new(4);
            FUN_00023ec4(pvVar3,(string *)&local_40);
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            uStack_114 = 0;
            local_110[0] = 0;
            local_fc = 0;
            local_f8[0] = 0;
            local_118 = local_110;
            local_100 = local_f8;
            FUN_00023f9c(pvVar3,(string *)&local_118);
            FUN_00024020(pvVar3,(string *)&local_100);
            FUN_00025160(local_100);
            local_138 = 0xffffffff;
            iVar2 = FUN_000240a4(pvVar3,&local_138);
            if (iVar2 != 0) {
              local_138 = 1;
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "initService",0x13c,
                           "Use default volume strategy:VOLUME_STRATEGY_BASE_ON_STREAM_TYPE\n");
            }
            local_134 = 0;
            iVar2 = FUN_000240f8(pvVar3,&local_134);
            if (iVar2 != 0) {
              local_134 = 3000;
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "initService",0x142,"Use default syncDelayMs:%d\n",3000);
            }
            local_40 = (undefined1 **)0x13;
            local_e8 = local_e0;
            local_e8 = (int *)std::__cxx11::string::_M_create((uint *)&local_e8,(uint)&local_40);
            local_e0[0] = (int)local_40;
            *local_e8 = 0x63617274;
            local_e8[1] = 0x705f736b;
            local_e8[2] = 0x65706f72;
            local_e8[3] = 0x2e797472;
            *(undefined2 *)(local_e8 + 4) = 0x6d78;
            *(char *)((int)local_e8 + 0x12) = 'l';
            local_e4 = (int)local_40;
            *(char *)((int)local_e8 + (int)local_40) = '\0';
            std::operator+((string *)local_d0,(string *)&local_118);
            puVar7 = local_d0[0];
            pvVar4 = operator_new(0x30);
            FUN_00029f64(pvVar4,puVar7);
            DAT_00058548 = pvVar4;
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            DAT_00058540 = puVar5;
            *puVar5 = &DAT_00056ca0;
            puVar5[1] = pvVar4;
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            piVar6 = *(int **)(param_1 + 0xa8);
            iVar2 = *piVar6;
            DAT_00058544 = puVar5;
            *puVar5 = &PTR_LAB_00015690_1_00056cb4;
            puVar5[1] = pvVar4;
            (**(code **)(iVar2 + 0x60))(piVar6,DAT_00058540);
            (**(code **)(**(int **)(param_1 + 0xa8) + 100))(*(int **)(param_1 + 0xa8),DAT_00058544);
            (**(code **)(**(int **)(param_1 + 0xac) + 0x60))(*(int **)(param_1 + 0xac),DAT_00058540)
            ;
            (**(code **)(**(int **)(param_1 + 0xac) + 100))(*(int **)(param_1 + 0xac),DAT_00058544);
            (**(code **)(**(int **)(param_1 + 0xb0) + 0x60))(*(int **)(param_1 + 0xb0),DAT_00058540)
            ;
            (**(code **)(**(int **)(param_1 + 0xb0) + 100))(*(int **)(param_1 + 0xb0),DAT_00058544);
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            DAT_0005854c = puVar5;
            *puVar5 = &PTR_LAB_00015694_1_00056cc8;
            puVar5[1] = pvVar4;
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            piVar6 = *(int **)(param_1 + 0xb0);
            iVar2 = *piVar6;
            DAT_00058550 = puVar5;
            *puVar5 = &PTR_LAB_00015698_1_00056cdc;
            puVar5[1] = pvVar4;
            (**(code **)(iVar2 + 0x68))(piVar6,DAT_0005854c);
            (**(code **)(**(int **)(param_1 + 0xb0) + 0x6c))(*(int **)(param_1 + 0xb0),DAT_00058550)
            ;
            local_40 = (undefined1 **)0x13;
            local_b8 = local_b0;
            local_b8 = (int *)std::__cxx11::string::_M_create((uint *)&local_b8,(uint)&local_40);
            local_b0[0] = (int)local_40;
            *local_b8 = 0x756c6f76;
            local_b8[1] = 0x705f656d;
            local_b8[2] = 0x65706f72;
            local_b8[3] = 0x2e797472;
            *(undefined2 *)(local_b8 + 4) = 0x6d78;
            *(char *)((int)local_b8 + 0x12) = 'l';
            local_b4 = (int)local_40;
            *(char *)((int)local_b8 + (int)local_40) = '\0';
            std::operator+((string *)local_a0,(string *)&local_118);
            std::operator+((string *)local_88,(string *)&local_100);
            FUN_0002eeb0((string *)local_a0,(string *)local_88,*(undefined4 *)(param_1 + 0x78),
                         *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                         *(undefined4 *)(param_1 + 0xb0),local_138,local_134);
            local_40 = (undefined1 **)0x10;
            local_70 = local_68;
            local_70 = (undefined1 ***)
                       std::__cxx11::string::_M_create((uint *)&local_70,(uint)&local_40);
            local_68[0] = local_40;
            *local_70 = (undefined1 **)0x5f707061;
            local_70[1] = (undefined1 **)0x706f7270;
            local_70[3] = (undefined1 **)0x6c6d782e;
            local_70[2] = (undefined1 **)0x79747265;
            local_6c = local_40;
            *(char *)((int)local_70 + (int)local_40) = '\0';
            std::operator+((string *)local_58,(string *)&local_118);
            std::operator+((string *)&local_40,(string *)&local_100);
            FUN_000237d0((string *)local_58,(string *)&local_40,*(undefined4 *)(param_1 + 0x78),
                         local_134);
            FUN_00023f8c(pvVar3);
            operator_delete(pvVar3,4);
            FUN_00035c5c(*(undefined4 *)(param_1 + 0x88));
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            if (local_58[0] != auStack_50) {
              operator_delete(local_58[0]);
            }
            if (local_70 != local_68) {
              operator_delete(local_70);
            }
            if (local_88[0] != auStack_80) {
              operator_delete(local_88[0]);
            }
            if (local_a0[0] != auStack_98) {
              operator_delete(local_a0[0]);
            }
            if (local_b8 != local_b0) {
              operator_delete(local_b8);
            }
            if (local_d0[0] != auStack_c8) {
              operator_delete(local_d0[0]);
            }
            if (local_e8 != local_e0) {
              operator_delete(local_e8);
            }
            if (local_100 != local_f8) {
              operator_delete(local_100);
            }
            local_154 = 0;
            if (local_118 != local_110) {
              operator_delete(local_118);
            }
            goto LAB_00015134;
          }
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x12a,"init auxil sound driver failed\n");
        }
        else {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x11f,"init risc sound driver failed\n");
        }
      }
      else {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                     0x111,"init adc0_with_rt with driver failed\n");
      }
    }
    else {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp","initService",0x106
                   ,"init adc driver failed\n");
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","initService",0xfb,
                 "init rawmic driver failed\n");
  }
  local_154 = 0xffffdcd8;
LAB_00015134:
  FUN_000386ec(auStack_130);
  return local_154;
}



/* FUNCTION FUN_00015524 @ 00015524 */

void FUN_00015524(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1d7,
               "Audio Service Server Version:%s\n",DAT_000584f4);
  uVar1 = FUN_0003b118();
  piVar2 = operator_new(0xb8);
  FUN_00013f44(piVar2,param_1);
  iVar3 = FUN_00014c80(piVar2);
  if (iVar3 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1ee,
                 "initService Failed status:%d\n",0);
    return;
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,"AudioService",0xffffffed,0xfffffff6);
  if (iVar3 == 0) {
    uVar4 = FUN_0003b118();
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1e2,
                 "server boot cost time %d Ms\n",(uint)uVar4 - uVar1,
                 ((int)((ulonglong)uVar4 >> 0x20) - ((int)uVar1 >> 0x1f)) -
                 (uint)((uint)uVar4 < uVar1));
    FUN_0003b03c(piVar2);
                    /* WARNING: Could not recover jumptable at 0x000155f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 4))(piVar2);
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","instantiate",0x1e9,
               "Create Thread for Msg Failed status:%d\n",0);
  return;
}



/* FUNCTION operator+ @ 000156fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  int iVar1;
  uint *in_r2;
  undefined4 *unaff_r4;
  uint __n;
  string *__dest;
  string *__src;
  uint local_1c;
  
  __dest = param_1 + 8;
  __n = *(uint *)(param_2 + 4);
  *(string **)param_1 = __dest;
  __src = *(string **)param_2;
  if (__src == (string *)0x0 && __n != 0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    if (__dest != (string *)*unaff_r4) {
      operator_delete((string *)*unaff_r4);
    }
    iVar1 = __cxa_end_cleanup();
    return (string *)(uint)(0x32 < *(uint *)(iVar1 + 0xc0));
  }
  local_1c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      param_1[8] = *__src;
      goto LAB_00015736;
    }
    if (__n == 0) goto LAB_00015736;
  }
  else {
    __dest = (string *)std::__cxx11::string::_M_create((uint *)param_1,(uint)&local_1c);
    *(uint *)(param_1 + 8) = local_1c;
    *(string **)param_1 = __dest;
  }
  memcpy(__dest,__src,__n);
  __dest = *(string **)param_1;
LAB_00015736:
  *(uint *)(param_1 + 4) = local_1c;
  __dest[local_1c] = (string)0x0;
  std::__cxx11::string::_M_append((char *)param_1,*in_r2);
  return param_1;
}



/* FUNCTION FUN_000157d0 @ 000157d0 */

undefined4 FUN_000157d0(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
               "selectCallee",0xa8,"alter audio not support this function\n");
  return 0xfffff060;
}



/* FUNCTION FUN_0001586c @ 0001586c */

undefined4 FUN_0001586c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  piVar1 = (int *)(param_1 + 0xb8);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    iVar4 = 0;
    do {
      uVar2 = (**(code **)(*(int *)piVar3[2] + 8))();
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "dumpCalleeList",0xb5,"%dth %s\n",iVar4,uVar2);
      piVar3 = (int *)*piVar3;
      iVar4 = iVar4 + 1;
    } while (piVar3 != piVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return 0;
}



/* FUNCTION FUN_00015b40 @ 00015b40 */

undefined4 FUN_00015b40(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__s1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  
  if (param_3 < 0x95) {
    if (param_2 == (char *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
      fVar5 = (float)FUN_00038c80(param_3);
      *(int *)(param_1 + 0x124) = param_3;
      *(float *)(param_1 + 0x120) = fVar5;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "setVolumeByName",0x127,"volume %f/%d\n",(double)fVar5,param_3);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
      return 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
    for (piVar4 = *(int **)(param_1 + 0xb8); piVar4 != (int *)(param_1 + 0xb8);
        piVar4 = (int *)*piVar4) {
      piVar3 = (int *)piVar4[2];
      iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
      if (iVar1 != 0) {
        __s1 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        iVar1 = strcmp(__s1,param_2);
        if (iVar1 == 0) {
          (**(code **)(piVar3[-1] + 0x40))(piVar3 + -1,param_3,0xffffffff);
          FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                       "setVolumeByName",0x139,"update %x volume to %d\n",piVar3,param_3);
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
    FUN_00038c9c(param_1 + 0xf0,param_2,param_3);
    uVar2 = 0;
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "setVolumeByName",0x11f,"valid ranged is [%d, %d], current value is %d\n",0,0x94,
                 param_3);
    uVar2 = 0xfffff448;
  }
  return uVar2;
}



/* FUNCTION FUN_00015cc4 @ 00015cc4 */

undefined4 FUN_00015cc4(int *param_1,char *param_2,uint param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  byte local_21;
  
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 0x4b);
  p_Var2 = (_Rb_tree_node_base *)param_1[0x4d];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_2,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_21 = 0;
        iVar1 = FUN_0003895c(param_1 + 0x3c,*(undefined4 *)(p_Var2 + 0x10),&local_21);
        if ((iVar1 == 0) && (local_21 == param_3)) break;
        (**(code **)(*param_1 + 0x40))(param_1,*(undefined4 *)(p_Var2 + 0x10),param_3);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var3 == p_Var2) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var3 != p_Var2);
  }
  return 0;
}



/* FUNCTION FUN_00015d44 @ 00015d44 */

undefined4 FUN_00015d44(float param_1,int *param_2,char *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  float local_2c;
  
  p_Var3 = (_Rb_tree_node_base *)(param_2 + 0x4b);
  p_Var2 = (_Rb_tree_node_base *)param_2[0x4d];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_3,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_2c = 0.0;
        iVar1 = FUN_000388bc(param_2 + 0x3c,*(undefined4 *)(p_Var2 + 0x10),&local_2c);
        if ((iVar1 == 0) && (local_2c == param_1)) break;
        (**(code **)(*param_2 + 0x38))(param_1,param_2,*(undefined4 *)(p_Var2 + 0x10));
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var2 == p_Var3) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var2 != p_Var3);
  }
  return 0;
}



/* FUNCTION FUN_00015dd8 @ 00015dd8 */

undefined4 FUN_00015dd8(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  pthread_mutex_t *__mutex;
  
LAB_00015dea:
  do {
    iVar2 = FUN_0003af00(param_1);
    while( true ) {
      if (iVar2 != 0) {
        return 1;
      }
      __mutex = (pthread_mutex_t *)(param_1 + 0xc4);
      piVar6 = (int *)(param_1 + 0xb8);
      pthread_mutex_lock(__mutex);
      if (piVar6 == *(int **)(param_1 + 0xb8)) {
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                     "threadLoop",0x1ec,"track list is empty\n");
        pthread_mutex_unlock(__mutex);
        sem_wait((sem_t *)(param_1 + 0xdc));
        FUN_00020000(*(undefined4 *)(param_1 + 0xec));
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                     "threadLoop",0x1f0,"track list has been updated\n");
        goto LAB_00015dea;
      }
      memset(*(void **)(param_1 + 0xa8),0,*(size_t *)(param_1 + 0x9c));
      piVar5 = *(int **)(param_1 + 0xb8);
      iVar2 = 0;
      if (piVar6 == piVar5) break;
      do {
        while( true ) {
          iVar4 = piVar5[2];
          if (iVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x15f6a);
            (*pcVar1)();
          }
          if (*(int *)(iVar4 + 0xf0) - 2U < 2) break;
LAB_00015e24:
          piVar5 = (int *)*piVar5;
          if (piVar6 == piVar5) goto LAB_00015e64;
        }
        iVar3 = FUN_00033c08(iVar4 + -4);
        if (iVar3 == 0) goto LAB_00015e24;
        FUN_00035014(*(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x120),iVar4 + -4,
                     param_1 + 0x94);
        piVar5 = (int *)*piVar5;
        iVar2 = iVar3;
      } while (piVar6 != piVar5);
LAB_00015e64:
      if (iVar2 == 0) break;
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x120);
      pthread_mutex_unlock(__mutex);
      FUN_00020028(*(undefined4 *)(param_1 + 0xec));
      if (*(int *)(param_1 + 0xb0) != 0) {
        FUN_0001ff18(*(int *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xa8),
                     *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0xa8),
                     *(undefined4 *)(param_1 + 0x9c));
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))
                        (*(int **)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xa8),
                         *(undefined4 *)(param_1 + 0x9c));
      if (iVar2 < 1) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                     "threadLoop",0x219,"write %d bytes to Driver Failed!!!\n",
                     *(undefined4 *)(param_1 + 0x9c));
        return 1;
      }
      FUN_00020224(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0x9c));
      iVar2 = FUN_0003af00(param_1);
    }
    pthread_mutex_unlock(__mutex);
    FUN_00020000(*(undefined4 *)(param_1 + 0xec));
    FUN_0003ac44(4);
  } while( true );
}



/* FUNCTION FUN_00016080 @ 00016080 */

undefined4 FUN_00016080(int param_1,char *param_2,string *param_3)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  size_t *psVar4;
  uint uVar5;
  int iVar6;
  char *unaff_r5;
  size_t *unaff_r8;
  uint uVar7;
  uint local_44;
  size_t *local_40;
  uint local_3c;
  size_t local_38 [5];
  
  local_40 = local_38;
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  else {
    __n = strlen(param_2);
    local_44 = __n;
    if (__n < 0x10) {
      psVar4 = local_38;
      if (__n == 1) {
        local_38[0] = CONCAT31(local_38[0]._1_3_,*param_2);
      }
      else if (__n != 0) {
        goto LAB_00016182;
      }
    }
    else {
      psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      local_40 = psVar4;
LAB_00016182:
      memcpy(psVar4,param_2,__n);
      psVar4 = local_40;
    }
    unaff_r8 = local_40;
    uVar1 = local_44;
    *(undefined1 *)((int)psVar4 + local_44) = 0;
    local_3c = local_44;
    if (*(int *)(param_1 + 0x130) != 0) {
      iVar6 = *(int *)(param_1 + 0x130);
      iVar3 = param_1 + 300;
      do {
        uVar7 = *(uint *)(iVar6 + 0x14);
        uVar5 = uVar7;
        if (uVar1 <= uVar7) {
          uVar5 = uVar1;
        }
        if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(iVar6 + 0x10),unaff_r8,uVar5), iVar2 == 0)) {
          iVar2 = uVar7 - uVar1;
        }
        if (iVar2 < 0) {
          iVar2 = *(int *)(iVar6 + 0xc);
        }
        else {
          iVar2 = *(int *)(iVar6 + 8);
          iVar3 = iVar6;
        }
        iVar6 = iVar2;
      } while (iVar2 != 0);
      if (param_1 + 300 != iVar3) {
        uVar7 = *(uint *)(iVar3 + 0x14);
        uVar5 = uVar1;
        if (uVar7 <= uVar1) {
          uVar5 = uVar7;
        }
        if ((uVar5 == 0) || (iVar3 = memcmp(unaff_r8,*(void **)(iVar3 + 0x10),uVar5), iVar3 == 0)) {
          iVar3 = uVar1 - uVar7;
        }
        if (-1 < iVar3) {
          if (unaff_r8 != local_38) {
            operator_delete(unaff_r8);
          }
          std::__cxx11::string::_M_assign(param_3);
          return 0;
        }
      }
    }
    unaff_r5 = param_2;
    if (unaff_r8 == local_38) goto LAB_00016148;
  }
  operator_delete(unaff_r8);
LAB_00016148:
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
               "getStreamTypeByName",400,"Track[%s] stream type not found\n",unaff_r5);
  return 0;
}



/* FUNCTION FUN_000161c4 @ 000161c4 */

char * FUN_000161c4(void)

{
  return "alternative";
}



/* FUNCTION FUN_000161f8 @ 000161f8 */

undefined4 FUN_000161f8(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_2;
  *(int **)(param_1 + 0x168) = param_2;
  pcVar3 = *(code **)(iVar2 + 8);
  uVar1 = FUN_000161c4();
  (*pcVar3)(param_2,uVar1,param_1 + 0x150);
  return 0;
}



/* FUNCTION FUN_00016220 @ 00016220 */

uint FUN_00016220(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  byte local_31;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  
  if (param_2 == 0) {
    return param_1[0x49];
  }
  local_31 = 100;
  iVar1 = FUN_0003895c(param_1 + 0x3c,param_2,&local_31);
  if ((iVar1 != 0) && (param_1[0x50] != 0)) {
    uStack_2c = 0;
    local_28[0] = 0;
    local_30 = local_28;
    (**(code **)(*param_1 + 0x50))(param_1,param_2,&local_30);
    piVar4 = (int *)param_1[0x50];
    pcVar3 = *(code **)(*piVar4 + 8);
    uVar2 = FUN_000161c4(param_1);
    (*pcVar3)(piVar4,uVar2,param_2,local_30,&local_31);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
  }
  return (uint)local_31;
}



/* FUNCTION FUN_000162b0 @ 000162b0 */

undefined4 FUN_000162b0(int *param_1,int *param_2)

{
  _List_node_base *p_Var1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  undefined1 local_41;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x31));
  p_Var1 = operator_new(0xc);
  *(int **)(p_Var1 + 8) = param_2;
  piVar5 = param_2 + -1;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  param_1[0x30] = param_1[0x30] + 1;
  if (param_2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  FUN_00033724(piVar5,param_1 + 0x1b);
  local_41 = 100;
  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  iVar3 = FUN_0003895c(param_1 + 0x3c,uVar2,&local_41);
  if ((iVar3 != 0) && (param_1[0x50] != 0)) {
    local_38[0] = 0;
    local_3c = 0;
    pcVar6 = *(code **)(*param_1 + 0x50);
    local_40 = local_38;
    uVar2 = (**(code **)(*param_2 + 8))(param_2);
    (*pcVar6)(param_1,uVar2,&local_40);
    piVar7 = (int *)param_1[0x50];
    pcVar6 = *(code **)(*piVar7 + 8);
    uVar2 = FUN_000161c4(param_1);
    uVar4 = (**(code **)(*param_2 + 8))(param_2);
    (*pcVar6)(piVar7,uVar2,uVar4,local_40,&local_41);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
  }
  (**(code **)(*piVar5 + 0x40))(piVar5,local_41,0xffffffff);
  local_40 = (undefined1 *)0x0;
  iVar3 = sem_getvalue((sem_t *)(param_1 + 0x37),(int *)&local_40);
  if (((iVar3 == 0) && ((int)local_40 < 1)) &&
     (iVar3 = sem_post((sem_t *)(param_1 + 0x37)), iVar3 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x31));
  return 0;
}



/* FUNCTION FUN_0001640c @ 0001640c */

int * FUN_0001640c(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0xb8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 0xb8)) {
      return (int *)0x0;
    }
    piVar3 = (int *)piVar2[2];
    __s1 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return piVar3;
}



/* FUNCTION FUN_00016440 @ 00016440 */

bool FUN_00016440(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_2 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
    iVar1 = FUN_0001640c(param_1,param_2);
    bVar2 = iVar1 != 0;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  }
  return bVar2;
}



/* FUNCTION FUN_00016480 @ 00016480 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00016480(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  char *__dest;
  char local_5c [4];
  undefined4 auStack_58 [7];
  char local_3c [16];
  char acStack_2c [8];
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  piVar11 = *(int **)(param_1 + 0xb8);
  do {
    while( true ) {
      if (piVar11 == (undefined4 *)(param_1 + 0xb8)) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
        return 0;
      }
      iVar8 = piVar11[2];
      if (iVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x1659e);
        (*pcVar1)();
      }
      if (*(int *)(iVar8 + 0xf0) - 2U < 2) break;
LAB_000164b0:
      piVar11 = (int *)*piVar11;
    }
    iVar2 = (**(code **)(*(int *)(iVar8 + -4) + 100))(iVar8 + -4);
    if (iVar2 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "getActivedCalleeList",0xd1,"this track->name is null\n");
      goto LAB_000164b0;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(iVar8 + -4) + 100))(iVar8 + -4);
    __dest = local_5c;
    strcpy(__dest,pcVar3);
    builtin_strncpy(local_3c,"alternative",0xc);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "getActivedCalleeList",0xcc,"%s is actived.\n",__dest);
    puVar9 = *(undefined4 **)(param_2 + 4);
    if (puVar9 == *(undefined4 **)(param_2 + 8)) {
      FUN_00016db0(param_2,puVar9,__dest);
      goto LAB_000164b0;
    }
    do {
      puVar10 = puVar9 + 4;
      uVar4 = *(undefined4 *)__dest;
      uVar5 = *(undefined4 *)(__dest + 4);
      uVar6 = *(undefined4 *)(__dest + 8);
      uVar7 = *(undefined4 *)(__dest + 0xc);
      pcVar3 = __dest + 0x10;
      __dest = __dest + 0x10;
      *puVar9 = uVar4;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar7;
      puVar9 = puVar10;
    } while (pcVar3 != acStack_2c);
    *puVar10 = *(undefined4 *)__dest;
    piVar11 = (int *)*piVar11;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x34;
  } while( true );
}



/* FUNCTION FUN_000165d4 @ 000165d4 */

undefined4 FUN_000165d4(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  char *__s;
  size_t __n;
  size_t *psVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  size_t local_44;
  size_t *local_40;
  size_t local_3c;
  size_t local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  piVar1 = (int *)(param_1 + 0xb8);
  piVar5 = (int *)*piVar1;
  if (piVar5 != piVar1) {
LAB_00016600:
    do {
      puVar6 = (undefined4 *)piVar5[2];
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0x16702);
        (*pcVar2)();
      }
      if (puVar6[0x3c] - 2 < 2) {
        puVar7 = puVar6 + -1;
        iVar3 = (**(code **)(puVar6[-1] + 100))(puVar7);
        if ((iVar3 != 0) && (iVar3 = FUN_00035638(puVar7), iVar3 != 0)) {
          __s = (char *)(**(code **)(puVar6[-1] + 100))(puVar7);
          local_40 = &local_38;
          if (__s == (char *)0x0) {
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          else {
            __n = strlen(__s);
            local_44 = __n;
            if (__n < 0x10) {
              psVar4 = &local_38;
              if (__n == 1) {
                local_38 = CONCAT31(local_38._1_3_,*__s);
              }
              else if (__n != 0) {
                goto LAB_000166b4;
              }
            }
            else {
              psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
              local_38 = local_44;
              local_40 = psVar4;
LAB_000166b4:
              memcpy(psVar4,__s,__n);
              psVar4 = local_40;
            }
            *(undefined1 *)((int)psVar4 + local_44) = 0;
            puVar6 = *(undefined4 **)(param_2 + 4);
            local_3c = local_44;
            if (puVar6 != *(undefined4 **)(param_2 + 8)) {
              *puVar6 = puVar6 + 2;
              if (local_40 == &local_38) {
                puVar6[2] = local_38;
                puVar6[3] = uStack_34;
                puVar6[4] = uStack_30;
                puVar6[5] = uStack_2c;
                puVar7 = *(undefined4 **)(param_2 + 4);
              }
              else {
                *puVar6 = local_40;
                puVar6[2] = local_38;
                puVar7 = puVar6;
              }
              piVar5 = (int *)*piVar5;
              puVar6[1] = local_44;
              *(undefined4 **)(param_2 + 4) = puVar7 + 6;
              if (piVar5 == piVar1) break;
              goto LAB_00016600;
            }
          }
          FUN_00016ec8(param_2,puVar6,&local_40);
          if (local_40 != &local_38) {
            operator_delete(local_40);
          }
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return 0;
}



/* FUNCTION FUN_0001671c @ 0001671c */

undefined4 * FUN_0001671c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  FUN_0003add0(param_1,0);
  puVar7 = param_1 + 0x2e;
  *param_1 = &PTR_FUN_00016b44_1_00056d3c;
  param_1[0x1a] = &PTR_LAB_00016d18_1_00056db4;
  param_1[0x2d] = param_2;
  param_1[0x2e] = puVar7;
  param_1[0x2f] = puVar7;
  param_1[0x30] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x31),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x37),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_00038808(param_1 + 0x3c,0x32);
  puVar10 = param_1 + 0x4b;
  puVar9 = param_1 + 0x55;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x4d] = puVar10;
  param_1[0x4e] = puVar10;
  param_1[0x57] = puVar9;
  param_1[0x58] = puVar9;
  if (param_1[0x2d] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "DrvAlternativeAudioBuddy",0xd,"NULL != pDriver\n");
  }
  else {
    param_1[0x2c] = 0;
    puVar1 = (void *)param_1[0x2e];
    while (puVar7 != puVar1) {
      pvVar8 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar8;
    }
    param_1[0x30] = 0;
    param_1[0x2e] = puVar7;
    param_1[0x2f] = puVar7;
    memset(param_1 + 0x1b,0,0x44);
    iVar2 = (**(code **)(*(int *)param_1[0x2d] + 0x14))((int *)param_1[0x2d],&local_58);
    if (iVar2 == 0) {
      param_1[0x21] = local_54;
      param_1[0x1c] = local_58;
      param_1[0x1d] = local_54;
      param_1[0x1e] = local_50;
      param_1[0x20] = 1;
      uVar3 = FUN_0003796c();
      param_1[0x22] = uVar3;
      uVar4 = FUN_00037954(param_1[0x20]);
      param_1[0x23] = (uVar4 & 0x7ff) >> 3;
      uVar3 = FUN_0003796c(param_1[0x1d]);
      param_1[0x1f] = uVar3;
      uVar4 = FUN_00037954(param_1[0x1e]);
      uVar4 = (uVar4 & 0x7ff) >> 3;
      param_1[0x24] = uVar4;
      iVar2 = (int)param_1[0x1c] / 0x7d;
      param_1[0x25] = iVar2;
      iVar5 = uVar4 * param_1[0x1f] * iVar2;
      iVar2 = param_1[0x23] * param_1[0x22] * iVar2;
      param_1[0x27] = iVar5;
      param_1[0x26] = iVar2;
      if (iVar2 < iVar5) {
        iVar2 = iVar5;
      }
      param_1[0x2b] = iVar2;
      uVar3 = FUN_0003a8bc();
      iVar6 = param_1[0x25];
      iVar5 = param_1[0x22];
      param_1[0x2a] = uVar3;
      iVar2 = FUN_00037954(1);
      param_1[0x29] = (iVar5 * (iVar6 + 0x14) * iVar2) / 2;
      uVar3 = FUN_0003a8bc();
      iVar2 = param_1[0x21];
      param_1[0x28] = uVar3;
      if ((param_1[0x1d] != iVar2) || (iVar5 = param_1[0x20], param_1[0x1e] != iVar5)) {
        pvVar8 = operator_new(0x14);
        FUN_0001fc98(pvVar8,param_1[0x20],param_1[0x21],param_1[0x1e],param_1[0x1d]);
        iVar5 = param_1[0x20];
        iVar2 = param_1[0x21];
        param_1[0x2c] = pvVar8;
      }
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "DrvAlternativeAudioBuddy",0x31,
                   "In: mHwChannel=%d mHwSampleRate=%d mHwFormat=%d perLoopFrames=%d\n",iVar2,
                   param_1[0x1c],iVar5,param_1[0x25]);
      pvVar8 = operator_new(0x28);
      FUN_0001ffc4(pvVar8,param_1[0x1c],param_1[0x24],param_1[0x22],0x20);
      param_1[0x48] = 0;
      param_1[0x3b] = pvVar8;
      param_1[0x49] = 100;
      param_1[0x47] = 0xc2cf0000;
      FUN_00016d40(param_1 + 0x4a,param_1[0x4c]);
      param_1[0x4d] = puVar10;
      param_1[0x4e] = puVar10;
      param_1[0x4c] = 0;
      param_1[0x4f] = 0;
      param_1[0x50] = 0;
      param_1[0x51] = 0;
      *(undefined1 *)(param_1 + 0x52) = 0;
      param_1[0x53] = 0;
      param_1[0x5a] = 0;
      FUN_00016d80(param_1 + 0x54,param_1[0x56]);
      param_1[0x56] = 0;
      param_1[0x59] = 0;
      param_1[0x57] = puVar9;
      param_1[0x58] = puVar9;
      iVar2 = FUN_0003aca8(param_1,"DrvAlternativeAudioBuddy",0xffffffed,0xfffffff6);
      if (iVar2 == 0) {
        return param_1;
      }
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "DrvAlternativeAudioBuddy",0x40,"call run fail\n");
      return param_1;
    }
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "DrvAlternativeAudioBuddy",0x16,"AUDIO_NO_ERROR == status\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION FUN_00016b44 @ 00016b44 */

undefined4 * FUN_00016b44(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  sem_t *__sem;
  int local_1c;
  
  *param_1 = &PTR_FUN_00016b44_1_00056d3c;
  param_1[0x1a] = &PTR_LAB_00016d18_1_00056db4;
  iVar3 = FUN_0003ac84();
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "~DrvAlternativeAudioBuddy",0x48,"exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x37);
  local_1c = 0;
  iVar3 = sem_getvalue(__sem,&local_1c);
  if (((iVar3 == 0) && (local_1c < 1)) && (iVar3 = sem_post(__sem), iVar3 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar3 = FUN_0003ae74(param_1);
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "~DrvAlternativeAudioBuddy",0x4d,"exit fail\n");
  }
  FUN_0003a904(param_1[0x2a]);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_0003a904(param_1[0x28]);
  pvVar5 = (void *)param_1[0x2c];
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_0001ff14(pvVar5);
    operator_delete(pvVar5,0x14);
    param_1[0x2c] = 0;
  }
  pvVar5 = (void *)param_1[0x3b];
  if (pvVar5 != (void *)0x0) {
    FUN_0001fffc(pvVar5);
    operator_delete(pvVar5,0x28);
    param_1[0x3b] = 0;
  }
  puVar1 = param_1 + 0x2e;
  puVar2 = (void *)*puVar1;
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  param_1[0x2e] = puVar1;
  param_1[0x2f] = puVar1;
  param_1[0x30] = 0;
  FUN_00016d40(param_1 + 0x4a,param_1[0x4c]);
  param_1[0x4d] = param_1 + 0x4b;
  param_1[0x4e] = param_1 + 0x4b;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  FUN_00016d80(param_1 + 0x54,param_1[0x56]);
  FUN_00016d40(param_1 + 0x4a,param_1[0x4c]);
  FUN_00038768(param_1 + 0x3c);
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x31));
  puVar2 = (undefined4 *)param_1[0x2e];
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}



/* FUNCTION FUN_00016d20 @ 00016d20 */

void * FUN_00016d20(void *param_1)

{
  FUN_00016b44();
  operator_delete(param_1,0x170);
  return param_1;
}



/* FUNCTION FUN_00016d40 @ 00016d40 */

void FUN_00016d40(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_00016d40(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    if (*(void **)((int)param_2 + 0x28) != (void *)((int)param_2 + 0x30)) {
      operator_delete(*(void **)((int)param_2 + 0x28));
    }
    if (*(void **)((int)param_2 + 0x10) != (void *)((int)param_2 + 0x18)) {
      operator_delete(*(void **)((int)param_2 + 0x10));
    }
    operator_delete(param_2);
    param_2 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}



/* FUNCTION FUN_00016d80 @ 00016d80 */

void FUN_00016d80(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_00016d80(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    if (*(void **)((int)param_2 + 0x10) != (void *)((int)param_2 + 0x18)) {
      operator_delete(*(void **)((int)param_2 + 0x10));
    }
    operator_delete(param_2);
    param_2 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}



/* FUNCTION FUN_00016db0 @ 00016db0 */

void FUN_00016db0(undefined4 *param_1,void *param_2,undefined4 *param_3)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint extraout_r2;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  size_t __n;
  void *__dest_00;
  undefined4 *unaff_r6;
  int iVar12;
  size_t __n_00;
  void *unaff_r9;
  void *__src;
  
  __src = (void *)*param_1;
  iVar12 = param_1[1];
  __n = 0xc4ec4ec5;
  uVar4 = 0x2762762;
  iVar7 = iVar12 - (int)__src >> 2;
  uVar8 = iVar7 * -0x3b13b13b;
  if (uVar8 == 0x2762762) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar2 = extraout_r1;
    uVar4 = extraout_r2;
LAB_00016eb2:
    if (uVar2 <= uVar4) {
      uVar4 = uVar2;
    }
    uVar4 = uVar4 * 0x34;
    param_1 = unaff_r6;
    param_2 = unaff_r9;
LAB_00016df6:
    __dest = operator_new(uVar4);
    iVar7 = uVar4 + (int)__dest;
  }
  else {
    if (uVar8 == 0) {
      __n = (int)param_2 - (int)__src;
      uVar4 = 0x34;
      goto LAB_00016df6;
    }
    uVar2 = iVar7 * -0x76276276;
    if ((uint)(iVar7 * -0x76276276) < uVar8) {
      __n = (int)param_2 - (int)__src;
      uVar4 = 0x7fffffe8;
      goto LAB_00016df6;
    }
    __n = (int)param_2 - (int)__src;
    unaff_r6 = param_1;
    unaff_r9 = param_2;
    if (uVar2 != 0) goto LAB_00016eb2;
    __dest = (void *)0x0;
    iVar7 = 0;
  }
  puVar5 = (undefined4 *)((int)__dest + __n);
  puVar9 = param_3;
  do {
    puVar10 = puVar9 + 4;
    uVar11 = puVar9[1];
    puVar6 = puVar5 + 4;
    uVar1 = puVar9[2];
    uVar3 = puVar9[3];
    *puVar5 = *puVar9;
    puVar5[1] = uVar11;
    puVar5[2] = uVar1;
    puVar5[3] = uVar3;
    puVar5 = puVar6;
    puVar9 = puVar10;
  } while (puVar10 != param_3 + 0xc);
  *puVar6 = *puVar10;
  if ((int)__n < 1) {
    __n_00 = iVar12 - (int)param_2;
    __dest_00 = (void *)(__n + 0x34 + (int)__dest);
    if (0 < (int)__n_00) goto LAB_00016e94;
  }
  else {
    __n_00 = iVar12 - (int)param_2;
    memmove(__dest,__src,__n);
    __dest_00 = (void *)(__n + 0x34 + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar12 = (int)__dest_00 + __n_00;
      goto LAB_00016e82;
    }
LAB_00016e94:
    memcpy(__dest_00,param_2,__n_00);
  }
  iVar12 = (int)__dest_00 + __n_00;
  if (__src == (void *)0x0) {
    *param_1 = __dest;
    param_1[1] = iVar12;
    param_1[2] = iVar7;
    return;
  }
LAB_00016e82:
  operator_delete(__src);
  *param_1 = __dest;
  param_1[1] = iVar12;
  param_1[2] = iVar7;
  return;
}



/* FUNCTION FUN_00016ec8 @ 00016ec8 */

void FUN_00016ec8(undefined4 *param_1,void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *unaff_r4;
  undefined4 uVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  
  pvVar11 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  iVar4 = (int)pvVar10 - (int)pvVar11 >> 3;
  uVar6 = iVar4 * -0x55555555;
  if (uVar6 == 0x5555555) {
    uVar16 = std::__throw_length_error("vector::_M_realloc_insert");
    uVar5 = extraout_r2;
LAB_00017088:
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    if ((uint)uVar16 <= uVar5) {
      uVar5 = (uint)uVar16;
    }
    uVar5 = uVar5 * 0x18;
    param_2 = unaff_r4;
  }
  else if (uVar6 == 0) {
    iVar4 = (int)param_2 - (int)pvVar11;
    uVar5 = 0x18;
  }
  else {
    uVar5 = iVar4 * 0x55555556;
    if (uVar6 <= (uint)(iVar4 * 0x55555556)) {
      iVar4 = (int)param_2 - (int)pvVar11;
      uVar16 = CONCAT44(iVar4,0x5555555);
      unaff_r4 = param_2;
      if (uVar5 == 0) {
        pvVar13 = (void *)0x18;
        pvVar1 = (void *)0x0;
        iVar12 = 0;
        goto LAB_00016f22;
      }
      goto LAB_00017088;
    }
    iVar4 = (int)param_2 - (int)pvVar11;
    uVar5 = 0x7ffffff8;
  }
  pvVar1 = operator_new(uVar5);
  iVar12 = uVar5 + (int)pvVar1;
  pvVar13 = (void *)((int)pvVar1 + 0x18);
LAB_00016f22:
  puVar8 = param_3 + 2;
  puVar14 = (undefined4 *)*param_3;
  *(int *)((int)pvVar1 + iVar4) = (int)pvVar1 + iVar4 + 8;
  if (puVar14 == puVar8) {
    uVar15 = param_3[3];
    uVar9 = param_3[4];
    *(undefined4 *)((int)pvVar1 + iVar4 + 8) = *puVar8;
    uVar7 = param_3[5];
    *(undefined4 *)((int)pvVar1 + iVar4 + 0xc) = uVar15;
    *(undefined4 *)((int)pvVar1 + iVar4 + 0x10) = uVar9;
    *(undefined4 *)((int)pvVar1 + iVar4 + 0x14) = uVar7;
  }
  else {
    uVar7 = param_3[2];
    *(undefined4 **)((int)pvVar1 + iVar4) = puVar14;
    *(undefined4 *)((int)pvVar1 + iVar4 + 8) = uVar7;
  }
  uVar7 = param_3[1];
  *param_3 = puVar8;
  param_3[1] = 0;
  *(undefined4 *)((int)pvVar1 + iVar4 + 4) = uVar7;
  *(undefined1 *)(param_3 + 2) = 0;
  if (param_2 != pvVar11) {
    puVar14 = (undefined4 *)((int)pvVar11 + 8);
    pvVar13 = pvVar11;
    puVar8 = (undefined4 *)((int)pvVar1 + 8);
    do {
      puVar8[-2] = puVar8;
      if ((undefined4 *)puVar14[-2] == puVar14) {
        uVar15 = puVar14[1];
        uVar9 = puVar14[2];
        uVar7 = puVar14[3];
        *puVar8 = *puVar14;
        puVar8[1] = uVar15;
        puVar8[2] = uVar9;
        puVar8[3] = uVar7;
      }
      else {
        puVar8[-2] = (undefined4 *)puVar14[-2];
        *puVar8 = *puVar14;
      }
      puVar2 = puVar14 + -1;
      pvVar13 = (void *)((int)pvVar13 + 0x18);
      puVar14 = puVar14 + 6;
      puVar8[-1] = *puVar2;
      puVar8 = puVar8 + 6;
    } while (param_2 != pvVar13);
    pvVar13 = (void *)(((((uint)((int)param_2 + (-0x18 - (int)pvVar11)) >> 3) * 0xaaaaaab &
                        0x1fffffff) + 2) * 0x18 + (int)pvVar1);
  }
  if (param_2 != pvVar10) {
    puVar14 = (undefined4 *)((int)param_2 + 8);
    pvVar3 = param_2;
    puVar8 = (undefined4 *)((int)pvVar13 + 8);
    do {
      puVar2 = (undefined4 *)puVar14[-2];
      puVar8[-2] = puVar8;
      if (puVar2 == puVar14) {
        uVar15 = puVar14[1];
        uVar9 = puVar14[2];
        *puVar8 = *puVar14;
        uVar7 = puVar14[3];
        puVar8[1] = uVar15;
        puVar8[2] = uVar9;
        puVar8[3] = uVar7;
      }
      else {
        uVar7 = *puVar14;
        puVar8[-2] = puVar2;
        *puVar8 = uVar7;
      }
      puVar2 = puVar14 + -1;
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      puVar14 = puVar14 + 6;
      puVar8[-1] = *puVar2;
      puVar8 = puVar8 + 6;
    } while (pvVar3 != pvVar10);
    pvVar13 = (void *)((int)pvVar13 +
                      (((uint)((int)pvVar3 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 0x1fffffff)
                      * 0x18 + 0x18);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = pvVar1;
  param_1[1] = pvVar13;
  param_1[2] = iVar12;
  return;
}



/* FUNCTION FUN_000170c0 @ 000170c0 */

undefined4 FUN_000170c0(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "setSourceLevel",0x17e,"ignore op\n");
  return 0xfffff060;
}



/* FUNCTION FUN_00017110 @ 00017110 */

undefined4 FUN_00017110(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  piVar1 = (int *)(param_1 + 0xd4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    iVar4 = 0;
    do {
      uVar2 = (**(code **)(**(int **)(piVar3[2] + 8) + 8))();
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "dumpCalleeList",0x104,"%dth %s\n",iVar4,uVar2);
      piVar3 = (int *)*piVar3;
      iVar4 = iVar4 + 1;
    } while (piVar3 != piVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
  return 0;
}



/* FUNCTION FUN_000171ec @ 000171ec */

undefined4 FUN_000171ec(int *param_1,char *param_2,uint param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  byte local_21;
  
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 0x49);
  p_Var2 = (_Rb_tree_node_base *)param_1[0x4b];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_2,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_21 = 0;
        iVar1 = FUN_0003895c(param_1 + 0x2a,*(undefined4 *)(p_Var2 + 0x10),&local_21);
        if ((iVar1 == 0) && (local_21 == param_3)) break;
        (**(code **)(*param_1 + 0x40))(param_1,*(undefined4 *)(p_Var2 + 0x10),param_3);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var3 == p_Var2) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var3 != p_Var2);
  }
  return 0;
}



/* FUNCTION FUN_0001726c @ 0001726c */

undefined4 FUN_0001726c(float param_1,int *param_2,char *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  float local_2c;
  
  p_Var3 = (_Rb_tree_node_base *)(param_2 + 0x49);
  p_Var2 = (_Rb_tree_node_base *)param_2[0x4b];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_3,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_2c = 0.0;
        iVar1 = FUN_000388bc(param_2 + 0x2a,*(undefined4 *)(p_Var2 + 0x10),&local_2c);
        if ((iVar1 == 0) && (local_2c == param_1)) break;
        (**(code **)(*param_2 + 0x38))(param_1,param_2,*(undefined4 *)(p_Var2 + 0x10));
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var2 == p_Var3) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var2 != p_Var3);
  }
  return 0;
}



/* FUNCTION FUN_0001736c @ 0001736c */

undefined4 FUN_0001736c(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "getGainByName",0x160,"auxil track name is null\n");
    return 0;
  }
  (**(code **)(*param_1 + 0x44))();
  uVar1 = FUN_00038c80();
  return uVar1;
}



/* FUNCTION FUN_000173d8 @ 000173d8 */

undefined4 FUN_000173d8(int param_1,char *param_2,string *param_3)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  size_t *psVar4;
  uint uVar5;
  int iVar6;
  char *unaff_r5;
  size_t *unaff_r8;
  uint uVar7;
  uint local_44;
  size_t *local_40;
  uint local_3c;
  size_t local_38 [5];
  
  local_40 = local_38;
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  else {
    __n = strlen(param_2);
    local_44 = __n;
    if (__n < 0x10) {
      psVar4 = local_38;
      if (__n == 1) {
        local_38[0] = CONCAT31(local_38[0]._1_3_,*param_2);
      }
      else if (__n != 0) {
        goto LAB_000174da;
      }
    }
    else {
      psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      local_40 = psVar4;
LAB_000174da:
      memcpy(psVar4,param_2,__n);
      psVar4 = local_40;
    }
    unaff_r8 = local_40;
    uVar1 = local_44;
    *(undefined1 *)((int)psVar4 + local_44) = 0;
    local_3c = local_44;
    if (*(int *)(param_1 + 0x128) != 0) {
      iVar6 = *(int *)(param_1 + 0x128);
      iVar3 = param_1 + 0x124;
      do {
        uVar7 = *(uint *)(iVar6 + 0x14);
        uVar5 = uVar7;
        if (uVar1 <= uVar7) {
          uVar5 = uVar1;
        }
        if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(iVar6 + 0x10),unaff_r8,uVar5), iVar2 == 0)) {
          iVar2 = uVar7 - uVar1;
        }
        if (iVar2 < 0) {
          iVar2 = *(int *)(iVar6 + 0xc);
        }
        else {
          iVar2 = *(int *)(iVar6 + 8);
          iVar3 = iVar6;
        }
        iVar6 = iVar2;
      } while (iVar2 != 0);
      if (param_1 + 0x124 != iVar3) {
        uVar7 = *(uint *)(iVar3 + 0x14);
        uVar5 = uVar1;
        if (uVar7 <= uVar1) {
          uVar5 = uVar7;
        }
        if ((uVar5 == 0) || (iVar3 = memcmp(unaff_r8,*(void **)(iVar3 + 0x10),uVar5), iVar3 == 0)) {
          iVar3 = uVar1 - uVar7;
        }
        if (-1 < iVar3) {
          if (unaff_r8 != local_38) {
            operator_delete(unaff_r8);
          }
          std::__cxx11::string::_M_assign(param_3);
          return 0;
        }
      }
    }
    unaff_r5 = param_2;
    if (unaff_r8 == local_38) goto LAB_000174a0;
  }
  operator_delete(unaff_r8);
LAB_000174a0:
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "getStreamTypeByName",0x1aa,"Track[%s] stream type not found\n",unaff_r5);
  return 0;
}



/* FUNCTION FUN_0001751c @ 0001751c */

char * FUN_0001751c(void)

{
  return "auxiliary";
}



/* FUNCTION FUN_00017550 @ 00017550 */

undefined4 FUN_00017550(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_2;
  *(int **)(param_1 + 0x198) = param_2;
  pcVar3 = *(code **)(iVar2 + 8);
  uVar1 = FUN_0001751c();
  (*pcVar3)(param_2,uVar1,param_1 + 0x180);
  return 0;
}



/* FUNCTION FUN_00017578 @ 00017578 */

undefined4 FUN_00017578(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_2;
  *(int **)(param_1 + 0x158) = param_2;
  pcVar3 = *(code **)(iVar2 + 8);
  uVar1 = FUN_0001751c();
  (*pcVar3)(param_2,uVar1,param_1 + 0x140);
  return 0;
}



/* FUNCTION FUN_000175a0 @ 000175a0 */

undefined4 FUN_000175a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_2;
  *(int **)(param_1 + 0x174) = param_2;
  pcVar3 = *(code **)(iVar2 + 8);
  uVar1 = FUN_0001751c();
  (*pcVar3)(param_2,uVar1,param_1 + 0x15c);
  return 0;
}



/* FUNCTION FUN_000175c8 @ 000175c8 */

undefined1 FUN_000175c8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 local_31;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  
  if (param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "getVolumeByName",0x16f,"auxil track name is null\n");
    return 0;
  }
  local_31 = 100;
  iVar1 = FUN_0003895c(param_1 + 0x2a,param_2,&local_31);
  if ((iVar1 != 0) && (param_1[0x4e] != 0)) {
    uStack_2c = 0;
    local_28[0] = 0;
    local_30 = local_28;
    (**(code **)(*param_1 + 0x68))(param_1,param_2,&local_30);
    piVar4 = (int *)param_1[0x4e];
    pcVar3 = *(code **)(*piVar4 + 8);
    uVar2 = FUN_0001751c(param_1);
    (*pcVar3)(piVar4,uVar2,param_2,local_30,&local_31);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
  }
  return local_31;
}



/* FUNCTION FUN_0001768c @ 0001768c */

undefined4 FUN_0001768c(int *param_1,int *param_2)

{
  void *pvVar1;
  _List_node_base *p_Var2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s2;
  char *__s1;
  code *pcVar6;
  int *piVar7;
  undefined1 local_41;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];
  
  pvVar1 = malloc(0x14);
  if (pvVar1 == (void *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp","addCallee"
                 ,0x8e,"malloc mem error\n");
    uVar3 = 0xfffff060;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
    *(int **)((int)pvVar1 + 8) = param_2;
    *(undefined1 *)((int)pvVar1 + 0x10) = 0;
    p_Var2 = operator_new(0xc);
    *(void **)(p_Var2 + 8) = pvVar1;
    std::__detail::_List_node_base::_M_hook(p_Var2);
    piVar7 = param_2 + -1;
    param_1[0x37] = param_1[0x37] + 1;
    if (param_2 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    (**(code **)(*piVar7 + 0x68))(piVar7,0,param_1 + 0x1b);
    local_41 = 100;
    uVar3 = (**(code **)(*param_2 + 8))(param_2);
    iVar4 = FUN_0003895c(param_1 + 0x2a,uVar3,&local_41);
    if ((iVar4 != 0) && (param_1[0x4e] != 0)) {
      local_38[0] = 0;
      local_3c = 0;
      pcVar6 = *(code **)(*param_1 + 0x68);
      local_40 = local_38;
      uVar3 = (**(code **)(*param_2 + 8))(param_2);
      (*pcVar6)(param_1,uVar3,&local_40);
      piVar7 = (int *)param_1[0x4e];
      pcVar6 = *(code **)(*piVar7 + 8);
      uVar3 = FUN_0001751c(param_1);
      uVar5 = (**(code **)(*param_2 + 8))(param_2);
      (*pcVar6)(piVar7,uVar3,uVar5,local_40,&local_41);
      uVar3 = (**(code **)(*param_2 + 8))(param_2);
      FUN_00038c9c(param_1 + 0x2a,uVar3,local_41);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
    }
    iVar4 = (**(code **)(*param_2 + 8))(param_2);
    if ((iVar4 != 0) && (__s1 = (char *)param_1[0x45], __s1 != (char *)0x0)) {
      __s2 = (char *)(**(code **)(*param_2 + 8))(param_2);
      iVar4 = strcmp(__s1,__s2);
      if (iVar4 == 0) {
        param_1[0x46] = (int)param_2;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_00017814 @ 00017814 */

int * FUN_00017814(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x74);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 0x74)) {
      return (int *)0x0;
    }
    piVar3 = (int *)piVar2[2];
    __s1 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return piVar3;
}



/* FUNCTION FUN_00017848 @ 00017848 */

void FUN_00017848(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  int local_1c [2];
  
  local_20 = 1;
  local_1c[0] = param_2;
  if (param_2 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4000,&local_20,8);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x26f,"select source of main audio failed\n");
      return;
    }
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4004,local_1c,4);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x25f,"stop main audio failed\n");
    }
    piVar2 = *(int **)(param_1 + 0x70);
    if (param_2 - 8U < 5) {
      local_24 = (undefined1)(param_2 - 8U);
      local_23 = 1;
      iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,0x3007,&local_24,3);
      if (iVar1 != 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "selectDrvSource_nonlock",0x269,"clear mTrack mix failed\n");
      }
      piVar2 = *(int **)(param_1 + 0x70);
    }
    iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,0x4000,&local_20,8);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x26f,"select source of main audio failed\n");
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4003,local_1c,4);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x276,"play main audio failed\n");
      return;
    }
  }
  return;
}



/* FUNCTION FUN_000179e8 @ 000179e8 */

int FUN_000179e8(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xd4);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0xd4)) {
      return 0;
    }
    if (*(int *)(piVar1[2] + 8) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return piVar1[2];
}



/* FUNCTION FUN_00017a14 @ 00017a14 */

int FUN_00017a14(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0xd4);
  do {
    if (piVar2 == (int *)(param_1 + 0xd4)) {
      return 0;
    }
    iVar3 = piVar2[2];
    iVar1 = (**(code **)(**(int **)(iVar3 + 8) + 8))();
    if (iVar1 != 0) {
      __s1 = (char *)(**(code **)(**(int **)(iVar3 + 8) + 8))();
      iVar1 = strcmp(__s1,param_2);
      if (iVar1 == 0) {
        return iVar3;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}



/* FUNCTION FUN_00017a4c @ 00017a4c */

bool FUN_00017a4c(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_2 != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
    iVar1 = FUN_00017a14(param_1,param_2);
    bVar2 = iVar1 != 0;
    if (bVar2) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "hasCallee",0xb8,"has named(%s) callee in callee list.\n",param_2);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
  }
  return bVar2;
}



/* FUNCTION FUN_00017ac0 @ 00017ac0 */

void FUN_00017ac0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x80));
  iVar1 = FUN_00017a14(param_2,param_3);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -4;
    }
    FUN_00033ffc(param_1,iVar1,0x40);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x80));
  return;
}



/* FUNCTION FUN_00017b0c @ 00017b0c */

undefined4 FUN_00017b0c(float param_1,int param_2,char *param_3)

{
  if ((((param_3 != (char *)0x0) && (*param_3 != '\0')) && (-103.5 <= param_1)) && (param_1 <= 24.0)
     ) {
    FUN_00038aa8(param_2 + 0xa8);
    FUN_00017ac0(param_1,param_2,param_3);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "setGainByName",0x148,"name is null(0x%x) or bad volume(%fdb)\n",param_3);
  return 0xfffff060;
}



/* FUNCTION FUN_00017bb0 @ 00017bb0 */

undefined4 FUN_00017bb0(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0' || 0x94 < param_3)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "setVolumeByName",0x154,"name is null(0x%x) or bad volume(%d)\n",param_2,param_3);
    uVar1 = 0xfffff060;
  }
  else {
    FUN_00038c9c(param_1 + 0xa8);
    FUN_00038c80(param_3);
    FUN_00017ac0(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00017c34 @ 00017c34 */

undefined4 FUN_00017c34(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 local_2c [2];
  short local_2a;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  piVar5 = *(int **)(param_1 + 0xd4);
  do {
    while( true ) {
      if (piVar5 == (undefined4 *)(param_1 + 0xd4)) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
        return 0;
      }
      puVar4 = (undefined1 *)piVar5[2];
      piVar3 = *(int **)(puVar4 + 8);
      if (piVar3 != (int *)0x0) {
        piVar3 = piVar3 + -1;
      }
      if (puVar4[0x10] != '\0') {
        local_2c[0] = *puVar4;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                          (*(int **)(param_1 + 0x70),0x401e,local_2c,4);
        if (iVar1 == 0) {
          if (local_2a != 0) {
            FUN_000341ec(piVar3);
            puVar4[0x10] = 0;
          }
        }
        else {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                       "processOutput",0x2d1,"get track(%d) ending failed\n",local_2c[0]);
        }
      }
      if (piVar3[0x3d] - 2U < 2) break;
LAB_00017c6a:
      piVar5 = (int *)*piVar5;
    }
    iVar1 = **(int **)(param_1 + 0x70);
    pcVar2 = *(code **)(iVar1 + 0x70);
    if (pcVar2 == (code *)&LAB_00019b98_1) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*pcVar2)(*(int **)(param_1 + 0x70),*puVar4,iVar1);
    }
    if (*(int *)(puVar4 + 4) == iVar1) goto LAB_00017c6a;
    (**(code **)(*piVar3 + 0x74))(piVar3,0,iVar1);
    piVar5 = (int *)*piVar5;
    *(int *)(puVar4 + 4) = iVar1;
  } while( true );
}



/* FUNCTION FUN_00017d4c @ 00017d4c */

void FUN_00017d4c(int param_1,undefined4 param_2)

{
  _List_node_base *p_Var1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xec));
  p_Var1 = operator_new(0xc);
  *(undefined4 *)(p_Var1 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xec));
  return;
}



/* FUNCTION FUN_00017e64 @ 00017e64 */

undefined4 FUN_00017e64(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp","flush",
                 0x413,"malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar1 = param_2;
    puVar1[2] = 3;
    FUN_00017d4c(param_1);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00017ed8 @ 00017ed8 */

undefined4 FUN_00017ed8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];
  
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp","update",
                 0x422,"malloc memory of msg failed\n");
    uVar3 = 0xfffff830;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar1 = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    puVar1[2] = 4;
    FUN_00017d4c(param_1);
    uVar3 = 0;
    if (*(char *)(param_1 + 0x11c) != '\0') {
      local_1c[0] = 0;
      iVar2 = sem_getvalue((sem_t *)(param_1 + 0x104),local_1c);
      if (((iVar2 == 0) && (local_1c[0] < 1)) &&
         (iVar2 = sem_post((sem_t *)(param_1 + 0x104)), iVar2 == -1)) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                     "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
      }
      return 0;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00017fb8 @ 00017fb8 */

undefined4 FUN_00017fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "setVolumeGainByCallee",0x438,"malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar1 = param_3;
    puVar1[3] = param_1;
    puVar1[4] = param_4;
    puVar1[2] = 2;
    FUN_00017d4c(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00018038 @ 00018038 */

undefined4 FUN_00018038(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp","writeDone"
                 ,0x456,"malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar1 = param_2;
    puVar1[2] = 5;
    FUN_00017d4c(param_1);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_000180ac @ 000180ac */

int FUN_000180ac(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xec));
  piVar1 = (int *)(param_1 + 0xe0);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    iVar5 = 0;
  }
  else {
    iVar5 = piVar3[2];
    iVar2 = iVar5;
    while( true ) {
      piVar4 = (int *)*piVar3;
      if (iVar5 == iVar2) {
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar3);
      }
      if (piVar1 == piVar4) break;
      iVar2 = piVar4[2];
      piVar3 = piVar4;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xec));
  return iVar5;
}



/* FUNCTION FUN_0001810c @ 0001810c */

void FUN_0001810c(undefined4 param_1)

{
  undefined4 *__ptr;
  
  while (__ptr = (undefined4 *)FUN_000180ac(param_1), __ptr != (undefined4 *)0x0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "clearMessage",0x3c3,"drop message %d from 0x%x\n",__ptr[2],*__ptr);
    free(__ptr);
  }
  return;
}



/* FUNCTION FUN_00018260 @ 00018260 */

void FUN_00018260(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *__ptr;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xec));
  piVar1 = (int *)(param_1 + 0xe0);
  for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
    while( true ) {
      __ptr = (int *)piVar3[2];
      if (*__ptr != param_2) break;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "removeMessage",0x3ed,"msg(%d/0x%x) has been removed\n",__ptr[2],__ptr);
      piVar2 = (int *)*piVar3;
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar3);
      free(__ptr);
      piVar3 = piVar2;
      if (piVar2 == piVar1) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "removeMessage",0x3f3,"msg(%d) from 0x%x\n",__ptr[2],*__ptr);
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xec));
  return;
}



/* FUNCTION FUN_00018474 @ 00018474 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00018474(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  char *__dest;
  char local_5c [4];
  undefined4 auStack_58 [7];
  char local_3c [16];
  char acStack_2c [8];
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  piVar11 = *(int **)(param_1 + 0x74);
  do {
    while( true ) {
      if (piVar11 == (undefined4 *)(param_1 + 0x74)) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
        return 0;
      }
      iVar8 = piVar11[2];
      if (iVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x18596);
        (*pcVar1)();
      }
      if (*(int *)(iVar8 + 0xf0) - 2U < 2) break;
LAB_000184a4:
      piVar11 = (int *)*piVar11;
    }
    iVar2 = (**(code **)(*(int *)(iVar8 + -4) + 100))(iVar8 + -4);
    if (iVar2 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "getActivedCalleeList",0x120,"this track->name is null\n");
      goto LAB_000184a4;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(iVar8 + -4) + 100))(iVar8 + -4);
    __dest = local_5c;
    strcpy(__dest,pcVar3);
    builtin_strncpy(local_3c,"alternative",0xc);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "getActivedCalleeList",0x11b,"%s is actived.\n",__dest);
    puVar9 = *(undefined4 **)(param_2 + 4);
    if (puVar9 == *(undefined4 **)(param_2 + 8)) {
      FUN_00016db0(param_2,puVar9,__dest);
      goto LAB_000184a4;
    }
    do {
      puVar10 = puVar9 + 4;
      uVar4 = *(undefined4 *)__dest;
      uVar5 = *(undefined4 *)(__dest + 4);
      uVar6 = *(undefined4 *)(__dest + 8);
      uVar7 = *(undefined4 *)(__dest + 0xc);
      pcVar3 = __dest + 0x10;
      __dest = __dest + 0x10;
      *puVar9 = uVar4;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar7;
      puVar9 = puVar10;
    } while (pcVar3 != acStack_2c);
    *puVar10 = *(undefined4 *)__dest;
    piVar11 = (int *)*piVar11;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x34;
  } while( true );
}



/* FUNCTION FUN_000186f8 @ 000186f8 */

char FUN_000186f8(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *__src;
  char *__s;
  size_t __n;
  int *piVar3;
  size_t *psVar4;
  int iVar5;
  undefined8 uVar6;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];
  
  if ((char)param_1[0x5e] == '\0') {
    return '\0';
  }
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x187e4);
    (*pcVar1)();
  }
  __src = (char *)(**(code **)(*(int *)(param_2 + -4) + 100))(param_2 + -4);
  __s = __src;
  local_38 = local_30;
  if (__src == (char *)0x0) {
    __s = (char *)std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_3c = __n;
  if (__n < 0x10) {
    psVar4 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*__src);
      goto LAB_00018746;
    }
    if (__n == 0) goto LAB_00018746;
  }
  else {
    psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar4;
  }
  memcpy(psVar4,__src,__n);
  psVar4 = local_38;
LAB_00018746:
  *(undefined1 *)((int)psVar4 + local_3c) = 0;
  local_34 = local_3c;
  piVar3 = (int *)FUN_00019bd0(param_1 + 0x60,&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if ((piVar3 == param_1 + 0x61) || (iVar2 = piVar3[10], (char)iVar2 == '\0')) {
    return '\0';
  }
  uVar6 = FUN_00038918(param_1 + 0x2a,__src,100);
  iVar5 = param_1[0x5f] * (int)uVar6;
  FUN_00038c80(iVar5 / 100,(int)((ulonglong)uVar6 >> 0x20),iVar5 * 0x51eb851f);
  (**(code **)(*param_1 + 0x58))(param_1,param_2,0x40);
  return (char)iVar2;
}



/* FUNCTION FUN_00018854 @ 00018854 */

void FUN_00018854(int param_1,int param_2)

{
  code *pcVar1;
  char *__src;
  char *__s;
  size_t __n;
  size_t *psVar2;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];
  
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x188f0);
    (*pcVar1)();
  }
  __src = (char *)(**(code **)(*(int *)(param_2 + -4) + 100))(param_2 + -4);
  __s = __src;
  local_30 = local_28;
  if (__src == (char *)0x0) {
    __s = (char *)std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_34 = __n;
  if (__n < 0x10) {
    psVar2 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__src);
      goto LAB_00018896;
    }
    if (__n == 0) goto LAB_00018896;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar2;
  }
  memcpy(psVar2,__src,__n);
  psVar2 = local_30;
LAB_00018896:
  *(undefined1 *)((int)psVar2 + local_34) = 0;
  local_2c = local_34;
  FUN_00019c3c(param_1 + 0x140,&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}



/* FUNCTION FUN_000188f8 @ 000188f8 */

void FUN_000188f8(int param_1,int param_2)

{
  code *pcVar1;
  char *__src;
  char *__s;
  size_t __n;
  size_t *psVar2;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];
  
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x18994);
    (*pcVar1)();
  }
  __src = (char *)(**(code **)(*(int *)(param_2 + -4) + 100))(param_2 + -4);
  __s = __src;
  local_30 = local_28;
  if (__src == (char *)0x0) {
    __s = (char *)std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_34 = __n;
  if (__n < 0x10) {
    psVar2 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__src);
      goto LAB_0001893a;
    }
    if (__n == 0) goto LAB_0001893a;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar2;
  }
  memcpy(psVar2,__src,__n);
  psVar2 = local_30;
LAB_0001893a:
  *(undefined1 *)((int)psVar2 + local_34) = 0;
  local_2c = local_34;
  FUN_00019c3c(param_1 + 0x15c,&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}



/* FUNCTION FUN_0001899c @ 0001899c */

void FUN_0001899c(int param_1,undefined1 *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 auStack_40 [48];
  
  if (param_3 == 0) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x18a18);
      (*pcVar1)();
    }
    (**(code **)(*(int *)(iVar2 + -4) + 0x70))(auStack_40,iVar2 + -4);
    local_44 = *param_2;
    local_43 = 0;
    local_42 = FUN_000188f8(param_1,*(undefined4 *)(param_2 + 8));
  }
  else {
    local_44 = *param_2;
    local_43 = 1;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                    (*(int **)(param_1 + 0x70),0x3007,&local_44,3);
  if (iVar2 == 0) {
    return;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "updateTrackMixer",0x290,"set mTrack mixer failed\n");
  return;
}



/* FUNCTION FUN_00018c24 @ 00018c24 */

void FUN_00018c24(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  code *pcVar10;
  pthread_mutex_t *__mutex;
  int *piVar11;
  double dVar12;
  uint local_80;
  float fStack_7c;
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
  uint local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x80);
  pthread_mutex_lock(__mutex);
  switch(param_2[2]) {
  case 1:
    pbVar5 = (byte *)FUN_000179e8(param_1,*param_2);
    if (pbVar5 == (byte *)0x0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x350,"callee(%s) is not exist\n",uVar4);
    }
    else {
      piVar11 = *(int **)(pbVar5 + 8);
      if (piVar11 != (int *)0x0) {
        piVar11 = piVar11 + -1;
      }
      (**(code **)(*piVar11 + 0x70))(&local_80,piVar11);
      local_50 = local_80;
      local_4c = fStack_7c;
      local_48 = uStack_78;
      uStack_44 = uStack_74;
      local_40 = local_70;
      uStack_3c = uStack_6c;
      uStack_38 = uStack_68;
      uStack_34 = uStack_64;
      local_30 = local_60;
      uStack_2c = uStack_5c;
      uStack_28 = uStack_58;
      uStack_24 = uStack_54;
      uVar4 = FUN_00018854(param_1,*(undefined4 *)(pbVar5 + 8));
      uVar6 = FUN_000188f8(param_1,*(undefined4 *)(pbVar5 + 8));
      piVar7 = *(int **)(param_1 + 0x70);
      iVar2 = *piVar7;
      if (*(code **)(iVar2 + 0x74) != (code *)&LAB_00019b9c_1) {
        (**(code **)(iVar2 + 0x74))(piVar7,uVar4,uVar6);
        piVar7 = *(int **)(param_1 + 0x70);
        iVar2 = *piVar7;
      }
      if ((*(code **)(iVar2 + 100) == (code *)&LAB_00019b8c_1) ||
         (iVar2 = (**(code **)(iVar2 + 100))(piVar7,pbVar5,&local_50,pbVar5 + 0xc), iVar2 == 0)) {
        if (*(int *)(pbVar5 + 0xc) == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                       "processMessage",0x33d,"FATAL error: share memory is null");
        }
        else {
          (**(code **)(*piVar11 + 0x6c))(piVar11);
          iVar3 = *(int *)(param_1 + 0x118);
          iVar2 = *(int *)(pbVar5 + 8);
          pbVar5[4] = 0;
          pbVar5[5] = 0;
          pbVar5[6] = 0;
          pbVar5[7] = 0;
          if ((iVar2 == iVar3) && (*(char *)(param_1 + 0x11d) == '\0')) {
            bVar1 = *pbVar5;
            (**(code **)(*piVar11 + 0x14))(piVar11);
            FUN_00038c80();
            FUN_00017848(param_1,bVar1 + 8);
            iVar2 = *(int *)(pbVar5 + 8);
            *(undefined1 *)(param_1 + 0x11d) = 1;
          }
          iVar2 = FUN_000186f8(param_1,iVar2);
          if (iVar2 == 0) {
            pcVar10 = *(code **)(*piVar11 + 0x40);
            uVar4 = (**(code **)(*piVar11 + 100))(piVar11);
            uVar4 = FUN_00038918(param_1 + 0xa8,uVar4,100);
            (*pcVar10)(piVar11,uVar4,0x40);
          }
        }
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "processMessage",0x338,"multi: spsnd init failed\n");
      }
    }
    break;
  case 2:
    puVar8 = (undefined1 *)FUN_000179e8(param_1,*param_2);
    if (puVar8 == (undefined1 *)0x0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x366,
                   "callee(%s) is not exist, ignore DRV_AUXIL_USER_MSG_SET_VOLUME msg\n",uVar4);
    }
    else {
      local_4c = (float)param_2[3];
      local_50 = CONCAT31(local_50._1_3_,*puVar8);
      local_48 = param_2[4];
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      uVar9 = local_50 & 0xff;
      dVar12 = (double)local_4c;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x35e,"set track(name:%s id:%d) volume:%f dB\n",uVar4,uVar9,
                   dVar12);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x5010,&local_50,0xc);
      if (iVar2 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "processMessage",0x361,"set track(%d) volume failed\n",local_50 & 0xff,uVar9,
                     dVar12);
      }
    }
    break;
  case 3:
    puVar8 = (undefined1 *)FUN_000179e8(param_1,*param_2);
    if (puVar8 != (undefined1 *)0x0) {
      local_4c = 0.0;
      local_50 = CONCAT31(local_50._1_3_,*puVar8);
      (**(code **)(**(int **)(param_1 + 0x70) + 0x30))(*(int **)(param_1 + 0x70),0x4020,&local_50,8)
      ;
      pthread_mutex_unlock(__mutex);
      return;
    }
    break;
  case 4:
    puVar8 = (undefined1 *)FUN_000179e8(param_1,*param_2);
    if (puVar8 == (undefined1 *)0x0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x382,"callee(%s) is not exist\n",uVar4);
    }
    else {
      pcVar10 = *(code **)(**(int **)(param_1 + 0x70) + 0x6c);
      if (pcVar10 != (code *)&LAB_00019b94_1) {
        (*pcVar10)(*(int **)(param_1 + 0x70),*puVar8,param_2[3],param_2[4]);
      }
    }
    break;
  case 5:
    iVar2 = FUN_000179e8(param_1,*param_2);
    if (iVar2 == 0) {
      uVar4 = (**(code **)(*(int *)*param_2 + 8))();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "processMessage",0x396,"callee(%s) is not exist\n",uVar4);
    }
    else {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x401d,iVar2,1);
      if (iVar3 == 0) {
        *(undefined1 *)(iVar2 + 0x10) = 1;
      }
      else {
        uVar4 = (**(code **)(*(int *)*param_2 + 8))();
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "processMessage",0x38d,"mTrack(%s) ending control failed\n",uVar4);
      }
    }
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "processMessage",0x39c,"unknown msg(%d)\n",param_2);
  }
  pthread_mutex_unlock(__mutex);
  return;
}



/* FUNCTION FUN_00019364 @ 00019364 */

undefined4 * FUN_00019364(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  FUN_0003add0(param_1,0);
  puVar10 = param_1 + 0x1d;
  *param_1 = &PTR_FUN_000198c0_1_00056e64;
  param_1[0x1c] = param_2;
  param_1[0x1e] = puVar10;
  param_1[0x1a] = &PTR_LAB_00019b54_1_00056efc;
  param_1[0x1b] = &PTR_DAT_00056f7c;
  param_1[0x1d] = puVar10;
  param_1[0x1f] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x20),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 0x26),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_00038808(param_1 + 0x2a,0x32);
  puVar8 = param_1 + 0x38;
  puVar9 = param_1 + 0x35;
  param_1[0x38] = puVar8;
  param_1[0x39] = puVar8;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x35] = puVar9;
  param_1[0x36] = puVar9;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x3b),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 0x41),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  puVar5 = param_1 + 0x58;
  puVar4 = param_1 + 0x49;
  puVar2 = param_1 + 0x51;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  puVar11 = param_1 + 0x61;
  param_1[0x4d] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[0x4b] = puVar4;
  param_1[0x4c] = puVar4;
  param_1[0x53] = puVar2;
  param_1[0x54] = puVar2;
  param_1[0x5a] = puVar5;
  param_1[0x5b] = puVar5;
  param_1[99] = puVar11;
  param_1[100] = puVar11;
  if (param_1[0x1c] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x11,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (puVar10 != (undefined4 *)param_1[0x1d]) {
    puVar7 = (undefined4 *)param_1[0x1d];
    do {
      puVar6 = (undefined4 *)*puVar7;
      operator_delete(puVar7);
      puVar7 = puVar6;
    } while (puVar10 != puVar6);
  }
  param_1[0x1d] = puVar10;
  param_1[0x1e] = puVar10;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x46] = 0;
  if (puVar9 != (undefined4 *)param_1[0x35]) {
    puVar7 = (undefined4 *)param_1[0x35];
    do {
      puVar6 = (undefined4 *)*puVar7;
      operator_delete(puVar7);
      puVar7 = puVar6;
    } while (puVar9 != puVar6);
  }
  param_1[0x35] = puVar9;
  param_1[0x36] = puVar9;
  param_1[0x37] = 0;
  if (puVar8 != (undefined4 *)param_1[0x38]) {
    puVar9 = (undefined4 *)param_1[0x38];
    do {
      puVar7 = (undefined4 *)*puVar9;
      operator_delete(puVar9);
      puVar9 = puVar7;
    } while (puVar8 != puVar7);
  }
  param_1[0x3a] = 0;
  param_1[0x39] = puVar8;
  param_1[0x38] = puVar8;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  pcVar3 = strdup("S+none");
  param_1[0x45] = pcVar3;
  if (puVar10 != (undefined4 *)param_1[0x1d]) {
    puVar8 = (undefined4 *)param_1[0x1d];
    do {
      puVar9 = (undefined4 *)*puVar8;
      operator_delete(puVar8);
      puVar8 = puVar9;
    } while (puVar10 != puVar9);
  }
  param_1[0x1d] = puVar10;
  param_1[0x1e] = puVar10;
  iVar1 = *(int *)param_1[0x1c];
  param_1[0x1f] = 0;
  iVar1 = (**(code **)(iVar1 + 0x30))((int *)param_1[0x1c],0x6000,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x1e,"init apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x6003,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x23,"reset apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x6001,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "DrvAuxiliaryAudioBuddy",0x28,"enable apt failed\n");
  }
  FUN_00016d40(param_1 + 0x48,param_1[0x4a]);
  param_1[0x4a] = 0;
  param_1[0x4b] = puVar4;
  param_1[0x4c] = puVar4;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  param_1[0x5f] = 0;
  param_1[0x66] = 0;
  FUN_00016d80(param_1 + 0x60,param_1[0x62]);
  param_1[0x62] = 0;
  param_1[99] = puVar11;
  param_1[100] = puVar11;
  param_1[0x65] = 0;
  param_1[0x56] = 0;
  FUN_00019ba0(param_1 + 0x50,param_1[0x52]);
  param_1[0x52] = 0;
  param_1[0x53] = puVar2;
  param_1[0x54] = puVar2;
  param_1[0x55] = 0;
  param_1[0x5d] = 0;
  FUN_00019ba0(param_1 + 0x57,param_1[0x59]);
  param_1[0x59] = 0;
  param_1[0x5a] = puVar5;
  param_1[0x5b] = puVar5;
  param_1[0x5c] = 0;
  iVar1 = FUN_0003aca8(param_1,"DrvAuxiliaryAudioBuddy",0xffffffed,0xfffffff6);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "DrvAuxiliaryAudioBuddy",0x37,"call run fail\n");
  return param_1;
}



/* FUNCTION FUN_000198c0 @ 000198c0 */

undefined4 * FUN_000198c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  sem_t *__sem;
  void *pvVar6;
  int local_24 [2];
  
  *param_1 = &PTR_FUN_000198c0_1_00056e64;
  param_1[0x1a] = &PTR_LAB_00019b54_1_00056efc;
  param_1[0x1b] = &PTR_DAT_00056f7c;
  iVar2 = FUN_0003ac84();
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "~DrvAuxiliaryAudioBuddy",0x3f,"exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x26);
  local_24[0] = 0;
  iVar2 = sem_getvalue(__sem,local_24);
  if (((iVar2 == 0) && (local_24[0] < 1)) && (iVar2 = sem_post(__sem), iVar2 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar2 = FUN_0003ae74(param_1);
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "~DrvAuxiliaryAudioBuddy",0x44,"exit fail\n");
  }
  iVar2 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x6002,0);
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "~DrvAuxiliaryAudioBuddy",0x49,"disable apt failed\n");
  }
  if ((void *)param_1[0x45] != (void *)0x0) {
    free((void *)param_1[0x45]);
    param_1[0x45] = 0;
  }
  FUN_0001810c(param_1);
  puVar1 = param_1 + 0x38;
  puVar3 = (undefined4 *)*puVar1;
  puVar4 = puVar3;
  if (puVar1 != puVar3) {
    do {
      pvVar6 = (void *)puVar4[2];
      puVar3 = (undefined4 *)*puVar4;
      param_1[0x3a] = param_1[0x3a] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar4);
      free(pvVar6);
      puVar4 = puVar3;
    } while (puVar1 != puVar3);
    puVar1 = (undefined4 *)param_1[0x38];
    while (puVar3 != puVar1) {
      puVar4 = (undefined4 *)*puVar1;
      operator_delete(puVar1);
      puVar1 = puVar4;
    }
  }
  param_1[0x38] = puVar3;
  puVar1 = param_1 + 0x1d;
  param_1[0x39] = puVar3;
  param_1[0x3a] = 0;
  puVar4 = (void *)*puVar1;
  while (puVar4 != puVar1) {
    puVar5 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar5;
  }
  param_1[0x1d] = puVar1;
  param_1[0x1e] = puVar1;
  param_1[0x1f] = 0;
  FUN_00016d40(param_1 + 0x48,param_1[0x4a]);
  param_1[0x4b] = param_1 + 0x49;
  param_1[0x4c] = param_1 + 0x49;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  FUN_00016d80(param_1 + 0x60,param_1[0x62]);
  FUN_00019ba0(param_1 + 0x57,param_1[0x59]);
  FUN_00019ba0(param_1 + 0x50,param_1[0x52]);
  FUN_00016d40(param_1 + 0x48,param_1[0x4a]);
  sem_destroy((sem_t *)(param_1 + 0x41));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x3b));
  puVar4 = (void *)param_1[0x38];
  while (puVar4 != puVar3) {
    pvVar6 = (void *)*puVar4;
    operator_delete(puVar4);
    puVar4 = pvVar6;
  }
  puVar4 = (void *)param_1[0x35];
  while (puVar4 != param_1 + 0x35) {
    puVar3 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar3;
  }
  FUN_00038768(param_1 + 0x2a);
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x20));
  puVar4 = (undefined4 *)param_1[0x1d];
  while (puVar4 != puVar1) {
    puVar3 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar3;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}



/* FUNCTION FUN_00019b64 @ 00019b64 */

void * FUN_00019b64(void *param_1)

{
  FUN_000198c0();
  operator_delete(param_1,0x1a0);
  return param_1;
}



/* FUNCTION FUN_00019ba0 @ 00019ba0 */

void FUN_00019ba0(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_00019ba0(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar1 = *(void **)((int)param_2 + 8);
    if (*(void **)((int)param_2 + 0x10) != (void *)((int)param_2 + 0x18)) {
      operator_delete(*(void **)((int)param_2 + 0x10));
    }
    operator_delete(param_2);
    param_2 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}



/* FUNCTION FUN_00019bd0 @ 00019bd0 */

uint FUN_00019bd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__s2;
  
  uVar7 = param_1 + 4;
  if (*(uint *)(param_1 + 8) == 0) {
    return uVar7;
  }
  uVar5 = param_2[1];
  __s2 = (void *)*param_2;
  uVar2 = *(uint *)(param_1 + 8);
  uVar6 = uVar7;
  do {
    uVar4 = *(uint *)(uVar2 + 0x14);
    uVar3 = uVar4;
    if (uVar5 <= uVar4) {
      uVar3 = uVar5;
    }
    if ((uVar3 == 0) || (iVar1 = memcmp(*(void **)(uVar2 + 0x10),__s2,uVar3), iVar1 == 0)) {
      iVar1 = uVar4 - uVar5;
    }
    if (iVar1 < 0) {
      uVar3 = *(uint *)(uVar2 + 0xc);
    }
    else {
      uVar3 = *(uint *)(uVar2 + 8);
      uVar6 = uVar2;
    }
    uVar2 = uVar3;
  } while (uVar3 != 0);
  if (uVar7 != uVar6) {
    uVar3 = *(uint *)(uVar6 + 0x14);
    uVar2 = uVar5;
    if (uVar3 <= uVar5) {
      uVar2 = uVar3;
    }
    if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(uVar6 + 0x10),uVar2), iVar1 == 0)) {
      iVar1 = uVar5 - uVar3;
    }
    uVar6 = uVar6 & ~(iVar1 >> 0x20);
    if (iVar1 < 0) {
      uVar6 = uVar7;
    }
  }
  return uVar6;
}



/* FUNCTION FUN_00019c3c @ 00019c3c */

uint FUN_00019c3c(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__s2;
  
  uVar7 = param_1 + 4;
  if (*(uint *)(param_1 + 8) == 0) {
    return uVar7;
  }
  uVar5 = param_2[1];
  __s2 = (void *)*param_2;
  uVar2 = *(uint *)(param_1 + 8);
  uVar6 = uVar7;
  do {
    uVar4 = *(uint *)(uVar2 + 0x14);
    uVar3 = uVar4;
    if (uVar5 <= uVar4) {
      uVar3 = uVar5;
    }
    if ((uVar3 == 0) || (iVar1 = memcmp(*(void **)(uVar2 + 0x10),__s2,uVar3), iVar1 == 0)) {
      iVar1 = uVar4 - uVar5;
    }
    if (iVar1 < 0) {
      uVar3 = *(uint *)(uVar2 + 0xc);
    }
    else {
      uVar3 = *(uint *)(uVar2 + 8);
      uVar6 = uVar2;
    }
    uVar2 = uVar3;
  } while (uVar3 != 0);
  if (uVar7 != uVar6) {
    uVar3 = *(uint *)(uVar6 + 0x14);
    uVar2 = uVar5;
    if (uVar3 <= uVar5) {
      uVar2 = uVar3;
    }
    if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(uVar6 + 0x10),uVar2), iVar1 == 0)) {
      iVar1 = uVar5 - uVar3;
    }
    uVar6 = uVar6 & ~(iVar1 >> 0x20);
    if (iVar1 < 0) {
      uVar6 = uVar7;
    }
  }
  return uVar6;
}



/* FUNCTION FUN_00019cac @ 00019cac */

undefined4 FUN_00019cac(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","selectCallee",0x11,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_00019cec @ 00019cec */

undefined4 FUN_00019cec(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","getSelectedCallee",0x17,
               "not supported.\n");
  return 0;
}



/* FUNCTION FUN_00019d2c @ 00019d2c */

undefined4 FUN_00019d2c(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","setGainByName",0x1d,
               "[%s] not supported.\n",param_2);
  return 0xffffffff;
}



/* FUNCTION FUN_00019d70 @ 00019d70 */

undefined4 FUN_00019d70(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","getGainByName",0x23,
               "[%s] not supported.\n",param_2);
  return 0;
}



/* FUNCTION FUN_00019db8 @ 00019db8 */

undefined4 FUN_00019db8(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","setSourceLevel",0x29,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_00019e3c @ 00019e3c */

undefined4 FUN_00019e3c(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","setVolumeByName",0x35,
               "[%s] not supported.\n",param_2);
  return 0xffffffff;
}



/* FUNCTION FUN_00019e80 @ 00019e80 */

undefined4 FUN_00019e80(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","getVolumeByName",0x3b,
               "[%s] not supported.\n",param_2);
  return 100;
}



/* FUNCTION FUN_00019ec0 @ 00019ec0 */

undefined4 FUN_00019ec0(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","dumpCalleeList",0x41,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_00019f00 @ 00019f00 */

undefined4 FUN_00019f00(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","getActivedCalleeList",0x47
               ,"not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_00019f40 @ 00019f40 */

undefined4 FUN_00019f40(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","getActivedCalleeCnt",0x4d,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_00019fc0 @ 00019fc0 */

undefined4 FUN_00019fc0(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","setDspLatency",0x59,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a000 @ 0001a000 */

undefined4 FUN_0001a000(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","getActiveTracksName",0x5f,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a040 @ 0001a040 */

undefined4 FUN_0001a040(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","getStreamTypeByName",0x65,
               "[%s] not supported.\n",param_2);
  return 0xffffffff;
}



/* FUNCTION FUN_0001a084 @ 0001a084 */

undefined4 FUN_0001a084(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","setVolumeByStreamType",
               0x6b,"[%s] not supported.\n",param_2);
  return 0xffffffff;
}



/* FUNCTION FUN_0001a0c8 @ 0001a0c8 */

undefined4 FUN_0001a0c8(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","setGainByStreamType",0x71,
               "[%s] not supported.\n",param_2);
  return 0xffffffff;
}



/* FUNCTION FUN_0001a10c @ 0001a10c */

undefined4 FUN_0001a10c(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","registerVolumeStorager",
               0x77,"not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a14c @ 0001a14c */

undefined4 FUN_0001a14c(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp",
               "registerStreamTypeStorager",0x7d,"not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a18c @ 0001a18c */

undefined4 FUN_0001a18c(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","registerDuckStorager",0x83
               ,"not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a1cc @ 0001a1cc */

undefined4 FUN_0001a1cc(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp",
               "registerChannelMapStorager",0x89,"not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a20c @ 0001a20c */

undefined4 FUN_0001a20c(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","registerMixerStorager",
               0x8f,"not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a24c @ 0001a24c */

undefined4 FUN_0001a24c(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp",&DAT_0003cff4,0x95,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a28c @ 0001a28c */

undefined4 FUN_0001a28c(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","unduck",0x9b,
               "not supported.\n");
  return 0xffffffff;
}



/* FUNCTION FUN_0001a2cc @ 0001a2cc */

int FUN_0001a2cc(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  
  switch(param_2) {
  case 1:
    pvVar1 = operator_new(0x178);
    FUN_0001db5c(pvVar1,param_1);
    break;
  case 2:
    pvVar1 = operator_new(0x170);
    FUN_0001671c(pvVar1,param_1);
    break;
  case 3:
    pvVar1 = operator_new(0x1a0);
    FUN_00019364(pvVar1,param_1);
    break;
  case 4:
    pvVar1 = operator_new(0x108);
    FUN_0001e8ac(pvVar1,param_1);
    break;
  case 5:
    pvVar1 = operator_new(0xf0);
    FUN_0001a908(pvVar1,param_1);
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvBuddy.cpp","createInstance",0xb6,
                 "Invalid flag:0x%x\n",param_2);
    return 0;
  }
  return (int)pvVar1 + 0x68;
}



/* FUNCTION FUN_0001a3d4 @ 0001a3d4 */

undefined4 * FUN_0001a3d4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  sem_t *__sem;
  int local_1c [2];
  
  *param_1 = &PTR_FUN_0001a3d4_1_0005704c;
  param_1[0x1a] = &PTR_LAB_0001a54c_1_00057078;
  iVar3 = FUN_0003ac84();
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","~DrvInBuddy",0x44,
                 "exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x37);
  local_1c[0] = 0;
  iVar3 = sem_getvalue(__sem,local_1c);
  if (((iVar3 == 0) && (local_1c[0] < 1)) && (iVar3 = sem_post(__sem), iVar3 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar3 = FUN_0003ae74(param_1);
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","~DrvInBuddy",0x49,
                 "exit fail\n");
  }
  FUN_0003a904(param_1[0x2a]);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_0003a904(param_1[0x28]);
  pvVar5 = (void *)param_1[0x2c];
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_0001ff14(pvVar5);
    operator_delete(pvVar5,0x14);
    param_1[0x2c] = 0;
  }
  puVar1 = param_1 + 0x2e;
  puVar2 = (void *)*puVar1;
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  param_1[0x30] = 0;
  param_1[0x2f] = puVar1;
  param_1[0x2e] = puVar1;
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x31));
  puVar2 = (undefined4 *)param_1[0x2e];
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}



/* FUNCTION FUN_0001a554 @ 0001a554 */

void * FUN_0001a554(void *param_1)

{
  FUN_0001a3d4();
  operator_delete(param_1,0xf0);
  return param_1;
}



/* FUNCTION FUN_0001a570 @ 0001a570 */

int FUN_0001a570(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  _List_node_base *p_Var5;
  int *piVar6;
  undefined4 ***pppuVar7;
  undefined4 ****ppppuVar8;
  undefined4 ****ppppuVar9;
  pthread_mutex_t *__mutex;
  undefined4 ****local_34;
  undefined4 ****local_30;
  int local_2c;
  
  local_2c = 0;
  local_34 = &local_34;
  local_30 = &local_34;
  do {
    iVar3 = FUN_0003af00(param_1);
    ppppuVar9 = local_34;
    if (iVar3 != 0) {
joined_r0x0001a71a:
      while ((undefined4 *****)ppppuVar9 != &local_34) {
        ppppuVar8 = (undefined4 ****)*ppppuVar9;
        operator_delete(ppppuVar9);
        ppppuVar9 = ppppuVar8;
      }
      return iVar3;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x34))
                      (*(int **)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xa8),
                       *(undefined4 *)(param_1 + 0x9c));
    if (iVar4 < 1) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0x95,
                   "read %d bytes from Driver Failed!!!\n",*(undefined4 *)(param_1 + 0x98));
      ppppuVar9 = local_34;
      goto joined_r0x0001a71a;
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_0001ff18(*(int *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xa8),
                   *(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa8),
                   *(undefined4 *)(param_1 + 0x98));
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0xc4);
    pthread_mutex_lock(__mutex);
    piVar1 = (int *)(param_1 + 0xb8);
    piVar6 = (int *)*piVar1;
    if (piVar6 == piVar1) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0xa8,
                   "record is empty\n");
      pthread_mutex_unlock(__mutex);
      sem_wait((sem_t *)(param_1 + 0xdc));
      iVar3 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x2c))();
      if (iVar3 != 0) {
        iVar4 = iVar3;
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0xae,
                     "drop data which has been passed a long time(size=%d)\n",iVar3);
        iVar3 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x34))(*(int **)(param_1 + 0xb4),0,iVar3);
        if (iVar3 < 1) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","threadLoop",0xb1
                       ,"read fail\n",iVar4);
        }
      }
    }
    else {
      do {
        while( true ) {
          iVar3 = piVar6[2];
          if (iVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0xff,0x1a732);
            (*pcVar2)();
          }
          if (*(int *)(iVar3 + 0x6c) != 3) break;
          p_Var5 = operator_new(0xc);
          *(int *)(p_Var5 + 8) = iVar3;
          std::__detail::_List_node_base::_M_hook(p_Var5);
          piVar6 = (int *)*piVar6;
          local_2c = local_2c + 1;
          if (piVar1 == piVar6) goto LAB_0001a60e;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar1 != piVar6);
LAB_0001a60e:
      ppppuVar9 = local_34;
      if ((undefined4 *****)local_34 == &local_34) {
        pthread_mutex_unlock(__mutex);
      }
      else {
        do {
          while( true ) {
            pppuVar7 = ppppuVar9[2];
            if (pppuVar7 != (undefined4 ***)0x0) {
              pppuVar7 = pppuVar7 + -1;
            }
            iVar3 = FUN_00030278(pppuVar7);
            if (iVar3 == 0) break;
            FUN_000311c8(pppuVar7,param_1 + 0x94);
            ppppuVar9 = (undefined4 ****)*ppppuVar9;
            if ((undefined4 *****)ppppuVar9 == &local_34) goto LAB_0001a63a;
          }
          ppppuVar9 = (undefined4 ****)*ppppuVar9;
        } while ((undefined4 *****)ppppuVar9 != &local_34);
LAB_0001a63a:
        pthread_mutex_unlock(__mutex);
        ppppuVar9 = local_34;
        while ((undefined4 *****)ppppuVar9 != &local_34) {
          ppppuVar8 = (undefined4 ****)*ppppuVar9;
          operator_delete(ppppuVar9);
          ppppuVar9 = ppppuVar8;
        }
        local_2c = 0;
        local_34 = &local_34;
        local_30 = &local_34;
      }
    }
  } while( true );
}



/* FUNCTION FUN_0001a908 @ 0001a908 */

undefined4 * FUN_0001a908(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined1 auStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  
  FUN_0003add0(param_1,0);
  puVar10 = param_1 + 0x2e;
  *param_1 = &PTR_FUN_0001a3d4_1_0005704c;
  param_1[0x1a] = &PTR_LAB_0001a54c_1_00057078;
  param_1[0x2d] = param_2;
  param_1[0x2e] = puVar10;
  param_1[0x2f] = puVar10;
  param_1[0x30] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x31),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x37),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  memset(param_1 + 0x1b,0,0x44);
  param_1[0x2c] = 0;
  puVar1 = (void *)param_1[0x2e];
  while (puVar10 != puVar1) {
    pvVar9 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar9;
  }
  piVar3 = (int *)param_1[0x2d];
  param_1[0x2e] = puVar10;
  param_1[0x2f] = puVar10;
  param_1[0x30] = 0;
  if (piVar3 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x11,
                 "NULL != pDriver\n");
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,auStack_50);
    if (iVar2 == 0) {
      param_1[0x20] = 1;
      param_1[0x21] = local_40;
      param_1[0x1c] = local_44;
      param_1[0x1d] = local_40;
      param_1[0x1e] = uStack_3c;
      uVar4 = FUN_0003796c();
      param_1[0x22] = uVar4;
      uVar5 = FUN_00037954(param_1[0x20]);
      param_1[0x23] = (uVar5 & 0x7ff) >> 3;
      uVar4 = FUN_0003796c(param_1[0x1d]);
      param_1[0x1f] = uVar4;
      uVar5 = FUN_00037954(param_1[0x1e]);
      uVar5 = (uVar5 & 0x7ff) >> 3;
      param_1[0x24] = uVar5;
      iVar2 = (int)param_1[0x1c] / 0x7d;
      param_1[0x25] = iVar2;
      iVar7 = uVar5 * param_1[0x1f] * iVar2;
      iVar2 = param_1[0x23] * param_1[0x22] * iVar2;
      param_1[0x27] = iVar7;
      param_1[0x26] = iVar2;
      if (iVar2 < iVar7) {
        iVar2 = iVar7;
      }
      param_1[0x2b] = iVar2;
      uVar4 = FUN_0003a8bc();
      param_1[0x2a] = uVar4;
      iVar2 = FUN_00037954(2);
      param_1[0x29] = iVar2 * 12000;
      uVar4 = FUN_0003a8bc();
      iVar2 = param_1[0x21];
      param_1[0x28] = uVar4;
      if ((param_1[0x1d] != iVar2) || (iVar7 = param_1[0x20], param_1[0x1e] != iVar7)) {
        pvVar9 = operator_new(0x14);
        FUN_0001fc98(pvVar9,param_1[0x1e],param_1[0x1d],param_1[0x20],param_1[0x21]);
        iVar7 = param_1[0x20];
        iVar2 = param_1[0x21];
        param_1[0x2c] = pvVar9;
      }
      uVar8 = param_1[0x1c];
      uVar4 = param_1[0x25];
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x37,
                   "In: mHwChannel=%d mHwSampleRate=%d mHwFormat=%d perLoopFrames=%d\n",iVar2,uVar8,
                   iVar7,uVar4);
      iVar6 = FUN_0003aca8(param_1,"DrvInBuddy",0xffffffed,0xfffffff6);
      if (iVar6 == 0) {
        return param_1;
      }
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x3c,
                   "run failed\n",iVar2,uVar8,iVar7,uVar4);
      return param_1;
    }
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvInBuddy.cpp","DrvInBuddy",0x1b,
                 "AUDIO_NO_ERROR == status\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION FUN_0001ac78 @ 0001ac78 */

void FUN_0001ac78(int *param_1)

{
  (**(code **)(*param_1 + 0x4c))();
  FUN_00038c80();
  return;
}



/* FUNCTION FUN_0001ac90 @ 0001ac90 */

undefined1 FUN_0001ac90(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_31;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  
  local_31 = 100;
  iVar1 = FUN_0003895c(param_1 + 0x3b,param_2,&local_31);
  if ((iVar1 != 0) && (param_1[0x51] != 0)) {
    uStack_2c = 0;
    local_28[0] = 0;
    local_30 = local_28;
    (**(code **)(*param_1 + 0x70))(param_1,param_2,&local_30);
    (**(code **)(*(int *)param_1[0x51] + 8))
              ((int *)param_1[0x51],&DAT_0003d15c,param_2,local_30,&local_31);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
  }
  return local_31;
}



/* FUNCTION FUN_0001ad10 @ 0001ad10 */

undefined4 FUN_0001ad10(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  iVar1 = strcmp(param_1,"S+FilePlayer");
  do {
    if (iVar1 == 0) {
      uVar3 = (&DAT_00056b8c)[iVar2 * 2];
LAB_0001ad4e:
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "sourceIdMapBaseOnSourceName",0x2d,"name:%s id:%d\n",param_1,uVar3);
      return uVar3;
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 6) {
      uVar3 = 0;
      goto LAB_0001ad4e;
    }
    iVar1 = strcmp(param_1,*(char **)(&DAT_00056b88 + iVar2 * 8));
  } while( true );
}



/* FUNCTION FUN_0001af30 @ 0001af30 */

undefined4 FUN_0001af30(int *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  undefined1 local_31;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x23);
  pthread_mutex_lock(__mutex);
  if (((char *)param_1[0x21] != (char *)0x0) &&
     (iVar1 = strcmp((char *)param_1[0x21],param_2), iVar1 == 0)) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x135,"%s has been selected.\n",param_2);
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
               0x138,"mMainAudioSourceId:%d.\n",param_1[0x49]);
  if (param_1[0x49] == 1) {
    local_30 = (undefined1 *)((uint)local_30 & 0xffffff00);
    iVar1 = strcmp(param_2,"S+FilePlayer");
    if ((iVar1 == 0) || (iVar1 = strcmp(param_2,"S+DiscPlayer"), iVar1 == 0)) {
      local_30 = (undefined1 *)CONCAT31(local_30._1_3_,1);
    }
    (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x4016,&local_30,1);
    iVar1 = param_1[0x21];
  }
  else {
    iVar1 = param_1[0x21];
  }
  if (iVar1 == 0) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x150,"new source %s has been selected\n",0);
  }
  else {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x14a,"old source:%s, new source:%s\n",iVar1,param_2);
    free((void *)param_1[0x21]);
    param_1[0x21] = 0;
  }
  pcVar2 = strdup(param_2);
  param_1[0x21] = (int)pcVar2;
  if (pcVar2 == (char *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","selectCallee",
                 0x155,"strdup(%s) failed\n",param_2);
    uVar3 = 0xfffff060;
  }
  else {
    if (param_1[0x51] != 0) {
      iVar1 = FUN_0003895c(param_1 + 0x3b,pcVar2,&local_31);
      if (iVar1 != 0) {
        local_28[0] = 0;
        local_2c = 0;
        local_30 = local_28;
        (**(code **)(*param_1 + 0x70))(param_1,param_1[0x21],&local_30);
        (**(code **)(*(int *)param_1[0x51] + 8))
                  ((int *)param_1[0x51],&DAT_0003d15c,param_1[0x21],local_30,&local_31);
        FUN_00038c9c(param_1 + 0x3b,param_1[0x21],local_31);
        if (local_30 != local_28) {
          operator_delete(local_30);
        }
      }
    }
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  pthread_mutex_unlock(__mutex);
  return uVar3;
}



/* FUNCTION FUN_0001b198 @ 0001b198 */

undefined4 FUN_0001b198(int param_1)

{
  int *piVar1;
  int iVar2;
  char *__s2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char *__s1;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x19e,"%dth %s\n",0,"S+FilePlayer");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x19f,"%dth %s\n",1,"S+CarPlay");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a0,"%dth %s\n",2,"S+AndroidAuto");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a1,"%dth %s\n",3,"S+DiscPlayer");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a2,"%dth %s\n",4,"S+BtMusic");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a3,"%dth %s\n",5,"S+BtPhone");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a4,"%dth %s\n",6,"S+AuxIn");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a5,"%dth %s\n",7,"S+Mic");
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a6,"%dth %s\n",8,"S+GPS");
  iVar7 = 9;
  pcVar8 = "S+BtPcmPhone";
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList",
               0x1a7,"%dth %s\n",9,"S+BtPcmPhone");
  piVar1 = (int *)(param_1 + 0x74);
  piVar4 = (int *)*piVar1;
  if (piVar4 != piVar1) {
    iVar5 = 10;
    do {
      piVar3 = (int *)piVar4[2];
      iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
      iVar6 = iVar5;
      if (iVar2 != 0) {
        iVar6 = iVar5 + 1;
        pcVar8 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "dumpCalleeList",0x1ad,"%dth %s\n",iVar5,pcVar8);
        __s1 = *(char **)(param_1 + 0x84);
        if (__s1 != (char *)0x0) {
          __s2 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
          iVar7 = strcmp(__s1,__s2);
          if (iVar7 == 0) {
            FUN_000274ac(piVar3 + -1);
          }
        }
        iVar7 = iVar5;
      }
      piVar4 = (int *)*piVar4;
      iVar5 = iVar6;
    } while (piVar4 != piVar1);
  }
  if (*(int *)(param_1 + 0x84) == 0) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList"
                 ,0x1ba,"there is not any actived source.\n",iVar7,pcVar8);
  }
  else {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","dumpCalleeList"
                 ,0x1b6,"atived source is %s\n",*(int *)(param_1 + 0x84),pcVar8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return 0;
}



/* FUNCTION FUN_0001b568 @ 0001b568 */

undefined4 FUN_0001b568(int *param_1,char *param_2,uint param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  byte local_21;
  
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 0x4c);
  p_Var2 = (_Rb_tree_node_base *)param_1[0x4e];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_2,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_21 = 0;
        iVar1 = FUN_0003895c(param_1 + 0x3b,*(undefined4 *)(p_Var2 + 0x10),&local_21);
        if ((iVar1 == 0) && (local_21 == param_3)) break;
        (**(code **)(*param_1 + 0x48))(param_1,*(undefined4 *)(p_Var2 + 0x10),param_3);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var3 == p_Var2) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var3 != p_Var2);
  }
  return 0;
}



/* FUNCTION FUN_0001b5e8 @ 0001b5e8 */

undefined4 FUN_0001b5e8(float param_1,int *param_2,char *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  float local_2c;
  
  p_Var3 = (_Rb_tree_node_base *)(param_2 + 0x4c);
  p_Var2 = (_Rb_tree_node_base *)param_2[0x4e];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_3,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_2c = 0.0;
        iVar1 = FUN_000388bc(param_2 + 0x3b,*(undefined4 *)(p_Var2 + 0x10),&local_2c);
        if ((iVar1 == 0) && (local_2c == param_1)) break;
        (**(code **)(*param_2 + 0x38))(param_1,param_2,*(undefined4 *)(p_Var2 + 0x10));
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var2 == p_Var3) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var2 != p_Var3);
  }
  return 0;
}



/* FUNCTION FUN_0001b6e8 @ 0001b6e8 */

undefined4 FUN_0001b6e8(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 local_c [2];
  
  local_c[0] = 0;
  fVar1 = (float)FUN_00038858(param_1 + 0xec,param_2,local_c);
  if (fVar1 <= 24.0) {
    return local_c[0];
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","getSourceLevel",
               0xb8,"bad stream volume\n");
  return local_c[0];
}



/* FUNCTION FUN_0001b754 @ 0001b754 */

undefined4 FUN_0001b754(int param_1,int *param_2)

{
  undefined4 uVar1;
  _List_node_base *p_Var2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  timespec local_28;
  
  piVar5 = param_2 + -1;
  if (param_2 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  pcVar6 = *(code **)(*piVar5 + 0x14);
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  FUN_00038858(param_1 + 0xec,uVar1,0);
  (*pcVar6)(piVar5);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  p_Var2 = operator_new(0xc);
  *(int **)(p_Var2 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var2);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (*(int *)(param_1 + 0x84) == 0) {
    pcVar3 = (char *)(**(code **)(*param_2 + 8))(param_2);
    pcVar3 = strdup(pcVar3);
    *(undefined1 *)(param_1 + 0x88) = 1;
    *(char **)(param_1 + 0x84) = pcVar3;
    goto LAB_0001b7c2;
  }
  pcVar3 = (char *)(**(code **)(*param_2 + 8))();
  iVar4 = strcmp(pcVar3,*(char **)(param_1 + 0x84));
  if (iVar4 != 0) goto LAB_0001b7c2;
  local_28.tv_sec = 0;
  local_28.tv_nsec = 0;
  pcVar3 = (char *)gnu_get_libc_version();
  if (pcVar3 == (char *)0x0) {
    iVar4 = clock_gettime(0,&local_28);
    if (iVar4 < 0) goto LAB_0001b898;
    iVar4 = local_28.tv_nsec + 1000000;
    local_28.tv_nsec = iVar4 % 1000000000;
    local_28.tv_sec = local_28.tv_sec + iVar4 / 1000000000;
LAB_0001b864:
    sem_timedwait((sem_t *)(param_1 + 0xa4),&local_28);
  }
  else {
    iVar4 = strcmp(pcVar3,"2.30");
    if (iVar4 < 0) {
      iVar4 = clock_gettime(0,&local_28);
      if (-1 < iVar4) goto LAB_0001b826;
LAB_0001b898:
      piVar5 = __errno_location();
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "waitRelative",0x52,"get time failed(%d)\n",*piVar5);
    }
    else {
      iVar4 = clock_gettime(1,&local_28);
      if (iVar4 < 0) goto LAB_0001b898;
LAB_0001b826:
      iVar4 = local_28.tv_nsec + 1000000;
      local_28.tv_nsec = iVar4 % 1000000000;
      local_28.tv_sec = local_28.tv_sec + iVar4 / 1000000000;
      iVar4 = strcmp(pcVar3,"2.30");
      if (iVar4 < 0) goto LAB_0001b864;
      sem_clockwait(param_1 + 0xa4,1,&local_28);
    }
  }
  *(undefined1 *)(param_1 + 0x88) = 1;
LAB_0001b7c2:
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","addCallee",0xef,
               "%s\n",uVar1);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return 0;
}



/* FUNCTION FUN_0001b9cc @ 0001b9cc */

undefined4 FUN_0001b9cc(int param_1,char *param_2,string *param_3)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  size_t *psVar4;
  uint uVar5;
  int iVar6;
  char *unaff_r5;
  size_t *unaff_r8;
  uint uVar7;
  uint local_44;
  size_t *local_40;
  uint local_3c;
  size_t local_38 [5];
  
  local_40 = local_38;
  if (param_2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  else {
    __n = strlen(param_2);
    local_44 = __n;
    if (__n < 0x10) {
      psVar4 = local_38;
      if (__n == 1) {
        local_38[0] = CONCAT31(local_38[0]._1_3_,*param_2);
      }
      else if (__n != 0) {
        goto LAB_0001baca;
      }
    }
    else {
      psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
      local_38[0] = local_44;
      local_40 = psVar4;
LAB_0001baca:
      memcpy(psVar4,param_2,__n);
      psVar4 = local_40;
    }
    unaff_r8 = local_40;
    uVar1 = local_44;
    *(undefined1 *)((int)psVar4 + local_44) = 0;
    local_3c = local_44;
    if (*(int *)(param_1 + 0x134) != 0) {
      iVar6 = *(int *)(param_1 + 0x134);
      iVar3 = param_1 + 0x130;
      do {
        uVar7 = *(uint *)(iVar6 + 0x14);
        uVar5 = uVar7;
        if (uVar1 <= uVar7) {
          uVar5 = uVar1;
        }
        if ((uVar5 == 0) || (iVar2 = memcmp(*(void **)(iVar6 + 0x10),unaff_r8,uVar5), iVar2 == 0)) {
          iVar2 = uVar7 - uVar1;
        }
        if (iVar2 < 0) {
          iVar2 = *(int *)(iVar6 + 0xc);
        }
        else {
          iVar2 = *(int *)(iVar6 + 8);
          iVar3 = iVar6;
        }
        iVar6 = iVar2;
      } while (iVar2 != 0);
      if (param_1 + 0x130 != iVar3) {
        uVar7 = *(uint *)(iVar3 + 0x14);
        uVar5 = uVar1;
        if (uVar7 <= uVar1) {
          uVar5 = uVar7;
        }
        if ((uVar5 == 0) || (iVar3 = memcmp(unaff_r8,*(void **)(iVar3 + 0x10),uVar5), iVar3 == 0)) {
          iVar3 = uVar1 - uVar7;
        }
        if (-1 < iVar3) {
          if (unaff_r8 != local_38) {
            operator_delete(unaff_r8);
          }
          std::__cxx11::string::_M_assign(param_3);
          return 0;
        }
      }
    }
    unaff_r5 = param_2;
    if (unaff_r8 == local_38) goto LAB_0001ba90;
  }
  operator_delete(unaff_r8);
LAB_0001ba90:
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "getStreamTypeByName",0x49b,"Track[%s] stream type not found\n",unaff_r5);
  return 0;
}



/* FUNCTION FUN_0001bb08 @ 0001bb08 */

undefined4 FUN_0001bb08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + 4) != 4) {
    return 0;
  }
  if (*(void **)(param_1 + 0x11c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x11c));
  }
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  iVar1 = strcmp(*(char **)(param_1 + 0x84),"S+BtPcmPhone");
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x88) = 1;
    return 1;
  }
  return 1;
}



/* FUNCTION FUN_0001bb4c @ 0001bb4c */

undefined4 FUN_0001bb4c(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  piVar1 = (int *)(param_1 + 0x74);
  piVar7 = (int *)*piVar1;
  if (piVar7 == piVar1) {
    uVar4 = 0;
  }
  else {
    uVar8 = 0;
    do {
      while( true ) {
        piVar6 = (int *)piVar7[2];
        if (piVar6 != (int *)0x0) {
          piVar6 = piVar6 + -1;
        }
        iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
        if (iVar2 == 0) break;
        iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6);
        if (iVar2 != 0) {
          local_34 = 0;
          pcVar5 = *(code **)(**(int **)(param_1 + 0x70) + 0x44);
          if ((pcVar5 != (code *)&LAB_0001e1ec_1) &&
             (uVar4 = (*pcVar5)(*(int **)(param_1 + 0x70),&local_34), 0 < (int)local_34)) {
            uVar3 = (**(code **)(*piVar6 + 0x28))(piVar6,uVar4);
            uVar8 = uVar8 | uVar3;
          }
          if (*(char *)(param_1 + 0x171) != '\0') {
            local_30 = *(undefined4 *)(param_1 + 0x124);
            local_2c = 0;
            iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                              (*(int **)(param_1 + 0x70),0x4023,&local_30,8);
            if (iVar2 == 0) {
              if (local_2c != 0) {
                uVar4 = *(undefined4 *)(param_1 + 0x124);
                FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                             "processOutput",0x2d6,"source id:%d play ended\n",uVar4);
                *(undefined1 *)(param_1 + 0x170) = 0;
                iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                                  (*(int **)(param_1 + 0x70),0x4024,param_1 + 0x124,4);
                if (iVar2 == 0) goto LAB_0001bca8;
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                             "processOutput",0x2da,
                             "AUD_DRV_SOURCE_CMD_RESET_WRITE_DONE_FLAG failed\n",uVar4);
                FUN_000275b8(piVar6);
                goto LAB_0001bcae;
              }
            }
            else {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                           "processOutput",0x2d1,"AUD_DRV_SOURCE_CMD_GET_PLAY_END_STATE failed\n");
            }
          }
        }
LAB_0001bbd6:
        piVar7 = (int *)*piVar7;
        if (piVar7 == piVar1) goto LAB_0001bcb4;
      }
      iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6);
      if (iVar2 == 0) {
        uVar3 = (**(code **)(*piVar6 + 0x28))(piVar6,0);
        uVar8 = uVar8 | uVar3;
        goto LAB_0001bbd6;
      }
      local_34 = 0;
      pcVar5 = *(code **)(**(int **)(param_1 + 0x70) + 0x48);
      if (pcVar5 != (code *)&LAB_0001e1f0_1) {
        uVar4 = (*pcVar5)(*(int **)(param_1 + 0x70),&local_34);
        if ((int)local_34 < 1) {
          uVar8 = uVar8 | local_34;
        }
        else {
          local_34 = (**(code **)(*piVar6 + 0x28))(piVar6,uVar4);
          if ((int)local_34 < 1) {
            uVar8 = uVar8 | local_34;
          }
          else {
            pcVar5 = *(code **)(**(int **)(param_1 + 0x70) + 0x3c);
            if ((pcVar5 == (code *)&LAB_0001e1e8_1) ||
               (iVar2 = (*pcVar5)(*(int **)(param_1 + 0x70),0xffffffff), iVar2 == 0)) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                           "processOutput",0x2ef,"NULL != pSm\n");
                    /* WARNING: Subroutine does not return */
              exit(-1);
            }
            FUN_0003bcd4(iVar2,uVar4,local_34);
            iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x38))
                              (*(int **)(param_1 + 0x70),uVar4,local_34);
            if (iVar2 < 0) {
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                           "processOutput",0x2f3,"write failed\n");
            }
            uVar8 = uVar8 | local_34;
          }
        }
      }
      if (*(char *)(param_1 + 0x170) == '\0') {
LAB_0001bce2:
        if (*(char *)(param_1 + 0x171) == '\0') goto LAB_0001bbd6;
      }
      else if (*(char *)(param_1 + 0x171) == '\0') {
        iVar2 = FUN_00026340(piVar6);
        if (iVar2 != 0) goto LAB_0001bce2;
        iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                          (*(int **)(param_1 + 0x70),0x4022,param_1 + 0x124,4);
        if (iVar2 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                       "processOutput",0x2fd,"AUD_DRV_SOURCE_CMD_SET_WRITE_DONE_FLAG failed\n");
          goto LAB_0001bbd6;
        }
        *(undefined1 *)(param_1 + 0x171) = 1;
      }
      local_30 = *(undefined4 *)(param_1 + 0x124);
      local_2c = 0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4023,&local_30,8);
      if (iVar2 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processOutput",0x309,"AUD_DRV_SOURCE_CMD_GET_PLAY_END_STATE failed\n");
        goto LAB_0001bbd6;
      }
      if (local_2c == 0) goto LAB_0001bbd6;
      uVar4 = *(undefined4 *)(param_1 + 0x124);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "processOutput",0x30e,"source id:%d play ended\n",uVar4);
      *(undefined2 *)(param_1 + 0x170) = 0;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4024,param_1 + 0x124,4);
      if (iVar2 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processOutput",0x313,"AUD_DRV_SOURCE_CMD_RESET_WRITE_DONE_FLAG failed\n",uVar4
                    );
      }
LAB_0001bca8:
      FUN_000275b8(piVar6);
LAB_0001bcae:
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piVar1);
LAB_0001bcb4:
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = 1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return uVar4;
}



/* FUNCTION FUN_0001bf78 @ 0001bf78 */

void FUN_0001bf78(int param_1,undefined4 param_2)

{
  _List_node_base *p_Var1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  p_Var1 = operator_new(0xc);
  *(undefined4 *)(p_Var1 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}



/* FUNCTION FUN_0001c0b0 @ 0001c0b0 */

undefined4 FUN_0001c0b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];
  
  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",&DAT_0003d408,
                 0x42e,"malloc memory of msg failed\n");
    uVar3 = 0xfffff830;
  }
  else {
    *puVar1 = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[1] = 1;
    FUN_0001bf78(param_1);
    uVar3 = 0;
    if (*(char *)(param_1 + 0xe8) != '\0') {
      local_1c[0] = 0;
      iVar2 = sem_getvalue((sem_t *)(param_1 + 0xd8),local_1c);
      if (((iVar2 == 0) && (local_1c[0] < 1)) &&
         (iVar2 = sem_post((sem_t *)(param_1 + 0xd8)), iVar2 == -1)) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                     "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
      }
      return 0;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_0001c184 @ 0001c184 */

undefined4 FUN_0001c184(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "setVolumeGainByCallee",0x444,"malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    *puVar1 = param_3;
    puVar1[2] = param_1;
    puVar1[1] = 2;
    puVar1[3] = 0;
    FUN_0001bf78(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_0001c1f8 @ 0001c1f8 */

undefined4 FUN_0001c1f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","flush",0x455,
                 "malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = 3;
    *(undefined8 *)(puVar1 + 2) = 0;
    FUN_0001bf78(param_1);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_0001c26c @ 0001c26c */

int FUN_0001c26c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  piVar1 = (int *)(param_1 + 0xb4);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    iVar5 = 0;
  }
  else {
    iVar5 = piVar3[2];
    iVar2 = iVar5;
    while( true ) {
      piVar4 = (int *)*piVar3;
      if (iVar5 == iVar2) {
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar3);
      }
      if (piVar1 == piVar4) break;
      iVar2 = piVar4[2];
      piVar3 = piVar4;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return iVar5;
}



/* FUNCTION FUN_0001c2cc @ 0001c2cc */

void FUN_0001c2cc(undefined4 param_1)

{
  undefined4 *__ptr;
  
  while (__ptr = (undefined4 *)FUN_0001c26c(param_1), __ptr != (undefined4 *)0x0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","clearMessage",
                 0x346,"drop message %d from 0x%x\n",__ptr[1],*__ptr);
    free(__ptr);
  }
  return;
}



/* FUNCTION FUN_0001c338 @ 0001c338 */

void FUN_0001c338(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *__ptr;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  piVar1 = (int *)(param_1 + 0xb4);
  for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
    while( true ) {
      __ptr = (undefined4 *)piVar3[2];
      if (__ptr[1] != param_2) break;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "removeMessage",0x358,"msg(%d/0x%x) has been removed\n",param_2,__ptr);
      piVar2 = (int *)*piVar3;
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar3);
      free(__ptr);
      piVar3 = piVar2;
      if (piVar2 == piVar1) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","removeMessage",
                 0x35e,"msg(%d) from 0x%x\n",__ptr[1],*__ptr);
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}



/* FUNCTION FUN_0001c420 @ 0001c420 */

void FUN_0001c420(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *__ptr;
  int *piVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  piVar1 = (int *)(param_1 + 0xb4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    while (__ptr = (int *)piVar2[2], *__ptr != param_2) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar3 = (int *)*piVar2;
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
    std::__detail::_List_node_base::_M_unhook();
    operator_delete(piVar2);
    free(__ptr);
    piVar2 = piVar3;
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}



/* FUNCTION FUN_0001c480 @ 0001c480 */

undefined4 FUN_0001c480(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
  pthread_mutex_lock(__mutex);
  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","removeCallee",
                 0xfa,"NULL != callee\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  piVar1 = (int *)(param_1 + 0x74);
  piVar3 = (int *)*piVar1;
  while( true ) {
    if (piVar3 == piVar1) {
      pthread_mutex_unlock(__mutex);
      return 0xfffff060;
    }
    if ((int *)piVar3[2] == param_2) break;
    piVar3 = (int *)*piVar3;
  }
  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","removeCallee",
               0x100,"%s\n",uVar2);
  if (*(int **)(param_1 + 0x80) == param_2) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
    FUN_0001c420(param_1,*(undefined4 *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined2 *)(param_1 + 0x170) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x74);
  while (piVar4 = piVar3, piVar3 != piVar1) {
    while (piVar3 = (int *)*piVar4, param_2 == (int *)piVar4[2]) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar4);
      piVar4 = piVar3;
      if (piVar3 == piVar1) goto LAB_0001c50e;
    }
  }
LAB_0001c50e:
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION FUN_0001c5b4 @ 0001c5b4 */

char * FUN_0001c5b4(undefined4 param_1,int param_2)

{
  if (param_2 == 2) {
    return "volume";
  }
  if (param_2 == 3) {
    return "flush";
  }
  if (param_2 == 1) {
    return "push";
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","getMsgName",0x3b5
               ,"unknow msg(%d/%d)\n",param_2,5);
  return "unknown";
}



/* FUNCTION FUN_0001c62c @ 0001c62c */

int * FUN_0001c62c(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x74);
  do {
    if (piVar3 == (int *)(param_1 + 0x74)) {
      return (int *)0x0;
    }
    piVar2 = (int *)piVar3[2];
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    if (iVar1 != 0) {
      __s1 = (char *)(**(code **)(*piVar2 + 8))(piVar2);
      iVar1 = strcmp(__s1,param_2);
      if (iVar1 == 0) {
        return piVar2;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}



/* FUNCTION FUN_0001c664 @ 0001c664 */

undefined4 FUN_0001c664(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  iVar1 = strcmp("S+FilePlayer",param_2);
  if ((((iVar1 == 0) || (iVar1 = strcmp("S+DiscPlayer",param_2), iVar1 == 0)) ||
      (iVar1 = strcmp("S+BtMusic",param_2), iVar1 == 0)) ||
     (((iVar1 = strcmp("S+BtPhone",param_2), iVar1 == 0 ||
       (iVar1 = strcmp("S+AuxIn",param_2), iVar1 == 0)) ||
      ((iVar1 = strcmp("S+BtPcmPhone",param_2), iVar1 == 0 ||
       (iVar1 = strcmp("S+none",param_2), iVar1 == 0)))))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","hasCallee",
                 0x1ca,"****this name(%s) is used by sunplus, plz choose another name****\n",param_2
                );
    uVar2 = 1;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
    pthread_mutex_lock(__mutex);
    iVar1 = FUN_0001c62c(param_1,param_2);
    if (iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      uVar2 = 0;
    }
    else {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","hasCallee",
                   0x1d2,"****this name(%s) is used by someone, plz choose another name****\n",
                   param_2);
      pthread_mutex_unlock(__mutex);
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0001c784 @ 0001c784 */

void FUN_0001c784(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  
  piVar1 = *(int **)(param_1 + 0x70);
  local_18 = 1;
  local_14 = param_2;
  if (param_2 == 0) {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x4000,&local_18);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x404,"select source of main audio failed\n");
      return;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x4004,&local_14,4);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x3ff,"stop main audio failed\n");
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4000,&local_18);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x404,"select source of main audio failed\n");
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4003,&local_14,4);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x40a,"play main audio failed\n");
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0001c8c8 @ 0001c8c8 */

void FUN_0001c8c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_1c = param_3;
  local_18 = param_1;
  iVar1 = (**(code **)(**(int **)(param_2 + 0x70) + 0x30))
                    (*(int **)(param_2 + 0x70),0x500a,&local_1c);
  if (iVar1 == 0) {
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "setDrvStreamVolume_nonlock",0x417,"stream volume failed\n");
  return;
}



/* FUNCTION FUN_0001c928 @ 0001c928 */

void FUN_0001c928(float param_1,int param_2,char *param_3)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x8c));
  iVar1 = strcmp(*(char **)(param_2 + 0x84),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0001ad10(param_3);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x124);
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "updateSourceLevel",0x3a4,"[%s] source id:%d, stream volum db:%f\n",param_3,iVar1,
                 (double)param_1);
    FUN_0001c8c8(param_1,param_2,iVar1);
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "updateSourceLevel",0x39c,"%s is not acvtive, ignore op\n",param_3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x8c));
  return;
}



/* FUNCTION FUN_0001c9fc @ 0001c9fc */

undefined4 FUN_0001c9fc(float param_1,int param_2,char *param_3)

{
  if ((((param_3 != (char *)0x0) && (*param_3 != '\0')) && (-103.5 <= param_1)) && (param_1 <= 24.0)
     ) {
    FUN_00038b54(param_2 + 0xec);
    FUN_0001c928(param_1,param_2,param_3);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","setSourceLevel",
               0xaa,"name is null(0x%x) or bad volume(%fdb)\n",param_3);
  return 0xfffff060;
}



/* FUNCTION FUN_0001ca9c @ 0001ca9c */

void FUN_0001ca9c(float param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined1 local_20;
  undefined2 local_1f;
  undefined1 local_1d;
  float local_1c;
  
  dVar2 = (double)param_1;
  local_1d = 0;
  local_1f = 0;
  local_20 = 1;
  local_1c = param_1;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "setDrvTrackVolume_nonlock",0x421,"%f dB\n",dVar2);
  iVar1 = (**(code **)(**(int **)(param_2 + 0x70) + 0x30))
                    (*(int **)(param_2 + 0x70),0x4021,&local_20,8);
  if (iVar1 == 0) {
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "setDrvTrackVolume_nonlock",0x424,"AUD_DRV_SOURCE_CMD_SET_SOURCE_GAIN failed\n",dVar2
              );
  return;
}



/* FUNCTION FUN_0001cb40 @ 0001cb40 */

void FUN_0001cb40(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  iVar1 = FUN_0001bb08(param_1,param_2);
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x80);
    if ((piVar2 == (int *)0x0) || (piVar2 != (int *)*param_2)) {
      uVar3 = FUN_0001c5b4(param_1,param_2[1]);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "processMessage",0x1fb,"drop msg(%s/%d)@0x%x mActiveTrackEntity=0x%x\n",uVar3,
                   param_2[1],*param_2,*(undefined4 *)(param_1 + 0x80));
    }
    else {
      iVar1 = param_2[1];
      if (iVar1 == 2) {
        uVar3 = (**(code **)(*piVar2 + 8))();
        FUN_00038aa8(param_2[2],param_1 + 0xec,uVar3);
        uVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 8))();
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processMessage",0x20b,"%s\'s volume=%fdb\n",uVar3);
        FUN_0001ca9c(param_2[2],param_1);
      }
      else if (iVar1 == 3) {
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processMessage",0x211,"flush\n");
        if ((*(int *)(param_1 + 0x80) != 0) && (*(int *)(param_1 + 0x80) == *param_2)) {
          pcVar4 = *(code **)(**(int **)(param_1 + 0x70) + 0x4c);
          if (pcVar4 != (code *)&LAB_0001e1f4_1) {
            (*pcVar4)();
          }
          FUN_0001c338(param_1,1);
        }
      }
      else if (iVar1 == 1) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x38))
                          (*(int **)(param_1 + 0x70),param_2[2],param_2[3]);
        if (iVar1 < 0) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                       "processMessage",0x204,"write failed\n");
        }
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processMessage",0x21b,"unknown msg(%d)\n",param_2);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return;
}



/* FUNCTION FUN_0001cd30 @ 0001cd30 */

undefined4 FUN_0001cd30(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_38 [8];
  
  local_38[0] = DAT_00058478;
  local_38[1] = DAT_0005847c;
  local_38[2] = DAT_00058480;
  local_38[3] = DAT_00058484;
  local_38[4] = DAT_00058488;
  local_38[5] = DAT_0005848c;
  local_38[6] = DAT_00058490;
  local_38[7] = DAT_00058494;
  puVar2 = local_38;
  do {
    puVar3 = puVar2 + 1;
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      return 1;
    }
    puVar2 = puVar3;
  } while (puVar3 != local_38 + 8);
  return 0;
}



/* FUNCTION FUN_0001cd74 @ 0001cd74 */

void FUN_0001cd74(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x8c));
  iVar1 = FUN_0001c62c(param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = strcmp(*(char **)(param_2 + 0x84),param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0001cd30(param_2,param_3);
      if (iVar1 == 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "updateTrackVolume",0x392,"%s is not support\n",param_3);
      }
      else {
        FUN_0001ca9c(param_1,param_2);
      }
    }
  }
  else {
    (**(code **)(*(int *)(iVar1 + -4) + 0x14))(param_1,iVar1 + -4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x8c));
  return;
}



/* FUNCTION FUN_0001ce1c @ 0001ce1c */

undefined4 FUN_0001ce1c(float param_1,int param_2,char *param_3)

{
  if ((((param_3 != (char *)0x0) && (*param_3 != '\0')) && (-103.5 <= param_1)) && (param_1 <= 24.0)
     ) {
    FUN_00038aa8(param_2 + 0xec);
    FUN_0001cd74(param_1,param_2,param_3);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","setGainByName",
               0x97,"name is null(0x%x) or bad volume(%fdb)\n",param_3);
  return 0xfffff060;
}



/* FUNCTION FUN_0001cebc @ 0001cebc */

undefined4 FUN_0001cebc(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0' || 0x94 < param_3)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "setVolumeByName",0xc2,"name is null(0x%x) or bad volume(%d)\n",param_2,param_3);
    uVar1 = 0xfffff060;
  }
  else {
    FUN_00038c9c(param_1 + 0xec);
    FUN_00038c80(param_3);
    FUN_0001cd74(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_0001cf40 @ 0001cf40 */

char FUN_0001cf40(int param_1)

{
  char cVar1;
  size_t __n;
  int iVar2;
  size_t *psVar3;
  char *__s;
  undefined8 uVar4;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];
  
  if (*(char *)(param_1 + 0x14c) == '\0') {
    return '\0';
  }
  __s = *(char **)(param_1 + 0x84);
  if (__s == (char *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkDuckAndUpdateVolume",0x118,"mActiveTrackName is null\n");
    return '\0';
  }
  local_30 = local_28;
  __n = strlen(__s);
  local_34 = __n;
  if (__n < 0x10) {
    psVar3 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__s);
      goto LAB_0001cf7a;
    }
    if (__n == 0) goto LAB_0001cf7a;
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
    local_30 = psVar3;
  }
  memcpy(psVar3,__s,__n);
  psVar3 = local_30;
LAB_0001cf7a:
  *(undefined1 *)((int)psVar3 + local_34) = 0;
  local_2c = local_34;
  iVar2 = FUN_00019bd0(param_1 + 0x154,&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if ((iVar2 == param_1 + 0x158) || (cVar1 = *(char *)(iVar2 + 0x28), cVar1 == '\0')) {
    return '\0';
  }
  uVar4 = FUN_00038918(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),100);
  iVar2 = *(int *)(param_1 + 0x150) * (int)uVar4;
  FUN_00038c80(iVar2 / 100,(int)((ulonglong)uVar4 >> 0x20),iVar2 * 0x51eb851f);
  FUN_0001ca9c(param_1);
  return cVar1;
}



/* FUNCTION FUN_0001d048 @ 0001d048 */

uint FUN_0001d048(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  code *pcVar8;
  pthread_mutex_t *__mutex;
  int *piVar9;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
  pthread_mutex_lock(__mutex);
  uVar4 = (uint)*(byte *)(param_1 + 0x88);
  if (uVar4 == 0) goto LAB_0001d1d4;
  iVar5 = *(int *)(param_1 + 0x80);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0x128);
    if (iVar5 != 0) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x240,"stop dec source id:%d\n",iVar5);
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4004,param_1 + 0x128,4);
      if (iVar3 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x243,"stop main audio failed\n",iVar5);
      }
      *(undefined4 *)(param_1 + 0x128) = 0;
    }
    pcVar6 = *(char **)(param_1 + 0x84);
    if ((*(char *)(param_1 + 0x118) != '\0') && (iVar5 = strcmp(pcVar6,"S+BtPcmPhone"), iVar5 != 0))
    {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x24a,"select source none\n");
      local_60 = 1;
      uStack_5c = 0;
      iVar5 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4000,&local_60,8);
      if (iVar5 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x250,"select source of main audio failed\n");
      }
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x253,"disable bt pcm select\n");
      local_64 = local_64 & 0xffffff00;
      iVar5 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4011,&local_64,1);
      if (iVar5 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",599,"stop main audio failed\n");
      }
      *(undefined1 *)(param_1 + 0x118) = 0;
      free(*(void **)(param_1 + 0x11c));
      pcVar6 = *(char **)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
  }
  else {
    uVar1 = (**(code **)(*(int *)(iVar5 + -4) + 0x2c))(iVar5 + -4);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkAndUpdateSource",0x22e,"deactive current track[%s] and unint driver\n",uVar1)
    ;
    (**(code **)(*(int *)(iVar5 + -4) + 0x20))(iVar5 + -4);
    pthread_mutex_unlock(__mutex);
    sem_wait((sem_t *)(param_1 + 0xa4));
    pthread_mutex_lock(__mutex);
    if (*(int *)(param_1 + 0x80) != 0) {
      (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
      FUN_0001c420(param_1,*(undefined4 *)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined2 *)(param_1 + 0x170) = 0;
    }
    pcVar6 = *(char **)(param_1 + 0x84);
  }
  piVar2 = (int *)FUN_0001c62c(param_1,pcVar6);
  if (piVar2 != (int *)0x0) {
    piVar9 = piVar2 + -1;
    uVar4 = FUN_0002631c(piVar9);
    if (uVar4 == 0) {
      uVar1 = (**(code **)(piVar2[-1] + 0x2c))(piVar9);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x267,"%s is not inited and check it later\n",uVar1);
    }
    else {
      uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x26a,"active track:%s and init driver\n",uVar1);
      (**(code **)(piVar2[-1] + 0xc))(piVar9,0,param_1 + 0x6c);
      (**(code **)(piVar2[-1] + 0x18))(&local_98,piVar9);
      local_60 = local_98;
      uStack_5c = uStack_94;
      uStack_58 = uStack_90;
      uStack_54 = uStack_8c;
      local_50 = local_88;
      uStack_4c = uStack_84;
      uStack_48 = uStack_80;
      uStack_44 = uStack_7c;
      pcVar7 = *(code **)(**(int **)(param_1 + 0x70) + 0xc);
      if ((pcVar7 == (code *)&LAB_0001e1e0_1) ||
         (iVar5 = (*pcVar7)(*(int **)(param_1 + 0x70),&local_60), iVar5 != 0)) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x26f,"init driver failed\n",uVar1);
      }
      else {
        local_64 = 0;
        uVar1 = FUN_00038858(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),&local_64);
        iVar5 = FUN_0001cf40(param_1);
        if (iVar5 == 0) {
          FUN_0001ca9c(uVar1,param_1);
        }
        FUN_0001c8c8(local_64,param_1,*(undefined4 *)(param_1 + 0x124));
        iVar5 = (**(code **)(piVar2[-1] + 8))(piVar9);
        if (iVar5 != 0) {
          pcVar8 = *(code **)(piVar2[-1] + 0x10);
          pcVar7 = *(code **)(**(int **)(param_1 + 0x70) + 0x3c);
          if (pcVar7 == (code *)&LAB_0001e1e8_1) {
            uVar1 = 0;
          }
          else {
            uVar1 = (*pcVar7)(*(int **)(param_1 + 0x70),0xffffffff);
          }
          (*pcVar8)(piVar9,uVar1);
        }
        (**(code **)(piVar2[-1] + 0x1c))(piVar9);
      }
      *(int **)(param_1 + 0x80) = piVar2;
      *(undefined1 *)(param_1 + 0x88) = 0;
    }
    goto LAB_0001d1d4;
  }
  iVar5 = FUN_0001ad10(*(undefined4 *)(param_1 + 0x84));
  if (iVar5 == 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkAndUpdateSource",0x2ae,"new source %s has not created\n",
                 *(undefined4 *)(param_1 + 0x84));
LAB_0001d446:
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x84);
    iVar3 = strcmp(pcVar6,"S+BtPcmPhone");
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x11c) == 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x28b,"hw pcm not config\n");
        goto LAB_0001d446;
      }
      *(undefined1 *)(param_1 + 0x118) = 1;
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "checkAndUpdateSource",0x291,"update source:%s\n",pcVar6);
    if (*(char *)(param_1 + 0x118) != '\0') {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x294,"set bt pcm config\n",pcVar6);
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4010,*(undefined4 *)(param_1 + 0x11c),
                         *(undefined4 *)(param_1 + 0x120));
      if (iVar3 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x297,"hw pcm config fail\n",pcVar6);
      }
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "checkAndUpdateSource",0x29a,"enable bt pcm select\n",pcVar6);
      local_60 = CONCAT31(local_60._1_3_,1);
      iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                        (*(int **)(param_1 + 0x70),0x4011,&local_60);
      if (iVar3 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "checkAndUpdateSource",0x29e,"select BT PCM failed\n");
      }
    }
    local_60 = 0;
    uVar1 = FUN_00038858(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),&local_60);
    iVar3 = FUN_0001cf40(param_1);
    if (iVar3 == 0) {
      FUN_0001ca9c(uVar1,param_1);
    }
    FUN_0001c8c8(local_60,param_1,iVar5);
    FUN_0001c784(param_1,iVar5);
    *(int *)(param_1 + 0x128) = iVar5;
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
LAB_0001d1d4:
  pthread_mutex_unlock(__mutex);
  return uVar4;
}



/* FUNCTION FUN_0001d8dc @ 0001d8dc */

undefined4 FUN_0001d8dc(int param_1)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  size_t *psVar3;
  char *__s1;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];
  
  *(undefined1 *)(param_1 + 0x14c) = 0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  if (*(int *)(param_1 + 0x84) == 0) goto LAB_0001d998;
  iVar1 = FUN_0001cd30(param_1);
  if (iVar1 == 0) {
    if (*(int **)(param_1 + 0x80) == (int *)0x0) goto LAB_0001d998;
    __s1 = *(char **)(param_1 + 0x84);
    pcVar2 = (char *)(**(code **)(**(int **)(param_1 + 0x80) + 8))();
    iVar1 = strcmp(__s1,pcVar2);
    if (iVar1 != 0) goto LAB_0001d998;
  }
  pcVar2 = *(char **)(param_1 + 0x84);
  local_38 = local_30;
  if (pcVar2 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(pcVar2);
  local_3c = __n;
  if (__n < 0x10) {
    psVar3 = local_30;
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*pcVar2);
    }
    else if (__n != 0) {
      goto LAB_0001d9c0;
    }
  }
  else {
    psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    local_38 = psVar3;
LAB_0001d9c0:
    memcpy(psVar3,pcVar2,__n);
    psVar3 = local_38;
  }
  *(undefined1 *)((int)psVar3 + local_3c) = 0;
  local_34 = local_3c;
  iVar1 = FUN_00019bd0(param_1 + 0x154,&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if ((iVar1 != param_1 + 0x158) && (*(char *)(iVar1 + 0x28) != '\0')) {
    FUN_00038858(param_1 + 0xec,*(undefined4 *)(param_1 + 0x84),0);
    FUN_0001ca9c(param_1);
  }
LAB_0001d998:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return 0;
}



/* FUNCTION FUN_0001d9e4 @ 0001d9e4 */

undefined4 FUN_0001d9e4(size_t param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  size_t __n;
  size_t *psVar3;
  char *pcVar4;
  pthread_mutex_t *__mutex;
  bool bVar5;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [5];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
  pthread_mutex_lock(__mutex);
  pcVar4 = *(char **)(param_1 + 0x84);
  if ((pcVar4 == (char *)0x0) || (iVar1 = strcmp(pcVar4,"S+none"), iVar1 == 0)) goto LAB_0001da0a;
  iVar1 = FUN_0001c62c(param_1,pcVar4);
  if (iVar1 == 0) {
    iVar1 = FUN_0001cd30(param_1,*(undefined4 *)(param_1 + 0x84));
    if (iVar1 == 0) goto LAB_0001da0a;
    pcVar4 = *(char **)(param_1 + 0x84);
    psVar3 = local_30;
    local_38 = psVar3;
    if (pcVar4 == (char *)0x0) {
      std::__throw_logic_error("basic_string::_M_construct null not valid");
      if (local_38 != psVar3) {
        operator_delete(local_38);
      }
      do {
        pthread_mutex_unlock(__mutex);
        __cxa_end_cleanup();
      } while( true );
    }
    local_34 = strlen(pcVar4);
    local_3c = local_34;
    if (local_34 < 0x10) {
      param_1 = local_34;
      if (local_34 != 1) goto LAB_0001db00;
      local_30[0] = CONCAT31(local_30[0]._1_3_,*pcVar4);
    }
    else {
      psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      local_38 = psVar3;
LAB_0001db08:
      memcpy(psVar3,pcVar4,local_34);
      psVar3 = local_38;
      local_34 = local_3c;
    }
LAB_0001dac0:
    *(undefined1 *)((int)psVar3 + local_34) = 0;
    FUN_0001e1f8(param_2,&local_38);
  }
  else {
    iVar2 = (**(code **)(*(int *)(iVar1 + -4) + 0x24))(iVar1 + -4);
    if ((iVar2 == 0) || (iVar1 = FUN_000262fc(iVar1 + -4), iVar1 == 0)) goto LAB_0001da0a;
    pcVar4 = *(char **)(param_1 + 0x84);
    psVar3 = local_30;
    local_38 = psVar3;
    if (pcVar4 == (char *)0x0) {
      local_34 = std::__throw_logic_error("basic_string::_M_construct null not valid");
      pcVar4 = (char *)0x0;
LAB_0001db00:
      psVar3 = local_30;
      bVar5 = local_34 != 0;
      local_34 = param_1;
      if (bVar5) {
        goto LAB_0001db08;
      }
      goto LAB_0001dac0;
    }
    __n = strlen(pcVar4);
    local_3c = __n;
    if (__n < 0x10) {
      if (__n == 1) {
        local_30[0] = CONCAT31(local_30[0]._1_3_,*pcVar4);
      }
      else if (__n != 0) {
        goto LAB_0001dad8;
      }
    }
    else {
      psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
      local_30[0] = local_3c;
      local_38 = psVar3;
LAB_0001dad8:
      memcpy(psVar3,pcVar4,__n);
      psVar3 = local_38;
    }
    *(undefined1 *)((int)psVar3 + local_3c) = 0;
    local_34 = local_3c;
    FUN_0001e1f8(param_2,&local_38);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
LAB_0001da0a:
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION FUN_0001db5c @ 0001db5c */

undefined4 * FUN_0001db5c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 local_29 [5];
  
  FUN_0003add0(param_1,0);
  puVar5 = param_1 + 0x1d;
  *param_1 = &PTR_FUN_0001dfe0_1_00057128;
  param_1[0x1c] = param_2;
  param_1[0x1e] = puVar5;
  param_1[0x1a] = &PTR_LAB_0001e1a8_1_000571c4;
  param_1[0x1b] = &PTR_LAB_0001c17c_1_00057244;
  param_1[0x1d] = puVar5;
  param_1[0x1f] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x23),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x29),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  puVar6 = param_1 + 0x2d;
  param_1[0x2f] = 0;
  param_1[0x2d] = puVar6;
  param_1[0x2e] = puVar6;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x30),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x36),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  FUN_00038808(param_1 + 0x3b,0x32);
  puVar9 = param_1 + 0x4c;
  puVar8 = param_1 + 0x56;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x4e] = puVar9;
  param_1[0x4f] = puVar9;
  param_1[0x58] = puVar8;
  param_1[0x59] = puVar8;
  puVar1 = (void *)param_1[0x1d];
  while (puVar5 != puVar1) {
    pvVar7 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar7;
  }
  param_1[0x1e] = puVar5;
  param_1[0x1d] = puVar5;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  pcVar3 = strdup("S+none");
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x21] = pcVar3;
  puVar5 = (void *)param_1[0x2d];
  while (puVar6 != puVar5) {
    pvVar7 = (void *)*puVar5;
    operator_delete(puVar5);
    puVar5 = pvVar7;
  }
  param_1[0x2d] = puVar6;
  param_1[0x2e] = puVar6;
  param_1[0x2f] = 0;
  if (param_1[0x1c] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "DrvMainAudioBuddy",0x39,"NULL != mDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  pcVar3 = getenv("AUDIO_MAIN_STREAM_ID");
  if (pcVar3 != (char *)0x0) {
    lVar4 = strtol(pcVar3,(char **)0x0,10);
    if (lVar4 == 1) {
      param_1[0x49] = 1;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "DrvMainAudioBuddy",0x44,"use stream1 as main audio output\n");
      goto LAB_0001dcd8;
    }
    lVar4 = strtol(pcVar3,(char **)0x0,10);
    if (lVar4 == 2) {
      param_1[0x49] = 2;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "DrvMainAudioBuddy",0x49,"use stream2 as main audio output\n");
      goto LAB_0001dcd8;
    }
  }
  param_1[0x49] = 2;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "DrvMainAudioBuddy",0x4e,"use stream2 as main audio output\n");
LAB_0001dcd8:
  local_29[0] = param_1[0x49] == 1;
  uVar10 = (uint)(byte)local_29[0];
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "DrvMainAudioBuddy",0x52,"set single stream:%d.\n",uVar10);
  iVar2 = (**(code **)(*(int *)param_1[0x1c] + 0x30))((int *)param_1[0x1c],0x4015,local_29,1);
  if (iVar2 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "DrvMainAudioBuddy",0x55,"set single stream failed.\n",uVar10);
  }
  param_1[0x4a] = 0;
  FUN_00016d40(param_1 + 0x4b,param_1[0x4d]);
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  param_1[0x54] = 0;
  param_1[0x5b] = 0;
  param_1[0x4e] = puVar9;
  param_1[0x4f] = puVar9;
  FUN_00016d80(param_1 + 0x55,param_1[0x57]);
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x58] = puVar8;
  param_1[0x59] = puVar8;
  iVar2 = FUN_0003aca8(param_1,"DrvMainAudioBuddy",0xffffffed,0xfffffff6);
  if (iVar2 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "DrvMainAudioBuddy",0x62,"call run failed\n");
  return param_1;
}



/* FUNCTION FUN_0001dfe0 @ 0001dfe0 */

undefined4 * FUN_0001dfe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *__ptr;
  
  *param_1 = &PTR_FUN_0001dfe0_1_00057128;
  param_1[0x1a] = &PTR_LAB_0001e1a8_1_000571c4;
  param_1[0x1b] = &PTR_LAB_0001c17c_1_00057244;
  iVar3 = FUN_0003ac84();
  if (iVar3 == 0) {
    iVar3 = FUN_0003ae74(param_1);
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "~DrvMainAudioBuddy",0x6b,"exit fail\n");
    iVar3 = FUN_0003ae74(param_1);
  }
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "~DrvMainAudioBuddy",0x6f,"exit fail\n");
  }
  puVar1 = param_1 + 0x1d;
  puVar2 = (void *)*puVar1;
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  param_1[0x1d] = puVar1;
  param_1[0x1e] = puVar1;
  param_1[0x1f] = 0;
  if ((void *)param_1[0x21] != (void *)0x0) {
    free((void *)param_1[0x21]);
    param_1[0x21] = 0;
  }
  FUN_0001c2cc(param_1);
  puVar2 = param_1 + 0x2d;
  puVar4 = (undefined4 *)*puVar2;
  if ((undefined4 *)*puVar2 != puVar2) {
    do {
      __ptr = (void *)puVar4[2];
      puVar5 = (undefined4 *)*puVar4;
      param_1[0x2f] = param_1[0x2f] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar4);
      free(__ptr);
      puVar4 = puVar5;
    } while (puVar5 != puVar2);
    puVar4 = (undefined4 *)param_1[0x2d];
    while (puVar4 != puVar2) {
      puVar5 = (undefined4 *)*puVar4;
      operator_delete(puVar4);
      puVar4 = puVar5;
    }
  }
  param_1[0x2d] = puVar2;
  param_1[0x2e] = puVar2;
  param_1[0x2f] = 0;
  FUN_00016d40(param_1 + 0x4b,param_1[0x4d]);
  param_1[0x4e] = param_1 + 0x4c;
  param_1[0x4f] = param_1 + 0x4c;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  FUN_00016d80(param_1 + 0x55,param_1[0x57]);
  FUN_00016d40(param_1 + 0x4b,param_1[0x4d]);
  FUN_00038768(param_1 + 0x3b);
  sem_destroy((sem_t *)(param_1 + 0x36));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x30));
  puVar4 = (undefined4 *)param_1[0x2d];
  while (puVar4 != puVar2) {
    puVar5 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar5;
  }
  sem_destroy((sem_t *)(param_1 + 0x29));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x23));
  puVar2 = (undefined4 *)param_1[0x1d];
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}



/* FUNCTION FUN_0001e1b8 @ 0001e1b8 */

void * FUN_0001e1b8(void *param_1)

{
  FUN_0001dfe0();
  operator_delete(param_1,0x178);
  return param_1;
}



/* FUNCTION FUN_0001e1f8 @ 0001e1f8 */

void FUN_0001e1f8(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == *(int **)(param_1 + 8)) {
    FUN_00016ec8();
    return;
  }
  *piVar1 = (int)(piVar1 + 2);
  piVar2 = param_2 + 2;
  if ((int *)*param_2 == piVar2) {
    iVar5 = param_2[3];
    iVar4 = param_2[4];
    iVar3 = param_2[5];
    piVar1[2] = *piVar2;
    piVar1[3] = iVar5;
    piVar1[4] = iVar4;
    piVar1[5] = iVar3;
  }
  else {
    iVar3 = param_2[2];
    *piVar1 = (int)*param_2;
    piVar1[2] = iVar3;
  }
  iVar3 = param_2[1];
  *param_2 = piVar2;
  param_2[1] = 0;
  piVar1[1] = iVar3;
  *(undefined1 *)(param_2 + 2) = 0;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x18;
  return;
}



/* FUNCTION FUN_0001e258 @ 0001e258 */

undefined4 FUN_0001e258(void)

{
  undefined4 in_r3;
  
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","isOutOfCap",0x60,
               "mCalleeList.size():%d > %d",in_r3,0x32);
  return 1;
}



/* FUNCTION FUN_0001e2d4 @ 0001e2d4 */

undefined4 FUN_0001e2d4(int param_1,char *param_2)

{
  int iVar1;
  char *__s2;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = strcmp(param_2,"S+BtPhone");
  if (((iVar1 == 0) || (iVar1 = strcmp(param_2,"S+BtPcmPhone"), iVar1 == 0)) ||
     (iVar1 = strcmp(param_2,"S+BtPcmPhone2None"), iVar1 == 0)) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","hasCallee",0x10a,
                 "%s has been occupied by sdk, please select again!\n",param_2);
    return 1;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  piVar2 = *(int **)(param_1 + 0xb8);
  do {
    if (piVar2 == (int *)(param_1 + 0xb8)) {
      uVar3 = 0;
LAB_0001e37a:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
      return uVar3;
    }
    __s2 = (char *)(**(code **)(*(int *)piVar2[2] + 8))();
    iVar1 = strcmp(param_2,__s2);
    if (iVar1 == 0) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","hasCallee",0x115
                   ,"has named(%s) callee in callee list.\n",param_2);
      uVar3 = 1;
      goto LAB_0001e37a;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}



/* FUNCTION FUN_0001e3d0 @ 0001e3d0 */

undefined4 FUN_0001e3d0(int param_1)

{
  int *piVar1;
  int iVar2;
  char *__s1;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *local_30;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  iVar7 = 0;
  pcVar8 = "S+BtPhone";
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","dumpCalleeList",0xe6
               ,"%dth %s\n",0,"S+BtPhone");
  piVar1 = (int *)(param_1 + 0xb8);
  piVar4 = (int *)*piVar1;
  if (piVar4 == piVar1) {
    local_30 = (int *)0x0;
  }
  else {
    local_30 = (int *)0x0;
    iVar5 = 1;
    do {
      piVar3 = (int *)piVar4[2];
      iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
      iVar6 = iVar5;
      if (iVar2 != 0) {
        iVar6 = iVar5 + 1;
        pcVar8 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp",
                     "dumpCalleeList",0xec,"%dth %s\n",iVar5,pcVar8);
        __s1 = (char *)(**(code **)(*piVar3 + 8))(piVar3);
        iVar2 = strcmp(__s1,*(char **)(param_1 + 0xcc));
        iVar7 = iVar5;
        if (iVar2 == 0) {
          local_30 = piVar3 + -1;
        }
      }
      piVar4 = (int *)*piVar4;
      iVar5 = iVar6;
    } while (piVar4 != piVar1);
  }
  if (*(int *)(param_1 + 0xcc) == 0) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","dumpCalleeList",
                 0xf8,"there is not any actived source.\n",iVar7,pcVar8);
  }
  else {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","dumpCalleeList",
                 0xf4,"atived source is %s\n",*(int *)(param_1 + 0xcc),pcVar8);
  }
  if (local_30 != (int *)0x0) {
    FUN_00032218(local_30);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return 0;
}



/* FUNCTION FUN_0001e550 @ 0001e550 */

undefined4 * FUN_0001e550(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  sem_t *__sem;
  int local_1c [2];
  
  *param_1 = &PTR_FUN_0001e550_1_00057294;
  param_1[0x1a] = &PTR_LAB_0001e6f0_1_000572d0;
  iVar3 = FUN_0003ac84();
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","~DrvUplinkBuddy",
                 0x34,"exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x3c);
  local_1c[0] = 0;
  iVar3 = sem_getvalue(__sem,local_1c);
  if (((iVar3 == 0) && (local_1c[0] < 1)) && (iVar3 = sem_post(__sem), iVar3 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar3 = FUN_0003ae74(param_1);
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","~DrvUplinkBuddy",
                 0x39,"exit fail\n");
  }
  if (param_1[0x2a] != 0) {
    FUN_0003a904();
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
  }
  if (param_1[0x28] != 0) {
    FUN_0003a904();
    param_1[0x28] = 0;
    param_1[0x29] = 0;
  }
  pvVar4 = (void *)param_1[0x2c];
  if (pvVar4 != (void *)0x0) {
    FUN_0001ff14(pvVar4);
    operator_delete(pvVar4,0x14);
    param_1[0x2c] = 0;
  }
  if ((void *)param_1[0x33] != (void *)0x0) {
    free((void *)param_1[0x33]);
    param_1[0x33] = 0;
  }
  if ((void *)param_1[0x34] != (void *)0x0) {
    free((void *)param_1[0x34]);
    param_1[0x34] = 0;
  }
  puVar1 = param_1 + 0x2e;
  puVar2 = (void *)*puVar1;
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar5;
  }
  param_1[0x30] = 0;
  param_1[0x2f] = puVar1;
  param_1[0x2e] = puVar1;
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x36));
  puVar2 = (undefined4 *)param_1[0x2e];
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar5;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}



/* FUNCTION FUN_0001e6f8 @ 0001e6f8 */

void * FUN_0001e6f8(void *param_1)

{
  FUN_0001e550();
  operator_delete(param_1,0x108);
  return param_1;
}



/* FUNCTION FUN_0001e718 @ 0001e718 */

undefined4 FUN_0001e718(int param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  _List_node_base *p_Var4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  pthread_mutex_t *__mutex;
  int local_24;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xd8);
  pthread_mutex_lock(__mutex);
  piVar7 = (int *)(param_1 + 0xb8);
  piVar5 = (int *)*piVar7;
  if (piVar5 == piVar7) {
    pcVar6 = *(char **)(param_1 + 0xd0);
    if (pcVar6 == (char *)0x0) goto LAB_0001e7f4;
    piVar7 = param_2;
    if (param_2 != (int *)0x0) goto LAB_0001e7a4;
  }
  else {
    do {
      piVar8 = (int *)piVar5[2];
      pcVar6 = (char *)(**(code **)(*param_2 + 8))(param_2);
      pcVar2 = (char *)(**(code **)(*piVar8 + 8))(piVar8);
      iVar3 = strcmp(pcVar6,pcVar2);
      if (iVar3 == 0) {
        uVar1 = (**(code **)(*param_2 + 8))(param_2);
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","addCallee",
                     0x12a,"already has callee name(%s),no need recreate it.\n",uVar1);
        pthread_mutex_unlock(__mutex);
        return 0xfffff448;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar7);
    pcVar6 = *(char **)(param_1 + 0xd0);
    if (pcVar6 == (char *)0x0) goto LAB_0001e7f4;
LAB_0001e7a4:
    piVar7 = param_2 + -1;
  }
  pcVar2 = (char *)(**(code **)(*param_2 + 8))(param_2);
  iVar3 = strcmp(pcVar6,pcVar2);
  if (iVar3 == 0) {
    if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
      free(*(void **)(param_1 + 0xcc));
    }
    pcVar6 = (char *)(**(code **)(*param_2 + 8))(param_2);
    pcVar6 = strdup(pcVar6);
    *(int **)(param_1 + 200) = param_2;
    *(char **)(param_1 + 0xcc) = pcVar6;
    FUN_00032168(piVar7,1);
    *(undefined1 *)(param_1 + 0xd4) = 1;
    free(*(void **)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
LAB_0001e7f4:
  p_Var4 = operator_new(0xc);
  *(int **)(p_Var4 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var4);
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  local_24 = 0;
  iVar3 = sem_getvalue((sem_t *)(param_1 + 0xf0),&local_24);
  if (((iVar3 == 0) && (local_24 < 1)) && (iVar3 = sem_post((sem_t *)(param_1 + 0xf0)), iVar3 == -1)
     ) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION FUN_0001e8ac @ 0001e8ac */

undefined4 * FUN_0001e8ac(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  FUN_0003add0(param_1,0);
  puVar4 = param_1 + 0x2e;
  *param_1 = &PTR_FUN_0001e550_1_00057294;
  param_1[0x1a] = &PTR_LAB_0001e6f0_1_000572d0;
  param_1[0x2d] = param_2;
  param_1[0x2e] = puVar4;
  param_1[0x2f] = puVar4;
  param_1[0x30] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x36),(pthread_mutexattr_t *)0x0);
  iVar2 = sem_init((sem_t *)(param_1 + 0x3c),0,0);
  if (iVar2 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  puVar1 = (void *)param_1[0x2e];
  while (puVar4 != puVar1) {
    pvVar3 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar3;
  }
  param_1[0x2e] = puVar4;
  param_1[0x2f] = puVar4;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  if (param_1[0x2d] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","DrvUplinkBuddy",
                 0x23,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  param_1[0x2c] = 0;
  memset(param_1 + 0x1b,0,0x44);
  iVar2 = FUN_0003aca8(param_1,"DrvUplinkBuddy",0xffffffed,0xfffffff6);
  if (iVar2 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","DrvUplinkBuddy",0x2a
               ,"run fail\n");
  return param_1;
}



/* FUNCTION FUN_0001ea44 @ 0001ea44 */

void FUN_0001ea44(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)(param_1 + 0xb8);
  piVar7 = (int *)*piVar1;
  do {
    if (piVar7 == piVar1) {
      return;
    }
    while( true ) {
      piVar6 = (int *)piVar7[2];
      iVar3 = (**(code **)(*piVar6 + 8))(piVar6);
      if (iVar3 != 0) break;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","defaultSelect",
                   0x180,"callee(0x%x)\'s name is null!!\n",piVar6);
      piVar7 = (int *)*piVar7;
      if (piVar7 == piVar1) {
        return;
      }
    }
    pcVar2 = (char *)(**(code **)(*piVar6 + 8))(piVar6);
    iVar3 = strcmp(pcVar2,"S+CarPlayAuxSpeech");
    if (iVar3 == 0) {
      if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
        free(*(void **)(param_1 + 0xcc));
      }
      pcVar2 = (char *)(**(code **)(*piVar6 + 8))(piVar6);
      pcVar2 = strdup(pcVar2);
      iVar3 = *piVar6;
      *(int **)(param_1 + 200) = piVar6;
      pcVar5 = *(code **)(iVar3 + 8);
      *(char **)(param_1 + 0xcc) = pcVar2;
      *(undefined1 *)(param_1 + 0xd4) = 1;
      uVar4 = (*pcVar5)(piVar6);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","defaultSelect",
                   0x18c,"%s has been selected\n",uVar4);
      return;
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}



/* FUNCTION FUN_0001eb3c @ 0001eb3c */

undefined4 FUN_0001eb3c(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_24 [2];
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",0x76
                 ,"name is null\n");
    uVar6 = 0xfffff060;
    goto LAB_0001ebd2;
  }
  pcVar3 = param_2;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",0x7b,
               "uplink src will change to %s.\n",param_2);
  pcVar4 = *(char **)(param_1 + 0xcc);
  if (pcVar4 == (char *)0x0) {
LAB_0001ec0a:
    piVar1 = (int *)(param_1 + 0xb8);
    piVar5 = (int *)*piVar1;
    if (piVar1 == piVar5) {
      piVar7 = (int *)0x0;
    }
    else {
      do {
        piVar7 = (int *)piVar5[2];
        pcVar4 = (char *)(**(code **)(*piVar7 + 8))(piVar7);
        iVar2 = strcmp(param_2,pcVar4);
        if (iVar2 == 0) goto LAB_0001ec34;
        piVar5 = (int *)*piVar5;
      } while (piVar1 != piVar5);
    }
    iVar2 = strcmp(param_2,"S+BtPhone");
    if (iVar2 == 0) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",
                   0xa7,"change ecos bt source done\n",pcVar3);
    }
    else {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",
                   0xab,"new source %s has not created\n",param_2);
    }
    iVar2 = strcmp(param_2,"S+BtPcmPhone");
    if (iVar2 != 0) {
      if (*(void **)(param_1 + 0xd0) != (void *)0x0) {
        free(*(void **)(param_1 + 0xd0));
      }
      uVar6 = 0;
      pcVar3 = strdup(param_2);
      *(char **)(param_1 + 0xd0) = pcVar3;
      goto LAB_0001ebd2;
    }
LAB_0001ec34:
    pcVar3 = *(char **)(param_1 + 0xcc);
    if (pcVar3 != (char *)0x0) {
      iVar2 = strcmp(pcVar3,param_2);
      if (iVar2 == 0) goto LAB_0001ebd0;
      free(pcVar3);
    }
    pcVar3 = strdup(param_2);
    *(char **)(param_1 + 0xcc) = pcVar3;
    iVar2 = strcmp(param_2,"S+BtPcmPhone");
    *(undefined1 *)(param_1 + 0xd4) = 1;
    local_24[0] = 0;
    if (iVar2 == 0) {
      piVar7 = (int *)0x0;
    }
    *(int **)(param_1 + 200) = piVar7;
    iVar2 = sem_getvalue((sem_t *)(param_1 + 0xf0),local_24);
    if (((iVar2 == 0) && (local_24[0] < 1)) &&
       (iVar2 = sem_post((sem_t *)(param_1 + 0xf0)), iVar2 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  else {
    iVar2 = strcmp(pcVar4,"BT_MIC_Record");
    if ((iVar2 == 0) || (iVar2 = strcmp(pcVar4,"BT_PHONECALL_Record"), iVar2 == 0)) {
      iVar2 = strcmp(pcVar4,"S+BtPcmPhone");
      if (iVar2 == 0) {
LAB_0001eb9c:
        iVar2 = strcmp(param_2,"S+BtPcmPhone2None");
        if (iVar2 == 0) {
          free(pcVar4);
          pcVar3 = strdup(param_2);
          *(char **)(param_1 + 0xcc) = pcVar3;
          FUN_0001ea44(param_1);
          *(undefined1 *)(param_1 + 0xd4) = 1;
          local_24[0] = 0;
          iVar2 = sem_getvalue((sem_t *)(param_1 + 0xf0),local_24);
          uVar6 = 0;
          if (((iVar2 == 0) && (local_24[0] < 1)) &&
             (iVar2 = sem_post((sem_t *)(param_1 + 0xf0)), iVar2 == -1)) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                         "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
          }
          goto LAB_0001ebd2;
        }
      }
    }
    else {
      iVar2 = strcmp(pcVar4,"S+BtPcmPhone");
      if (iVar2 == 0) goto LAB_0001eb9c;
      iVar2 = strcmp(pcVar4,"S+CarPlayTelephony");
      if (iVar2 != 0) goto LAB_0001ec0a;
    }
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","selectCallee",0x90
                 ,"%s using recordrt, uplink source(%s) can\'t be cut away!!!\n",pcVar4,param_2);
  }
LAB_0001ebd0:
  uVar6 = 0;
LAB_0001ebd2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return uVar6;
}



/* FUNCTION FUN_0001ee80 @ 0001ee80 */

undefined4 FUN_0001ee80(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  pthread_mutex_t *__mutex;
  int unaff_r10;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xd8);
  pthread_mutex_lock(__mutex);
  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","removeCallee",
                 0x158,"NULL != callee\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  piVar1 = (int *)(param_1 + 0xb8);
  piVar4 = (int *)*piVar1;
  while( true ) {
    if (piVar4 == piVar1) {
      pthread_mutex_unlock(__mutex);
      return 0xfffff060;
    }
    if ((int *)piVar4[2] == param_2) break;
    piVar4 = (int *)*piVar4;
  }
  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","removeCallee",0x15f,
               "%s will be removed\n",uVar2);
  if (*(int **)(param_1 + 0xc4) == param_2) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))();
    if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
      free(*(void **)(param_1 + 0xcc));
    }
    pcVar3 = strdup("S+none");
    piVar4 = *(int **)(param_1 + 0xb8);
    if (piVar4 != piVar1) {
      unaff_r10 = 1;
    }
    *(char **)(param_1 + 0xcc) = pcVar3;
    if (piVar4 != piVar1) goto LAB_0001eef6;
  }
  else {
    if (*(int **)(param_1 + 0xb8) == piVar1) goto LAB_0001ef22;
    unaff_r10 = 0;
    piVar4 = *(int **)(param_1 + 0xb8);
LAB_0001eef6:
    do {
      piVar5 = (int *)*piVar4;
      if (param_2 == (int *)piVar4[2]) {
        *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar4);
      }
      piVar4 = piVar5;
    } while (piVar5 != piVar1);
    if (unaff_r10 == 0) goto LAB_0001ef22;
  }
  FUN_0001ea44(param_1);
LAB_0001ef22:
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION FUN_0001efec @ 0001efec */

undefined4 FUN_0001efec(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  pthread_mutex_t *__mutex;
  undefined4 uVar5;
  int local_8c;
  int local_88;
  int local_84;
  undefined1 auStack_80 [8];
  int local_78;
  int iStack_74;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xd8);
  local_8c = 0;
  iVar1 = FUN_0003b118();
  pthread_mutex_lock(__mutex);
  iVar2 = FUN_0003b118();
  if (0x14 < iVar2 - iVar1) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","processInput",
                 0x1b0,"%ld %ld %ld\n",iVar2,iVar1,iVar2 - iVar1);
  }
  if (*(int *)(param_1 + 0xb8) == param_1 + 0xb8) {
    pthread_mutex_unlock(__mutex);
    sem_wait((sem_t *)(param_1 + 0xf0));
    return 0;
  }
  if (*(char *)(param_1 + 0xd4) != '\0') {
    if (*(int *)(param_1 + 0xc4) != 0) {
      iVar2 = *(int *)(param_1 + 0xc4) + -4;
      FUN_0003283c(iVar2,2,0);
      iVar1 = FUN_00031f44(iVar2);
      if (iVar1 == 0) {
        FUN_00031e8c(iVar2);
        (**(code **)(**(int **)(param_1 + 0xb4) + 0x10))();
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    iVar1 = strcmp(*(char **)(param_1 + 0xcc),"S+BtPhone");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x100) = 1;
      uVar5 = 8;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","processInput",
                   0x1d5,"select bt source.\n");
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined1 *)(param_1 + 0xd4) = 0;
      goto LAB_0001f0de;
    }
    iVar1 = *(int *)(param_1 + 200);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x100) != '\0') {
        *(undefined1 *)(param_1 + 0x100) = 0;
      }
      *(undefined1 *)(param_1 + 0xd4) = 0;
    }
    else {
      if (*(char *)(param_1 + 0x100) != '\0') {
        *(undefined1 *)(param_1 + 0x100) = 0;
      }
      iVar2 = iVar1 + -4;
      iVar1 = (**(code **)(*(int *)(iVar1 + -4) + 0x2c))(iVar2);
      if (iVar1 == 0) {
        local_88 = iVar1;
        local_84 = iVar1;
        FUN_000386cc(auStack_68,"src/DrvUplinkBuddy.cpp","processInput",0x1e8,0x14,0);
        FUN_000320f4(iVar2,auStack_50);
        iVar1 = **(int **)(param_1 + 0xb4);
        *(undefined4 *)(param_1 + 0x74) = local_40;
        pcVar4 = *(code **)(iVar1 + 8);
        *(undefined4 *)(param_1 + 0x78) = uStack_3c;
        *(undefined4 *)(param_1 + 0x70) = local_44;
        iVar1 = (*pcVar4)(*(int **)(param_1 + 0xb4),auStack_50);
        if (iVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp",
                       "processInput",0x1f1,"init driver failed\n");
        }
        pcVar4 = *(code **)(**(int **)(param_1 + 0xb4) + 0x54);
        if (pcVar4 != (code *)&LAB_0001f314_1) {
          (*pcVar4)(*(int **)(param_1 + 0xb4),&local_88,&local_84);
        }
        local_78 = local_88;
        iStack_74 = local_84;
        FUN_00032144(iVar2,auStack_80);
        uVar5 = *(undefined4 *)(param_1 + 200);
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined1 *)(param_1 + 0xd4) = 0;
        *(undefined4 *)(param_1 + 0xc4) = uVar5;
        pthread_mutex_unlock(__mutex);
        FUN_0003283c(iVar2,2,1);
        FUN_00031f44(iVar2);
        pthread_mutex_lock(__mutex);
        FUN_000386ec(auStack_68);
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0xc4);
  if (iVar1 != 0) {
    iVar2 = iVar1 + -4;
    if (*(int *)(iVar1 + 0x58) == 3) {
      uVar5 = FUN_00032188(iVar2);
      piVar3 = *(int **)(param_1 + 0xb4);
      iVar1 = *piVar3;
      if (*(code **)(iVar1 + 0x58) != (code *)&LAB_0001f318_1) {
        (**(code **)(iVar1 + 0x58))(piVar3,uVar5);
        piVar3 = *(int **)(param_1 + 0xb4);
        iVar1 = *piVar3;
      }
      local_8c = (**(code **)(iVar1 + 0x34))
                           (piVar3,*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac));
      if (0 < local_8c) {
        FUN_000328ec(iVar2,&local_8c);
        uVar5 = 0;
        goto LAB_0001f0de;
      }
    }
    else {
      iVar1 = FUN_00032208();
      if (iVar1 != 0) {
        pcVar4 = *(code **)(**(int **)(param_1 + 0xb4) + 0x50);
        if (pcVar4 != (code *)&LAB_0001f310_1) {
          (*pcVar4)();
        }
        FUN_00032194(iVar2);
      }
      iVar1 = FUN_000321f8(iVar2);
      if (iVar1 != 0) {
        pcVar4 = *(code **)(**(int **)(param_1 + 0xb4) + 0x4c);
        if (pcVar4 != (code *)&LAB_0001e1f4_1) {
          (*pcVar4)();
        }
        uVar5 = 8;
        FUN_00032194(iVar2);
        goto LAB_0001f0de;
      }
    }
  }
  uVar5 = 8;
LAB_0001f0de:
  pthread_mutex_unlock(__mutex);
  return uVar5;
}



/* FUNCTION FUN_0001f6ec @ 0001f6ec */

undefined4 FUN_0001f6ec(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  if (param_3 == (undefined2 *)0x0 || param_1 == (undefined2 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_right_s16"
                 ,0xa9,"NULL != src && NULL != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 == param_3) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_right_s16"
                 ,0xaa,"src != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 + 1 < (undefined2 *)((int)param_1 + param_2)) {
    param_1 = param_1 + 3;
    puVar2 = param_3;
    do {
      puVar1 = param_1 + -2;
      param_1 = param_1 + 2;
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar1;
      puVar2 = puVar3;
    } while (puVar3 != param_3 + (param_2 - 3U >> 2) + 1);
  }
  return 0;
}



/* FUNCTION FUN_0001f8fc @ 0001f8fc */

undefined4 FUN_0001f8fc(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  if (param_3 == (undefined2 *)0x0 || param_1 == (undefined2 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_left_s16",
                 0xd5,"NULL != src && NULL != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 == param_3) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_left_s16",
                 0xd6,"src != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 < (undefined2 *)((int)param_1 + param_2)) {
    puVar1 = param_3;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = *param_1;
      puVar1 = puVar2;
      param_1 = param_1 + 2;
    } while (puVar2 != param_3 + (param_2 - 1U >> 2) + 1);
  }
  return 0;
}



/* FUNCTION FUN_0001fc98 @ 0001fc98 */

uint * FUN_0001fc98(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[1] = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
  if (param_3 == param_5) {
    if ((param_2 & 0xfffffffd) == 0xd) {
      if (param_2 != 0xd) {
        if (param_4 == 1) {
          param_1[4] = (uint)&LAB_0001fa60_1;
          return param_1;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x30,
                     "Not support format(in:%d/%d, out:%d/%d\n",0xf,param_3,param_4,param_3);
        return param_1;
      }
      if (param_4 == 1) {
        param_1[4] = (uint)&LAB_0001fb18_1;
        return param_1;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x24,
                   "Not support format(in:%d/%d, out:%d/%d\n",0xd,param_3,param_4,param_3);
      return param_1;
    }
    if ((param_4 & 0xfffffffd) == 0xd) {
      if (param_4 == 0xd) {
        if (param_2 == 1) {
          param_1[4] = (uint)&LAB_0001fbd8_1;
          return param_1;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x3c,
                     "Not support format(in:%d/%d, out:%d/%d\n",param_2,param_3,0xd,param_3);
        return param_1;
      }
      if (param_2 == 0) {
        param_1[4] = (uint)&LAB_0001f31c_1;
        return param_1;
      }
      if (param_2 == 1) {
        param_1[4] = (uint)&LAB_0001f410_1;
        return param_1;
      }
      if (param_2 == 2) {
        param_1[4] = (uint)&LAB_0001f530_1;
        return param_1;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x52,
                   "Not support format(in:%d/%d, out:%d/%d\n",param_2,param_3,param_4,param_3);
      return param_1;
    }
  }
  if ((param_2 == param_4 && param_3 == 1) && (param_5 - 0x1b < 2)) {
    if (param_2 == 0) {
      if (param_5 == 0x1b) {
        param_1[4] = (uint)&LAB_0001f850_1;
      }
      else {
        param_1[4] = (uint)&LAB_0001f640_1;
      }
    }
    else if (param_2 == 1) {
      if (param_5 == 0x1b) {
        param_1[4] = (uint)(FUN_0001f8fc + 1);
      }
      else {
        param_1[4] = (uint)(FUN_0001f6ec + 1);
      }
    }
    else if (param_2 == 2) {
      if (param_5 == 0x1b) {
        param_1[4] = (uint)&LAB_0001f9b0_1;
      }
      else {
        param_1[4] = (uint)&LAB_0001f7a0_1;
      }
    }
    else {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x7b,
                   "Not support format(in:%d/%d, out:%d/%d\n",param_2,1,param_4,param_5);
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x80,
                 "Not support format(in:%d/%d, out:%d/%d\n",param_2,param_3,param_4,param_5);
  }
  return param_1;
}



/* FUNCTION FUN_0001ff14 @ 0001ff14 */

void FUN_0001ff14(void)

{
  return;
}



/* FUNCTION FUN_0001ff18 @ 0001ff18 */

undefined4 FUN_0001ff18(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if (param_4 == 0 || param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","format",0x8b,
                 "NULL != src && NULL != dst\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (0 < param_5) {
    param_5 = param_3;
  }
  if (param_5 < 1) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","format",0x8c,
                 "0 < in_size && 0 < out_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    return 0xfffff450;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ff42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
  return uVar1;
}



/* FUNCTION FUN_0001ffc4 @ 0001ffc4 */

undefined4 *
FUN_0001ffc4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  longlong lVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined8 *)(param_1 + 4) = 0xff;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(undefined8 *)(param_1 + 6) = 0;
  lVar1 = FUN_0003b118();
  *(longlong *)(param_1 + 8) = lVar1 + 3000;
  return param_1;
}



/* FUNCTION FUN_0001fffc @ 0001fffc */

void FUN_0001fffc(void)

{
  return;
}



/* FUNCTION FUN_00020000 @ 00020000 */

void FUN_00020000(int param_1)

{
  longlong lVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0xff;
  *(undefined8 *)(param_1 + 0x18) = 0;
  lVar1 = FUN_0003b118();
  *(longlong *)(param_1 + 0x20) = lVar1 + 3000;
  return;
}



/* FUNCTION FUN_00020028 @ 00020028 */

undefined4 FUN_00020028(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (param_1[5] == -1 && param_1[4] == -1) {
    return 0;
  }
  do {
    uVar1 = FUN_0003b118();
    uVar4 = param_1[4];
    iVar5 = param_1[5];
    iVar2 = (int)uVar1 >> 0x1f;
    if ((int)((iVar2 - iVar5) - (uint)(uVar1 < uVar4)) < 0 !=
        (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar1 < uVar4)))) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/Limiter.cpp",&DAT_0003dd08,0x2a,
                   "system time overflow: ms=%ld last=%lld\n",uVar1);
      param_1[4] = uVar1;
      param_1[5] = iVar2;
      param_1[6] = 0;
      param_1[7] = 0;
      lVar7 = FUN_0003b118();
      lVar7 = lVar7 + 3000;
      uVar4 = (uint)((ulonglong)lVar7 >> 0x20);
      *(longlong *)(param_1 + 8) = lVar7;
      uVar8 = FUN_0003b118();
      uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
      bVar6 = uVar1 <= uVar4;
      if (uVar4 == uVar1) {
        bVar6 = (uint)uVar8 <= (uint)lVar7;
      }
joined_r0x00020112:
      if (bVar6) {
        return 0;
      }
      lVar7 = FUN_0003b118();
      *(longlong *)(param_1 + 8) = lVar7 + 3000;
      return 0;
    }
    uVar3 = param_1[6];
    iVar2 = param_1[1] * *param_1 * param_1[2];
    iVar2 = __aeabi_ldivmod(uVar3 * 1000,
                            ((param_1[7] << 5 | uVar3 >> 0x1b) * 4 + param_1[7] * -3 +
                             (uint)(uVar3 * 0x20 < uVar3) * -4 +
                             (uint)CARRY4(uVar3 * 0x1f,uVar3 * 0x1f) * 2 +
                             (uint)CARRY4(uVar3 * 0x3e,uVar3 * 0x3e) +
                            (uint)CARRY4(uVar3 * 0x7c,uVar3)) * 8 | uVar3 * 0x7d >> 0x1d,iVar2,
                            iVar2 >> 0x1f);
    if ((int)((uVar4 + iVar2) - uVar1) <= param_1[3]) {
      uVar4 = param_1[8];
      uVar3 = param_1[9];
      uVar8 = FUN_0003b118(8);
      uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
      bVar6 = uVar1 <= uVar3;
      if (uVar3 == uVar1) {
        bVar6 = (uint)uVar8 <= uVar4;
      }
      goto joined_r0x00020112;
    }
    FUN_0003ac44();
  } while( true );
}



/* FUNCTION FUN_00020148 @ 00020148 */

uint FUN_00020148(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  uVar1 = FUN_0003b118();
  uVar4 = param_1[4];
  iVar5 = param_1[5];
  if (iVar5 != -1 || uVar4 != 0xffffffff) {
    iVar3 = (int)uVar1 >> 0x1f;
    if ((int)((iVar3 - iVar5) - (uint)(uVar1 < uVar4)) < 0 !=
        (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar1 < uVar4)))) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/Limiter.cpp","nexttime",0x51,
                   "system time overflow: ms=%ld last=%lld\n",uVar1);
      param_1[4] = uVar1;
      param_1[5] = iVar3;
      param_1[6] = 0;
      param_1[7] = 0;
      lVar6 = FUN_0003b118();
      *(longlong *)(param_1 + 8) = lVar6 + 3000;
      return uVar1;
    }
    uVar2 = param_1[6];
    iVar5 = param_1[1] * *param_1 * param_1[2];
    iVar5 = __aeabi_ldivmod(uVar2 * 1000,
                            ((param_1[7] << 5 | uVar2 >> 0x1b) * 4 + param_1[7] * -3 +
                             (uint)(uVar2 * 0x20 < uVar2) * -4 +
                             (uint)CARRY4(uVar2 * 0x1f,uVar2 * 0x1f) * 2 +
                             (uint)CARRY4(uVar2 * 0x3e,uVar2 * 0x3e) +
                            (uint)CARRY4(uVar2,uVar2 * 0x7c)) * 8 | uVar2 * 0x7d >> 0x1d,iVar5,
                            iVar5 >> 0x1f);
    iVar5 = (uVar4 + iVar5) - uVar1;
    if (param_1[3] < iVar5) {
      uVar1 = uVar1 + (iVar5 - param_1[3]);
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00020224 @ 00020224 */

void FUN_00020224(int param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x14) == -1 && *(int *)(param_1 + 0x10) == -1) {
    uVar2 = FUN_0003b118();
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    lVar3 = FUN_0003b118();
    *(longlong *)(param_1 + 0x20) = lVar3 + 3000;
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar1 + param_2;
  *(uint *)(param_1 + 0x1c) =
       *(int *)(param_1 + 0x1c) + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar1,param_2);
  return;
}



/* FUNCTION FUN_00020344 @ 00020344 */

void FUN_00020344(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  return;
}



/* FUNCTION FUN_00020358 @ 00020358 */

void FUN_00020358(void)

{
  return;
}



/* FUNCTION FUN_0002035c @ 0002035c */

undefined4
FUN_0002035c(float param_1,float param_2,int *param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  int iVar17;
  float fVar18;
  undefined4 uVar19;
  longlong lVar20;
  
  iVar3 = param_3[4];
  bVar15 = iVar3 == param_6;
  iVar8 = iVar3 - param_6;
  if (iVar3 >= param_6) {
    bVar15 = param_6 == 0;
    iVar8 = param_6;
  }
  if (bVar15 || iVar8 < 0 != (iVar3 < param_6 && SBORROW4(iVar3,param_6))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Mixer.cpp","doMix",0x80,
                 "mMixFrames(%d) < mixFrames(%d)\n",iVar3,param_6);
    uVar19 = 0xfffff450;
  }
  else {
    iVar8 = *param_3;
    iVar3 = param_3[2];
    uVar14 = param_6 * iVar3;
    fVar18 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = 1.0 / fVar18;
    if (iVar8 == 1) {
      if (uVar14 != 0) {
        iVar8 = 0;
        uVar5 = 0;
        do {
          in_fpscr = in_fpscr & 0xfffffff;
          if (param_1 == param_2) {
LAB_00020634:
            fVar16 = param_2;
          }
          else {
            fVar16 = (float)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            fVar16 = fVar16 * fVar18;
            uVar9 = in_fpscr | (uint)(fVar16 < 1.0) << 0x1f;
            in_fpscr = uVar9 | (uint)NAN(fVar16) << 0x1c;
            if ((byte)(uVar9 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_00020634;
            fVar16 = param_1 + (param_2 - param_1) * fVar16;
          }
          iVar17 = VectorFloatToSignedFixed(fVar16,0x20,0xc);
          iVar13 = (int)*(short *)(param_5 + uVar5 * 2) +
                   (iVar17 * *(short *)(param_4 + uVar5 * 2) >> 0xc);
          if (iVar13 < 0x8000) {
            if (iVar13 < -0x8000) {
              uVar7 = 0x8000;
            }
            else {
              uVar7 = (undefined2)iVar13;
            }
          }
          else {
            uVar7 = 0x7fff;
          }
          *(undefined2 *)(param_5 + uVar5 * 2) = uVar7;
          iVar13 = (int)*(short *)(param_5 + 2 + uVar5 * 2) +
                   (iVar17 * *(short *)(param_4 + 2 + uVar5 * 2) >> 0xc);
          if (iVar13 < 0x8000) {
            if (iVar13 < -0x8000) {
              uVar7 = 0x8000;
            }
            else {
              uVar7 = (undefined2)iVar13;
            }
          }
          else {
            uVar7 = 0x7fff;
          }
          *(undefined2 *)(param_5 + 2 + uVar5 * 2) = uVar7;
          uVar5 = uVar5 + iVar3;
          iVar8 = iVar8 + 1;
        } while (uVar5 < uVar14);
      }
    }
    else if (iVar8 == 2) {
      if (uVar14 != 0) {
        uVar5 = 0;
        iVar8 = 0;
        do {
          in_fpscr = in_fpscr & 0xfffffff;
          if (param_1 == param_2) {
LAB_0002056e:
            fVar16 = param_2;
          }
          else {
            fVar16 = (float)VectorUnsignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
            fVar16 = fVar16 * fVar18;
            uVar9 = in_fpscr | (uint)(fVar16 < 1.0) << 0x1f;
            in_fpscr = uVar9 | (uint)NAN(fVar16) << 0x1c;
            if ((byte)(uVar9 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0002056e;
            fVar16 = param_1 + (param_2 - param_1) * fVar16;
          }
          lVar20 = __aeabi_f2lz(fVar16 * -2.1474836e+09);
          uVar12 = *(uint *)(param_5 + uVar5 * 4);
          lVar2 = lVar20 * *(int *)(param_4 + uVar5 * 4);
          iVar3 = (int)((ulonglong)lVar2 >> 0x20);
          uVar9 = (uint)lVar2 >> 0x1f | iVar3 * 2;
          uVar10 = uVar9 + uVar12;
          iVar3 = (iVar3 >> 0x1f) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar9,uVar12);
          if ((int)(-(uint)(0x7fffffff < uVar10) - iVar3) < 0 ==
              (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x7fffffff < uVar10)))) {
            if ((int)((iVar3 + 1) - (uint)(uVar10 < 0x80000000)) < 0 !=
                (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar10 < 0x80000000)))) {
              uVar10 = 0x80000000;
            }
          }
          else {
            uVar10 = 0x7fffffff;
          }
          iVar13 = uVar5 * 4 + 4;
          *(uint *)(param_5 + uVar5 * 4) = uVar10;
          lVar20 = lVar20 * *(int *)(param_4 + iVar13);
          uVar12 = *(uint *)(param_5 + iVar13);
          iVar3 = (int)((ulonglong)lVar20 >> 0x20);
          uVar9 = (uint)lVar20 >> 0x1f | iVar3 * 2;
          uVar10 = uVar9 + uVar12;
          iVar3 = (iVar3 >> 0x1f) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar9,uVar12);
          if ((int)(-(uint)(0x7fffffff < uVar10) - iVar3) < 0 ==
              (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x7fffffff < uVar10)))) {
            if ((int)((iVar3 + 1) - (uint)(uVar10 < 0x80000000)) < 0 !=
                (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar10 < 0x80000000)))) {
              uVar10 = 0x80000000;
            }
          }
          else {
            uVar10 = 0x7fffffff;
          }
          *(uint *)(param_5 + iVar13) = uVar10;
          iVar8 = iVar8 + 1;
          uVar5 = uVar5 + param_3[2];
        } while (uVar5 < uVar14);
      }
    }
    else {
      if (iVar8 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Mixer.cpp","doMix",0x79,
                     "not supported format(%d)\n",iVar8);
        return 0xfffff450;
      }
      if (uVar14 != 0) {
        pcVar11 = (char *)(param_4 + -1);
        pcVar4 = pcVar11 + uVar14;
        do {
          pcVar11 = pcVar11 + 1;
          *pcVar11 = *pcVar11 + -0x80;
        } while (pcVar4 != pcVar11);
        uVar5 = 0;
        do {
          if ((param_1 == param_2) || (1.0 <= fVar18 * 0.0)) {
            fVar16 = param_2;
          }
          else {
            fVar16 = param_1 + (param_2 - param_1) * fVar18 * 0.0;
          }
          uVar19 = VectorFloatToSignedFixed(fVar16,0x20,7);
          sVar1 = (short)*(char *)(param_5 + uVar5) +
                  (short)((int)(short)*(char *)(param_4 + uVar5) * (int)(short)uVar19 >> 7);
          if (sVar1 < 0x80) {
            if (sVar1 < -0x80) {
              uVar6 = 0x80;
            }
            else {
              uVar6 = (undefined1)sVar1;
            }
          }
          else {
            uVar6 = 0x7f;
          }
          iVar8 = uVar5 + 1;
          *(undefined1 *)(param_5 + uVar5) = uVar6;
          sVar1 = (short)*(char *)(param_5 + iVar8) +
                  (short)((int)(short)*(char *)(param_4 + iVar8) * (int)(short)uVar19 >> 7);
          if (sVar1 < 0x80) {
            if (sVar1 < -0x80) {
              uVar6 = 0x80;
            }
            else {
              uVar6 = (undefined1)sVar1;
            }
          }
          else {
            uVar6 = 0x7f;
          }
          *(undefined1 *)(param_5 + iVar8) = uVar6;
          uVar5 = uVar5 + param_3[2];
        } while (uVar5 < uVar14);
      }
    }
    uVar19 = 0;
  }
  return uVar19;
}



/* FUNCTION FUN_000206c0 @ 000206c0 */

undefined4 FUN_000206c0(float param_1,int *param_2,uint *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  
  iVar7 = *param_2;
  param_4 = param_2[2] * param_4;
  if (iVar7 == 1) {
    iVar7 = VectorFloatToSignedFixed(param_1,0x20,0xf);
    if (param_4 != 0) {
      puVar3 = param_3;
      do {
        iVar8 = iVar7 * (short)*puVar3 >> 0xf;
        if (0x7ffe < iVar8) {
          iVar8 = 0x7fff;
        }
        if (iVar8 < -0x8000) {
          iVar8 = -0x8000;
        }
        puVar4 = (uint *)((int)puVar3 + 2);
        *(short *)puVar3 = (short)iVar8;
        puVar3 = puVar4;
      } while ((uint *)((int)param_3 + param_4 * 2) != puVar4);
    }
  }
  else if (iVar7 == 2) {
    lVar10 = __aeabi_f2lz(param_1 * 2.1474836e+09);
    if (param_4 != 0) {
      puVar3 = param_3;
      do {
        puVar4 = puVar3 + 1;
        iVar7 = (int)((ulonglong)(lVar10 * (int)*puVar3) >> 0x20);
        uVar6 = (uint)(lVar10 * (int)*puVar3) >> 0x1f | iVar7 * 2;
        iVar7 = iVar7 >> 0x1f;
        if ((int)(-(uint)(0x7fffffff < uVar6) - iVar7) < 0 !=
            (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(0x7fffffff < uVar6)))) {
          uVar6 = 0x7fffffff;
          iVar7 = 0;
        }
        if ((int)((iVar7 + 1) - (uint)(uVar6 < 0x80000000)) < 0 !=
            (SBORROW4(iVar7,-1) != SBORROW4(iVar7 + 1,(uint)(uVar6 < 0x80000000)))) {
          uVar6 = 0x80000000;
        }
        *puVar3 = uVar6;
        puVar3 = puVar4;
      } while (param_3 + param_4 != puVar4);
    }
  }
  else {
    if (iVar7 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Mixer.cpp","doVolume",0xcd,
                   "not supported format(%d)\n",iVar7);
      return 0xfffff450;
    }
    if (param_4 != 0) {
      pbVar2 = (byte *)((int)param_3 + -1);
      pbVar5 = pbVar2 + param_4;
      pbVar1 = pbVar2;
      do {
        pbVar1 = pbVar1 + 1;
        *pbVar1 = *pbVar1 + 0x80;
      } while (pbVar5 != pbVar1);
      uVar9 = VectorFloatToSignedFixed(param_1,0x20,7);
      pbVar1 = pbVar2;
      do {
        pbVar1 = pbVar1 + 1;
        iVar7 = (int)(short)(char)*pbVar1 * (int)(short)uVar9 * 0x200 >> 0x10;
        if (0x7e < iVar7) {
          iVar7 = 0x7f;
        }
        if (iVar7 < -0x80) {
          iVar7 = -0x80;
        }
        *pbVar1 = (byte)iVar7;
      } while (pbVar5 != pbVar1);
      do {
        pbVar2 = pbVar2 + 1;
        *pbVar2 = *pbVar2 ^ 0x80;
      } while (pbVar5 != pbVar2);
    }
  }
  return 0;
}



/* FUNCTION FUN_0002081c @ 0002081c */

bool FUN_0002081c(uint param_1,int param_2)

{
  return param_2 < 3 && param_1 < 3;
}



/* FUNCTION FUN_00020834 @ 00020834 */

int * FUN_00020834(int *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  FUN_000255b4(param_3,param_2);
  iVar6 = 2;
  while( true ) {
    iVar1 = PropertyOpen(param_3,0x1011);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      param_1[0xb] = param_4;
      *(undefined1 *)(param_1 + 1) = 1;
      pcVar3 = strdup(param_3);
      param_1[8] = (int)pcVar3;
      puVar4 = operator_new(0xc);
      param_1[10] = (int)puVar4;
      puVar4[2] = *param_1;
      *puVar4 = &DAT_00057364;
      puVar4[1] = &((pthread_mutex_t *)(param_1 + 2))->__data;
      pvVar5 = operator_new(4);
      FUN_0003b3f4(pvVar5,param_1[10]);
      param_1[9] = (int)pvVar5;
      return param_1;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBase.cpp","PropertyBase",0x21,
                 "open %s failed:%s\n",param_3,pcVar3);
    if (iVar6 == 1) break;
    iVar6 = 1;
    FUN_00025698(param_3,param_2);
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/PropertyBase.cpp","PropertyBase",0x2a,
               "recover %s failed, now loading read-only %s\n",param_3,param_2);
  iVar6 = PropertyOpen(param_2,1);
  *param_1 = iVar6;
  if (iVar6 == 0) {
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBase.cpp","PropertyBase",0x2e,
                 "open %s failed:%s\n",param_2,pcVar3);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xb] = 0;
  pcVar3 = strdup(param_2);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = (int)pcVar3;
  return param_1;
}



/* FUNCTION FUN_000209d0 @ 000209d0 */

int * FUN_000209d0(int *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    FUN_0003b480(pvVar1);
    operator_delete(pvVar1,4);
  }
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete((void *)param_1[10],4);
  }
  free((void *)param_1[8]);
  if (*param_1 != 0) {
    PropertyClose();
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  return param_1;
}



/* FUNCTION FUN_00020a0c @ 00020a0c */

void FUN_00020a0c(int param_1)

{
  int __fd;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  FUN_0003b528();
  __fd = *(int *)**(undefined4 **)(param_1 + 0x24);
  ((int *)**(undefined4 **)(param_1 + 0x24))[3] = *(int *)(param_1 + 0x2c);
  if (__fd == -1) {
    return;
  }
  write(__fd,"r",1);
  return;
}



/* FUNCTION FUN_00020a28 @ 00020a28 */

void FUN_00020a28(int param_1)

{
  pthread_mutex_t *__mutex;
  
  __mutex = *(pthread_mutex_t **)(param_1 + 4);
  pthread_mutex_lock(__mutex);
  PropertySync(*(undefined4 *)(param_1 + 8));
  pthread_mutex_unlock(__mutex);
  return;
}



/* FUNCTION FUN_00020a50 @ 00020a50 */

int FUN_00020a50(char *param_1)

{
  FILE *__stream;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","XmlLoadFile",0x9a,
                 "fopen(%s) failed:%s\n",param_1,pcVar3);
    iVar1 = 0;
  }
  else {
    iVar1 = mxmlLoadFile(0,__stream);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","XmlLoadFile",
                   0xa0,"mxmlLoadFile %s failed\n",param_1);
    }
    fclose(__stream);
  }
  return iVar1;
}



/* FUNCTION FUN_00020af8 @ 00020af8 */

int * FUN_00020af8(int *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  FUN_000255b4(param_3,param_2);
  iVar1 = FUN_00020a50(param_3);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    FUN_00025698(param_3,param_2);
    iVar1 = FUN_00020a50(param_3);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","PropertyBaseEx",
                   0xd2,"recover %s failed, now loading read-only %s\n",param_3,param_2);
      iVar1 = FUN_00020a50(param_2);
      *param_1 = iVar1;
      *(undefined1 *)(param_1 + 1) = 0;
      param_1[0xb] = 0;
      pcVar2 = strdup(param_2);
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[8] = (int)pcVar2;
      return param_1;
    }
  }
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[0xb] = param_4;
  pcVar2 = strdup(param_3);
  param_1[8] = (int)pcVar2;
  puVar3 = operator_new(0x10);
  iVar1 = param_1[8];
  param_1[10] = (int)puVar3;
  puVar3[2] = *param_1;
  puVar3[3] = iVar1;
  *puVar3 = &DAT_0005737c;
  puVar3[1] = &((pthread_mutex_t *)(param_1 + 2))->__data;
  pvVar4 = operator_new(4);
  FUN_0003b3f4(pvVar4,param_1[10]);
  param_1[9] = (int)pvVar4;
  return param_1;
}



/* FUNCTION FUN_00020bf8 @ 00020bf8 */

undefined4 * FUN_00020bf8(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  uVar1 = FUN_00020a50(param_2);
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xb] = 0;
  pcVar2 = strdup(param_2);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = pcVar2;
  return param_1;
}



/* FUNCTION FUN_00020c34 @ 00020c34 */

int * FUN_00020c34(int *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    FUN_0003b480(pvVar1);
    operator_delete(pvVar1,4);
  }
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete((void *)param_1[10],4);
  }
  if (*param_1 != 0) {
    mxmlDelete();
  }
  free((void *)param_1[8]);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  return param_1;
}



/* FUNCTION FUN_00020c70 @ 00020c70 */

void FUN_00020c70(int param_1)

{
  int __fd;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  FUN_0003b528();
  __fd = *(int *)**(undefined4 **)(param_1 + 0x24);
  ((int *)**(undefined4 **)(param_1 + 0x24))[3] = *(int *)(param_1 + 0x2c);
  if (__fd == -1) {
    return;
  }
  write(__fd,"r",1);
  return;
}



/* FUNCTION FUN_00020c8c @ 00020c8c */

void FUN_00020c8c(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  char local_120 [128];
  char local_a0 [128];
  
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0x7c);
  snprintf(local_120,0x7f,"%s",param_2);
  FUN_000386cc(auStack_150,"src/PropertyBaseEx.cpp","xmlSaveFile",0x62,5,local_120);
  sVar1 = strlen(param_2);
  pcVar2 = malloc(sVar1 + 0x14);
  if (pcVar2 == (char *)0x0) {
    piVar4 = __errno_location();
    pcVar2 = strerror(*piVar4);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",0x69,
                 "malloc failed:%s\n",pcVar2);
  }
  else {
    sprintf(pcVar2,"%s.temp",param_2);
    __stream = fopen(pcVar2,"w+");
    if (__stream == (FILE *)0x0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",
                   0x74,"fopen(%s) failed:%s\n",pcVar2,pcVar5);
    }
    else {
      local_a0[0] = '\0';
      local_a0[1] = '\0';
      local_a0[2] = '\0';
      local_a0[3] = '\0';
      memset(local_a0 + 4,0,0x7c);
      snprintf(local_a0,0x7f,"%s",param_2);
      FUN_000386cc(auStack_138,"src/PropertyBaseEx.cpp","xmlSaveFile",0x7a,5,local_a0);
      iVar3 = mxmlSaveFile(param_1,__stream,0x20f01);
      if (iVar3 == -1) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",
                     0x7d,"xml save file(%s) failed\n",pcVar2);
        iVar3 = fclose(__stream);
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile"
                       ,0x80,"fclose(%s) failed:%s\n",pcVar2,pcVar5);
        }
        remove(pcVar2);
        free(pcVar2);
        FUN_000386ec(auStack_138);
        FUN_000386ec(auStack_150);
        return;
      }
      FUN_000386ec(auStack_138);
      iVar3 = fclose(__stream);
      if (iVar3 == 0) {
        rename(pcVar2,param_2);
      }
      else {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",
                     0x8a,"fclose(%s) failed:%s\n",pcVar2,pcVar5);
      }
    }
    free(pcVar2);
  }
  FUN_000386ec(auStack_150);
  return;
}



/* FUNCTION FUN_00020f00 @ 00020f00 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_00020f00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *__s1;
  
  __s1 = *(char **)(param_1 + 0x18);
  iVar1 = strcmp(__s1,"html");
  if ((((((iVar1 == 0) || (iVar1 = strcmp(__s1,"head"), iVar1 == 0)) ||
        (iVar1 = strcmp(__s1,"body"), iVar1 == 0)) ||
       ((iVar1 = strcmp(__s1,"pre"), iVar1 == 0 || ((*__s1 == 'p' && (__s1[1] == '\0')))))) ||
      ((*__s1 == 'h' &&
       ((((((__s1[1] == '1' && (__s1[2] == '\0')) || ((__s1[1] == '2' && (__s1[2] == '\0')))) ||
          ((__s1[1] == '3' && (__s1[2] == '\0')))) || ((__s1[1] == '4' && (__s1[2] == '\0')))) ||
        ((__s1[1] == '5' && (__s1[2] == '\0')))))))) || (iVar1 = strcmp(__s1,"h6"), iVar1 == 0)) {
    if (param_2 == 0 || param_2 == 3) {
      return "\n";
    }
    return (char *)0x0;
  }
  iVar1 = strcmp(__s1,"dl");
  if (iVar1 == 0) {
    return "\n";
  }
  iVar1 = strcmp(__s1,"ol");
  if (iVar1 == 0) {
    return "\n";
  }
  iVar1 = strcmp(__s1,"ul");
  if (iVar1 == 0) {
    return "\n";
  }
  iVar1 = strcmp(__s1,"dd");
  if (((iVar1 == 0) || (iVar1 = strcmp(__s1,"dt"), iVar1 == 0)) ||
     (iVar1 = strcmp(__s1,"li"), iVar1 == 0)) {
    if (param_2 == 0) {
      return "\t";
    }
    if (param_2 == 3) {
      return "\n";
    }
  }
  else {
    iVar1 = strncmp(__s1,"?xml",4);
    if (iVar1 != 0) {
      if (((param_2 == 0) || (iVar1 = strcmp(__s1,"choice"), iVar1 == 0)) ||
         ((iVar1 = strcmp(__s1,"option"), param_2 == 2 || (iVar1 == 0)))) {
        iVar2 = -1;
        for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
          iVar2 = iVar2 + 1;
        }
        if (iVar2 < 9) {
          if (iVar2 == -1) {
            iVar2 = 0;
          }
        }
        else {
          iVar2 = 8;
        }
        return &DAT_0003e11c + -iVar2;
      }
      if (param_2 == 3) {
        return "\n";
      }
      iVar1 = strcmp(__s1,"group");
      if (iVar1 == 0) {
        if (param_2 == 1) {
          return "\n";
        }
        return (char *)0x0;
      }
    }
    if (param_2 == 1) {
      return "\n";
    }
  }
  return (char *)0x0;
}



/* FUNCTION FUN_00021164 @ 00021164 */

undefined4 FUN_00021164(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x21) {
    switch(param_1) {
    case 1:
      *param_2 = "extEq.frontLeft.band";
      return 1;
    case 2:
      *param_2 = "extEq.frontRight.band";
      return 1;
    case 4:
      *param_2 = "extEq.surroundLeft.band";
      return 1;
    case 8:
      *param_2 = "extEq.surroundRight.band";
      return 1;
    case 0x10:
      *param_2 = "extEq.Center.band";
      return 1;
    case 0x20:
      *param_2 = "extEq.subwoofer.band";
      return 1;
    }
  }
  else if (param_1 == 0xffff) {
    *param_2 = "extEq.link.band";
    return 1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
               "ExtEqBandKeyFound",0x91,"Invalid channel:%d!!!!\n",param_1);
  return 0;
}



/* FUNCTION caseD_3 @ 000211b0 */

undefined4 switchD_00021170::caseD_3(undefined4 param_1)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
               "ExtEqBandKeyFound",0x91,"Invalid channel:%d!!!!\n",param_1);
  return 0;
}



/* FUNCTION FUN_00021240 @ 00021240 */

undefined4 FUN_00021240(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x21) {
    switch(param_1) {
    case 1:
      *param_2 = "speakerDelay.frontLeft";
      return 1;
    case 2:
      *param_2 = "speakerDelay.frontRight";
      return 1;
    case 4:
      *param_2 = "speakerDelay.surroundLeft";
      return 1;
    case 8:
      *param_2 = "speakerDelay.surroundRight";
      return 1;
    case 0x10:
      *param_2 = "speakerDelay.center";
      return 1;
    case 0x20:
      *param_2 = "speakerDelay.subwoofer";
      return 1;
    }
  }
  else if (param_1 == 0xffff) {
    *param_2 = "speakerDelay.link";
    return 1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
               "SpeakerDelayPropertyKeyFound",0x6f,"Invalid channel:%d!!!!\n",param_1);
  return 0;
}



/* FUNCTION caseD_3 @ 0002128c */

undefined4 switchD_0002124c::caseD_3(undefined4 param_1)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
               "SpeakerDelayPropertyKeyFound",0x6f,"Invalid channel:%d!!!!\n",param_1);
  return 0;
}



/* FUNCTION FUN_0002131c @ 0002131c */

undefined4 FUN_0002131c(undefined4 param_1)

{
  FUN_00020834();
  return param_1;
}



/* FUNCTION FUN_00021328 @ 00021328 */

undefined4 FUN_00021328(undefined4 param_1)

{
  FUN_000209d0();
  return param_1;
}



/* FUNCTION FUN_00021334 @ 00021334 */

undefined4 FUN_00021334(float param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerAppProperty.cpp","saveSpeakerDelay",0xa5,10,0);
  if (*param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "saveSpeakerDelay",0xa6,"invalid property, please check if %s exist\n",param_2[8]);
  }
  else if ((char)param_2[1] == '\0') {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "saveSpeakerDelay",0xa7,"%s can\'t be save, please check its access permissions\n",
                 param_2[8]);
  }
  else {
    local_44 = 0;
    iVar1 = FUN_00021240(param_3,&local_44);
    if (iVar1 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_2 + 2));
      iVar1 = FUN_00025090(param_1,*param_2,local_44);
      if (iVar1 == 0) {
        FUN_00020a0c(param_2);
        uVar2 = 0;
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                     "saveSpeakerDelay",0xb6,"save(delay:%f==>key:%s) failed\n",(double)param_1,
                     local_44);
        uVar2 = 0xffffffff;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 2));
      goto LAB_000213a8;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "saveSpeakerDelay",0xae,"SpeakerDelayPropertyKeyFound(channel:%d) failed\n",param_3
                );
  }
  uVar2 = 0xffffffff;
LAB_000213a8:
  FUN_000386ec(auStack_40);
  return uVar2;
}



/* FUNCTION FUN_000214a8 @ 000214a8 */

undefined4 FUN_000214a8(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  if (*param_1 == 0) {
    uVar2 = 0xffffffff;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                 "readSpeakerDelay",0xc4,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    local_14 = 0;
    iVar1 = FUN_00021240(param_2,&local_14);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                   "readSpeakerDelay",0xcb,"SpeakerDelayPropertyKeyFound(channel:%d) failed\n",
                   param_2);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      iVar1 = FUN_000250f8(*param_1,local_14,param_3);
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                     "readSpeakerDelay",0xd3,"read(delay:%f==>key:%s) failed\n",(double)*param_3,
                     local_14);
        uVar2 = 0xffffffff;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
    }
  }
  return uVar2;
}



/* FUNCTION FUN_000215b0 @ 000215b0 */

undefined4 FUN_000215b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_104;
  undefined1 auStack_100 [24];
  char local_e8 [12];
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  char local_a8 [132];
  
  FUN_000386cc(auStack_100,"src/ServerAppProperty.cpp","saveEqualizer",0xdc,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","saveEqualizer",
                 0xdd,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else if ((char)param_1[1] == '\0') {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","saveEqualizer",
                 0xde,"%s can\'t be save, please check its access permissions\n",param_1[8]);
  }
  else {
    local_e8[0] = '\0';
    local_e8[1] = '\0';
    local_e8[2] = '\0';
    local_e8[3] = '\0';
    local_b4 = 0;
    local_104 = 0;
    local_a8[0] = '\0';
    local_a8[1] = '\0';
    local_a8[2] = '\0';
    local_a8[3] = '\0';
    local_e8[4] = '\0';
    local_e8[5] = '\0';
    local_e8[6] = '\0';
    local_e8[7] = '\0';
    local_e8[8] = '\0';
    local_e8[9] = '\0';
    local_e8[10] = '\0';
    local_e8[0xb] = '\0';
    uStack_dc = 0;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_bc = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    memset(local_a8 + 4,0,0x7c);
    iVar1 = FUN_00021164(*param_2,&local_104);
    if (iVar1 != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      iVar1 = 0;
      do {
        snprintf(local_a8,0x80,"%d %u %f %f %d %d %d",param_2[1],(uint)*(ushort *)(param_2 + 2),
                 (double)(float)param_2[3],(double)(float)param_2[4],param_2[5],param_2[6],
                 param_2[7]);
        snprintf(local_e8,0x40,"%s%d",local_104,iVar1);
        iVar2 = PropertySet(*param_1,local_e8,local_a8,0);
        if (iVar2 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                       "saveEqualizer",0xfc,"save(band[%d]==>key:%s) failed\n",iVar1,local_e8);
          uVar3 = 0xffffffff;
          goto LAB_000216d2;
        }
        iVar1 = iVar1 + 1;
        param_2 = param_2 + 7;
      } while (iVar1 != 0x14);
      FUN_00020a0c(param_1);
      uVar3 = 0;
LAB_000216d2:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_000216d8;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","saveEqualizer",
                 0xe8,"ExtEqBandKeyFound(channel:%d) failed\n",*param_2);
  }
  uVar3 = 0xffffffff;
LAB_000216d8:
  FUN_000386ec(auStack_100);
  return uVar3;
}



/* FUNCTION FUN_000217bc @ 000217bc */

undefined4 FUN_000217bc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_ec;
  char local_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [128];
  
  if (*param_1 == 0) {
    uVar4 = 0xffffffff;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp","readEqualizer",
                 0x10b,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 0;
    local_b4 = 0;
    local_e8[0] = '\0';
    local_e8[1] = '\0';
    local_e8[2] = '\0';
    local_e8[3] = '\0';
    local_e8[4] = '\0';
    local_e8[5] = '\0';
    local_e8[6] = '\0';
    local_e8[7] = '\0';
    local_ec = 0;
    local_d4 = 0;
    local_a8 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_bc = 0;
    uStack_b0 = 0;
    uStack_d0 = uStack_e0;
    uStack_c8 = uStack_e0;
    uStack_c0 = uStack_e0;
    uStack_b8 = uStack_e0;
    uStack_ac = uStack_e0;
    memset(auStack_a4,0,0x7c);
    iVar1 = FUN_00021164(*param_2,&local_ec);
    if (iVar1 == 0) {
      uVar4 = 0xffffffff;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                   "readEqualizer",0x115,"ExtEqBandKeyFound(channel:%d) failed\n",*param_2);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      puVar2 = param_2 + 1;
      do {
        snprintf(local_e8,0x40,"%s%d",local_ec,iVar3);
        iVar1 = PropertyGet(*param_1,local_e8,&local_a8,0x80);
        if (iVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
                       "readEqualizer",0x121,"read(band[%d]==>key:%s) failed\n",iVar3,local_e8);
          uVar4 = 0xffffffff;
          break;
        }
        iVar3 = iVar3 + 1;
        __isoc99_sscanf(&local_a8,"%d %hu %f %f %d %d %d",puVar2,puVar2 + 1,puVar2 + 2,puVar2 + 3,
                        puVar2 + 4,puVar2 + 5,puVar2 + 6);
        uVar4 = 0;
        puVar2 = puVar2 + 7;
      } while (iVar3 != 0x14);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
    }
  }
  return uVar4;
}



/* FUNCTION FUN_0002195c @ 0002195c */

void FUN_0002195c(void)

{
  return;
}



/* FUNCTION FUN_00022014 @ 00022014 */

undefined4 FUN_00022014(float param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  
  local_c = param_1;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp","setDpsUserGain",
               0x125,"gain %f\n",(double)param_1);
  iVar1 = (**(code **)(**(int **)(param_2 + 0xc) + 0x30))
                    (*(int **)(param_2 + 0xc),0x1013,&local_c,4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_0002207c @ 0002207c */

void * FUN_0002207c(void *param_1)

{
  FUN_0002195c();
  operator_delete(param_1,0x10);
  return param_1;
}



/* FUNCTION FUN_00022098 @ 00022098 */

undefined4 FUN_00022098(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_000215b0(DAT_00058558);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x100b,param_2,0x234,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_000220d8 @ 000220d8 */

undefined4 FUN_000220d8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00021334(DAT_00058558);
  local_18 = param_3;
  local_14 = param_1;
  iVar1 = (**(code **)(**(int **)(param_2 + 0xc) + 0x30))(*(int **)(param_2 + 0xc),0x1017,&local_18)
  ;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_00023640 @ 00023640 */

void FUN_00023640(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
               "InitExtEqualizerDefaultValue",0x23,"Use default eBiquadType:%d\n",6);
  iVar2 = 1;
  puVar1 = (undefined4 *)(param_1 + 4);
  do {
    puVar1[-1] = 6;
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    if (iVar2 == 0x12) {
      puVar1[-1] = 0;
    }
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (iVar2 == 0x12) {
      puVar1[4] = 1;
    }
    else if (iVar2 == 0x14) {
      return;
    }
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + 1;
  } while( true );
}



/* FUNCTION FUN_000236b0 @ 000236b0 */

void FUN_000236b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_25c;
  undefined1 auStack_258 [564];
  
  memset(&local_25c,0,0x234);
  local_25c = 0xffff;
  iVar1 = FUN_000217bc(param_1,&local_25c);
  if (iVar1 != 0) {
    FUN_00023640(auStack_258);
  }
  uVar2 = (**(code **)(*param_2 + 0x30))(param_2,0x100b,&local_25c,0x234);
  iVar4 = 6;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp","InitExtEqualizer",
               0x3c,"Init ExtEqualizer[nChannel:%d] control ret:%d\n",local_25c,uVar2);
  iVar1 = 1;
  do {
    if (iVar1 != 0x10) {
      memset(&local_25c,0,0x234);
      local_25c = iVar1;
      iVar3 = FUN_000217bc(param_1,&local_25c);
      if (iVar3 != 0) {
        FUN_00023640(auStack_258);
      }
      uVar2 = (**(code **)(*param_2 + 0x30))(param_2,0x100b,&local_25c,0x234);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
                   "InitExtEqualizer",0x4a,"Init ExtEqualizer[nChannel:%d] control ret:%d\n",
                   local_25c,uVar2);
    }
    iVar4 = iVar4 + -1;
    iVar1 = iVar1 << 1;
  } while (iVar4 != 0);
  return;
}



/* FUNCTION FUN_000237d0 @ 000237d0 */

void FUN_000237d0(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerAppSetting.cpp",&DAT_0003cb10,0x50,1,0);
  uVar4 = *param_1;
  uVar3 = *param_2;
  pvVar1 = operator_new(0x30);
  FUN_0002131c(pvVar1,uVar4,uVar3,param_4);
  iVar6 = 1;
  iVar5 = 6;
  DAT_00058558 = pvVar1;
  do {
    iVar2 = FUN_000214a8(pvVar1,iVar6,&local_4c);
    if (iVar2 != 0) {
      local_4c = 0;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
                   "InitSpeakerDelay",0x18,"Use default speaker delay:%f\n",0);
    }
    local_44 = local_4c;
    local_48 = iVar6;
    (**(code **)(*param_3 + 0x30))(param_3,0x1017,&local_48,8);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerAppSetting.cpp",
                 "InitSpeakerDelay",0x1d,"Init speaker[id:%d] delay:%f control ret:%d\n",iVar6);
    iVar6 = iVar6 << 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_000236b0(DAT_00058558,param_3);
  FUN_000386ec(auStack_40);
  return;
}



/* FUNCTION FUN_00023928 @ 00023928 */

void FUN_00023928(void)

{
  void *pvVar1;
  
  pvVar1 = DAT_00058558;
  if (DAT_00058558 != (void *)0x0) {
    FUN_00021328(DAT_00058558);
    operator_delete(pvVar1,0x30);
    DAT_00058558 = (void *)0x0;
  }
  return;
}



/* FUNCTION FUN_00023954 @ 00023954 */

void FUN_00023954(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_LAB_000239c8_1_000573c4;
  param_1[1] = &PTR_LAB_000237cc_1_000574c0;
  return;
}



/* FUNCTION FUN_000239f0 @ 000239f0 */

void FUN_000239f0(void)

{
  return;
}



/* FUNCTION FUN_00023af0 @ 00023af0 */

void * FUN_00023af0(void *param_1)

{
  FUN_000239f0();
  operator_delete(param_1,0x10);
  return param_1;
}



/* FUNCTION FUN_00023b0c @ 00023b0c */

undefined4 * FUN_00023b0c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  switch(*param_2) {
  case 0:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                 0x80,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 1:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                 0x85,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 2:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                   0x8c,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 8))(param_1);
    *puVar2 = uVar1;
    *param_4 = 4;
    return puVar2;
  case 3:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                   0x96,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    *puVar2 = uVar1;
    *param_4 = 4;
    return puVar2;
  case 4:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                   0xa0,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
    *puVar2 = uVar1;
    *param_4 = 4;
    return puVar2;
  case 5:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                   0xaa,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    *puVar2 = uVar1;
    *param_4 = 4;
    return puVar2;
  case 6:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                   0xb4,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1);
    *puVar2 = uVar1;
    *param_4 = 4;
    return puVar2;
  case 7:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                   0xbe,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1);
    *puVar2 = uVar1;
    *param_4 = 4;
    return puVar2;
  case 8:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                   200,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  default:
    puVar2 = (undefined4 *)0x0;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp","transform",
                 0xd0,"unkown command\n");
  }
  return puVar2;
}



/* FUNCTION FUN_00023e60 @ 00023e60 */

void FUN_00023e60(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_000239f0_1_0005750c;
  param_1[1] = &PTR_LAB_00023e5c_1_0005753c;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerCodecSetting.cpp",
                 "ServerCodecSetting",0x17,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_00023ec4 @ 00023ec4 */

int * FUN_00023ec4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];
  
  FUN_000386cc(auStack_28,"src/ServerConfig.cpp","ServerConfig",0x10,0x14,0);
  iVar1 = PropertyOpen(*param_2,1);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = *param_2;
    uVar3 = 1;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp","ServerConfig",0x14,
                 "PropertyOpen(%s) flags:%d failed\n",uVar2,1);
    if (*param_1 == 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerConfig.cpp","ServerConfig",0x16
                   ,"mImpl\n",uVar2,uVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  FUN_000386ec(auStack_28);
  return param_1;
}



/* FUNCTION FUN_00023f8c @ 00023f8c */

int * FUN_00023f8c(int *param_1)

{
  if (*param_1 != 0) {
    PropertyClose();
  }
  return param_1;
}



/* FUNCTION FUN_00023f9c @ 00023f9c */

int FUN_00023f9c(undefined4 *param_1,uint param_2)

{
  int iVar1;
  char local_98 [132];
  
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  iVar1 = PropertyGet(*param_1,"setting.dirs.default",local_98,0x7f);
  if (iVar1 == 0) {
    strlen(local_98);
    std::__cxx11::string::_M_replace(param_2,0,*(char **)(param_2 + 4),(uint)local_98);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp","getDefaultPropertyDir"
               ,0x28,"PropertyGet key:%s failed\n","setting.dirs.default");
  return iVar1;
}



/* FUNCTION FUN_00024020 @ 00024020 */

int FUN_00024020(undefined4 *param_1,uint param_2)

{
  int iVar1;
  char local_98 [132];
  
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  iVar1 = PropertyGet(*param_1,"setting.dirs.customize",local_98,0x7f);
  if (iVar1 == 0) {
    strlen(local_98);
    std::__cxx11::string::_M_replace(param_2,0,*(char **)(param_2 + 4),(uint)local_98);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp",
               "getCustomizePropertyDir",0x37,"PropertyGet key:%s failed\n","setting.dirs.customize"
              );
  return iVar1;
}



/* FUNCTION FUN_000240a4 @ 000240a4 */

undefined4 FUN_000240a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00024f60(*param_1,"setting.volumeStrategy",param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp","getVolumeStrategy",
                 0x45,"read(key:%s) failed\n","setting.volumeStrategy");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_000240f8 @ 000240f8 */

undefined4 FUN_000240f8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00024f60(*param_1,"setting.syncDelay",param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp","getSyncDelay",0x50,
                 "read(key:%s) failed\n","setting.syncDelay");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_00024154 @ 00024154 */

undefined4 FUN_00024154(int param_1,undefined4 *param_2,longlong *param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_24;
  timespec local_20;
  
  local_24 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x6004,&local_24,4);
  if (iVar2 == 0) {
    lVar1 = (ulonglong)local_24 * (ulonglong)*(uint *)(param_1 + 0x10);
    uVar3 = __aeabi_uldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),48000,0);
    *param_2 = uVar3;
    local_20.tv_sec = iVar2;
    local_20.tv_nsec = iVar2;
    clock_gettime(1,&local_20);
    *param_3 = (longlong)local_20.tv_sec * 1000000000 + (longlong)local_20.tv_nsec;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffdce0;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "getFifoOutPutSampleCounter",0x3c,"get sample count from driver failed\n");
  }
  return uVar3;
}



/* FUNCTION FUN_000241f0 @ 000241f0 */

undefined4 * FUN_000241f0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)param_1[3];
  *param_1 = &PTR_FUN_000241f0_1_00057588;
  param_1[1] = &PTR_LAB_00024260_1_000575a4;
  iVar1 = (**(code **)(iVar1 + 0x30))((int *)param_1[3],0x6002,0);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
               "~ServerFifoSetting",0x2b,"disable apt failed\n");
  return param_1;
}



/* FUNCTION FUN_00024268 @ 00024268 */

void * FUN_00024268(void *param_1)

{
  FUN_000241f0();
  operator_delete(param_1,0x14);
  return param_1;
}



/* FUNCTION FUN_00024284 @ 00024284 */

undefined4 * FUN_00024284(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  switch(*param_2) {
  case 0:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",0x5d
                 ,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 1:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",0x62
                 ,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 2:
    puVar2 = (undefined4 *)FUN_0003a8bc(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",
                   0x75,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1,puVar2 + 1,puVar2 + 2);
    *puVar2 = uVar1;
    *param_4 = 0x10;
    return puVar2;
  case 3:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",
                   0x6a,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    if (*(code **)(*param_1 + 8) == (code *)&LAB_0002414c_1) {
      uVar1 = 0;
      param_1[4] = param_2[1];
    }
    else {
      uVar1 = (**(code **)(*param_1 + 8))(param_1);
    }
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  default:
    puVar2 = (undefined4 *)0x0;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp","transform",0x7d
                 ,"unkown command\n");
  }
  return puVar2;
}



/* FUNCTION FUN_0002441c @ 0002441c */

undefined4 * FUN_0002441c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_000241f0_1_00057588;
  param_1[1] = &PTR_LAB_00024260_1_000575a4;
  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "ServerFifoSetting",0x17,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar1 = *param_2;
  param_1[4] = 48000;
  iVar1 = (**(code **)(iVar1 + 0x30))(param_2,0x6000,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "ServerFifoSetting",0x1b,"init apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],0x6003,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "ServerFifoSetting",0x1f,"reset apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],0x6001,0);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
               "ServerFifoSetting",0x23,"enable apt failed\n");
  return param_1;
}



/* FUNCTION FUN_00024564 @ 00024564 */

void FUN_00024564(void)

{
  return;
}



/* FUNCTION FUN_00024594 @ 00024594 */

void * FUN_00024594(void *param_1)

{
  FUN_00024564();
  operator_delete(param_1,0x10);
  return param_1;
}



/* FUNCTION FUN_000245b0 @ 000245b0 */

undefined4 * FUN_000245b0(int *param_1,uint *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  if (uVar3 == 2) {
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",
                   0x41,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 8))(param_2[1],param_1);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  }
  if (2 < uVar3) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",0x49,
                 "unkown command\n");
    return (undefined4 *)0x0;
  }
  if (uVar3 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",0x33,
                 "0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp","transform",0x38,
               "0\n");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION FUN_000246e0 @ 000246e0 */

void FUN_000246e0(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00024564_1_000575f0;
  param_1[1] = &PTR_LAB_000246dc_1_00057608;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMicSetting.cpp",
                 "ServerMicSetting",0x14,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_00024744 @ 00024744 */

void FUN_00024744(void)

{
  return;
}



/* FUNCTION FUN_00024830 @ 00024830 */

undefined4 FUN_00024830(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;
  
  local_c = (uint)(param_2 != 0);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),0x3003,&local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_00024890 @ 00024890 */

void * FUN_00024890(void *param_1)

{
  FUN_00024744();
  operator_delete(param_1,0x10);
  return param_1;
}



/* FUNCTION FUN_000248ac @ 000248ac */

undefined4 FUN_000248ac(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_24 = *param_2;
  local_20 = FUN_00038c80(*(undefined1 *)(param_2 + 1));
  local_1c = FUN_00038c80(*(undefined1 *)((int)param_2 + 5));
  local_14 = FUN_00038c80(*(undefined1 *)((int)param_2 + 6));
  local_18 = FUN_00038c80(*(undefined1 *)((int)param_2 + 7));
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x3002,&local_24,0x14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_00024904 @ 00024904 */

undefined4 FUN_00024904(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_24 = *param_2;
  local_20 = FUN_00038c80(*(undefined1 *)(param_2 + 1));
  local_1c = FUN_00038c80(*(undefined1 *)((int)param_2 + 5));
  local_14 = FUN_00038c80(*(undefined1 *)((int)param_2 + 6));
  local_18 = FUN_00038c80(*(undefined1 *)((int)param_2 + 7));
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x3004,&local_24,0x14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_0002495c @ 0002495c */

undefined4 FUN_0002495c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_24 = *param_2;
  local_20 = FUN_00038c80(*(undefined1 *)(param_2 + 1));
  local_1c = FUN_00038c80(*(undefined1 *)((int)param_2 + 5));
  local_14 = FUN_00038c80(*(undefined1 *)((int)param_2 + 6));
  local_18 = FUN_00038c80(*(undefined1 *)((int)param_2 + 7));
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x3005,&local_24,0x14);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_000249b4 @ 000249b4 */

undefined4 * FUN_000249b4(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  switch(*param_2) {
  case 0:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                 0xcb,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 1:
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                 0xd0,"0\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  case 2:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xd9,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)*param_1)(param_1,param_2[1]);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 3:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xee,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 4))(param_1,param_2[1]);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 4:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xf9,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 8))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 5:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x13b,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2[1] != 0);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 6:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x104,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 7:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x10f,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 8:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x11a,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 9:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x125,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 10:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x130,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2 + 1);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 0xb:
    puVar2 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0x146,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2[1],param_2[2] != 0);
    *puVar2 = uVar1;
    *param_4 = 4;
    break;
  case 0xc:
    puVar2 = (undefined4 *)FUN_0003a8bc(8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                   0xe3,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1,puVar2 + 1);
    *puVar2 = uVar1;
    *param_4 = 8;
    break;
  default:
    puVar2 = (undefined4 *)0x0;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp","transform",
                 0x14e,"unkown command\n");
  }
  return puVar2;
}



/* FUNCTION FUN_00024e98 @ 00024e98 */

void FUN_00024e98(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_LAB_00024748_1_00057660;
  param_1[1] = &PTR_LAB_00024e94_1_000576a0;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerMixerSetting.cpp",
                 "ServerMixerSetting",0x18,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_00024f60 @ 00024f60 */

int FUN_00024f60(int param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    iVar1 = -1;
    *param_3 = 0;
  }
  else {
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    lVar2 = 0;
    local_24 = 0;
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    uStack_40 = uStack_50;
    uStack_38 = uStack_50;
    uStack_30 = uStack_50;
    uStack_28 = uStack_50;
    uStack_1c = uStack_50;
    iVar1 = PropertyGet(param_1,param_2,local_58,0x40);
    if (iVar1 == 0) {
      lVar2 = strtol(local_58,(char **)0x0,10);
    }
    *param_3 = lVar2;
  }
  return iVar1;
}



/* FUNCTION FUN_00024fbc @ 00024fbc */

undefined4 FUN_00024fbc(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char local_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\0';
    local_1c = 0;
    local_50[4] = '\0';
    local_50[5] = '\0';
    local_50[6] = '\0';
    local_50[7] = '\0';
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    uStack_18 = 0;
    if (param_3 == 0) {
      pcVar2 = "false";
    }
    else {
      pcVar2 = "true";
    }
    uStack_38 = uStack_48;
    uStack_30 = uStack_48;
    uStack_28 = uStack_48;
    uStack_20 = uStack_48;
    uStack_14 = uStack_48;
    snprintf(local_50,0x40,"%s",pcVar2);
    uVar1 = PropertySet(param_1,param_2,local_50,0);
  }
  return uVar1;
}



/* FUNCTION FUN_0002502c @ 0002502c */

int FUN_0002502c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    bVar3 = false;
    iVar1 = -1;
  }
  else {
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    uStack_40 = uStack_50;
    uStack_38 = uStack_50;
    uStack_30 = uStack_50;
    uStack_28 = uStack_50;
    uStack_1c = uStack_50;
    iVar1 = PropertyGet(param_1,param_2,local_58,0x40);
    bVar3 = false;
    if (iVar1 == 0) {
      iVar2 = strcmp(local_58,"true");
      bVar3 = iVar2 == 0;
    }
  }
  *(bool *)param_3 = bVar3;
  return iVar1;
}



/* FUNCTION FUN_00025090 @ 00025090 */

undefined4
FUN_00025090(float param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_24 = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  uStack_20 = 0;
  uStack_40 = uStack_50;
  uStack_38 = uStack_50;
  uStack_30 = uStack_50;
  uStack_28 = uStack_50;
  uStack_1c = uStack_50;
  snprintf(local_58,0x40,"%f",param_5,(double)param_1);
  uVar1 = PropertySet(param_2,param_3,local_58,0);
  return uVar1;
}



/* FUNCTION FUN_000250f8 @ 000250f8 */

int FUN_000250f8(int param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  double dVar3;
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    iVar1 = -1;
    *param_3 = 0.0;
  }
  else {
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    uStack_40 = uStack_50;
    uStack_38 = uStack_50;
    uStack_30 = uStack_50;
    uStack_28 = uStack_50;
    uStack_1c = uStack_50;
    iVar1 = PropertyGet(param_1,param_2,local_58,0x40);
    fVar2 = 0.0;
    if (iVar1 == 0) {
      dVar3 = strtod(local_58,(char **)0x0);
      fVar2 = (float)dVar3;
    }
    *param_3 = fVar2;
  }
  return iVar1;
}



/* FUNCTION FUN_00025160 @ 00025160 */

void FUN_00025160(char *param_1)

{
  DIR *__dirp;
  int iVar1;
  
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    iVar1 = mkdir(param_1,0x1c0);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsInitDirPath",0x18,"mkdir(%s) ret:%d\n",param_1,iVar1);
    return;
  }
  closedir(__dirp);
  return;
}



/* FUNCTION FUN_000251bc @ 000251bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000251bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  code *local_254;
  undefined4 *local_250 [4];
  uint auStack_240 [3];
  locale alStack_234 [28];
  __basic_file<char> a_Stack_218 [80];
  code *local_1c8 [28];
  undefined4 local_158;
  undefined2 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  code *local_140 [2];
  undefined4 *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file<char> a_Stack_100 [80];
  code *local_b0 [28];
  undefined4 local_40;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar2 = __Init;
  pcVar4 = _ITM_registerTMCloneTable;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_b0[0] = (code *)&_ITM_registerTMCloneTable;
  local_30 = 0;
  uStack_2c = 0;
  local_140[0] = pcVar4;
  *(undefined4 *)((int)local_140 + *(int *)(_ITM_registerTMCloneTable + -0xc)) = __Init;
  local_140[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_140 + *(int *)(pcVar4 + -0xc)));
  local_140[0] = mxmlNewElement;
  local_b0[0] = std::ios_base::Init::Init;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar3 = std::filebuf::open((filebuf *)local_138,param_2,8);
  if (iVar3 == 0) {
    std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),0);
  }
  iVar3 = std::__basic_file<char>::is_open();
  if (iVar3 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsCopyFile",0x49,"%s open failed!!\n",param_2);
  }
  else {
    std::ios_base::ios_base((ios_base *)local_1c8);
    uVar1 = std::ios::vtable;
    iVar3 = _ITM_deregisterTMCloneTable;
    local_154 = 0;
    local_1c8[0] = (code *)&_ITM_registerTMCloneTable;
    local_158 = 0;
    local_150 = 0;
    uStack_14c = 0;
    local_148 = 0;
    uStack_144 = 0;
    iVar5 = *(int *)(_ITM_deregisterTMCloneTable + -0xc);
    local_254 = (code *)iVar3;
    *(undefined4 *)((ostream *)&local_254 + iVar5) = std::ios::vtable;
    std::ios::init((streambuf *)((ostream *)&local_254 + iVar5));
    local_254 = __aeabi_unwind_cpp_pr1;
    local_1c8[0] = abort;
    std::filebuf::filebuf((filebuf *)local_250);
    std::ios::init((streambuf *)local_1c8);
    iVar5 = std::filebuf::open((filebuf *)local_250,param_1,0x10);
    if (iVar5 == 0) {
      std::ios::clear((ostream *)&local_254 + *(int *)(local_254 + -0xc),
                      *(uint *)((int)auStack_240 + *(int *)(local_254 + -0xc)) | 4);
    }
    else {
      std::ios::clear((ostream *)&local_254 + *(int *)(local_254 + -0xc),0);
    }
    iVar5 = std::__basic_file<char>::is_open();
    if (iVar5 != 0) {
      std::ostream::operator<<((ostream *)&local_254,(streambuf *)local_138);
      iVar5 = std::filebuf::close();
      if (iVar5 == 0) {
        std::ios::clear((ostream *)&local_254 + *(int *)(local_254 + -0xc),
                        *(uint *)((int)auStack_240 + *(int *)(local_254 + -0xc)) | 4);
      }
      iVar5 = std::filebuf::close();
      if (iVar5 == 0) {
        std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                        *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
      }
      local_1c8[0] = abort;
      local_254 = __aeabi_unwind_cpp_pr1;
      local_250[0] = &std::ofstream::vtable;
      std::filebuf::close();
      std::__basic_file<char>::~__basic_file(a_Stack_218);
      local_250[0] = &std::ifstream::vtable;
      std::locale::~locale(alStack_234);
      local_254 = (code *)iVar3;
      *(undefined4 *)((ostream *)&local_254 + *(int *)(iVar3 + -0xc)) = uVar1;
      local_1c8[0] = (code *)&_ITM_registerTMCloneTable;
      std::ios_base::~ios_base((ios_base *)local_1c8);
      local_138[0] = &std::ofstream::vtable;
      local_140[0] = mxmlNewElement;
      local_b0[0] = std::ios_base::Init::Init;
      std::filebuf::close();
      goto LAB_0002538a;
    }
    iVar5 = std::filebuf::close();
    if (iVar5 == 0) {
      std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                      *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsCopyFile",0x50,"%s open failed!!\n",param_1);
    local_1c8[0] = abort;
    local_254 = __aeabi_unwind_cpp_pr1;
    local_250[0] = &std::ofstream::vtable;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_218);
    local_250[0] = &std::ifstream::vtable;
    std::locale::~locale(alStack_234);
    local_254 = (code *)iVar3;
    *(undefined4 *)((ostream *)&local_254 + *(int *)(iVar3 + -0xc)) = uVar1;
    local_1c8[0] = (code *)&_ITM_registerTMCloneTable;
    std::ios_base::~ios_base((ios_base *)local_1c8);
  }
  local_138[0] = &std::ofstream::vtable;
  local_b0[0] = std::ios_base::Init::Init;
  local_140[0] = mxmlNewElement;
  std::filebuf::close();
LAB_0002538a:
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = &std::ifstream::vtable;
  std::locale::~locale(alStack_11c);
  local_140[0] = pcVar4;
  *(undefined4 *)((int)local_140 + *(int *)(pcVar4 + -0xc)) = uVar2;
  local_140[1] = (code *)0x0;
  local_b0[0] = (code *)&_ITM_registerTMCloneTable;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return;
}



/* FUNCTION FUN_000255b4 @ 000255b4 */

void FUN_000255b4(char *param_1,undefined4 param_2)

{
  stat *__stat_buf;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_68 [44];
  int local_3c;
  
  __stat_buf = memset(auStack_68,0,0x58);
  iVar1 = __xstat(3,param_1,__stat_buf);
  if (iVar1 == 0) {
    if (local_3c != 0) {
      return;
    }
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsInitCustomizeFilePath",0x2d,
                 "%s size is zero, need remove invalid file\n",param_1);
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
                 "PropertyUtilsInitCustomizeFilePath",0x28,"stat(%s) failed:%s\n",param_1,pcVar3);
  }
  remove(param_1);
  FUN_000251bc(param_1,param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
               "PropertyUtilsInitCustomizeFilePath",0x37,"init property file(%s) with (%s)\n",
               param_1,param_2);
  return;
}



/* FUNCTION FUN_00025698 @ 00025698 */

void FUN_00025698(char *param_1,undefined4 param_2)

{
  remove(param_1);
  FUN_000251bc(param_1,param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerPropertyUtils.cpp",
               "PropertyUtilsRecoverCustomizeFilePath",0x41,"recover property file(%s) with (%s)\n",
               param_1,param_2);
  return;
}



/* FUNCTION FUN_000256f8 @ 000256f8 */

void FUN_000256f8(int *param_1)

{
  (**(code **)(*param_1 + 100))();
  *(undefined1 *)((int)param_1 + 0x5b) = 1;
  return;
}



/* FUNCTION FUN_00025714 @ 00025714 */

undefined4 * FUN_00025714(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x1f];
  *param_1 = &PTR_FUN_00025714_1_00057708;
  param_1[1] = &PTR_LAB_000257b4_1_00057784;
  param_1[3] = &PTR_DAT_000577a8;
  if (pvVar1 != (void *)0x0) {
    FUN_00037a60(pvVar1);
    operator_delete(pvVar1,0x40);
    param_1[0x1f] = 0;
  }
  pvVar1 = (void *)param_1[0x3e];
  if (pvVar1 != (void *)0x0) {
    FUN_00038f64(pvVar1);
    operator_delete(pvVar1,0x20);
  }
  pvVar1 = (void *)param_1[0x1e];
  if (pvVar1 != (void *)0x0) {
    FUN_0003baec(pvVar1);
    operator_delete(pvVar1,0x34);
    param_1[0x1e] = 0;
  }
  pvVar1 = (void *)param_1[0x35];
  if (pvVar1 != (void *)0x0) {
    FUN_0001fffc(pvVar1);
    operator_delete(pvVar1,0x28);
    param_1[0x35] = 0;
  }
  if ((void *)param_1[0x1b] != (void *)0x0) {
    operator_delete((void *)param_1[0x1b],1);
    param_1[0x1b] = 0;
  }
  param_1[0x1d] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x21));
  return param_1;
}



/* FUNCTION FUN_000257c4 @ 000257c4 */

void * FUN_000257c4(void *param_1)

{
  FUN_00025714();
  operator_delete(param_1,0x128);
  return param_1;
}



/* FUNCTION FUN_00025838 @ 00025838 */

undefined4 FUN_00025838(int param_1)

{
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",param_1 + 0x19,"src/ServerSink.cpp",&DAT_0003cff4,0x22f,
               "Ignore op\n");
  return 0;
}



/* FUNCTION FUN_0002587c @ 0002587c */

undefined4 FUN_0002587c(int param_1)

{
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",param_1 + 0x19,"src/ServerSink.cpp","unDuck",0x235,
               "Ignore op\n");
  return 0;
}



/* FUNCTION FUN_00025a02 @ 00025a02 */

undefined4 FUN_00025a02(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",param_1 + 0x19,"src/ServerSink.cpp","getPerLoopSize",0x1ce,
               "bad state[%d]\n",param_4);
  return 0xffffd8f1;
}



/* FUNCTION FUN_00025a5a @ 00025a5a */

undefined4 FUN_00025a5a(int param_1)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",param_1 + 0x19,"src/ServerSink.cpp","getTotalBufferSize",
               0x1d9,"bad state\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_00025de4 @ 00025de4 */

undefined4 FUN_00025de4(int *param_1,int *param_2,longlong *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  pthread_mutex_t *__mutex;
  undefined8 uVar6;
  longlong lVar7;
  int local_2c;
  timespec local_28;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x21);
  pthread_mutex_lock(__mutex);
  if (param_3 == (longlong *)0x0 || param_2 == (int *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",(int)param_1 + 0x19,"src/ServerSink.cpp",
                 "getOutPutSamples",0x1e6,"input pointer can not is NULL(0x%x|0x%x)!!!\n",param_2,
                 param_3);
    uVar5 = 0xfffff448;
  }
  else {
    if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
      uVar1 = (uint)*(byte *)(param_1 + 6);
    }
    else {
      uVar1 = (**(code **)(*param_1 + 8))(param_1);
    }
    if (uVar1 == 0) {
      iVar2 = param_1[0x39];
      *param_2 = param_1[0x38];
      param_2[1] = iVar2;
      lVar7 = FUN_0003b118();
      *param_3 = lVar7;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    uVar5 = 0;
    if (*(char *)((int)param_1 + 0x5a) != '\0') {
      local_2c = 0;
      if ((char)param_1[0x3d] == '\0') {
        param_2[0] = 0;
        param_2[1] = 0;
        pthread_mutex_unlock(__mutex);
        return 0;
      }
      iVar2 = (**(code **)(*(int *)param_1[4] + 0x14))((int *)param_1[4],param_1 + 1,&local_2c);
      if (iVar2 == 0) {
        iVar3 = param_1[0x3c];
        uVar1 = param_1[0x29];
        uVar4 = param_1[0x3a] + (local_2c - iVar3);
        param_1[0x3c] = local_2c;
        iVar3 = param_1[0x3b] + (uint)CARRY4(param_1[0x3a],local_2c - iVar3);
        param_1[0x3a] = uVar4;
        param_1[0x3b] = iVar3;
        uVar6 = __aeabi_uldivmod((int)((ulonglong)uVar1 * (ulonglong)uVar4),
                                 (int)((ulonglong)uVar1 * (ulonglong)uVar4 >> 0x20) +
                                 uVar4 * ((int)uVar1 >> 0x1f) + uVar1 * iVar3,48000,0);
        *(undefined8 *)param_2 = uVar6;
        local_28.tv_sec = iVar2;
        local_28.tv_nsec = iVar2;
        clock_gettime(1,&local_28);
        *param_3 = (longlong)local_28.tv_sec * 1000000000 + (longlong)local_28.tv_nsec;
        uVar5 = 0;
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSink.cpp","getOutPutSamples",
                     0x1fa,"get sample count from driver failed\n");
        uVar5 = 0xfffff060;
      }
    }
  }
  pthread_mutex_unlock(__mutex);
  return uVar5;
}



/* FUNCTION FUN_00026200 @ 00026200 */

undefined4 * FUN_00026200(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *__dest;
  
  param_1[2] = 0;
  param_1[5] = param_3;
  *param_1 = &PTR_FUN_00025714_1_00057708;
  param_1[1] = &PTR_LAB_000257b4_1_00057784;
  param_1[3] = &PTR_DAT_000577a8;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x21),(pthread_mutexattr_t *)0x0);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __dest = (char *)((int)param_1 + 0x19);
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  __dest[0] = '\0';
  __dest[1] = '\0';
  __dest[2] = '\0';
  __dest[3] = '\0';
  *(undefined4 *)((int)param_1 + 0x1d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x21) = uVar2;
  *(undefined4 *)((int)param_1 + 0x25) = uVar3;
  *(undefined4 *)((int)param_1 + 0x29) = 0;
  *(undefined4 *)((int)param_1 + 0x2d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x31) = uVar2;
  *(undefined4 *)((int)param_1 + 0x35) = uVar3;
  *(undefined4 *)((int)param_1 + 0x39) = 0;
  *(undefined4 *)((int)param_1 + 0x3d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x41) = uVar2;
  *(undefined4 *)((int)param_1 + 0x45) = uVar3;
  *(undefined4 *)((int)param_1 + 0x49) = 0;
  *(undefined4 *)((int)param_1 + 0x4d) = uVar1;
  *(undefined4 *)((int)param_1 + 0x51) = uVar2;
  *(undefined4 *)((int)param_1 + 0x55) = uVar3;
  strncpy(__dest,param_2,0x3f);
  *(undefined8 *)(param_1 + 0x38) = 0;
  param_1[0x29] = 8000;
  param_1[0x1d] = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x5b) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x35] = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  param_1[0x2a] = 8;
  param_1[0x30] = 0;
  param_1[0x28] = 1;
  param_1[0x1a] = 1;
  param_1[0x32] = 0;
  param_1[0x36] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x40) = 0;
  param_1[0x48] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  return param_1;
}



/* FUNCTION FUN_000262fc @ 000262fc */

bool FUN_000262fc(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0003b118();
  return (int)((ulonglong)uVar1 >> 0x20) - *(int *)(param_1 + 0x10c) ==
         (uint)((uint)uVar1 < *(uint *)(param_1 + 0x108)) &&
         (uint)uVar1 - *(uint *)(param_1 + 0x108) < 0x65;
}



/* FUNCTION FUN_0002631c @ 0002631c */

bool FUN_0002631c(int param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x84));
  iVar1 = *(int *)(param_1 + 0x80);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x84));
  return iVar1 != 0;
}



/* FUNCTION FUN_00026340 @ 00026340 */

undefined4 FUN_00026340(int param_1)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x84));
  uVar1 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar1 = FUN_00037d80();
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x84));
  return uVar1;
}



/* FUNCTION FUN_0002636c @ 0002636c */

void FUN_0002636c(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}



/* FUNCTION FUN_00026378 @ 00026378 */

undefined4 FUN_00026378(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x21));
  if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
    uVar1 = (uint)*(byte *)(param_1 + 6);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))(param_1);
  }
  if (uVar1 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerSink.cpp","updateShareBuffer",
                 0x99,"isPushMode()\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1[0x1d] != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",(int)param_1 + 0x19,"src/ServerSink.cpp",
                 "updateShareBuffer",0x9c,"share buffer is not null\n");
  }
  pvVar4 = (void *)param_1[0x1f];
  param_1[0x1d] = param_2;
  if (pvVar4 != (void *)0x0) {
    FUN_00037a60(pvVar4);
    operator_delete(pvVar4,0x40);
    param_2 = param_1[0x1d];
    param_1[0x1f] = 0;
  }
  uVar2 = FUN_0003bccc(param_2);
  uVar3 = FUN_0003bcd0(param_1[0x1d]);
  pvVar4 = operator_new(0x40);
  FUN_00037984(pvVar4,uVar2,uVar3,0);
  param_1[0x1f] = (int)pvVar4;
  FUN_0002636c(param_1,3,0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x21));
  return 0;
}



/* FUNCTION FUN_000269bc @ 000269bc */

undefined4 FUN_000269bc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}



/* FUNCTION FUN_000269c0 @ 000269c0 */

undefined4 FUN_000269c0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x21));
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  *(bool *)(param_1 + 6) = param_2 == -0x7ffffffb;
  pvVar1 = operator_new(0x20);
  iVar10 = (int)param_1 + 0x19;
  if ((char)param_1[6] == '\0') {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
  }
  FUN_000392d8(pvVar1,uVar7,iVar10,1);
  param_1[0x3e] = (int)pvVar1;
  iVar2 = FUN_0003796c(param_5);
  iVar3 = FUN_00037954(param_4);
  uVar4 = iVar2 * iVar3;
  uVar9 = uVar4 & ~((int)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    uVar9 = uVar4 + 7;
  }
  param_1[0x18] = 0x20;
  param_1[0x1a] = (int)uVar9 >> 3;
  iVar2 = (param_3 << 5) / 1000;
  param_1[0x17] = iVar2 * ((int)uVar9 >> 3);
  uVar5 = FUN_00037954(param_4);
  iVar8 = param_1[0x17];
  iVar11 = param_1[0x18];
  iVar6 = param_1[0x1a];
  iVar3 = param_3;
  uVar7 = param_5;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",iVar10,"src/ServerSink.cpp",&DAT_0003cb10,0x2a4,
               "samplerate %d channel:%d bitDepth:%d iFrameSize=%d iPerLoopTime=%d perLoopFrames=%d iPerLoopBytes=%d\n"
               ,param_3,param_5,uVar5,iVar6,iVar11,iVar2,iVar8);
  if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
    uVar9 = (uint)*(byte *)(param_1 + 6);
  }
  else {
    uVar9 = (**(code **)(*param_1 + 8))(param_1);
  }
  if (uVar9 == 0) {
    param_1[0x1c] = 0;
    param_1[0x19] = (param_3 * param_1[0x1a]) / 10;
    pvVar1 = malloc(param_1[0x1a]);
    param_1[0x1b] = (int)pvVar1;
    pvVar1 = operator_new(0x34);
    FUN_0003b6f8(pvVar1,param_1[0x19],0);
    param_1[0x1e] = (int)pvVar1;
    param_1[0x1d] = (int)pvVar1;
    uVar7 = FUN_0003bccc(pvVar1);
    uVar5 = FUN_0003bcd0(param_1[0x1d]);
    pvVar1 = operator_new(0x40);
    FUN_00037984(pvVar1,uVar7,uVar5,0);
    param_1[0x1f] = (int)pvVar1;
    uVar9 = FUN_00037954(param_4);
    uVar7 = FUN_0003796c(param_5);
    pvVar1 = operator_new(0x28);
    FUN_0001ffc4(pvVar1,param_3,(uVar9 & 0x7ff) >> 3,uVar7,0x28);
    param_1[0x35] = (int)pvVar1;
    param_1[0x36] = -1;
  }
  else {
    param_1[0x34] = 0;
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",iVar10,"src/ServerSink.cpp",&DAT_0003cb10,0x2b5,
                 "shouldn\'t reach here, please check source code.\n",iVar3,uVar7,uVar5,iVar6,iVar11
                 ,iVar2,iVar8);
  }
  param_1[0x27] = 0;
  iVar2 = FUN_0003796c(param_5);
  param_1[0x28] = iVar2;
  param_1[0x29] = param_3;
  iVar2 = FUN_00037954(param_4);
  param_1[0x2a] = iVar2;
  param_1[0x32] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x20] = 1;
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",iVar10,"src/ServerSink.cpp",&DAT_0003cb10,0x2c0,
               "lBufferedBytes=%ld.\n",param_1[0x34]);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x21));
  return 0;
}



/* FUNCTION FUN_00026c30 @ 00026c30 */

undefined4 FUN_00026c30(int *param_1,int param_2,int *param_3,int param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x21));
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  *(bool *)(param_1 + 6) = param_2 == -0x7ffffffb;
  pvVar1 = operator_new(0x20);
  iVar12 = (int)param_1 + 0x19;
  if ((char)param_1[6] == '\0') {
    uVar3 = 6;
  }
  else {
    uVar3 = 7;
  }
  FUN_000392d8(pvVar1,uVar3,iVar12,1);
  param_1[0x18] = 0x20;
  iVar8 = param_3[2];
  iVar14 = *param_3;
  param_1[0x3e] = (int)pvVar1;
  param_1[0x44] = iVar8;
  iVar8 = param_3[1];
  param_1[0x45] = iVar8;
  if (iVar14 == 0) {
    iVar4 = param_3[2];
    uVar5 = (uint)(param_3[3] * iVar8) >> 3;
    param_1[0x1a] = uVar5;
    iVar4 = ((iVar4 << 5) / 1000) * uVar5;
    param_1[0x17] = iVar4;
    iVar15 = param_3[2];
    iVar8 = uVar5 * ((param_4 * iVar15) / 1000);
    param_1[0x34] = iVar8;
  }
  else {
    iVar4 = 0x200;
    uVar5 = 1;
    param_1[0x17] = 0x200;
    param_1[0x1a] = 1;
    iVar15 = param_3[2];
    param_1[0x34] = param_4;
    iVar8 = param_4;
  }
  iVar9 = param_3[1];
  iVar13 = param_3[3];
  uVar3 = 0x20;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",iVar12,"src/ServerSink.cpp",&DAT_0003cb10,0x2dd,
               "ch:%d bitsPerSample:%d frameSize:%d loopsize:%d looptime:%d samplerate:%d codecType:%d latency:%d lBufferedBytes:%ld\n"
               ,iVar9,iVar13,uVar5,iVar4,0x20,iVar15,iVar14,param_4,iVar8);
  if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
    uVar2 = (uint)*(byte *)(param_1 + 6);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 8))(param_1);
  }
  if (uVar2 == 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",iVar12,"src/ServerSink.cpp",&DAT_0003cb10,0x2e3,
                 "shouldn\'t reach here, please check source code.\n",iVar9,iVar13,uVar5,iVar4,uVar3
                 ,iVar15,iVar14,param_4,iVar8);
  }
  piVar6 = param_3;
  piVar10 = param_1 + 0x27;
  do {
    piVar7 = piVar6 + 4;
    iVar14 = piVar6[1];
    piVar11 = piVar10 + 4;
    iVar8 = piVar6[2];
    iVar12 = piVar6[3];
    *piVar10 = *piVar6;
    piVar10[1] = iVar14;
    piVar10[2] = iVar8;
    piVar10[3] = iVar12;
    piVar6 = piVar7;
    piVar10 = piVar11;
  } while (piVar7 != param_3 + 8);
  *piVar11 = *piVar7;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x20] = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x21));
  return 0;
}



/* FUNCTION FUN_000274ac @ 000274ac */

void FUN_000274ac(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = FUN_0003b118();
  uVar2 = *(undefined8 *)(param_1 + 0x108);
  lVar4 = __aeabi_ldivmod(*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
                          *(int *)(param_1 + 0x114),*(int *)(param_1 + 0x114) >> 0x1f);
  lVar4 = lVar4 + (ulonglong)(uint)-(int)(lVar4 >> 0x3f);
  iVar1 = (int)((ulonglong)lVar4 >> 0x20);
  __aeabi_l2d((uint)lVar4 >> 1 | iVar1 * -0x80000000,iVar1 >> 1);
  lVar4 = *(longlong *)(param_1 + 0x100);
  lVar3 = lVar3 - *(longlong *)(param_1 + 0x100);
  __aeabi_ul2d((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
  VectorSub(uVar2,lVar4,8);
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_00037c6c(*(int *)(param_1 + 0x7c));
  }
  FUN_00038a1c(*(undefined4 *)(param_1 + 0x120));
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",param_1 + 0x19,"src/ServerSink.cpp","dumpInfo",0x2f9,
               "%s info: \n         startTime:%llu,currentTime:%llu,playingTime:%llu \n         sampleRate:%d(ava:%f) \n         ch:%d \n         total write:%llu \n         buffer free:%d \n         volume:%d(%f)"
               ,param_1 + 0x19);
  return;
}



/* FUNCTION FUN_000275b8 @ 000275b8 */

undefined4 FUN_000275b8(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x84));
  if (*(char *)(param_1 + 0xf6) == '\0') {
    FUN_0002636c(param_1,9);
    *(undefined1 *)(param_1 + 0xf6) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x84));
  return 0;
}



/* FUNCTION FUN_00027674 @ 00027674 */

void FUN_00027674(void)

{
  return;
}



/* FUNCTION FUN_0002793c @ 0002793c */

undefined4 FUN_0002793c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  local_18 = *param_3;
  local_14 = *(undefined2 *)(param_3 + 1);
  local_1c = param_2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x401a,&local_1c,0xc);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_000279d0 @ 000279d0 */

void * FUN_000279d0(void *param_1)

{
  FUN_00027674();
  operator_delete(param_1,0x20);
  return param_1;
}



/* FUNCTION FUN_000279ec @ 000279ec */

undefined4 FUN_000279ec(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = param_3;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "setInputDestination",0x12a,"[%s][%s]\n",param_2,param_3);
  iVar1 = strcmp(param_2,"uplink");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"S+BtPcmPhone2None");
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00027a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(*(int **)(param_1 + 0x10),param_3,0);
      return uVar2;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "setInputDestination",0x12f,"%s is an invalid src name!\n","S+BtPcmPhone2None",
                 pcVar3);
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "setInputDestination",0x134,"unknown tag(%s)\n",param_2,pcVar3);
  }
  return 0xffffdce0;
}



/* FUNCTION FUN_00027ad4 @ 00027ad4 */

int FUN_00027ad4(int param_1,char *param_2,char *param_3)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_34 [4];
  
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "setOutPutSource",0x39,"[%s][%s]\n",param_2,param_3);
  iVar2 = strcmp(param_2,"main");
  ppVar1 = DAT_00058564;
  if (iVar2 == 0) {
    pthread_mutex_lock(DAT_00058564);
    iVar2 = strcmp(param_3,"S+BtPcmPhone");
    if (iVar2 == 0) {
      if (DAT_00058561 == '\0') {
        DAT_00058561 = '\x01';
      }
      if ((DAT_00058560 != '\0') &&
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                            (*(int **)(param_1 + 0x10),"S+BtPcmPhone",0), iVar2 != 0)) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x49,"uplink source selected failed!!\n");
      }
    }
    else if ((DAT_00058561 != '\0') && (DAT_00058560 != '\0')) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                        (*(int **)(param_1 + 0x10),"S+BtPcmPhone2None",0);
      if (iVar2 != 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x54,"uplink source selected failed!!\n");
      }
      DAT_00058561 = '\0';
      DAT_00058560 = '\0';
    }
    pthread_mutex_unlock(ppVar1);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))
                      (*(int **)(param_1 + 0x1c),"S+AuxilNone",0);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x5e,"mTrack source to S+none failed\n");
      return -0x2320;
    }
    piVar3 = *(int **)(param_1 + 0x14);
LAB_00027b64:
    iVar2 = (**(code **)(*piVar3 + 0x18))(piVar3,param_3,0);
    return iVar2;
  }
  local_34[0] = strcmp(param_2,"second");
  ppVar1 = DAT_0005856c;
  if (local_34[0] != 0) {
    iVar2 = strcmp(param_2,"auxiliary");
    if (iVar2 != 0) {
      iVar2 = strcmp(param_2,"alternative");
      if (iVar2 == 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0xef,
                     "%s will be mix all input source and mix them with main audio\n","alternative")
        ;
        return -0x2320;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0xf2,"unknown tag(%s)\n",param_2);
      return -0x2320;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(*(int **)(param_1 + 0x14),"S+none",0);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0xe3,"sink source to S+none failed\n");
      return -0x2320;
    }
    piVar3 = *(int **)(param_1 + 0x1c);
    goto LAB_00027b64;
  }
  pthread_mutex_lock(DAT_0005856c);
  local_34[1] = 2;
  iVar2 = strcmp(param_3,"S+FilePlayer");
  if ((iVar2 == 0) || (iVar2 = strcmp(param_3,"S+DiscPlayer"), iVar2 == 0)) {
    local_34[2] = 1;
    local_34[0] = 1;
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4002,local_34,4);
    iVar2 = 0;
    if (iVar4 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x77,"stop sec audio failed\n");
      iVar2 = -0x2320;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
    if (iVar4 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x7c,"select source of sec audio failed\n");
      iVar2 = -0x2320;
    }
    local_34[0] = 2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4002,local_34,4);
    if (iVar4 == 0) {
LAB_00027bf8:
      if (iVar2 != 0) goto LAB_00027e36;
LAB_00027bfe:
      if (DAT_00058568 != (char *)0x0) {
        free(DAT_00058568);
      }
      iVar2 = 0;
      DAT_00058568 = strdup(param_3);
      goto LAB_00027e36;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "setOutPutSource",0x82,"play sec audio failed\n");
  }
  else {
    iVar2 = strcmp(param_3,"S+AuxIn");
    if (iVar2 == 0) {
      local_34[2] = 4;
      local_34[0] = 1;
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                        (*(int **)(param_1 + 0xc),0x4002,local_34);
      iVar2 = 0;
      if (iVar4 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x8d,"stop sec audio failed\n");
        iVar2 = -0x2320;
      }
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                        (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
      if (iVar4 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0x92,"select source of sec audio failed\n");
        iVar2 = -0x2320;
      }
      local_34[0] = 2;
      iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                        (*(int **)(param_1 + 0xc),0x4002,local_34,4);
      if (iVar4 == 0) goto LAB_00027bf8;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "setOutPutSource",0x98,"play sec audio failed\n");
    }
    else {
      iVar2 = strcmp(param_3,"S+GPS");
      if (iVar2 == 0) {
        local_34[2] = 5;
        local_34[0] = 1;
        iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                          (*(int **)(param_1 + 0xc),0x4002,local_34,4);
        iVar2 = 0;
        if (iVar4 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                       "setOutPutSource",0xa2,"stop sec audio failed\n");
          iVar2 = -0x2320;
        }
        iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                          (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
        if (iVar4 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                       "setOutPutSource",0xa7,"select source of sec audio failed\n");
          iVar2 = -0x2320;
        }
        local_34[0] = 2;
        iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                          (*(int **)(param_1 + 0xc),0x4002,local_34,4);
        if (iVar4 == 0) goto LAB_00027bf8;
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "setOutPutSource",0xad,"play sec audio failed\n");
      }
      else {
        iVar2 = strcmp(param_3,"S+Mic");
        if (iVar2 == 0) {
          local_34[2] = 3;
          local_34[0] = 1;
          iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                            (*(int **)(param_1 + 0xc),0x4002,local_34,4);
          iVar2 = 0;
          if (iVar4 != 0) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xb7,"stop sec audio failed\n");
            iVar2 = -0x2320;
          }
          iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                            (*(int **)(param_1 + 0xc),0x4000,local_34 + 1,8);
          if (iVar4 != 0) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xbc,"select source of sec audio failed\n");
            iVar2 = -0x2320;
          }
          local_34[0] = 2;
          iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                            (*(int **)(param_1 + 0xc),0x4002,local_34,4);
          if (iVar4 == 0) goto LAB_00027bf8;
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                       "setOutPutSource",0xc2,"play sec audio failed\n");
        }
        else {
          iVar2 = strcmp(param_3,"S+none");
          if (iVar2 == 0) {
            local_34[0] = 1;
            iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                              (*(int **)(param_1 + 0xc),0x4002,local_34,4);
            if (iVar2 == 0) goto LAB_00027bfe;
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xcb,"stop sec audio failed\n");
          }
          else {
            FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                         "setOutPutSource",0xd0,"%s only support %s/%s/%s\n","second","S+AuxIn",
                         "S+DiscPlayer","S+FilePlayer");
          }
        }
      }
    }
  }
  iVar2 = -0x2320;
LAB_00027e36:
  pthread_mutex_unlock(ppVar1);
  return iVar2;
}



/* FUNCTION FUN_00028338 @ 00028338 */

void FUN_00028338(int param_1,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  
  __mutex = DAT_00058564;
  pthread_mutex_lock(DAT_00058564);
  if (DAT_00058560 == '\0') {
    DAT_00058560 = '\x01';
  }
  if ((DAT_00058561 != '\0') &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                        (*(int **)(param_1 + 0x10),"S+BtPcmPhone",0), iVar1 != 0)) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "configurePcmHwInterface",0x222,"select uplink source failed!!\n");
  }
  pthread_mutex_unlock(__mutex);
                    /* WARNING: Could not recover jumptable at 0x0002837a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x14) + 0x44))(*(int **)(param_1 + 0x14),param_2,0x14);
  return;
}



/* FUNCTION FUN_000283e4 @ 000283e4 */

undefined4 FUN_000283e4(int param_1,int param_2,char *param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *__src;
  char *pcVar5;
  char *local_2c;
  int iStack_28;
  undefined4 local_24;
  
  local_2c = (char *)0x0;
  iStack_28 = 0;
  local_24 = 0;
  if ((param_2 << 0x1f < 0) && (*(int *)(param_1 + 0x14) != 0)) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "getOutputTrackInfo",0x287,"not support get main channel\n");
  }
  *param_4 = 0;
  if ((param_2 << 0x1e < 0) && (piVar1 = *(int **)(param_1 + 0x18), piVar1 != (int *)0x0)) {
    uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&local_2c);
    pcVar5 = local_2c;
    iVar3 = iStack_28 - (int)local_2c;
    iVar4 = iVar3;
    if (0x410 < iVar3) {
      iVar4 = 0x14;
      *param_4 = 0x14;
    }
    if ((0x410 < iVar3) || (*param_4 = (iVar3 >> 2) * -0x3b13b13b, 0 < iVar4)) {
      iVar4 = 0;
      __src = local_2c;
      do {
        strcpy(param_3,__src);
        iVar4 = iVar4 + 1;
        strcpy(param_3 + 0x20,__src + 0x20);
        __src = __src + 0x34;
        param_3 = param_3 + 0x34;
      } while (iVar4 < *param_4);
    }
  }
  else {
    uVar2 = 0;
    pcVar5 = local_2c;
  }
  if (pcVar5 != (char *)0x0) {
    operator_delete(pcVar5);
  }
  return uVar2;
}



/* FUNCTION FUN_000284cc @ 000284cc */

undefined4 FUN_000284cc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = param_2;
  if (param_3 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp","getAdcMuxPin"
                 ,0x1ba,"pin is null\n");
    uVar2 = 0xfffff448;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4007,&local_18);
    if (iVar1 == 0) {
      *param_3 = local_14;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffdce0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00028540 @ 00028540 */

void FUN_00028540(undefined4 *param_1,int param_2)

{
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "enablePcmHwInterface",0x22d,"enable:%d\n",param_2);
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00028592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1,&DAT_0003d15c,&UNK_0003f2d4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00028580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1,&DAT_0003d15c,"S+BtPcmPhone");
  return;
}



/* FUNCTION FUN_000285b8 @ 000285b8 */

undefined4 FUN_000285b8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_3 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "getHWSignalEnergy",0x2ae,"energy is null\n");
    uVar2 = 0xfffff448;
  }
  else {
    local_18 = param_2;
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                      (*(int **)(param_1 + 0xc),0x4014,&local_18);
    if (iVar1 == 0) {
      *param_3 = local_14;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffdce0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00028628 @ 00028628 */

undefined4 FUN_00028628(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(*(int **)(param_1 + 0x14),param_3);
  }
  else {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))(*(int **)(param_1 + 0x18),param_3);
      return 0;
    }
    iVar1 = strcmp(param_2,"auxiliary");
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))(*(int **)(param_1 + 0x1c),param_3);
      return 0;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "getActiveTracksName",0x10a,"Invalid tag:%s\n",param_2);
  }
  return 0;
}



/* FUNCTION FUN_000286c8 @ 000286c8 */

undefined4 FUN_000286c8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x14);
  }
  else {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      piVar2 = *(int **)(param_1 + 0x18);
    }
    else {
      iVar1 = strcmp(param_2,"auxiliary");
      if (iVar1 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                     "getTrackStreamType",0x123,"Invalid tag:%s\n",param_2);
        return 0;
      }
      piVar2 = *(int **)(param_1 + 0x1c);
    }
  }
  (**(code **)(*piVar2 + 0x50))(piVar2,param_3,param_4);
  return 0;
}



/* FUNCTION FUN_00028754 @ 00028754 */

undefined4 FUN_00028754(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_2,"uplink");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00028774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
    return uVar2;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "getInputDestination",0x158,"unknown tag(%s)\n",param_2);
  return 0;
}



/* FUNCTION FUN_000287b4 @ 000287b4 */

undefined4 FUN_000287b4(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x14);
  }
  else {
    iVar1 = strcmp(param_2,"auxiliary");
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "dumpOutPutSourceList",0x168,"not support tag(%s)\n",param_2);
      return 0xffffdce0;
    }
    piVar2 = *(int **)(param_1 + 0x1c);
  }
                    /* WARNING: Could not recover jumptable at 0x000287d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar2 + 0x20))();
  return uVar3;
}



/* FUNCTION FUN_00028830 @ 00028830 */

undefined4 FUN_00028830(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_2,"uplink");
  if (iVar1 == 0) {
    uVar2 = 0;
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00028852. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
      return uVar2;
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "dumpInputDestinationList",0x174,"buddy is null(0x%p) or not support tag(%s)\n",uVar2
               ,param_2);
  return 0xffffdce0;
}



/* FUNCTION FUN_000288a0 @ 000288a0 */

undefined4 FUN_000288a0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_2,"alternative");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000288c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x28))();
    return uVar2;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "getActivedSourceNumber",0x17f," not support tag(%s)\n",param_2);
  return 0xffffdce0;
}



/* FUNCTION FUN_00028908 @ 00028908 */

char * FUN_00028908(int param_1,char *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  char *pcVar2;
  
  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002892c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar2 = (char *)(**(code **)(**(int **)(param_1 + 0x14) + 0x1c))();
    return pcVar2;
  }
  iVar1 = strcmp(param_2,"second");
  __mutex = DAT_0005856c;
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                   "getOutPutSource",0x14a,
                   "%s will be mix all input source and mix them with main audio\n","alternative");
      return (char *)0x0;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
                 "getOutPutSource",0x14d,"unknown tag(%s)\n",param_2);
    return (char *)0x0;
  }
  pthread_mutex_lock(DAT_0005856c);
  pcVar2 = (char *)0x0;
  if (DAT_00058568 != (char *)0x0) {
    pcVar2 = strdup(DAT_00058568);
  }
  pthread_mutex_unlock(__mutex);
  return pcVar2;
}



/* FUNCTION FUN_00029a64 @ 00029a64 */

void FUN_00029a64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  param_1[2] = 0;
  param_1[5] = param_4;
  param_1[3] = param_2;
  param_1[6] = param_5;
  param_1[4] = param_3;
  *param_1 = &PTR_FUN_00027ad4_1_00057838;
  param_1[1] = &PTR_LAB_00028a04_1_000578e4;
  param_1[7] = param_6;
  return;
}



/* FUNCTION FUN_00029ad0 @ 00029ad0 */

undefined4 * FUN_00029ad0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00029ad0_1_00057930;
  param_1[1] = &PTR_LAB_00029b00_1_00057954;
  if (param_1[4] != 0) {
    FUN_0003a990(param_1[6],param_1[4],param_1[7]);
  }
  return param_1;
}



/* FUNCTION FUN_00029b08 @ 00029b08 */

void * FUN_00029b08(void *param_1)

{
  FUN_00029ad0();
  operator_delete(param_1,0x24);
  return param_1;
}



/* FUNCTION FUN_00029b68 @ 00029b68 */

undefined4
FUN_00029b68(int param_1,void *param_2,size_t *param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a20 [2560];
  size_t local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  
  local_1b = param_5;
  local_1c = param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x7002,auStack_a20,0xa08);
  if (iVar1 == 0) {
    *param_3 = local_20;
    memcpy(param_2,auStack_a20,local_20);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_00029bc0 @ 00029bc0 */

void FUN_00029bc0(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_00029ad0_1_00057930;
  param_1[1] = &PTR_LAB_00029b00_1_00057954;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerToolSetting.cpp",
                 "ServerToolSetting",0x1e,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_00029c30 @ 00029c30 */

undefined4 FUN_00029c30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar1 = FUN_0003a91c(param_2,param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  iVar2 = FUN_0003ab1c(uVar1,param_2);
  if (iVar2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerToolSetting.cpp","initShareMem",
                 0x5c,"alloc for sharemem(%d) failed\n",param_2);
    uVar1 = 0xfffff833;
  }
  else {
    *(int *)(param_1 + 0x10) = iVar2;
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = param_2;
  }
  return uVar1;
}



/* FUNCTION FUN_00029f64 @ 00029f64 */

undefined4 FUN_00029f64(undefined4 param_1)

{
  FUN_00020bf8();
  return param_1;
}



/* FUNCTION FUN_00029f70 @ 00029f70 */

undefined4 FUN_00029f70(undefined4 param_1)

{
  FUN_00020c34();
  return param_1;
}



/* FUNCTION FUN_0002a8d8 @ 0002a8d8 */

int * FUN_0002a8d8(int *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  size_t sVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  void *__s2;
  uint uVar8;
  uint uVar9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  _Rb_tree_node_base *unaff_r10;
  _Rb_tree_node_base *unaff_r11;
  size_t local_2c [2];
  
  p_Var2 = operator_new(0x2c);
  p_Var10 = (_Rb_tree_node_base *)*param_3;
  p_Var6 = p_Var2 + 0x18;
  *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var6;
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  else {
    sVar3 = strlen((char *)p_Var10);
    local_2c[0] = sVar3;
    if (sVar3 < 0x10) {
      p_Var7 = p_Var6;
      if (sVar3 == 1) {
        p_Var2[0x18] = *p_Var10;
      }
      else if (sVar3 != 0) {
        goto LAB_0002aa38;
      }
    }
    else {
      p_Var7 = (_Rb_tree_node_base *)
               std::__cxx11::string::_M_create((uint *)(p_Var2 + 0x10),(uint)local_2c);
      *(_Rb_tree_node_base **)(p_Var2 + 0x10) = p_Var7;
      *(size_t *)(p_Var2 + 0x18) = local_2c[0];
LAB_0002aa38:
      memcpy(p_Var7,p_Var10,sVar3);
      p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
    }
    *(size_t *)(p_Var2 + 0x14) = local_2c[0];
    p_Var7[local_2c[0]] = (_Rb_tree_node_base)0x0;
    unaff_r11 = (_Rb_tree_node_base *)(param_2 + 4);
    p_Var10 = *(_Rb_tree_node_base **)(param_2 + 8);
    p_Var2[0x28] = *(_Rb_tree_node_base *)(param_3 + 1);
    if (p_Var10 == (_Rb_tree_node_base *)0x0) {
      unaff_r10 = unaff_r11;
LAB_0002a9c8:
      if (*(_Rb_tree_node_base **)(param_2 + 0xc) != unaff_r10) {
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(unaff_r10);
        uVar11 = *(uint *)(p_Var2 + 0x14);
        p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
        uVar8 = *(uint *)(p_Var10 + 0x14);
        __s2 = *(void **)(p_Var10 + 0x10);
        sVar3 = uVar8;
        if (uVar11 <= uVar8) {
          sVar3 = uVar11;
        }
        goto LAB_0002a98e;
      }
    }
    else {
      p_Var7 = *(_Rb_tree_node_base **)(p_Var2 + 0x10);
      uVar11 = *(uint *)(p_Var2 + 0x14);
      while( true ) {
        __s2 = *(void **)(p_Var10 + 0x10);
        uVar8 = *(uint *)(p_Var10 + 0x14);
        sVar3 = uVar11;
        if (uVar8 <= uVar11) {
          sVar3 = uVar8;
        }
        if ((sVar3 == 0) || (iVar4 = memcmp(p_Var7,__s2,sVar3), iVar4 == 0)) {
          iVar4 = uVar11 - uVar8;
        }
        if (iVar4 < 0) {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 8);
        }
        else {
          p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
        }
        if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
        p_Var10 = p_Var5;
      }
      unaff_r10 = p_Var10;
      if (iVar4 < 0) goto LAB_0002a9c8;
LAB_0002a98e:
      if ((sVar3 == 0) || (iVar4 = memcmp(__s2,p_Var7,sVar3), iVar4 == 0)) {
        iVar4 = uVar8 - uVar11;
      }
      if (-1 < iVar4) {
LAB_0002a9a6:
        if (p_Var7 != p_Var6) {
          operator_delete(p_Var7);
        }
        operator_delete(p_Var2);
        *param_1 = (int)p_Var10;
        *(undefined1 *)(param_1 + 1) = 0;
        return param_1;
      }
      if (unaff_r10 == (_Rb_tree_node_base *)0x0) {
        p_Var10 = (_Rb_tree_node_base *)0x0;
        goto LAB_0002a9a6;
      }
    }
    if (unaff_r11 == unaff_r10) {
      bVar1 = true;
      goto LAB_0002aa0a;
    }
  }
  uVar9 = *(uint *)(p_Var2 + 0x14);
  uVar8 = *(uint *)(unaff_r10 + 0x14);
  uVar11 = uVar9;
  if (uVar8 <= uVar9) {
    uVar11 = uVar8;
  }
  if ((uVar11 == 0) ||
     (iVar4 = memcmp(*(void **)(p_Var2 + 0x10),*(void **)(unaff_r10 + 0x10),uVar11), iVar4 == 0)) {
    iVar4 = uVar9 - uVar8;
  }
  bVar1 = SUB41((uint)iVar4 >> 0x1f,0);
LAB_0002aa0a:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,unaff_r10,unaff_r11);
  iVar4 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(param_2 + 0x14) = iVar4 + 1;
  return param_1;
}



/* FUNCTION FUN_0002aa94 @ 0002aa94 */

int * FUN_0002aa94(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  size_t __n;
  uint uVar4;
  void *__s2;
  uint uVar5;
  void *__s1;
  
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)(param_2 + 4);
  }
  else {
    uVar5 = param_3[1];
    __s1 = (void *)*param_3;
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
    while( true ) {
      uVar4 = *(uint *)(p_Var2 + 0x14);
      __s2 = *(void **)(p_Var2 + 0x10);
      __n = uVar5;
      if (uVar4 <= uVar5) {
        __n = uVar4;
      }
      if ((__n == 0) || (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
        iVar1 = uVar5 - uVar4;
      }
      if (iVar1 < 0) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
      p_Var2 = p_Var3;
    }
    p_Var3 = p_Var2;
    if (iVar1 >= 0) {
      goto LAB_0002aae8;
    }
  }
  if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var3) {
    param_1[1] = (int)p_Var3;
    *param_1 = 0;
    return param_1;
  }
  p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
  uVar5 = param_3[1];
  __s1 = (void *)*param_3;
  uVar4 = *(uint *)(p_Var2 + 0x14);
  __s2 = *(void **)(p_Var2 + 0x10);
  __n = uVar5;
  if (uVar4 <= uVar5) {
    __n = uVar4;
  }
LAB_0002aae8:
  if ((__n == 0) || (iVar1 = memcmp(__s2,__s1,__n), iVar1 == 0)) {
    iVar1 = uVar4 - uVar5;
  }
  if (iVar1 < 0) {
    param_1[1] = (int)p_Var3;
    *param_1 = 0;
  }
  else {
    *param_1 = (int)p_Var2;
    param_1[1] = 0;
  }
  return param_1;
}



/* FUNCTION FUN_0002ab58 @ 0002ab58 */

_Rb_tree_node_base *
FUN_0002ab58(int param_1,int param_2,_Rb_tree_node_base *param_3,_Rb_tree_node_base *param_4)

{
  bool bVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 != 0) || (param_3 == (_Rb_tree_node_base *)(param_1 + 4))) {
    bVar1 = true;
    goto LAB_0002ab6a;
  }
  uVar3 = *(uint *)(param_3 + 0x14);
  uVar4 = *(uint *)(param_4 + 0x14);
  __n = uVar4;
  if (uVar3 <= uVar4) {
    __n = uVar3;
  }
  if (__n == 0) {
LAB_0002aba2:
    iVar2 = uVar4 - uVar3;
  }
  else {
    iVar2 = memcmp(*(void **)(param_4 + 0x10),*(void **)(param_3 + 0x10),__n);
    if (iVar2 == 0) goto LAB_0002aba2;
  }
  bVar1 = SUB41((uint)iVar2 >> 0x1f,0);
LAB_0002ab6a:
  std::_Rb_tree_insert_and_rebalance(bVar1,param_4,param_3,(_Rb_tree_node_base *)(param_1 + 4));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return param_4;
}



/* FUNCTION FUN_0002abac @ 0002abac */

size_t * FUN_0002abac(size_t *param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  size_t sVar2;
  void *pvVar3;
  void *pvVar4;
  size_t unaff_r5;
  char *__s;
  size_t local_30;
  int iStack_2c;
  
  pvVar1 = operator_new(0x2c);
  __s = (char *)*param_3;
  pvVar3 = (void *)((int)pvVar1 + 0x18);
  *(void **)((int)pvVar1 + 0x10) = pvVar3;
  if (__s == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    goto LAB_0002ac5e;
  }
  sVar2 = strlen(__s);
  local_30 = sVar2;
  if (sVar2 < 0x10) {
    pvVar4 = pvVar3;
    if (sVar2 == 1) {
      *(char *)((int)pvVar1 + 0x18) = *__s;
    }
    else if (sVar2 != 0) {
      goto LAB_0002ac48;
    }
  }
  else {
    pvVar4 = (void *)std::__cxx11::string::_M_create((uint *)((int)pvVar1 + 0x10),(uint)&local_30);
    *(void **)((int)pvVar1 + 0x10) = pvVar4;
    *(size_t *)((int)pvVar1 + 0x18) = local_30;
LAB_0002ac48:
    memcpy(pvVar4,__s,sVar2);
    pvVar4 = *(void **)((int)pvVar1 + 0x10);
  }
  *(size_t *)((int)pvVar1 + 0x14) = local_30;
  *(undefined1 *)((int)pvVar4 + local_30) = 0;
  *(undefined4 *)((int)pvVar1 + 0x28) = param_3[1];
  FUN_0002aa94(&local_30,param_2,(uint *)((int)pvVar1 + 0x10));
  unaff_r5 = local_30;
  if (iStack_2c != 0) {
    sVar2 = FUN_0002ab58(param_2,local_30,iStack_2c,pvVar1);
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = sVar2;
    return param_1;
  }
LAB_0002ac5e:
  if (pvVar3 != *(void **)((int)pvVar1 + 0x10)) {
    operator_delete(*(void **)((int)pvVar1 + 0x10));
  }
  operator_delete(pvVar1);
  *param_1 = unaff_r5;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* FUNCTION FUN_0002ac98 @ 0002ac98 */

size_t * FUN_0002ac98(size_t *param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  size_t sVar2;
  void *pvVar3;
  void *pvVar4;
  size_t unaff_r5;
  char *__s;
  size_t local_30;
  int iStack_2c;
  
  pvVar1 = operator_new(0x2c);
  __s = (char *)*param_3;
  pvVar3 = (void *)((int)pvVar1 + 0x18);
  *(void **)((int)pvVar1 + 0x10) = pvVar3;
  if (__s == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    goto LAB_0002ad4a;
  }
  sVar2 = strlen(__s);
  local_30 = sVar2;
  if (sVar2 < 0x10) {
    pvVar4 = pvVar3;
    if (sVar2 == 1) {
      *(char *)((int)pvVar1 + 0x18) = *__s;
    }
    else if (sVar2 != 0) {
      goto LAB_0002ad34;
    }
  }
  else {
    pvVar4 = (void *)std::__cxx11::string::_M_create((uint *)((int)pvVar1 + 0x10),(uint)&local_30);
    *(void **)((int)pvVar1 + 0x10) = pvVar4;
    *(size_t *)((int)pvVar1 + 0x18) = local_30;
LAB_0002ad34:
    memcpy(pvVar4,__s,sVar2);
    pvVar4 = *(void **)((int)pvVar1 + 0x10);
  }
  *(size_t *)((int)pvVar1 + 0x14) = local_30;
  *(undefined1 *)((int)pvVar4 + local_30) = 0;
  *(undefined4 *)((int)pvVar1 + 0x28) = param_3[1];
  FUN_0002aa94(&local_30,param_2,(uint *)((int)pvVar1 + 0x10));
  unaff_r5 = local_30;
  if (iStack_2c != 0) {
    sVar2 = FUN_0002ab58(param_2,local_30,iStack_2c,pvVar1);
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = sVar2;
    return param_1;
  }
LAB_0002ad4a:
  if (pvVar3 != *(void **)((int)pvVar1 + 0x10)) {
    operator_delete(*(void **)((int)pvVar1 + 0x10));
  }
  operator_delete(pvVar1);
  *param_1 = unaff_r5;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* FUNCTION FUN_0002ad84 @ 0002ad84 */

void FUN_0002ad84(void)

{
  return;
}



/* FUNCTION FUN_0002adac @ 0002adac */

void * FUN_0002adac(void *param_1)

{
  FUN_0002ad84();
  operator_delete(param_1,0x10);
  return param_1;
}



/* FUNCTION FUN_0002adc8 @ 0002adc8 */

undefined4 * FUN_0002adc8(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*param_2 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVersionSetting.cpp","transform",
                 0x32,"unkown command(%d)\n",*param_2);
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_0003a8bc(8);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerVersionSetting.cpp","transform",
                 0x2a,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1,puVar1 + 1);
  *puVar1 = uVar2;
  *param_4 = 8;
  return puVar1;
}



/* FUNCTION FUN_0002ae78 @ 0002ae78 */

void FUN_0002ae78(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_0002ad84_1_000579a0;
  param_1[1] = &PTR_LAB_0002ae74_1_000579bc;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerVersionSetting.cpp",
                 "ServerVersionSetting",0xe,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_0002aee0 @ 0002aee0 */

int FUN_0002aee0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_30 [8];
  
  local_30[0] = DAT_00058498;
  local_30[1] = DAT_0005849c;
  local_30[2] = DAT_000584a0;
  local_30[3] = DAT_000584a4;
  local_30[4] = DAT_000584a8;
  local_30[5] = DAT_000584ac;
  local_30[6] = DAT_000584b0;
  local_30[7] = DAT_000584b4;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    if (local_30[iVar1 * 2 + 1] == param_1) {
      return local_30[iVar1 * 2];
    }
    iVar1 = iVar2;
  } while (iVar2 != 4);
  return 0;
}



/* FUNCTION FUN_0002af28 @ 0002af28 */

int FUN_0002af28(int param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_50 [16];
  
  aiStack_50[2] = DAT_000584b8;
  aiStack_50[3] = DAT_000584bc;
  aiStack_50[4] = DAT_000584c0;
  aiStack_50[5] = DAT_000584c4;
  aiStack_50[6] = DAT_000584c8;
  aiStack_50[7] = DAT_000584cc;
  aiStack_50[8] = DAT_000584d0;
  aiStack_50[9] = DAT_000584d4;
  aiStack_50[10] = DAT_000584d8;
  aiStack_50[0xb] = DAT_000584dc;
  aiStack_50[0xc] = DAT_000584e0;
  aiStack_50[0xd] = DAT_000584e4;
  aiStack_50[0xe] = DAT_000584e8;
  aiStack_50[0xf] = DAT_000584ec;
  iVar1 = 1;
  do {
    iVar2 = iVar1 + 1;
    if (aiStack_50[iVar1 * 2] == param_1) {
      return aiStack_50[(iVar1 + -1) * 2 + 3];
    }
    iVar1 = iVar2;
  } while (iVar2 != 8);
  return 0;
}



/* FUNCTION FUN_0002af80 @ 0002af80 */

undefined4 FUN_0002af80(undefined4 param_1)

{
  undefined1 auStack_28 [28];
  
  FUN_00020af8();
  FUN_000386cc(auStack_28,"src/ServerVolumeProperty.cpp","ServerVolumeProperty",0x47,10,0);
  FUN_000386ec(auStack_28);
  return param_1;
}



/* FUNCTION FUN_0002afc4 @ 0002afc4 */

undefined4 FUN_0002afc4(undefined4 param_1)

{
  FUN_00020c34();
  return param_1;
}



/* FUNCTION FUN_0002afd0 @ 0002afd0 */

undefined4 FUN_0002afd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char local_40 [36];
  
  FUN_000386cc(local_40 + 8,"src/ServerVolumeProperty.cpp","saveMasterVolume",0x51,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMasterVolume",0x52,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      piVar1 = (int *)mxmlFindElement(*param_1,*param_1,"master",0,0,1);
      if (piVar1 == (int *)0x0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveMasterVolume",0x5a,"mxmlFindElement(master) failed\n");
LAB_0002b096:
        uVar3 = 0xffffffff;
      }
      else {
        if (*piVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMasterVolume",0x5f,"xml format error\n");
          goto LAB_0002b096;
        }
        iVar2 = mxmlElementGetAttr(piVar1,"value");
        if (iVar2 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMasterVolume",100,"xml format error\n");
          goto LAB_0002b096;
        }
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\0';
        local_40[4] = '\0';
        local_40[5] = '\0';
        local_40[6] = '\0';
        local_40[7] = '\0';
        snprintf(local_40,7,"%u",param_2);
        mxmlElementSetAttr(piVar1,"value",local_40);
        FUN_00020c70(param_1);
        uVar3 = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002b06a;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMasterVolume",0x53,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar3 = 0xffffffff;
LAB_0002b06a:
  FUN_000386ec(local_40 + 8);
  return uVar3;
}



/* FUNCTION FUN_0002b1a0 @ 0002b1a0 */

undefined4 FUN_0002b1a0(int *param_1,undefined1 *param_2)

{
  int *piVar1;
  char *__nptr;
  long lVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [28];
  
  FUN_000386cc(auStack_38,"src/ServerVolumeProperty.cpp","readMasterVolume",0x71,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readMasterVolume",0x72,"invalid property, please check if %s exist\n",param_1[8]);
    uVar3 = 0xffffffff;
    goto LAB_0002b212;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
  piVar1 = (int *)mxmlFindElement(*param_1,*param_1,"master",0,0,1);
  if (piVar1 == (int *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readMasterVolume",0x78,"mxmlFindElement(master)failed\n");
LAB_0002b23e:
    uVar3 = 0xffffffff;
  }
  else {
    if (*piVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readMasterVolume",0x7d,"xml format error\n");
      goto LAB_0002b23e;
    }
    __nptr = (char *)mxmlElementGetAttr(piVar1,"value");
    if (__nptr == (char *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readMasterVolume",0x83,"xml format error\n");
      goto LAB_0002b23e;
    }
    lVar2 = strtol(__nptr,(char **)0x0,10);
    *param_2 = (char)lVar2;
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
LAB_0002b212:
  FUN_000386ec(auStack_38);
  return uVar3;
}



/* FUNCTION FUN_0002b314 @ 0002b314 */

undefined4 FUN_0002b314(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char local_40 [36];
  
  FUN_000386cc(local_40 + 8,"src/ServerVolumeProperty.cpp","saveAlterVolume",0x8d,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveAlterVolume",0x8e,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      piVar1 = (int *)mxmlFindElement(*param_1,*param_1,"alter",0,0,1);
      if (piVar1 == (int *)0x0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveAlterVolume",0x95,"mxmlFindElement(alter)failed\n");
LAB_0002b3da:
        uVar3 = 0xffffffff;
      }
      else {
        if (*piVar1 != 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveAlterVolume",0x9a,"xml format error\n");
          goto LAB_0002b3da;
        }
        iVar2 = mxmlElementGetAttr(piVar1,"value");
        if (iVar2 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveAlterVolume",0x9f,"xml format error\n");
          goto LAB_0002b3da;
        }
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\0';
        local_40[4] = '\0';
        local_40[5] = '\0';
        local_40[6] = '\0';
        local_40[7] = '\0';
        snprintf(local_40,7,"%u",param_2);
        mxmlElementSetAttr(piVar1,"value",local_40);
        FUN_00020c70(param_1);
        uVar3 = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002b3ae;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveAlterVolume",0x8f,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar3 = 0xffffffff;
LAB_0002b3ae:
  FUN_000386ec(local_40 + 8);
  return uVar3;
}



/* FUNCTION FUN_0002b4e4 @ 0002b4e4 */

undefined4 FUN_0002b4e4(int *param_1,undefined1 *param_2)

{
  int *piVar1;
  char *__nptr;
  long lVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [28];
  
  FUN_000386cc(auStack_38,"src/ServerVolumeProperty.cpp","readAlterVolume",0xac,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readAlterVolume",0xad,"invalid property, please check if %s exist\n",param_1[8]);
    uVar3 = 0xffffffff;
    goto LAB_0002b556;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
  piVar1 = (int *)mxmlFindElement(*param_1,*param_1,"alter",0,0,1);
  if (piVar1 == (int *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readAlterVolume",0xb3,"mxmlFindElement(alter)failed\n");
LAB_0002b582:
    uVar3 = 0xffffffff;
  }
  else {
    if (*piVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readAlterVolume",0xb8,"xml format error\n");
      goto LAB_0002b582;
    }
    __nptr = (char *)mxmlElementGetAttr(piVar1,"value");
    if (__nptr == (char *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readAlterVolume",0xbe,"xml format error\n");
      goto LAB_0002b582;
    }
    lVar2 = strtol(__nptr,(char **)0x0,10);
    *param_2 = (char)lVar2;
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
LAB_0002b556:
  FUN_000386ec(auStack_38);
  return uVar3;
}



/* FUNCTION FUN_0002b658 @ 0002b658 */

undefined4 FUN_0002b658(int *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","saveTrackVolume",200,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveTrackVolume",0xc9,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      iVar1 = mxmlFindElement(*param_1,*param_1,"tracks",0,0,1);
      if (iVar1 == 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveTrackVolume",0xd0,"mxmlFindElement(tracks) failed\n");
        uVar6 = 0xffffffff;
      }
      else {
        local_48 = 0;
        uStack_44 = 0;
        for (iVar2 = mxmlGetFirstChild(); iVar2 != 0; iVar2 = mxmlGetNextSibling(iVar2)) {
          piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f51c,0,0,1);
          if (((((piVar3 != (int *)0x0) && (*piVar3 == 0)) &&
               (pcVar4 = (char *)mxmlElementGetAttr(piVar3,"value"), pcVar4 != (char *)0x0)) &&
              ((iVar5 = strcmp(pcVar4,param_2), iVar5 == 0 &&
               (piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f528,0,0,1),
               piVar3 != (int *)0x0)))) &&
             ((*piVar3 == 0 &&
              ((pcVar4 = (char *)mxmlElementGetAttr(piVar3,"value"), pcVar4 != (char *)0x0 &&
               (iVar5 = strcmp(pcVar4,param_3), iVar5 == 0)))))) {
            piVar3 = (int *)mxmlFindElement(iVar2,iVar2,"volume",0,0,1);
            if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "saveTrackVolume",0xf8,"xml format error\n");
            }
            else {
              iVar2 = mxmlElementGetAttr(piVar3,"value");
              if (iVar2 != 0) {
                snprintf((char *)&local_48,7,"%u",param_4);
                mxmlElementSetAttr(piVar3,"value",&local_48);
                goto LAB_0002b7c0;
              }
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "saveTrackVolume",0xfe,"xml format error\n");
            }
            break;
          }
        }
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveTrackVolume",0x10c,"create [%s][%s] new node\n",param_2,param_3);
        uVar6 = mxmlNewElement(iVar1,"track");
        uVar7 = mxmlNewElement(uVar6,&DAT_0003f51c);
        mxmlElementSetAttr(uVar7,"value",param_2);
        uVar7 = mxmlNewElement(uVar6,&DAT_0003f528);
        mxmlElementSetAttr(uVar7,"value",param_3);
        uVar6 = mxmlNewElement(uVar6,"volume");
        snprintf((char *)&local_48,7,"%u",param_4);
        mxmlElementSetAttr(uVar6,"value",&local_48);
LAB_0002b7c0:
        FUN_00020c70(param_1);
        uVar6 = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002b7ce;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveTrackVolume",0xca,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar6 = 0xffffffff;
LAB_0002b7ce:
  FUN_000386ec(auStack_40);
  return uVar6;
}



/* FUNCTION FUN_0002b990 @ 0002b990 */

undefined4 FUN_0002b990(int *param_1,char *param_2,char *param_3,undefined1 *param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","readTrackVolume",0x11d,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readTrackVolume",0x11e,"invalid property, please check if %s exist\n",param_1[8]);
    uVar6 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    iVar1 = mxmlFindElement(*param_1,*param_1,"tracks",0,0,1);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readTrackVolume",0x124,"mxmlFindElement(tracks) failed\n");
    }
    else {
      for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
        piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f51c,0,0,1);
        if (((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
             (pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0)) &&
            ((iVar4 = strcmp(pcVar3,param_2), iVar4 == 0 &&
             (piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f528,0,0,1), piVar2 != (int *)0x0
             )))) && ((*piVar2 == 0 &&
                      ((pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0
                       && (iVar4 = strcmp(pcVar3,param_3), iVar4 == 0)))))) {
          piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"volume",0,0,1);
          if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "readTrackVolume",0x14b,"xml format error\n");
          }
          else {
            pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
            if (pcVar3 != (char *)0x0) {
              lVar5 = strtol(pcVar3,(char **)0x0,10);
              *param_4 = (char)lVar5;
              uVar6 = 0;
              goto LAB_0002ba8e;
            }
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "readTrackVolume",0x151,"xml format error\n");
          }
          break;
        }
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readTrackVolume",0x15d,"[%s][%s] node op faild\n",param_2,param_3);
    }
    uVar6 = 0xffffffff;
LAB_0002ba8e:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_40);
  return uVar6;
}



/* FUNCTION FUN_0002bbf4 @ 0002bbf4 */

undefined4 FUN_0002bbf4(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","saveMuteState",0x164,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMuteState",0x165,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      pcVar1 = (char *)FUN_0002aee0(param_2);
      if (pcVar1 == (char *)0x0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveMuteState",0x16b,"pathToTag(%d) failed\n",param_2);
      }
      else {
        iVar2 = mxmlFindElement(*param_1,*param_1,"mutes",0,0,1);
        if (iVar2 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMuteState",0x172,"mxmlFindElement(mutes) failed\n");
        }
        else {
          for (iVar2 = mxmlGetFirstChild(); iVar2 != 0; iVar2 = mxmlGetNextSibling(iVar2)) {
            piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f51c,0,0,1);
            if ((((piVar3 != (int *)0x0) && (*piVar3 == 0)) &&
                (pcVar4 = (char *)mxmlElementGetAttr(piVar3,"value"), pcVar4 != (char *)0x0)) &&
               (iVar5 = strcmp(pcVar4,pcVar1), iVar5 == 0)) {
              piVar3 = (int *)mxmlFindElement(iVar2,iVar2,&DAT_0003f87c,0,0,1);
              if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) {
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                             "saveMuteState",0x18d,"xml format error\n");
              }
              else {
                if (param_4 == 0) {
                  pcVar4 = "false";
                }
                else {
                  pcVar4 = "true";
                }
                mxmlElementSetAttr(piVar3,"value",pcVar4);
                piVar3 = (int *)mxmlFindElement(iVar2,iVar2,"enable",0,0,1);
                if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
                  if (param_3 == 0) {
                    pcVar1 = "false";
                  }
                  else {
                    pcVar1 = "true";
                  }
                  mxmlElementSetAttr(piVar3,"value",pcVar1);
                  FUN_00020c70(param_1);
                  uVar6 = 0;
                  goto LAB_0002bcda;
                }
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                             "saveMuteState",0x197,"xml format error\n");
              }
              break;
            }
          }
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveMuteState",0x1a4,"[%s] node op faild\n",pcVar1);
        }
      }
      uVar6 = 0xffffffff;
LAB_0002bcda:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002bce0;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveMuteState",0x166,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar6 = 0xffffffff;
LAB_0002bce0:
  FUN_000386ec(auStack_40);
  return uVar6;
}



/* FUNCTION FUN_0002bef8 @ 0002bef8 */

undefined4 FUN_0002bef8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s2;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [24];
  
  FUN_000386cc(auStack_38,"src/ServerVolumeProperty.cpp","readMuteState",0x1ab,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readMuteState",0x1ac,"invalid property, please check if %s exist\n",param_1[8]);
    uVar5 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    __s2 = (char *)FUN_0002aee0(param_2);
    if (__s2 == (char *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readMuteState",0x1b6,"pathToTag(%d) failed\n",param_2);
    }
    else {
      iVar1 = mxmlFindElement(*param_1,*param_1,"mutes",0,0,1);
      if (iVar1 == 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "readMuteState",0x1be,"mxmlFindElement(mutes) failed\n");
      }
      else {
        for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
          piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f51c,0,0,1);
          if ((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
              (pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0)) &&
             (iVar4 = strcmp(pcVar3,__s2), iVar4 == 0)) {
            piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f87c,0,0,1);
            if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "readMuteState",0x1d7,"xml format error\n");
            }
            else {
              pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
              if (pcVar3 == (char *)0x0) {
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                             "readMuteState",0x1dd,"xml format error\n");
              }
              else {
                iVar4 = strcmp(pcVar3,"true");
                *(bool *)param_4 = iVar4 == 0;
                piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"enable",0,0,1);
                if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
                  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp"
                               ,"readMuteState",0x1e7,"xml format error\n");
                }
                else {
                  pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
                  if (pcVar3 != (char *)0x0) {
                    iVar1 = strcmp(pcVar3,"true");
                    *(bool *)param_3 = iVar1 == 0;
                    uVar5 = 0;
                    goto LAB_0002bfd4;
                  }
                  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp"
                               ,"readMuteState",0x1ed,"xml format error\n");
                }
              }
            }
            break;
          }
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "readMuteState",0x1f9,"[%s] node op faild\n",__s2);
      }
    }
    uVar5 = 0xffffffff;
LAB_0002bfd4:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_38);
  return uVar5;
}



/* FUNCTION FUN_0002c21c @ 0002c21c */

undefined4 FUN_0002c21c(int *param_1,undefined4 *param_2)

{
  char *__s2;
  int iVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","saveChannelGain",0x200,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveChannelGain",0x201,"invalid property, please check if %s exist\n",param_1[8]);
  }
  else {
    if ((char)param_1[1] != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      __s2 = (char *)FUN_0002af28(*param_2);
      if (__s2 == (char *)0x0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "saveChannelGain",0x207,"channelIdxToStr(%d) failed\n",*param_2);
      }
      else {
        iVar1 = mxmlFindElement(*param_1,*param_1,"channelGains",0,0,1);
        if (iVar1 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveChannelGain",0x20f,"mxmlFindElement(channelGains) failed\n");
        }
        else {
          local_48 = 0;
          uStack_44 = 0;
          for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
            piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"channel",0,0,1);
            if ((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
                (__s1 = (char *)mxmlElementGetAttr(piVar2,"value"), __s1 != (char *)0x0)) &&
               (iVar3 = strcmp(__s1,__s2), iVar3 == 0)) {
              piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f908,0,0,1);
              if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
                snprintf((char *)&local_48,7,"%u",(uint)*(byte *)(param_2 + 1));
                mxmlElementSetAttr(piVar2,"value",&local_48);
                FUN_00020c70(param_1);
                uVar4 = 0;
                goto LAB_0002c302;
              }
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "saveChannelGain",0x22a,"xml format error\n");
              break;
            }
          }
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                       "saveChannelGain",0x238,"[%s] node op faild\n",__s2);
        }
      }
      uVar4 = 0xffffffff;
LAB_0002c302:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_0002c308;
    }
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveChannelGain",0x202,"%s can\'t be save, please check its access permissions\n",
                 param_1[8]);
  }
  uVar4 = 0xffffffff;
LAB_0002c308:
  FUN_000386ec(auStack_40);
  return uVar4;
}



/* FUNCTION FUN_0002c4ac @ 0002c4ac */

undefined4 FUN_0002c4ac(int *param_1,undefined4 *param_2)

{
  char *__s2;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","readChannelGain",0x23f,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readChannelGain",0x240,"invalid property, please check if %s exist\n",param_1[8]);
    uVar6 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    __s2 = (char *)FUN_0002af28(*param_2);
    if (__s2 == (char *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readChannelGain",0x245,"channelIdxToStr(%d) failed\n",*param_2);
    }
    else {
      iVar1 = mxmlFindElement(*param_1,*param_1,"channelGains",0,0,1);
      if (iVar1 == 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "readChannelGain",0x24c,"mxmlFindElement %s failed\n","channelGains");
      }
      else {
        for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
          piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"channel",0,0,1);
          if ((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
              (pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0)) &&
             (iVar4 = strcmp(pcVar3,__s2), iVar4 == 0)) {
            piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f908,0,0,1);
            if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "readChannelGain",0x266,"xml format error\n");
            }
            else {
              pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
              if (pcVar3 != (char *)0x0) {
                lVar5 = strtol(pcVar3,(char **)0x0,10);
                *(char *)(param_2 + 1) = (char)lVar5;
                uVar6 = 0;
                goto LAB_0002c57c;
              }
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                           "readChannelGain",0x26c,"xml format error\n");
            }
            break;
          }
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                     "readChannelGain",0x278,"[%s] node op faild\n",__s2);
      }
    }
    uVar6 = 0xffffffff;
LAB_0002c57c:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_40);
  return uVar6;
}



/* FUNCTION FUN_0002c720 @ 0002c720 */

undefined4 FUN_0002c720(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","saveVolumeByStreamType",0x27f,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "saveVolumeByStreamType",0x280,"invalid property, please check if %s exist\n",
                 param_1[8]);
    uVar4 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    iVar1 = mxmlFindElement(*param_1,*param_1,"streamTypes",0,0,1);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "saveVolumeByStreamType",0x286,"mxmlFindElement %s failed\n","streamTypes");
    }
    else {
      iVar1 = mxmlGetFirstChild();
      local_48 = 0;
      uStack_44 = 0;
      for (; iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
        piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f528,0,0,1);
        if ((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
            (__s1 = (char *)mxmlElementGetAttr(piVar2,"value"), __s1 != (char *)0x0)) &&
           (iVar3 = strcmp(__s1,param_2), iVar3 == 0)) {
          piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"volume",0,0,1);
          if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "saveVolumeByStreamType",0x2a0,"xml format error\n");
          }
          else {
            iVar1 = mxmlElementGetAttr(piVar2,"value");
            if (iVar1 != 0) {
              snprintf((char *)&local_48,7,"%u",param_3);
              mxmlElementSetAttr(piVar2,"value",&local_48);
              FUN_00020c70(param_1);
              uVar4 = 0;
              goto LAB_0002c7f4;
            }
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "saveVolumeByStreamType",0x2a6,"xml format error\n");
          }
          break;
        }
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "saveVolumeByStreamType",0x2b4,"[%s] node op failed\n",param_2);
    }
    uVar4 = 0xffffffff;
LAB_0002c7f4:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_40);
  return uVar4;
}



/* FUNCTION FUN_0002c97c @ 0002c97c */

undefined4 FUN_0002c97c(int *param_1,char *param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeProperty.cpp","readVolumeByStreamType",699,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readVolumeByStreamType",700,"invalid property, please check if %s exist\n",
                 param_1[8]);
    uVar6 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    iVar1 = mxmlFindElement(*param_1,*param_1,"streamTypes",0,0,1);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readVolumeByStreamType",0x2c2,"mxmlFindElement %s failed\n","streamTypes");
    }
    else {
      for (iVar1 = mxmlGetFirstChild(); iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
        piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f528,0,0,1);
        if ((((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
            (pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value"), pcVar3 != (char *)0x0)) &&
           (iVar4 = strcmp(pcVar3,param_2), iVar4 == 0)) {
          piVar2 = (int *)mxmlFindElement(iVar1,iVar1,"volume",0,0,1);
          if ((piVar2 == (int *)0x0) || (*piVar2 != 0)) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "readVolumeByStreamType",0x2db,"xml format error\n");
          }
          else {
            pcVar3 = (char *)mxmlElementGetAttr(piVar2,"value");
            if (pcVar3 != (char *)0x0) {
              lVar5 = strtol(pcVar3,(char **)0x0,10);
              *param_3 = (char)lVar5;
              uVar6 = 0;
              goto LAB_0002ca44;
            }
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                         "readVolumeByStreamType",0x2e1,"xml format error\n");
          }
          break;
        }
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readVolumeByStreamType",0x2ed,"[%s] node op failed\n",param_2);
    }
    uVar6 = 0xffffffff;
LAB_0002ca44:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_40);
  return uVar6;
}



/* FUNCTION FUN_0002cbac @ 0002cbac */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002cbac(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *__s;
  size_t __n;
  size_t *psVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  size_t local_5c;
  undefined1 auStack_58 [24];
  size_t *local_40;
  size_t local_3c;
  size_t local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_000386cc(auStack_58,"src/ServerVolumeProperty.cpp","readStreamTypeList",0x2f4,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readStreamTypeList",0x2f5,"invalid property, please check if %s exist\n",
                 param_1[8]);
    uVar4 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    iVar1 = mxmlFindElement(*param_1,*param_1,"streamTypes",0,0,1);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readStreamTypeList",0x2fb,"mxmlFindElement(streamTypes) failed\n");
      uVar4 = 0xffffffff;
    }
    else {
      for (iVar1 = mxmlGetFirstChild(); uVar4 = 0, iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
        piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f528,0,0,1);
        if (((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
           (__s = (char *)mxmlElementGetAttr(piVar2,"value"), __s != (char *)0x0)) {
          local_40 = &local_38;
          __n = strlen(__s);
          local_5c = __n;
          if (__n < 0x10) {
            psVar3 = &local_38;
            if (__n == 1) {
              local_38 = CONCAT31(local_38._1_3_,*__s);
            }
            else if (__n != 0) {
              goto LAB_0002ccca;
            }
          }
          else {
            psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_5c);
            local_38 = local_5c;
            local_40 = psVar3;
LAB_0002ccca:
            memcpy(psVar3,__s,__n);
            psVar3 = local_40;
          }
          *(undefined1 *)((int)psVar3 + local_5c) = 0;
          puVar5 = *(undefined4 **)(param_2 + 4);
          local_3c = local_5c;
          if (puVar5 == *(undefined4 **)(param_2 + 8)) {
            FUN_00016ec8(param_2,puVar5,&local_40);
            if (local_40 != &local_38) {
              operator_delete(local_40);
            }
          }
          else {
            *puVar5 = puVar5 + 2;
            if (local_40 == &local_38) {
              puVar5[2] = local_38;
              puVar5[3] = uStack_34;
              puVar5[4] = uStack_30;
              puVar5[5] = uStack_2c;
              puVar6 = *(undefined4 **)(param_2 + 4);
            }
            else {
              *puVar5 = local_40;
              puVar5[2] = local_38;
              puVar6 = puVar5;
            }
            puVar5[1] = local_5c;
            *(undefined4 **)(param_2 + 4) = puVar6 + 6;
          }
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_58);
  return uVar4;
}



/* FUNCTION FUN_0002cda8 @ 0002cda8 */

void FUN_0002cda8(void)

{
  return;
}



/* FUNCTION FUN_0002d004 @ 0002d004 */

undefined4 FUN_0002d004(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = param_2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5014,&local_1c,0xc);
  *param_3 = local_18;
  *param_4 = local_14;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_0002d068 @ 0002d068 */

undefined4 FUN_0002d068(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = param_2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5016,&local_1c,0xc);
  *param_3 = local_18;
  *param_4 = local_14;
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_0002d180 @ 0002d180 */

undefined4 FUN_0002d180(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x74))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x74))();
  (**(code **)(**(int **)(param_1 + 0x14) + 0x74))();
  return 0;
}



/* FUNCTION FUN_0002d1a0 @ 0002d1a0 */

undefined4 FUN_0002d1a0(int param_1,undefined4 param_2)

{
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",&DAT_0003cff4,
               0x332,"percent:%d\n",param_2);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x70))(*(int **)(param_1 + 0x10),param_2);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x70))(*(int **)(param_1 + 0x18),param_2);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x70))(*(int **)(param_1 + 0x14),param_2);
  return 0;
}



/* FUNCTION FUN_0002d204 @ 0002d204 */

void * FUN_0002d204(void *param_1)

{
  FUN_0002cda8();
  operator_delete(param_1,0x1c);
  return param_1;
}



/* FUNCTION FUN_0002d220 @ 0002d220 */

undefined4 FUN_0002d220(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float local_14 [2];
  
  local_14[0] = (float)FUN_00038c80(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
               "setMainAudioDunkingTargetGain",0xe2,"%fdb(%d)\n",(double)local_14[0],param_2);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5001,local_14,4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}



/* FUNCTION FUN_0002d32c @ 0002d32c */

undefined4 FUN_0002d32c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14 [2];
  
  uVar3 = DAT_00058574;
  local_14[0] = param_1;
  uVar1 = FUN_00038a1c();
  FUN_0002afd0(uVar3,uVar1 & 0xff);
  iVar2 = (**(code **)(**(int **)(param_2 + 0xc) + 0x30))
                    (*(int **)(param_2 + 0xc),0x5002,local_14,4,uVar1);
  if (iVar2 == 0) {
    uVar3 = (**(code **)(**(int **)(param_2 + 0x14) + 0x34))
                      (local_14[0],*(int **)(param_2 + 0x14),0);
  }
  else {
    uVar3 = 0xffffdce0;
  }
  return uVar3;
}



/* FUNCTION FUN_0002d3e0 @ 0002d3e0 */

undefined4 FUN_0002d3e0(undefined4 param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = DAT_00058574;
  if (DAT_000584f0 != 2) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "setTrackVolume",0x197,"cur volume strategy[%d], ignore op tag:%s track_name:%s\n",
                 DAT_000584f0,param_3,param_4);
    return 0xffffdce0;
  }
  uVar1 = FUN_00038a1c();
  FUN_0002b658(uVar4,param_3,param_4,uVar1);
  iVar2 = strcmp(param_3,"main");
  if (iVar2 == 0) {
    piVar3 = *(int **)(param_2 + 0x10);
  }
  else {
    iVar2 = strcmp(param_3,"alternative");
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_2 + 0x14);
    }
    else {
      iVar2 = strcmp(param_3,"auxiliary");
      if (iVar2 != 0) {
        return 0xffffdce0;
      }
      piVar3 = *(int **)(param_2 + 0x18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0002d444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(*piVar3 + 0x2c))(param_1,piVar3,param_4);
  return uVar4;
}



/* FUNCTION FUN_0002d59c @ 0002d59c */

undefined4 FUN_0002d59c(undefined4 param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,"main");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002d5ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x34))
                      (param_1,*(int **)(param_2 + 0x10),param_4);
    return uVar2;
  }
  return 0xffffdce0;
}



/* FUNCTION FUN_0002d644 @ 0002d644 */

void FUN_0002d644(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = DAT_00058574;
  uVar2 = FUN_00038a1c();
  FUN_0002b314(uVar1,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0002d682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_2 + 0x14) + 0x2c))(param_1,*(int **)(param_2 + 0x14),0);
  return;
}



/* FUNCTION FUN_0002d68c @ 0002d68c */

undefined4 FUN_0002d68c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint local_28;
  undefined4 local_24;
  
  iVar3 = 4;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",&DAT_0003fa3c,
               0x21a,"path id:%d\n",param_2);
  uVar2 = 1;
  do {
    if ((param_2 & uVar2) != 0) {
      FUN_0002bbf4(DAT_00058574,uVar2,1,param_3);
    }
    iVar3 = iVar3 + -1;
    uVar2 = uVar2 << 1;
  } while (iVar3 != 0);
  local_28 = param_2;
  local_24 = param_3;
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5017,&local_28,8);
  uVar1 = 0;
  if (iVar3 != 0) {
    uVar1 = 0xffffdce0;
  }
  return uVar1;
}



/* FUNCTION FUN_0002d730 @ 0002d730 */

undefined4 FUN_0002d730(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint local_28;
  undefined4 local_24;
  
  iVar3 = 4;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp","demute",0x231,
               "path id:%d\n",param_2);
  uVar2 = 1;
  do {
    if ((param_2 & uVar2) != 0) {
      FUN_0002bbf4(DAT_00058574,uVar2,0,param_3);
    }
    iVar3 = iVar3 + -1;
    uVar2 = uVar2 << 1;
  } while (iVar3 != 0);
  local_28 = param_2;
  local_24 = param_3;
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5018,&local_28,8);
  uVar1 = 0;
  if (iVar3 != 0) {
    uVar1 = 0xffffdce0;
  }
  return uVar1;
}



/* FUNCTION FUN_0002d7d4 @ 0002d7d4 */

undefined4 FUN_0002d7d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (DAT_000584f0 == 1) {
    FUN_0002c720(DAT_00058574);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "setVolumeByStreamType",0x2f2,"[%s] volume:%u\n",param_2,param_3);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x54))(*(int **)(param_1 + 0x10),param_2,param_3);
    (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(*(int **)(param_1 + 0x14),param_2,param_3);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x54))(*(int **)(param_1 + 0x18),param_2,param_3);
    uVar1 = 0;
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "setVolumeByStreamType",0x2eb,"cur volume strategy[%d], ignore op\n",DAT_000584f0);
    uVar1 = 0xffffdce0;
  }
  return uVar1;
}



/* FUNCTION FUN_0002da0c @ 0002da0c */

undefined4 FUN_0002da0c(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x10);
  }
  else {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      piVar2 = *(int **)(param_1 + 0x14);
    }
    else {
      iVar1 = strcmp(param_2,"auxiliary");
      if (iVar1 != 0) {
        return 0xffffdce0;
      }
      piVar2 = *(int **)(param_1 + 0x18);
    }
  }
  uVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,param_3);
  *param_4 = uVar3;
  return 0;
}



/* FUNCTION FUN_0002da74 @ 0002da74 */

undefined4 FUN_0002da74(int param_1,char *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = strcmp(param_2,"main");
  if (iVar2 == 0) {
    piVar3 = *(int **)(param_1 + 0x10);
  }
  else {
    iVar2 = strcmp(param_2,"alternative");
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_1 + 0x14);
    }
    else {
      iVar2 = strcmp(param_2,"auxiliary");
      if (iVar2 != 0) {
        return 0xffffdce0;
      }
      piVar3 = *(int **)(param_1 + 0x18);
    }
  }
  uVar1 = (**(code **)(*piVar3 + 0x40))(piVar3,param_3);
  *param_4 = uVar1;
  return 0;
}



/* FUNCTION FUN_0002eeb0 @ 0002eeb0 */

void FUN_0002eeb0(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6,undefined4 param_7,undefined4 param_8)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint in_fpscr;
  int local_74;
  char local_55;
  uint local_54;
  byte local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServerVolumeSetting.cpp",&DAT_0003cb10,0xa4,1,0);
  uVar8 = *param_1;
  uVar5 = *param_2;
  pvVar2 = operator_new(0x30);
  FUN_0002af80(pvVar2,uVar8,uVar5,param_8);
  DAT_00058574 = pvVar2;
  iVar3 = FUN_0002b1a0(pvVar2,&local_54);
  if (iVar3 != 0) {
    local_54 = CONCAT31(local_54._1_3_,100);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitMasterVolume",0x56,"Use default master volume:%d\n",100);
  }
  local_4c = local_54 & 0xff;
  iVar3 = (**(code **)(*param_3 + 0x30))(param_3,0x501c,&local_4c,4);
  if (iVar3 == 0) {
    pcVar7 = *(code **)(*param_5 + 0x34);
    FUN_00038c80(local_54 & 0xff);
    uVar5 = (*pcVar7)(param_5,0);
  }
  else {
    uVar5 = 0xffffdce0;
  }
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
               "InitMasterVolume",99,"Init master volume:%d status:%d\n",local_54 & 0xff,uVar5);
  iVar3 = FUN_0002b4e4(DAT_00058574,&local_4c);
  if (iVar3 != 0) {
    local_4c = CONCAT31(local_4c._1_3_,0x42);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitAltervolume",0x6c,"Use default alter volume:%d\n",0x42,uVar5);
  }
  (**(code **)(*param_5 + 0x3c))(param_5,0,local_4c & 0xff);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
               "InitAltervolume",0x6f,"Init alter volume:%d\n",local_4c & 0xff,uVar5);
  pvVar2 = DAT_00058574;
  uVar6 = 1;
  local_74 = 4;
  local_55 = '\0';
  local_54 = local_54 & 0xffffff00;
  do {
    iVar3 = FUN_0002bef8(pvVar2,uVar6,&local_55,&local_54);
    if (iVar3 != 0) {
      local_55 = '\0';
      local_54 = local_54 & 0xffffff00;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "InitMuteState",0x7f,"Id:%d Use default mute:%d ramp:%d\n",uVar6,0,0);
    }
    local_48 = local_54 & 0xff;
    uVar5 = 0x5017;
    if (local_55 == '\0') {
      uVar5 = 0x5018;
    }
    local_4c = uVar6;
    uVar5 = (**(code **)(*param_3 + 0x30))(param_3,uVar5,&local_4c,8);
    uVar9 = local_54 & 0xff;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitMuteState",0x85,"Init id:%d isMute:%d isRamp:%d control ret:%d\n",uVar6,
                 local_55,uVar9,uVar5);
    pvVar1 = DAT_00058574;
    uVar6 = uVar6 << 1;
    local_74 = local_74 + -1;
  } while (local_74 != 0);
  uVar6 = 1;
  iVar3 = 4;
  do {
    local_54 = uVar6;
    iVar4 = FUN_0002c4ac(pvVar1,&local_54);
    if (iVar4 != 0) {
      local_50 = 100;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "InitChannelGain",0x94,"Channel:%d Use default volume:%d\n",uVar6,100,uVar9,uVar5
                  );
    }
    local_48 = 0;
    local_44 = VectorUnsignedToFloat((uint)local_50,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = local_54;
    uVar9 = (**(code **)(*param_3 + 0x30))(param_3,0x501e,&local_4c,0xc);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "InitChannelGain",0x9a,"Init id:%d vol:%d control ret:%d\n",uVar6,local_50,uVar9);
    uVar6 = uVar6 << 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_00058570 = operator_new(0xc);
  DAT_00058570[1] = DAT_00058574;
  *DAT_00058570 = &PTR_LAB_0002f3c8_1_00057a08;
  DAT_00058570[2] = param_7;
  (**(code **)(*param_4 + 0x5c))();
  (**(code **)(*param_5 + 0x5c))(param_5,DAT_00058570);
  (**(code **)(*param_6 + 0x5c))(param_6,DAT_00058570);
  DAT_000584f0 = param_7;
  FUN_000386ec(auStack_40);
  return;
}



/* FUNCTION FUN_0002f2b4 @ 0002f2b4 */

void FUN_0002f2b4(void)

{
  void *pvVar1;
  
  pvVar1 = DAT_00058574;
  if (DAT_00058574 != (void *)0x0) {
    FUN_0002afc4(DAT_00058574);
    operator_delete(pvVar1,0x30);
    DAT_00058574 = (void *)0x0;
  }
  if (DAT_00058570 != (int *)0x0) {
    if (*(code **)(*DAT_00058570 + 4) == (code *)&LAB_0002f3cc_1) {
      operator_delete(DAT_00058570,0xc);
    }
    else {
      (**(code **)(*DAT_00058570 + 4))();
    }
    DAT_00058570 = (int *)0x0;
  }
  return;
}



/* FUNCTION FUN_0002f308 @ 0002f308 */

void FUN_0002f308(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  *param_1 = &PTR_LAB_0002cdac_1_00057a3c;
  param_1[1] = &PTR_LAB_0002dadc_1_00057b20;
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "ServerVolumeSetting",0xce,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_0002f3dc @ 0002f3dc */

undefined4
FUN_0002f3dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    iVar1 = FUN_0002c97c(*(undefined4 *)(param_1 + 4),param_4,param_5);
    if (iVar1 != 0) {
      *param_5 = 0x42;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "loadByStreamType",0x46,"[%s]use default volume:%u\n",param_4,0x42);
      return 0;
    }
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_0002b990(*(undefined4 *)(param_1 + 4),param_2,param_3,param_5);
    if (iVar1 != 0) {
      *param_5 = 0x42;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "loadByTrackName",0x3d,"Use default track(%s) volume:%u\n",param_3,0x42);
      return 0;
    }
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",&DAT_0003fc94,
                 0x2d,"Invalid mVolumeStrategy:%d\n",iVar1);
    *param_5 = 0x42;
  }
  return 0;
}



/* FUNCTION FUN_0002f4c8 @ 0002f4c8 */

void FUN_0002f4c8(void)

{
  return;
}



/* FUNCTION FUN_0002f4cc @ 0002f4cc */

void * FUN_0002f4cc(void *param_1)

{
  FUN_0002f4c8();
  operator_delete(param_1,0x18);
  return param_1;
}



/* FUNCTION FUN_0002f4f0 @ 0002f4f0 */

undefined4 FUN_0002f4f0(void)

{
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","setWaterLevel",99,
               "The API is deprecated.\n");
  return 0;
}



/* FUNCTION FUN_0002f530 @ 0002f530 */

undefined4 FUN_0002f530(void)

{
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","unsetWaterLevel",0x69,
               "The API is deprecated.\n");
  return 0;
}



/* FUNCTION FUN_0002f704 @ 0002f704 */

void FUN_0002f704(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  *param_1 = &PTR_FUN_0002f4c8_1_00057b6c;
  param_1[1] = &PTR_LAB_0002f700_1_00057b94;
  return;
}



/* FUNCTION FUN_0002f730 @ 0002f730 */

undefined4 FUN_0002f730(void)

{
  return 0;
}



/* FUNCTION FUN_0002f734 @ 0002f734 */

undefined4 * FUN_0002f734(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  switch(*param_2) {
  case 2:
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xd2,
                 "unkown command\n");
    *param_4 = 0;
    return (undefined4 *)0x0;
  case 5:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0x9e,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    (**(code **)(*param_1 + 8))(param_1);
    *puVar1 = 0;
    *param_4 = 4;
    return puVar1;
  case 6:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xaa,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2[1]);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  case 7:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xb5,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2[1]);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  case 8:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xc0,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_2[1]);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  case 9:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xca,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_0003a8bc(4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0x7c,
                 "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar2 = FUN_0002f730(param_1);
  *puVar1 = uVar2;
  *param_4 = 4;
  return puVar1;
}



/* FUNCTION FUN_0002f9cc @ 0002f9cc */

undefined4 * FUN_0002f9cc(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  AudioStreamResampler *this;
  int local_1c [2];
  
  iVar1 = param_1[0x1c];
  *param_1 = &PTR_LAB_0002ff38_1_00057bec;
  param_1[1] = &PTR_LAB_0002fc14_1_00057c38;
  if (iVar1 == 3) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceRecord.cpp","~ServiceRecord",
                 0x81,"this state is ACTIVE\n");
    iVar1 = param_1[0x1c];
  }
  if (iVar1 == 2) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","~ServiceRecord",
                 0x8a,"bad state\n");
    local_1c[0] = 0;
    iVar1 = sem_getvalue((sem_t *)(param_1 + 9),local_1c);
    if (((iVar1 == 0) && (local_1c[0] < 1)) &&
       (iVar1 = sem_post((sem_t *)(param_1 + 9)), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  pvVar2 = (void *)param_1[0x34];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x34] = 0;
  }
  pvVar2 = (void *)param_1[0x26];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x26] = 0;
  }
  pvVar2 = (void *)param_1[0x27];
  if (pvVar2 != (void *)0x0) {
    FUN_00038158(pvVar2);
    operator_delete(pvVar2,0x34);
    param_1[0x27] = 0;
  }
  pvVar2 = (void *)param_1[0x25];
  if (pvVar2 != (void *)0x0) {
    FUN_00037a60(pvVar2);
    operator_delete(pvVar2,0x40);
    param_1[0x25] = 0;
  }
  iVar1 = param_1[0x23];
  if (iVar1 != 0) {
    if ((int)(param_1[0x1f] << 0x1f) < 0) {
      FUN_0003a990(param_1[0x20],iVar1,param_1[0x21]);
    }
    else if ((int)(param_1[0x1f] << 0x1e) < 0) {
      FUN_0003a904(iVar1);
    }
    param_1[0x23] = 0;
  }
  if (param_1[0x2b] != 0) {
    FUN_0003a904();
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
  }
  pvVar2 = (void *)param_1[0x35];
  if (pvVar2 != (void *)0x0) {
    FUN_0001ff14(pvVar2);
    operator_delete(pvVar2,0x14);
    param_1[0x35] = 0;
  }
  pvVar2 = (void *)param_1[0x32];
  if (pvVar2 != (void *)0x0) {
    FUN_00020358(pvVar2);
    operator_delete(pvVar2,0x14);
    param_1[0x32] = 0;
  }
  this = (AudioStreamResampler *)param_1[0x33];
  if (this != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(this);
    operator_delete(this,4);
    param_1[0x33] = 0;
  }
  pvVar2 = (void *)param_1[0x34];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x34] = 0;
  }
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecord.cpp","~ServiceRecord",0xd0,
               "deleted\n");
  sem_destroy((sem_t *)(param_1 + 9));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  return param_1;
}



/* FUNCTION FUN_0002fc1c @ 0002fc1c */

void * FUN_0002fc1c(void *param_1)

{
  FUN_0002f9cc();
  operator_delete(param_1,0xd8);
  return param_1;
}



/* FUNCTION FUN_0002fd9e @ 0002fd9e */

undefined4 FUN_0002fd9e(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","getVolume",0x222,
               "bad called sequence\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_0002fdec @ 0002fdec */

undefined4 FUN_0002fdec(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initCheck",0x22e,
               "bad called sequence\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_0002fe92 @ 0002fe92 */

undefined4 FUN_0002fe92(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","getTotalBufferSize",
               0x244,"bad called sequence\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_0002ffac @ 0002ffac */

undefined4 FUN_0002ffac(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","bytesUsed",0x25b,
               "bad called sequence\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_0002fff4 @ 0002fff4 */

undefined4 * FUN_0002fff4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_0002ff38_1_00057bec;
  param_1[1] = &PTR_LAB_0002fc14_1_00057c38;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 9),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  param_1[0xd] = param_2;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x26] = 0;
  param_1[0x1f] = param_3;
  param_1[0x1b] = DAT_00058578;
  DAT_00058578 = DAT_00058578 + 1;
  pvVar2 = operator_new(0x34);
  FUN_00038224(pvVar2,100,0,0x10);
  param_1[0x28] = 100;
  param_1[0x29] = 0;
  param_1[0x16] = 2;
  param_1[0x27] = pvVar2;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x1a] = 0;
  param_1[0x15] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 4;
  return param_1;
}



/* FUNCTION FUN_00030138 @ 00030138 */

undefined4 FUN_00030138(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x5c) = uVar1;
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    uVar1 = FUN_0003796c();
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x14);
    uVar2 = FUN_00037954();
    *(uint *)(param_1 + 100) = (uVar2 & 0x7ff) >> 3;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x28);
    uVar1 = *(undefined4 *)(param_2 + 0x2c);
    *(int *)(param_1 + 0xa4) = param_2 + 0x34;
    *(int *)(param_1 + 0xa8) = param_2 + 0x3c;
    *(undefined4 *)(param_1 + 0xc4) = uVar1;
    uVar1 = 0;
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","updateHwConfig",
                 0xd7,"bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  return uVar1;
}



/* FUNCTION FUN_000301bc @ 000301bc */

undefined4 FUN_000301bc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","getWtPtr",0x1b6,
                 "bad called sequence\n");
    uVar2 = 0xffffd8f1;
  }
  else {
    uVar1 = FUN_00037b64(*(undefined4 *)(param_1 + 0x94));
    uVar2 = 0;
    *param_2 = uVar1;
  }
  return uVar2;
}



/* FUNCTION FUN_00030218 @ 00030218 */

undefined4 FUN_00030218(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","setRdPtr",0x1c1,
                 "bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  else {
    FUN_00037aec(*(undefined4 *)(param_1 + 0x94));
    FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00030278 @ 00030278 */

bool FUN_00030278(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(uint *)(param_1 + 0x70) == 3) {
    uVar1 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    if ((uVar1 < *(uint *)(param_1 + 0xbc)) &&
       (uVar1 = FUN_00037d80(*(undefined4 *)(param_1 + 0x94)), uVar1 < *(uint *)(param_1 + 0xbc))) {
      uVar2 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
      uVar3 = FUN_00037d80(*(undefined4 *)(param_1 + 0x94));
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","isReady",0x27b,
                   "Bug here. freeSize=%d, usedSize, loopSize=%d\n",uVar2,uVar3,
                   *(undefined4 *)(param_1 + 0xbc));
    }
    uVar1 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    return *(uint *)(param_1 + 0xbc) <= uVar1;
  }
  if (*(uint *)(param_1 + 0x70) < 2) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceRecord.cpp","isReady",0x285,
                 "should never be here\n");
    return false;
  }
  return false;
}



/* FUNCTION FUN_00030354 @ 00030354 */

undefined4 FUN_00030354(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_110 [256];
  
  if (param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x297
                 ,"size is 0\n");
    return 0xfffff450;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x29d
                 ,"bad called sequence\n");
    return 0xffffd8f1;
  }
  if (param_3 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    if (*(int *)(param_1 + 0x7c) << 0x1b < 0) {
      uVar4 = FUN_0003a918();
      pcVar5 = "client track:%d-%d";
    }
    else if (*(int *)(param_1 + 0x7c) << 0x1a < 0) {
      uVar4 = FUN_0003a918();
      pcVar5 = "client record:%d-%d";
    }
    else {
      uVar4 = FUN_0003a918();
      pcVar5 = "client:%d-%d";
    }
    FUN_0003b548(auStack_110,0xff,pcVar5,uVar3,uVar4);
  }
  if (((*(int *)(param_1 + 0x98) != 0) && (iVar1 = FUN_00036f78(), iVar1 == 0)) &&
     (iVar1 = FUN_00037070(*(undefined4 *)(param_1 + 0x98)), param_2 == iVar1)) {
    uVar3 = FUN_00037070(*(undefined4 *)(param_1 + 0x98));
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x2e9
                 ,"curBufferSize=%d size=%d\n",uVar3,param_2);
    return 0;
  }
  if (*(int *)(param_1 + 0x7c) << 0x1f < 0) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",
                   0x2c5,"NULL  != mShareBufferAddr\n");
      goto LAB_00030478;
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(int *)(param_1 + 0x88) = param_2;
    uVar3 = FUN_0003a91c(param_2,param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    iVar1 = FUN_0003ab1c(uVar3,param_2);
  }
  else {
    if (-1 < *(int *)(param_1 + 0x7c) << 0x1e) goto LAB_00030478;
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",
                   0x2d3,"NULL  != mShareBufferAddr\n");
      goto LAB_00030478;
    }
    iVar1 = FUN_0003a8bc(param_2);
  }
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x8c) = iVar1;
    *(int *)(param_1 + 0x90) = param_2;
    pvVar2 = operator_new(0x40);
    FUN_00037984(pvVar2,*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),0);
    *(void **)(param_1 + 0x94) = pvVar2;
    return 0;
  }
LAB_00030478:
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x2e3,
               "alloc for sharemem(%d) failed\n",param_2);
  return 0xfffff833;
}



/* FUNCTION FUN_000305ac @ 000305ac */

undefined4
FUN_000305ac(int param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,undefined4 param_6
            )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  void *pvVar13;
  AudioStreamResampler *pAVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar12 = param_2;
    iVar2 = param_3;
    uVar16 = param_4;
    uVar17 = param_5;
    uVar4 = param_6;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,0xf9,
                 "request: tag=%d rate=%d fmt=%d chl=%d frameCount=%d\n",param_2,param_3,param_4,
                 param_5,param_6);
    if (*(int *)(param_1 + 0x9c) == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,0xfd
                   ,"NULL == mVolume\n",uVar12,iVar2,uVar16,uVar17,uVar4);
    }
    else if (param_5 - 0x1b < 2) {
      if (*(int *)(param_1 + 0x5c) == 1) {
        if (param_4 < 3) goto LAB_000306fc;
        goto LAB_00030964;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                   0x104,"input data is not STEREO and dont support to MONO_LEFT or MONO_RIGHT\n",
                   uVar12,iVar2,uVar16,uVar17,uVar4);
    }
    else if (param_4 < 3) {
      if (param_5 < 2) {
LAB_000306fc:
        if (param_3 - 6000U < 0x15f91) {
          *(undefined4 *)(param_1 + 0x74) = param_2;
          *(int *)(param_1 + 0x38) = param_3;
          *(uint *)(param_1 + 0x3c) = param_4;
          uVar1 = FUN_00037954(param_4);
          iVar10 = *(int *)(param_1 + 0x5c);
          *(uint *)(param_1 + 0x48) = (uVar1 & 0x7ff) >> 3;
          if (param_5 - 0x1b < 2) {
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(uint *)(param_1 + 0x44) = param_5;
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(int *)(param_1 + 0x60) = iVar10;
            if (iVar10 != 1) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                           &DAT_0003cb10,0x128,"CHL_STEREO == mHwChannelOrg\n",uVar12,iVar2,uVar16,
                           uVar17,uVar4);
              goto LAB_00030a86;
            }
            *(uint *)(param_1 + 0xb0) = *(uint *)(*(int *)(param_1 + 0xa8) + 4) >> 1;
            iVar10 = FUN_0003a8bc();
            *(int *)(param_1 + 0xac) = iVar10;
            if (iVar10 == 0) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                           &DAT_0003cb10,0x12e,"alloc downmix buffer failed\n",uVar12,iVar2,uVar16,
                           uVar17,uVar4);
              uVar12 = 0;
              goto LAB_00030660;
            }
            *(undefined4 *)(param_1 + 0xb4) = 1;
            pvVar13 = operator_new(0x14);
            FUN_0001fc98(pvVar13,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x60),
                         *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x44));
            param_5 = *(uint *)(param_1 + 0x40);
            *(void **)(param_1 + 0xd4) = pvVar13;
          }
          else {
            *(uint *)(param_1 + 0x40) = param_5;
            *(uint *)(param_1 + 0x44) = param_5;
            *(int *)(param_1 + 0x60) = iVar10;
          }
          iVar10 = FUN_0003796c(param_5);
          *(int *)(param_1 + 0x50) = iVar10;
          *(undefined4 *)(param_1 + 0x4c) = param_6;
          if (*(int *)(param_1 + 0x40) - 0x1bU < 2) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x143,
                         "CHL_MONO_LEFT != mChannel && CHL_MONO_RIGHT != mChannel\n",uVar12,iVar2,
                         uVar16,uVar17,uVar4);
LAB_00030a86:
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
          if (*(int *)(param_1 + 0x5c) - 0x1bU < 2) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x144,
                         "CHL_MONO_LEFT != mHwChannel && CHL_MONO_RIGHT != mHwChannel\n",uVar12,
                         iVar2,uVar16,uVar17,uVar4);
            goto LAB_00030a86;
          }
          iVar2 = __aeabi_idiv(*(int *)(param_1 + 0x38) / 0x7d,iVar10,
                               *(int *)(param_1 + 0x38) * 0x10624dd3);
          puVar15 = *(undefined1 **)(param_1 + 0x48);
          iVar2 = iVar10 * iVar2;
          iVar11 = iVar2 * (int)puVar15 * iVar10;
          *(int *)(param_1 + 0xb8) = iVar2;
          *(int *)(param_1 + 0xbc) = iVar11;
          iVar10 = __aeabi_uidiv(param_6,iVar2);
          iVar10 = iVar10 * iVar2 + iVar2;
          *(int *)(param_1 + 0x4c) = iVar10;
          uVar12 = __aeabi_uidiv(iVar10,iVar2);
          FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                       0x14a,
                       "mFrameSize=%d, mFrameCount=%d, mPerLoopFrames=%d, mPerLoopBytes=%d. loopCount=%d\n"
                       ,puVar15,iVar10,iVar2,iVar11,uVar12);
          if ((*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x58)) &&
             (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x5c))) {
            iVar3 = *(int *)(param_1 + 0x54);
            if (*(int *)(param_1 + 0x38) != iVar3) goto LAB_000307f0;
LAB_00030878:
            iVar3 = FUN_00030354(param_1,*(int *)(param_1 + 0x50) *
                                         *(int *)(param_1 + 0x48) * *(int *)(param_1 + 0x4c),0);
            if (iVar3 == 0) {
              iVar3 = FUN_0002081c(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x50));
              if (iVar3 != 0) {
                pvVar13 = operator_new(0x14);
                FUN_00020344(pvVar13,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x48)
                             ,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0xbc),
                             *(undefined4 *)(param_1 + 0xb8));
                *(void **)(param_1 + 200) = pvVar13;
                *(undefined4 *)(param_1 + 0x70) = 1;
                uVar12 = 0;
                goto LAB_000306e0;
              }
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                           &DAT_0003cb10,0x17b,"Mixer dont support this format\n",puVar15,iVar10,
                           iVar2,iVar11,uVar12);
              goto LAB_00030658;
            }
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x172,"init share memory failed\n",puVar15,iVar10,iVar2,
                         iVar11,uVar12);
          }
          else {
            iVar3 = *(int *)(param_1 + 0x54);
LAB_000307f0:
            uVar4 = FUN_00013e4c(iVar3);
            uVar5 = FUN_00013da8(*(undefined4 *)(param_1 + 0x58));
            uVar6 = FUN_00013e04(*(undefined4 *)(param_1 + 0x5c));
            uVar7 = FUN_00013e4c(*(undefined4 *)(param_1 + 0x38));
            uVar8 = FUN_00013da8(*(undefined4 *)(param_1 + 0x3c));
            uVar9 = FUN_00013e04(*(undefined4 *)(param_1 + 0x40));
            pAVar14 = operator_new(4);
            audio_converter::AudioStreamResampler::AudioStreamResampler
                      (pAVar14,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
            *(AudioStreamResampler **)(param_1 + 0xcc) = pAVar14;
            pvVar13 = operator_new(0x30);
            puVar15 = &LAB_0003a90c_1;
            FUN_00037904(pvVar13,*(int *)(param_1 + 0xbc) << 2,"resampler output buffer",0,
                         FUN_0003a8bc + 1,FUN_0003a904 + 1,&LAB_0003a90c_1);
            *(void **)(param_1 + 0xd0) = pvVar13;
            iVar3 = FUN_00036f78(pvVar13);
            if (iVar3 == 0) goto LAB_00030878;
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",
                         &DAT_0003cb10,0x167,"alloc resampler buffer failed\n");
          }
          uVar12 = 0xfffff833;
          goto LAB_00030660;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                     0x118,"only support sample rate range is:6K->96K\n",uVar12,iVar2,uVar16,uVar17,
                     uVar4);
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                     0x111,"only support MONO/MONO_LEFT/MONO_RIGHT/STEREO\n",uVar12,iVar2,uVar16,
                     uVar17,uVar4);
      }
    }
    else {
LAB_00030964:
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,
                   0x10b,0x3fff0,uVar12,iVar2,uVar16,uVar17,uVar4);
    }
LAB_00030658:
    uVar12 = 0xfffff450;
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp",&DAT_0003cb10,0xf4,
                 "bad called sequence\n");
    uVar12 = 0xffffd8f1;
  }
LAB_00030660:
  pvVar13 = *(void **)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x60);
  if (pvVar13 != (void *)0x0) {
    FUN_0001ff14(pvVar13);
    operator_delete(pvVar13,0x14);
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0003a904();
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  pAVar14 = *(AudioStreamResampler **)(param_1 + 0xcc);
  if (pAVar14 != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(pAVar14);
    operator_delete(pAVar14,4);
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  pvVar13 = *(void **)(param_1 + 0xd0);
  if (pvVar13 != (void *)0x0) {
    FUN_00036f18(pvVar13);
    operator_delete(pvVar13,0x30);
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  pvVar13 = *(void **)(param_1 + 200);
  if (pvVar13 != (void *)0x0) {
    FUN_00020358(pvVar13);
    operator_delete(pvVar13,0x14);
    *(undefined4 *)(param_1 + 200) = 0;
  }
LAB_000306e0:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar12;
}



/* FUNCTION FUN_00031050 @ 00031050 */

void FUN_00031050(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 1) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f3,
                 "CHL_STEREO == mHwChannelOrg\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f4,
                 "CHL_MONO == mChannel\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (1 < *(int *)(param_1 + 0x44) - 0x1bU) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f5,
                 "(CHL_MONO_LEFT == mChannelOrg || CHL_MONO_RIGHT == mChannelOrg)\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f6,
                 "NULL != mDownMixBuffer.buf\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","downmix",0x2f7,
                 "mNeedDownMix\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0001ff18(*(undefined4 *)(param_1 + 0xd4),**(undefined4 **)(param_1 + 0xa8),
               (*(undefined4 **)(param_1 + 0xa8))[1],*(int *)(param_1 + 0xac),
               *(undefined4 *)(param_1 + 0xb0));
  return;
}



/* FUNCTION FUN_000311bc @ 000311bc */

void FUN_000311bc(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}



/* FUNCTION FUN_000311c8 @ 000311c8 */

undefined4 FUN_000311c8(int param_1,int *param_2)

{
  size_t __n;
  uint uVar1;
  uchar *puVar2;
  uint __n_00;
  void *pvVar3;
  undefined4 uVar4;
  uchar *puVar5;
  void *__src;
  undefined4 uVar6;
  size_t local_34 [2];
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  uVar1 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
  if (uVar1 < *(uint *)(param_1 + 0xbc)) goto LAB_000312d6;
  if (*param_2 != *(int *)(param_1 + 0xc0)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecord.cpp","process",0x312,
                 "mixFrames == mHwPerLoopFrames\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    puVar2 = *(uchar **)(param_1 + 0xcc);
    if (puVar2 == (uchar *)0x0) {
LAB_0003120a:
      uVar1 = *(uint *)(param_1 + 0xc4);
      __src = (void *)**(undefined4 **)(param_1 + 0xa8);
    }
    else {
LAB_0003130a:
      puVar5 = *(uchar **)(param_1 + 0xc4);
      uVar1 = **(uint **)(param_1 + 0xa8);
LAB_00031234:
      uVar1 = audio_converter::AudioStreamResampler::resample
                        (puVar2,uVar1,puVar5,**(uint **)(param_1 + 0xa4));
      __src = (void *)**(undefined4 **)(param_1 + 0xa4);
    }
  }
  else {
    FUN_00031050(param_1);
    puVar2 = *(uchar **)(param_1 + 0xcc);
    if (puVar2 != (uchar *)0x0) {
      if (*(int *)(param_1 + 0xb4) == 0) goto LAB_0003130a;
      uVar1 = *(uint *)(param_1 + 0xac);
      puVar5 = *(uchar **)(param_1 + 0xb0);
      goto LAB_00031234;
    }
    if (*(int *)(param_1 + 0xb4) == 0) goto LAB_0003120a;
    __src = *(void **)(param_1 + 0xac);
    uVar1 = *(uint *)(param_1 + 0xb0);
  }
  if ((int)uVar1 < 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","process",0x339,
                 "plz check out_size < 0 ????\n");
  }
  else {
    __n_00 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    if (uVar1 <= __n_00) {
      __n_00 = uVar1;
    }
    if (__n_00 == 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceRecord.cpp","process",0x368,
                   "drop data(%d)\n",uVar1);
    }
    else {
      local_34[0] = 0;
      uVar6 = FUN_000385d0(*(undefined4 *)(param_1 + 0x9c),1);
      pvVar3 = (void *)FUN_00037f48(*(undefined4 *)(param_1 + 0x94),local_34);
      __n = local_34[0];
      if (local_34[0] < __n_00) {
        uVar4 = __aeabi_uidiv(local_34[0],*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x48));
        memcpy(pvVar3,__src,__n);
        FUN_000206c0(uVar6,*(undefined4 *)(param_1 + 200),pvVar3,uVar4);
        FUN_00037e18(*(undefined4 *)(param_1 + 0x94),local_34[0]);
        pvVar3 = (void *)FUN_00037f48(*(undefined4 *)(param_1 + 0x94),local_34);
        __n_00 = __n_00 - __n;
        uVar4 = __aeabi_uidiv(__n_00,*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x48));
        memcpy(pvVar3,(void *)((int)__src + __n),__n_00);
        FUN_000206c0(uVar6,*(undefined4 *)(param_1 + 200),pvVar3,uVar4);
      }
      else {
        uVar4 = __aeabi_uidiv(__n_00,*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x48));
        memcpy(pvVar3,__src,__n_00);
        FUN_000206c0(uVar6,*(undefined4 *)(param_1 + 200),pvVar3,uVar4);
      }
      FUN_00037e18(*(undefined4 *)(param_1 + 0x94),__n_00);
      uVar6 = FUN_00037b64(*(undefined4 *)(param_1 + 0x94));
      FUN_000311bc(param_1,1,uVar6);
    }
  }
LAB_000312d6:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return 0;
}



/* FUNCTION FUN_00031428 @ 00031428 */

void FUN_00031428(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  
  if (*(code **)(*param_1 + 0x30) == (code *)&LAB_00031424_1) {
    return;
  }
  local_14 = param_3;
  (**(code **)(*param_1 + 0x30))(param_1,param_2,&local_14);
  return;
}



/* FUNCTION FUN_00031702 @ 00031702 */

undefined4 FUN_00031702(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","getPerLoopSize",
               0x212,"bad called sequence\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_000319fc @ 000319fc */

void FUN_000319fc(int param_1)

{
  int iVar1;
  sem_t *__sem;
  int local_c;
  
  __sem = *(sem_t **)(param_1 + 0xe4);
  if (__sem != (sem_t *)0x0) {
    local_c = 0;
    iVar1 = sem_getvalue(__sem,&local_c);
    if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post(__sem), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  return;
}



/* FUNCTION FUN_00031a68 @ 00031a68 */

undefined4 * FUN_00031a68(undefined4 *param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  sem_t *psVar2;
  void *pvVar3;
  int local_14;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x31);
  *param_1 = &PTR_LAB_000317a0_1_00057c7c;
  param_1[1] = &PTR_LAB_00031b84_1_00057cd0;
  pthread_mutex_lock(__mutex);
  psVar2 = (sem_t *)param_1[0x39];
  if (psVar2 != (sem_t *)0x0) {
    local_14 = 0;
    iVar1 = sem_getvalue(psVar2,&local_14);
    if (((iVar1 == 0) && (local_14 < 1)) && (iVar1 = sem_post(psVar2), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
    psVar2 = (sem_t *)param_1[0x39];
    if (psVar2 != (sem_t *)0x0) {
      sem_destroy(psVar2);
      operator_delete(psVar2,0x10);
    }
    param_1[0x39] = 0;
  }
  pvVar3 = (void *)param_1[0x38];
  if (pvVar3 != (void *)0x0) {
    FUN_00037a60(pvVar3);
    operator_delete(pvVar3,0x40);
    param_1[0x38] = 0;
  }
  pvVar3 = (void *)param_1[0x37];
  if (pvVar3 != (void *)0x0) {
    FUN_0003baec(pvVar3);
    operator_delete(pvVar3,0x34);
    param_1[0x37] = 0;
  }
  pvVar3 = (void *)param_1[0x24];
  if (pvVar3 != (void *)0x0) {
    FUN_00038158(pvVar3);
    operator_delete(pvVar3,0x34);
    param_1[0x24] = 0;
  }
  param_1[9] = 0;
  pthread_mutex_unlock(__mutex);
  pthread_mutex_destroy(__mutex);
  sem_destroy((sem_t *)(param_1 + 0x2b));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1e));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  return param_1;
}



/* FUNCTION FUN_00031b8c @ 00031b8c */

void * FUN_00031b8c(void *param_1)

{
  FUN_00031a68();
  operator_delete(param_1,0x148);
  return param_1;
}



/* FUNCTION FUN_00031bac @ 00031bac */

undefined4 * FUN_00031bac(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *__dest;
  void *pvVar5;
  sem_t *__sem;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_000317a0_1_00057c7c;
  param_1[1] = &PTR_LAB_00031b84_1_00057cd0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1e),(pthread_mutexattr_t *)0x0);
  iVar4 = sem_init((sem_t *)(param_1 + 0x2b),0,0);
  if (iVar4 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x31),(pthread_mutexattr_t *)0x0);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __dest = (char *)(param_1 + 0x3a);
  __dest[0] = '\0';
  __dest[1] = '\0';
  __dest[2] = '\0';
  __dest[3] = '\0';
  param_1[0x3b] = uVar1;
  param_1[0x3c] = uVar2;
  param_1[0x3d] = uVar3;
  param_1[0x3e] = 0;
  param_1[0x3f] = uVar1;
  param_1[0x40] = uVar2;
  param_1[0x41] = uVar3;
  param_1[0x42] = 0;
  param_1[0x43] = uVar1;
  param_1[0x44] = uVar2;
  param_1[0x45] = uVar3;
  param_1[0x46] = 0;
  param_1[0x47] = uVar1;
  param_1[0x48] = uVar2;
  param_1[0x49] = uVar3;
  strncpy(__dest,param_2,0x3f);
  param_1[9] = param_3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  param_1[0x12] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x19] = param_4;
  param_1[0x16] = DAT_0005857c;
  DAT_0005857c = DAT_0005857c + 1;
  pvVar5 = operator_new(0x34);
  FUN_00038224(pvVar5,100,0,0x10);
  param_1[0x24] = pvVar5;
  param_1[0x25] = 100;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x30] = 0;
  __sem = operator_new(0x10);
  iVar4 = sem_init(__sem,0,0);
  if (iVar4 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  param_1[0x39] = __sem->__size;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  param_1[0x2a] = 0;
  param_1[0xb] = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  param_1[0x50] = 0;
  return param_1;
}



/* FUNCTION FUN_00031d8c @ 00031d8c */

undefined4 FUN_00031d8c(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      pvVar1 = operator_new(0x34);
      FUN_0003b6f8(pvVar1,*(undefined4 *)(param_1 + 0x74),0);
      *(void **)(param_1 + 0xdc) = pvVar1;
      uVar2 = FUN_0003bccc(pvVar1);
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      uVar2 = FUN_0003bcd0(*(undefined4 *)(param_1 + 0xdc));
      *(undefined4 *)(param_1 + 0x74) = uVar2;
      pvVar1 = operator_new(0x40);
      FUN_00037984(pvVar1,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),0);
      goto LAB_00031e10;
    }
  }
  else if (*(int *)(param_1 + 0x74) != 0) {
    pvVar1 = operator_new(0x34);
    FUN_0003b568(pvVar1,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x74),1);
    *(void **)(param_1 + 0xdc) = pvVar1;
    uVar2 = FUN_0003bccc(pvVar1);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    pvVar1 = operator_new(0x40);
    FUN_00037984(pvVar1,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),0);
LAB_00031e10:
    *(void **)(param_1 + 0xe0) = pvVar1;
    uVar2 = 0;
    goto LAB_00031e16;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","initShareMem",0xab,
               "share mem get fail.\n");
  uVar2 = 0xfffff831;
LAB_00031e16:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return uVar2;
}



/* FUNCTION FUN_00031e8c @ 00031e8c */

void FUN_00031e8c(int param_1)

{
  void *pvVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  pvVar1 = *(void **)(param_1 + 0xe0);
  if (pvVar1 != (void *)0x0) {
    FUN_00037a60(pvVar1);
    operator_delete(pvVar1,0x40);
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  pvVar1 = *(void **)(param_1 + 0xdc);
  if (pvVar1 != (void *)0x0) {
    FUN_0003baec(pvVar1);
    operator_delete(pvVar1,0x34);
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return;
}



/* FUNCTION FUN_00031ee0 @ 00031ee0 */

undefined4 FUN_00031ee0(int param_1)

{
  int iVar1;
  sem_t *__sem;
  int local_c;
  
  __sem = *(sem_t **)(param_1 + 0xe4);
  local_c = 0;
  iVar1 = sem_getvalue(__sem,&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post(__sem), iVar1 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  return 0;
}



/* FUNCTION FUN_00031f44 @ 00031f44 */

undefined4 FUN_00031f44(int param_1)

{
  sem_wait(*(sem_t **)(param_1 + 0xe4));
  return 0;
}



/* FUNCTION FUN_00031f54 @ 00031f54 */

undefined4 FUN_00031f54(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp",&DAT_0003cb10,
                   0xe9,"NULL == mVolume\n");
      uVar3 = 0xfffff450;
    }
    else {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp",&DAT_0003cb10,
                   0xee,"[%s]request:samplerate=%d fmt=%d channel=%d\n",param_1 + 0xe8,param_3[1],
                   param_3[2],param_3[3]);
      *(undefined4 *)(param_1 + 0x48) = param_2;
      uVar1 = *(undefined1 *)(param_3 + 4);
      uVar6 = *param_3;
      *(undefined4 *)(param_1 + 0x28) = param_3[1];
      *(undefined4 *)(param_1 + 0x2c) = param_3[6];
      *(undefined4 *)(param_1 + 0x30) = param_3[2];
      uVar3 = param_3[3];
      *(undefined1 *)(param_1 + 0x50) = uVar1;
      uVar1 = *(undefined1 *)((int)param_3 + 0x11);
      *(undefined4 *)(param_1 + 0x34) = uVar3;
      *(undefined4 *)(param_1 + 0x4c) = uVar6;
      *(undefined1 *)(param_1 + 0x51) = uVar1;
      *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)((int)param_3 + 0x12);
      *(undefined1 *)(param_1 + 0x53) = *(undefined1 *)((int)param_3 + 0x13);
      *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_3 + 5);
      *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)((int)param_3 + 0x16);
      *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)((int)param_3 + 0x15);
      uVar3 = FUN_0003796c();
      *(undefined4 *)(param_1 + 0x44) = uVar3;
      uVar4 = FUN_00037954(*(undefined4 *)(param_1 + 0x30));
      uVar4 = (uVar4 & 0x7ff) >> 3;
      *(uint *)(param_1 + 0x3c) = uVar4;
      uVar3 = 0;
      iVar2 = *(int *)(param_1 + 0x28) / 0x7d;
      *(int *)(param_1 + 0x98) = iVar2;
      *(uint *)(param_1 + 0x9c) = uVar4 * *(int *)(param_1 + 0x44) * iVar2;
      iVar5 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x40),iVar2);
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(int *)(param_1 + 0x40) = iVar5 * iVar2 + iVar2;
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp",&DAT_0003cb10,0xe2
                 ,"bad called sequence\n");
    uVar3 = 0xffffd8f1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar3;
}



/* FUNCTION FUN_000320f4 @ 000320f4 */

undefined4 FUN_000320f4(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined1 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  *(undefined1 *)(param_2 + 0x18) = uVar1;
  uVar1 = *(undefined1 *)(param_1 + 0x51);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  *(undefined1 *)(param_2 + 0x19) = uVar1;
  *(undefined1 *)(param_2 + 0x1a) = *(undefined1 *)(param_1 + 0x52);
  *(undefined1 *)(param_2 + 0x1e) = *(undefined1 *)(param_1 + 0x56);
  *(undefined1 *)(param_2 + 0x1b) = *(undefined1 *)(param_1 + 0x53);
  *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_1 + 0x54);
  uVar1 = *(undefined1 *)(param_1 + 0x55);
  *(undefined4 *)(param_2 + 0x20) = 1;
  *(undefined4 *)(param_2 + 0x24) = 1;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)(param_2 + 0x1d) = uVar1;
  *(undefined4 *)(param_2 + 0x2c) = uVar2;
  return 0;
}



/* FUNCTION FUN_00032144 @ 00032144 */

undefined4 FUN_00032144(int param_1,int param_2)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return 0;
}



/* FUNCTION FUN_00032168 @ 00032168 */

void FUN_00032168(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return;
}



/* FUNCTION FUN_00032188 @ 00032188 */

void FUN_00032188(int param_1)

{
  if (*(int *)(param_1 + 0xe0) == 0) {
    return;
  }
  FUN_00037be8();
  return;
}



/* FUNCTION FUN_00032194 @ 00032194 */

undefined4 FUN_00032194(int param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  iVar1 = sem_getvalue((sem_t *)(param_1 + 0xac),&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post((sem_t *)(param_1 + 0xac)), iVar1 == -1))
  {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  return 0;
}



/* FUNCTION FUN_000321f8 @ 000321f8 */

bool FUN_000321f8(int param_1)

{
  return *(int *)(param_1 + 0xa8) == 1;
}



/* FUNCTION FUN_00032208 @ 00032208 */

bool FUN_00032208(int param_1)

{
  return *(int *)(param_1 + 0xa8) == 2;
}



/* FUNCTION FUN_00032218 @ 00032218 */

void FUN_00032218(int *param_1)

{
  longlong lVar1;
  
  __aeabi_ul2d(param_1[0x4e],param_1[0x4f]);
  lVar1 = FUN_0003b118();
  VectorSub(*(undefined8 *)(param_1 + 0x4c),*(longlong *)(param_1 + 0x4a),8);
  lVar1 = (lVar1 - *(longlong *)(param_1 + 0x4a)) * (longlong)param_1[0xf];
  __aeabi_ul2d((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  if (param_1[0x38] != 0) {
    FUN_00037c6c(param_1[0x38]);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","dumpInfo",0x19d,
               "%s info: \n \t\tstartTime:%llu,currentTime:%llu,recordingTime:%llu ms \n \t\tsamplerate:%d(ava:%f) \n \t\tchannel:%d \n \t\ttotal len:%llu \n \t\tbuffer free:%d \n \t\tvolume:%d \n \t\tmEnASR:%d \n \t\tmEnAEC:%d \n \t\tmEnAGC:%d \n \t\tmEnNR:%d \n \t\tmEnBandPass:%d \n \t\tmEnComfortNoise:%d \n \t\tmEnEq:%d \n "
               ,param_1 + 0x3a);
  return;
}



/* FUNCTION FUN_0003233c @ 0003233c */

undefined4 FUN_0003233c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","setRdPtr",0x204,
                 "bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_00037aec();
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00032394 @ 00032394 */

undefined4 * FUN_00032394(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  switch(*param_2) {
  case 2:
    puVar5 = (undefined4 *)FUN_0003a8bc(0x34);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x279,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_00031f54(param_1,param_2[1],param_2 + 2);
    *puVar5 = uVar3;
    puVar5[5] = param_1[0x26];
    puVar5[3] = param_1[0x27];
    puVar5[4] = 8;
    puVar5[6] = param_1[0x30];
    *param_4 = 0x34;
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",0x306,
                 "unkown command(0x%x)\n",*param_2);
    puVar5 = (undefined4 *)0x0;
    *param_4 = 0;
    break;
  case 4:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2fe,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_0003233c(param_1,param_2[1]);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 5:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2ba,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)*param_1)(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 6:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2c5,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 4))(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 7:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2d0,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 8))(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 8:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2dd,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1,param_2[1]);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 9:
    puVar5 = (undefined4 *)FUN_0003a8bc(8);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2e7,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    iVar1 = *param_1;
    *puVar5 = 0;
    uVar3 = (**(code **)(iVar1 + 0x10))(param_1);
    puVar5[1] = uVar3;
    *param_4 = 8;
    break;
  case 10:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2ae,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = (**(code **)(*param_1 + 0x2c))(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
    break;
  case 0xd:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2f3,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *param_4 = 4;
    break;
  case 0x12:
    puVar5 = (undefined4 *)FUN_0003a8bc(0x1c);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x28c,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_00031d8c(param_1);
    iVar1 = param_1[0x37];
    *puVar5 = uVar3;
    puVar2 = (undefined4 *)FUN_0003be20(iVar1);
    if (param_1[0x37] == 0) {
      puVar5[1] = 0;
      puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5[5] = 0;
      puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    }
    else {
      uVar4 = puVar2[1];
      uVar6 = puVar2[2];
      uVar3 = puVar2[3];
      puVar5[1] = *puVar2;
      puVar5[2] = uVar4;
      puVar5[3] = uVar6;
      puVar5[4] = uVar3;
      uVar3 = puVar2[5];
      puVar5[5] = puVar2[4];
      puVar5[6] = uVar3;
    }
    *param_4 = 0x1c;
    break;
  case 0x13:
    puVar5 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","transform",
                   0x2a3,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar3 = FUN_00031ee0(param_1);
    *puVar5 = uVar3;
    *param_4 = 4;
  }
  return puVar5;
}



/* FUNCTION FUN_0003283c @ 0003283c */

void FUN_0003283c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_14;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0003670c();
  }
  if (param_2 != 2) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  *(bool *)(param_1 + 0xbc) = param_3 != 0;
  if (*(int *)(param_1 + 0xa8) != 0 && param_3 == 0) {
    local_14 = 0;
    iVar1 = sem_getvalue((sem_t *)(param_1 + 0xac),&local_14);
    if (((iVar1 == 0) && (local_14 < 1)) &&
       (iVar1 = sem_post((sem_t *)(param_1 + 0xac)), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return;
}



/* FUNCTION FUN_000328ec @ 000328ec */

int FUN_000328ec(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  iVar1 = *param_2;
  iVar3 = *(int *)(param_1 + 0x140);
  if (iVar3 < iVar1) {
    uVar4 = iVar1 - iVar3;
  }
  else {
    uVar4 = (int)&DAT_00019000 + (iVar1 - iVar3);
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_00037a74();
    FUN_0003283c(param_1,1,*param_2);
    uVar2 = *(uint *)(param_1 + 0x138);
    iVar1 = *param_2;
    *(uint *)(param_1 + 0x138) = uVar2 + uVar4;
    *(uint *)(param_1 + 0x13c) =
         *(int *)(param_1 + 0x13c) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
  }
  *(int *)(param_1 + 0x140) = iVar1;
  uVar5 = FUN_0003b118();
  *(undefined8 *)(param_1 + 0x130) = uVar5;
  iVar1 = *param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return iVar1;
}



/* FUNCTION FUN_00032968 @ 00032968 */

undefined4 FUN_00032968(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","getTotalBufferSize",
               0x2c4,"ignore op\n");
  return 0;
}



/* FUNCTION FUN_000329a8 @ 000329a8 */

undefined4 * FUN_000329a8(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  AudioStreamResampler *this;
  int local_1c [2];
  
  iVar1 = param_1[0x3d];
  *param_1 = &PTR_LAB_00033314_1_00057d30;
  param_1[1] = &PTR_LAB_00032b68_1_00057db4;
  param_1[3] = &PTR_LAB_00032b70_1_00057dd8;
  if (iVar1 == 3) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","~ServiceTrack",0x7c,
                 "this state is ACTIVE\n");
    iVar1 = param_1[0x3d];
  }
  if (iVar1 == 2) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","~ServiceTrack",0x81,
                 "bad state\n");
    local_1c[0] = 0;
    iVar1 = sem_getvalue((sem_t *)(param_1 + 0x1f),local_1c);
    if (((iVar1 == 0) && (local_1c[0] < 1)) &&
       (iVar1 = sem_post((sem_t *)(param_1 + 0x1f)), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  pvVar2 = (void *)param_1[0x51];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x51] = 0;
  }
  pvVar2 = (void *)param_1[0x42];
  if (pvVar2 != (void *)0x0) {
    FUN_00038158(pvVar2);
    operator_delete(pvVar2,0x34);
    param_1[0x42] = 0;
  }
  pvVar2 = (void *)param_1[0x3e];
  if (pvVar2 != (void *)0x0) {
    FUN_00037a60(pvVar2);
    operator_delete(pvVar2,0x40);
    param_1[0x3e] = 0;
  }
  pvVar2 = (void *)param_1[0x50];
  if (pvVar2 != (void *)0x0) {
    FUN_00020358(pvVar2);
    operator_delete(pvVar2,0x14);
    param_1[0x50] = 0;
  }
  this = (AudioStreamResampler *)param_1[0x52];
  if (this != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(this);
    operator_delete(this,4);
    param_1[0x52] = 0;
  }
  pvVar2 = (void *)param_1[0x51];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x51] = 0;
  }
  if (param_1[0x3f] != 0) {
    param_1[0x3f] = 0;
  }
  sem_destroy((sem_t *)(param_1 + 0x1f));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x18));
  return param_1;
}



/* FUNCTION FUN_00032b78 @ 00032b78 */

void * FUN_00032b78(void *param_1)

{
  FUN_000329a8();
  operator_delete(param_1,0x160);
  return param_1;
}



/* FUNCTION FUN_0003302c @ 0003302c */

undefined4 FUN_0003302c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x60);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 0xf4) == 3) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      iVar2 = *(int *)(param_1 + 0x78);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10),param_1 + 4);
      iVar2 = *(int *)(param_1 + 0x78);
    }
    if (0 < iVar2) {
      iVar3 = param_1 + 0x90;
      FUN_00038540(*(undefined4 *)(param_1 + 0x108));
      FUN_00038438(*(undefined4 *)(param_1 + 0x108),0);
      *(undefined4 *)(param_1 + 0xf4) = 2;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,0x23d
                   ,"STATE:STOPPING(%s)\n",iVar3);
      pthread_mutex_unlock(__mutex);
      iVar2 = sem_wait((sem_t *)(param_1 + 0x7c));
      if (iVar2 == 0x6e) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,
                     0x243,"waiting timeout\n",iVar3);
      }
      pthread_mutex_lock(__mutex);
      FUN_00038540(*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x78));
      FUN_00038438(*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c),1);
    }
    *(undefined4 *)(param_1 + 0xf4) = 1;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,0x24b,
                 "STATE:IDLE(%s)\n",param_1 + 0x90);
    *(undefined2 *)(param_1 + 0x150) = 0;
    pthread_mutex_unlock(__mutex);
    uVar1 = 0;
  }
  else {
    pthread_mutex_unlock(__mutex);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003ec18,0x253,
                 "bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  return uVar1;
}



/* FUNCTION FUN_000331be @ 000331be */

undefined4 FUN_000331be(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","initCheck",0x2b2,
               "bad called sequence\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_0003338e @ 0003338e */

undefined4 FUN_0003338e(void)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","bytesFree",0x2d7,
               "bad called sequence\n");
  return 0xffffd8f1;
}



/* FUNCTION FUN_00033564 @ 00033564 */

undefined4 * FUN_00033564(undefined4 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *__dest;
  void *pvVar5;
  undefined8 uVar6;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_00033314_1_00057d30;
  param_1[1] = &PTR_LAB_00032b68_1_00057db4;
  param_1[3] = &PTR_LAB_00032b70_1_00057dd8;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x18),(pthread_mutexattr_t *)0x0);
  iVar4 = sem_init((sem_t *)(param_1 + 0x1f),0,0);
  if (iVar4 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __dest = (char *)(param_1 + 0x24);
  __dest[0] = '\0';
  __dest[1] = '\0';
  __dest[2] = '\0';
  __dest[3] = '\0';
  param_1[0x25] = uVar1;
  param_1[0x26] = uVar2;
  param_1[0x27] = uVar3;
  param_1[0x28] = 0;
  param_1[0x29] = uVar1;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = uVar3;
  param_1[0x2c] = 0;
  param_1[0x2d] = uVar1;
  param_1[0x2e] = uVar2;
  param_1[0x2f] = uVar3;
  param_1[0x30] = 0;
  param_1[0x31] = uVar1;
  param_1[0x32] = uVar2;
  param_1[0x33] = uVar3;
  strncpy(__dest,param_2,0x3f);
  param_1[0x23] = param_3;
  *(undefined8 *)(param_1 + 0x46) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined8 *)(param_1 + 0x48) = 0xff;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x1e] = 0;
  pvVar5 = operator_new(0x34);
  FUN_00038224(pvVar5,100,0,0x10);
  param_1[0x42] = pvVar5;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x3c] = 0;
  param_1[0x43] = 100;
  param_1[0x3a] = 0xffffffff;
  param_1[0x38] = 0;
  param_1[0x3b] = 4;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined2 *)(param_1 + 0x54) = 0;
  param_1[4] = 0;
  param_1[0x39] = 2;
  *(undefined1 *)(param_1 + 0x41) = 1;
  param_1[9] = 0;
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xc] = 0;
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 2;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[5] = 0;
  param_1[0xe] = 0;
  param_1[7] = 48000;
  param_1[8] = 0x10;
  *(undefined8 *)(param_1 + 0x14) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x16] = 0;
  uVar6 = FUN_0003b118();
  *(undefined8 *)(param_1 + 0x56) = uVar6;
  return param_1;
}



/* FUNCTION FUN_00033724 @ 00033724 */

undefined4 FUN_00033724(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0x18);
    uVar1 = FUN_0003796c();
    *(undefined4 *)(param_1 + 0xf0) = uVar1;
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0x14);
    uVar2 = FUN_00037954();
    *(uint *)(param_1 + 0xec) = (uVar2 & 0x7ff) >> 3;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x28);
    uVar1 = *(undefined4 *)(param_2 + 0x2c);
    *(int *)(param_1 + 0x128) = param_2 + 0x34;
    *(int *)(param_1 + 300) = param_2 + 0x3c;
    *(undefined4 *)(param_1 + 0x13c) = uVar1;
    uVar1 = 0;
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateHwConfig",0xb7
                 ,"bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  return uVar1;
}



/* FUNCTION FUN_000337b4 @ 000337b4 */

undefined4 FUN_000337b4(int param_1)

{
  return *(undefined4 *)(param_1 + 0xfc);
}



/* FUNCTION FUN_000337bc @ 000337bc */

uint FUN_000337bc(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  pthread_mutex_t *__mutex;
  uint local_1c;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x60);
  pthread_mutex_lock(__mutex);
  iVar3 = *(int *)(param_1 + 0xf4);
  if (iVar3 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x18e,
                 "bad state\n");
    param_3 = 0xffffd8f1;
LAB_000337ee:
    pthread_mutex_unlock(__mutex);
    return param_3;
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_00037e18(*(int *)(param_1 + 0xf8),param_3);
    iVar3 = *(int *)(param_1 + 0xf4);
  }
  if (iVar3 != 3) goto LAB_000337ee;
  uVar4 = param_3;
  if ((*(int *)(param_1 + 0x100) != 0) && (*(char *)(param_1 + 0x49) != '\0')) {
    local_1c = 0;
    if (*(int *)(param_1 + 0xf8) == 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x19c
                   ,"NULL != mRingBuffer\n");
      goto LAB_000338f2;
    }
    param_2 = FUN_00037ff4(*(int *)(param_1 + 0xf8),&local_1c);
    uVar4 = local_1c;
    if (local_1c < *(uint *)(param_1 + 0x100)) {
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x1a0
                   ,"buffering %d to %ld\n",local_1c,*(uint *)(param_1 + 0x100));
      goto LAB_000337ee;
    }
    *(undefined1 *)(param_1 + 0x49) = 0;
    uVar1 = FUN_0003bccc(*(undefined4 *)(param_1 + 0xfc));
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x1a6,
                 "complete buffering, size:%d addr:0x%x base:0x%x\n",uVar4,param_2,uVar1);
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2,param_1 + 4,param_2,uVar4);
    pthread_mutex_unlock(__mutex);
    return uVar4;
  }
  FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateWtPtr",0x1a9,
               "NULL != mDriverNotifier\n");
LAB_000338f2:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION FUN_0003398c @ 0003398c */

undefined4 FUN_0003398c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","getRdPtr",0x1c5,
                 "bad called sequence\n");
    uVar2 = 0xffffd8f1;
  }
  else {
    uVar1 = FUN_00037be8(*(undefined4 *)(param_1 + 0xf8));
    uVar2 = 0;
    *param_2 = uVar1;
  }
  return uVar2;
}



/* FUNCTION FUN_000339e8 @ 000339e8 */

undefined4 FUN_000339e8(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  ulonglong local_20;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",0x1d0,
                 "bad called sequence\n");
    uVar2 = 0xffffd8f1;
  }
  else if (*(int *)(param_1 + 0xf8) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",0x1da,
                 "write ring buffer is NULL!!!\n");
    uVar2 = 0xfffff060;
  }
  else {
    FUN_00037a74();
    uVar2 = 0;
    if (*(char *)(param_1 + 0x48) != '\0') {
      if (*(int *)(param_1 + 0xf4) == 3) {
        if (*(char *)(param_1 + 0x5c) == '\0') {
          local_20 = 0;
          iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
                            (*(int **)(param_1 + 0x10),param_1 + 4,&local_20);
          if (iVar3 != 0) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                         0x1e8,"get sample count from driver failed\n");
            return 0xfffff060;
          }
          *(undefined1 *)(param_1 + 0x5c) = 1;
          *(uint *)(param_1 + 0x58) = (uint)local_20;
        }
        if ((*(int *)(param_1 + 0x100) != 0) && (*(char *)(param_1 + 0x49) != '\0')) {
          local_20 = local_20 & 0xffffffff00000000;
          uVar2 = FUN_00037ff4(*(undefined4 *)(param_1 + 0xf8),&local_20);
          uVar1 = (uint)local_20;
          if ((uint)local_20 < *(uint *)(param_1 + 0x100)) {
            FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                         0x1fa,"buffering %d to %ld\n",(uint)local_20,*(uint *)(param_1 + 0x100));
            return 0;
          }
          *(undefined1 *)(param_1 + 0x49) = 0;
          uVar5 = FUN_0003bccc(*(undefined4 *)(param_1 + 0xfc));
          FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                       0x1ff,"complete buffering, size:%d addr:0x%x base:0x%x\n",uVar1,uVar2,uVar5);
        }
        piVar4 = *(int **)(param_1 + 0x10);
        if (piVar4 == (int *)0x0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                       0x202,"NULL != mDriverNotifier\n");
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        (**(code **)(*piVar4 + 8))(piVar4,param_1 + 4,0,param_2);
        return 0;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00033c08 @ 00033c08 */

bool FUN_00033c08(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xf4);
  if (uVar1 == 3) {
    uVar1 = FUN_00037d80(*(undefined4 *)(param_1 + 0xf8));
    if (*(uint *)(param_1 + 0x134) <= uVar1) {
      return true;
    }
    if (*(int *)(param_1 + 0x148) != 0) {
      uVar1 = FUN_00037080(*(undefined4 *)(param_1 + 0x144));
      return *(uint *)(param_1 + 0x13c) <= uVar1;
    }
  }
  else {
    if (uVar1 == 2) {
      return true;
    }
    if (uVar1 < 2) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","isReady",899,
                   "should never be here\n");
    }
  }
  return false;
}



/* FUNCTION FUN_00033c90 @ 00033c90 */

void FUN_00033c90(int param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  iVar1 = sem_getvalue((sem_t *)(param_1 + 0x7c),&local_c);
  if (((iVar1 == 0) && (local_c < 1)) && (iVar1 = sem_post((sem_t *)(param_1 + 0x7c)), iVar1 == -1))
  {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  return;
}



/* FUNCTION FUN_00033cf0 @ 00033cf0 */

void FUN_00033cf0(int param_1)

{
  if (*(int *)(param_1 + 0x8c) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}



/* FUNCTION FUN_00033cfc @ 00033cfc */

undefined4 FUN_00033cfc(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  iVar17 = *param_3;
  *(undefined2 *)(param_1 + 0x48) = 0x101;
  *(undefined4 *)(param_1 + 0x44) = 0x20;
  if (iVar17 == 0) {
    uVar16 = 0x20;
    iVar17 = (param_3[2] << 5) / 1000;
    *(int *)(param_1 + 0x130) = iVar17;
    uVar7 = (uint)(param_3[3] * param_3[1]) >> 3;
    *(uint *)(param_1 + 0xdc) = uVar7;
    iVar17 = uVar7 * iVar17;
    *(int *)(param_1 + 0x134) = iVar17;
    iVar4 = (int)(uVar7 * *(int *)(param_1 + 0xd0) * param_4) / 1000;
    *(int *)(param_1 + 0x100) = iVar4;
    iVar18 = 0;
  }
  else {
    *(int *)(param_1 + 0x100) = param_4;
    *(undefined4 *)(param_1 + 0xdc) = 1;
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x142,
                 "Audio format is NOT PCM, so latency is %d in bytes, latencyMs=%d.\n",param_4,
                 param_4);
    uVar7 = *(uint *)(param_1 + 0xdc);
    iVar17 = *(int *)(param_1 + 0x134);
    uVar16 = *(undefined4 *)(param_1 + 0x44);
    iVar18 = *param_3;
    iVar4 = *(int *)(param_1 + 0x100);
  }
  iVar15 = param_3[2];
  iVar14 = param_3[3];
  iVar3 = param_3[1];
  iVar12 = param_1 + 0x90;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x144,
               "[auxiliary][%s]ch:%d bitsPerSample:%d frameSize:%d loopsize:%d looptime:%d samplerate:%d codecType:%d latencyMs:%d lBufferedBytes:%ld\n"
               ,iVar12,iVar3,iVar14,uVar7,iVar17,uVar16,iVar15,iVar18,param_4,iVar4);
  piVar5 = param_3;
  piVar8 = (int *)(param_1 + 0x14);
  do {
    piVar6 = piVar5 + 4;
    iVar13 = piVar5[1];
    piVar9 = piVar8 + 4;
    iVar11 = piVar5[2];
    iVar1 = piVar5[3];
    *piVar8 = *piVar5;
    piVar8[1] = iVar13;
    piVar8[2] = iVar11;
    piVar8[3] = iVar1;
    piVar5 = piVar6;
    piVar8 = piVar9;
  } while (piVar6 != param_3 + 8);
  *piVar9 = *piVar6;
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x14a,
                 "NULL != mDriverNotifier\n",iVar12,iVar3,iVar14,uVar7,iVar17,uVar16,iVar15,iVar18,
                 param_4,iVar4);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  (**(code **)*puVar2)(puVar2,param_1 + 4);
  if (*(int *)(param_1 + 0x10c) != 100) {
    uVar19 = FUN_00038c80();
    pcVar10 = *(code **)(**(int **)(param_1 + 0x10) + 0xc);
    *(undefined4 *)(param_1 + 0x38) = uVar19;
    iVar1 = (*pcVar10)(*(int **)(param_1 + 0x10),param_1 + 4,0x40);
    if (iVar1 != 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x154
                   ,"update volume fail\n",iVar12,iVar3,iVar14,uVar7,iVar17,uVar16,iVar15,iVar18,
                   param_4,iVar4);
    }
    FUN_00033cf0(param_1,4,*(undefined4 *)(param_1 + 0x10c));
  }
  *(undefined4 *)(param_1 + 0xf4) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}



/* FUNCTION FUN_00033f30 @ 00033f30 */

undefined4 FUN_00033f30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateShareBuffer",
                 0x16c,"share buffer is not null\n");
  }
  pvVar3 = *(void **)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  if (pvVar3 != (void *)0x0) {
    FUN_00037a60(pvVar3);
    operator_delete(pvVar3,0x40);
    param_2 = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  uVar1 = FUN_0003bccc(param_2);
  uVar2 = FUN_0003bcd0(*(undefined4 *)(param_1 + 0xfc));
  pvVar3 = operator_new(0x40);
  FUN_00037984(pvVar3,uVar1,uVar2,0);
  *(void **)(param_1 + 0xf8) = pvVar3;
  FUN_00033cf0(param_1,3,0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}



/* FUNCTION FUN_00033ffc @ 00033ffc */

undefined4 FUN_00033ffc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x60));
  piVar1 = *(int **)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x38) = param_1;
  if ((piVar1 != (int *)0x0) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))(param_1,piVar1,param_2 + 4,param_3), iVar2 != 0)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateVolume",0x1b9,
                 "update volume fail\n");
  }
  uVar3 = FUN_00038a1c(param_1);
  FUN_00033cf0(param_2,4,uVar3);
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x60));
  return 0;
}



/* FUNCTION FUN_000341ec @ 000341ec */

undefined4 FUN_000341ec(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (*(char *)(param_1 + 0x151) == '\0') {
    FUN_00033cf0(param_1,5);
    *(undefined1 *)(param_1 + 0x151) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}



/* FUNCTION FUN_00034284 @ 00034284 */

undefined4 FUN_00034284(int param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pvVar1 = operator_new(0x34);
  FUN_0003b6f8(pvVar1,param_2,0);
  *(void **)(param_1 + 0xfc) = pvVar1;
  uVar2 = FUN_0003bccc(pvVar1);
  uVar3 = FUN_0003bcd0(*(undefined4 *)(param_1 + 0xfc));
  pvVar1 = operator_new(0x40);
  FUN_00037984(pvVar1,uVar2,uVar3,0);
  *(void **)(param_1 + 0xf8) = pvVar1;
  return 0;
}



/* FUNCTION FUN_000342e4 @ 000342e4 */

undefined4
FUN_000342e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  AudioStreamResampler *pAVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auStack_40 [28];
  
  FUN_000386cc(auStack_40,"src/ServiceTrack.cpp",&DAT_0003cb10,0xca,10,0);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (*(int *)(param_1 + 0xf4) == 0) {
    uVar5 = param_3;
    uVar6 = param_4;
    uVar15 = param_5;
    iVar17 = param_6;
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xd6,
                 "samplerate=%d fmt=%d chl=%d latencyMs=%d\n",param_3,param_4,param_5,param_6);
    if (*(int *)(param_1 + 0x108) == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xda,
                   "NULL == mVolume\n",uVar5,uVar6,uVar15,iVar17);
LAB_00034650:
      uVar5 = 0xfffff450;
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = param_3;
      *(undefined4 *)(param_1 + 0xd4) = param_4;
      *(undefined4 *)(param_1 + 0xd8) = param_5;
      iVar1 = FUN_00037954(param_4);
      iVar2 = FUN_0003796c(*(undefined4 *)(param_1 + 0xd8));
      uVar3 = iVar2 * iVar1;
      uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 + 7;
      }
      iVar2 = (int)uVar4 >> 3;
      *(int *)(param_1 + 0xdc) = iVar2;
      iVar1 = *(int *)(param_1 + 0xd0) / 0x7d;
      *(int *)(param_1 + 0x130) = iVar1;
      *(int *)(param_1 + 0x134) = iVar1 * iVar2;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xe5,
                   "mFrameSize=%d, mPerLoopFrames=%d, mPerLoopBytes=%d.\n",iVar2,iVar1,iVar1 * iVar2
                   ,iVar17);
      uVar5 = *(undefined4 *)(param_1 + 0xd8);
      puVar16 = (undefined1 *)(param_1 + 0x90);
      uVar18 = *(undefined4 *)(param_1 + 0xe8);
      uVar15 = *(undefined4 *)(param_1 + 0xe4);
      uVar20 = *(undefined4 *)(param_1 + 0xd4);
      uVar19 = *(undefined4 *)(param_1 + 0xe0);
      uVar6 = *(undefined4 *)(param_1 + 0xd0);
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xe6,
                   "[alternative][%s]sampleRate=%d/%d, format=%d/%d, channel=%d/%d\n",puVar16,uVar6,
                   uVar19,uVar20,uVar15,uVar5,uVar18);
      iVar17 = *(int *)(param_1 + 0xe4);
      if ((*(int *)(param_1 + 0xd4) == iVar17) &&
         (*(int *)(param_1 + 0xd8) == *(int *)(param_1 + 0xe8))) {
        iVar1 = *(int *)(param_1 + 0xd0);
        if (iVar1 != *(int *)(param_1 + 0xe0)) goto LAB_00034440;
LAB_000344e0:
        iVar17 = FUN_0002081c(iVar17,*(undefined4 *)(param_1 + 0xf0));
        if (iVar17 == 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                       0x101,"Mixer dont support this format\n",puVar16,uVar6,uVar19,uVar20,uVar15,
                       uVar5,uVar18);
          goto LAB_00034650;
        }
        pvVar14 = operator_new(0x14);
        FUN_00020344(pvVar14,*(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xec),
                     *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0x13c),
                     *(undefined4 *)(param_1 + 0x138));
        *(void **)(param_1 + 0x140) = pvVar14;
        iVar1 = param_6 * *(int *)(param_1 + 0xd0);
        iVar17 = (*(int *)(param_1 + 0xdc) * iVar1) / 1000;
        *(int *)(param_1 + 0x100) = iVar17;
        iVar1 = (*(int *)(param_1 + 0xdc) * (*(int *)(param_1 + 0xd0) * 100 + iVar1)) / 1000;
        iVar2 = iVar1;
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                     0x10e,"latencyMs=%d latencyBytes=%d, shareMemorySize=%d\n",param_6,iVar17,iVar1
                    );
        iVar1 = FUN_00034284(param_1,iVar1);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0xf4) = 1;
          uVar5 = 0;
          goto LAB_0003458e;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                     0x111,"init share memory failed\n",param_6,iVar17,iVar2);
      }
      else {
        iVar1 = *(int *)(param_1 + 0xd0);
LAB_00034440:
        uVar7 = FUN_00013e4c(iVar1);
        uVar8 = FUN_00013da8(*(undefined4 *)(param_1 + 0xd4));
        uVar9 = FUN_00013e04(*(undefined4 *)(param_1 + 0xd8));
        uVar10 = FUN_00013e4c(*(undefined4 *)(param_1 + 0xe0));
        uVar11 = FUN_00013da8(*(undefined4 *)(param_1 + 0xe4));
        uVar12 = FUN_00013e04(*(undefined4 *)(param_1 + 0xe8));
        pAVar13 = operator_new(4);
        audio_converter::AudioStreamResampler::AudioStreamResampler
                  (pAVar13,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12);
        *(AudioStreamResampler **)(param_1 + 0x148) = pAVar13;
        pvVar14 = operator_new(0x30);
        puVar16 = &LAB_0003a90c_1;
        FUN_00037904(pvVar14,*(int *)(param_1 + 0x13c) << 2,"resampler output buffer",0,
                     FUN_0003a8bc + 1,FUN_0003a904 + 1,&LAB_0003a90c_1);
        *(void **)(param_1 + 0x144) = pvVar14;
        iVar17 = FUN_00036f78(pvVar14);
        if (iVar17 == 0) {
          iVar17 = *(int *)(param_1 + 0xe4);
          goto LAB_000344e0;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,
                     0xfa,"alloc resampler buffer failed\n");
      }
      uVar5 = 0xfffff833;
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0xd1,
                 "bad called sequence\n");
    uVar5 = 0xffffd8f1;
  }
  pAVar13 = *(AudioStreamResampler **)(param_1 + 0x148);
  if (pAVar13 != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(pAVar13);
    operator_delete(pAVar13,4);
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  pvVar14 = *(void **)(param_1 + 0x144);
  if (pvVar14 != (void *)0x0) {
    FUN_00036f18(pvVar14);
    operator_delete(pvVar14,0x30);
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  pvVar14 = *(void **)(param_1 + 0x140);
  if (pvVar14 != (void *)0x0) {
    FUN_00020358(pvVar14);
    operator_delete(pvVar14,0x14);
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
LAB_0003458e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  FUN_000386ec(auStack_40);
  return uVar5;
}



/* FUNCTION FUN_00035014 @ 00035014 */

int FUN_00035014(float param_1,float param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  void *__dest;
  float fVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  uchar *local_34;
  uint local_30;
  uint local_2c;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x60));
  if (*(char *)(param_3 + 0x104) == '\0') {
    uVar7 = *(uint *)(param_3 + 0x134);
  }
  else {
    uVar7 = *(uint *)(param_3 + 0x100);
  }
  *(undefined1 *)(param_3 + 0x104) = 0;
  uVar1 = FUN_00037d80(*(undefined4 *)(param_3 + 0xf8));
  if (uVar1 < uVar7) {
    if (*(int *)(param_3 + 0xf4) != 2) {
      if ((*(int *)(param_3 + 0x148) == 0) ||
         (uVar7 = FUN_00037080(*(undefined4 *)(param_3 + 0x144)), uVar7 < *(uint *)(param_3 + 0x134)
         )) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3c1,
                     "(%s)latency not enough\n",param_3 + 0x90);
        iVar2 = 1;
        goto LAB_0003520e;
      }
      goto LAB_00035078;
    }
    uVar3 = FUN_00037d80(*(undefined4 *)(param_3 + 0xf8));
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3b9,
                 "(%s)mix size(%d) is small than PerLoopBytes(%d)\n",param_3 + 0x90,uVar3,
                 *(undefined4 *)(param_3 + 0x134));
    if (*(int *)(param_3 + 0x124) == -1 && *(int *)(param_3 + 0x120) == -1) goto LAB_0003538a;
LAB_00035088:
    if (*(int *)(param_3 + 0x148) != 0) goto LAB_00035092;
LAB_0003539c:
    fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x110));
    uVar3 = FUN_000389b8(fVar10 + param_1);
    fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x10c));
    uVar11 = FUN_000389b8(fVar10 + param_2);
    local_30 = 0;
    *(undefined4 *)(param_3 + 0x110) = *(undefined4 *)(param_3 + 0x10c);
    pvVar6 = (void *)FUN_00037ff4(*(undefined4 *)(param_3 + 0xf8),&local_30);
    if (local_30 == 0) {
      if (*(int *)(param_3 + 0xf4) != 2) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x496,
                     "data is not ready\n");
        goto LAB_0003520c;
      }
      uVar3 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108));
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x491,
                   "useable size is 0 and stop, fadeCount=%d\n",uVar3);
      goto LAB_00035486;
    }
    if (local_30 < *(uint *)(param_3 + 0x13c)) {
      uVar1 = *(uint *)(param_3 + 0x13c) - local_30;
      __dest = (void *)**(undefined4 **)(param_3 + 0x128);
      memcpy(__dest,pvVar6,local_30);
      FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),local_30);
      uVar7 = local_30;
      pvVar6 = (void *)FUN_00037ff4(*(undefined4 *)(param_3 + 0xf8),&local_30);
      if (local_30 <= uVar1) {
        uVar1 = local_30;
      }
      if (uVar1 != 0) {
        memcpy((void *)((int)__dest + uVar7),pvVar6,uVar1);
        FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),uVar1);
      }
      FUN_0002035c(uVar3,uVar11,0,*(undefined4 *)(param_3 + 0x140),__dest,
                   **(undefined4 **)(param_3 + 300),*(undefined4 *)(param_3 + 0x138));
    }
    else {
      FUN_0002035c(uVar3,uVar11,0,*(undefined4 *)(param_3 + 0x140),pvVar6,
                   **(undefined4 **)(param_3 + 300),*(undefined4 *)(param_3 + 0x138));
      FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),*(undefined4 *)(param_3 + 0x13c));
    }
    uVar7 = *(uint *)(param_3 + 0x118);
    *(uint *)(param_3 + 0x118) = uVar7 + *(uint *)(param_3 + 0x138);
    *(uint *)(param_3 + 0x11c) =
         *(int *)(param_3 + 0x11c) + (uint)CARRY4(uVar7,*(uint *)(param_3 + 0x138));
    uVar3 = FUN_00037be8(*(undefined4 *)(param_3 + 0xf8));
    FUN_00033cf0(param_3,1,uVar3);
    uVar12 = FUN_0003b118();
    *(undefined8 *)(param_3 + 0x158) = uVar12;
    if ((*(int *)(param_3 + 0xf4) == 2) &&
       (iVar2 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108)), iVar2 < 1)) goto LAB_00035486;
  }
  else {
LAB_00035078:
    if (*(int *)(param_3 + 0x124) != -1 || *(int *)(param_3 + 0x120) != -1) goto LAB_00035088;
LAB_0003538a:
    uVar12 = FUN_0003b190();
    *(undefined8 *)(param_3 + 0x120) = uVar12;
    if (*(int *)(param_3 + 0x148) == 0) goto LAB_0003539c;
LAB_00035092:
    local_34 = (uchar *)0x0;
    while ((uVar7 = FUN_00037078(*(undefined4 *)(param_3 + 0x144)),
           (uint)(*(int *)(param_3 + 0x13c) * 2) < uVar7 &&
           (iVar2 = FUN_00037d80(*(undefined4 *)(param_3 + 0xf8)), iVar2 != 0))) {
      uVar7 = FUN_00037ff4(*(undefined4 *)(param_3 + 0xf8),&local_34);
      puVar8 = *(uint **)(param_3 + 0x128);
      if (local_34 < *(uchar **)(param_3 + 0x134)) {
        uVar9 = puVar8[1];
        uVar7 = audio_converter::AudioStreamResampler::resample
                          (*(uchar **)(param_3 + 0x148),uVar7,local_34,*puVar8);
        uVar1 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
        if (uVar1 < uVar7) {
          uVar3 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
          uVar9 = 0x3dd;
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3dd
                       ,"there is no resample buffer(%d) to wait(%d)\n",uVar3,uVar7);
        }
        FUN_000375f4(*(undefined4 *)(param_3 + 0x144),**(undefined4 **)(param_3 + 0x128),uVar7,0,
                     uVar9);
        FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),local_34);
      }
      else {
        uVar9 = puVar8[1];
        uVar7 = audio_converter::AudioStreamResampler::resample
                          (*(uchar **)(param_3 + 0x148),uVar7,*(uchar **)(param_3 + 0x134),*puVar8);
        uVar1 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
        if (uVar1 < uVar7) {
          uVar3 = FUN_00037078(*(undefined4 *)(param_3 + 0x144));
          uVar9 = 0x3ea;
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x3ea
                       ,"there is no resample buffer(%d) to wait(%d)\n",uVar3,uVar7);
        }
        FUN_000375f4(*(undefined4 *)(param_3 + 0x144),**(undefined4 **)(param_3 + 0x128),uVar7,0,
                     uVar9);
        FUN_00037eb0(*(undefined4 *)(param_3 + 0xf8),*(undefined4 *)(param_3 + 0x134));
      }
    }
    uVar3 = FUN_00037be8(*(undefined4 *)(param_3 + 0xf8));
    FUN_00033cf0(param_3,1,uVar3);
    uVar12 = FUN_0003b118();
    *(undefined8 *)(param_3 + 0x158) = uVar12;
    uVar7 = FUN_00037080(*(undefined4 *)(param_3 + 0x144));
    if (uVar7 != 0) {
      uVar1 = *(uint *)(param_3 + 0x13c);
      if (uVar7 <= *(uint *)(param_3 + 0x13c)) {
        uVar1 = uVar7;
      }
      local_30 = 0;
      local_2c = uVar1;
      iVar2 = FUN_000372b8(*(undefined4 *)(param_3 + 0x144),&local_30,2);
      if (iVar2 == 0) {
        fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x110));
        uVar3 = FUN_000389b8(param_1 + fVar10);
        fVar10 = (float)FUN_00038c80(*(undefined4 *)(param_3 + 0x10c));
        uVar11 = FUN_000389b8(param_2 + fVar10);
        *(undefined4 *)(param_3 + 0x110) = *(undefined4 *)(param_3 + 0x10c);
        if (local_2c == uVar1) {
          *(int *)(param_3 + 0x14c) = *(int *)(param_3 + 0x14c) + 1;
          uVar7 = local_30;
        }
        else {
          *(undefined4 *)(param_3 + 0x14c) = 0;
          uVar7 = **(uint **)(param_3 + 0x128);
          local_2c = 0;
          FUN_00037454(*(undefined4 *)(param_3 + 0x144),uVar7,uVar1);
        }
        uVar4 = __aeabi_uidiv(uVar1,*(undefined4 *)(param_3 + 0xf0));
        uVar4 = __aeabi_uidiv(uVar4,*(undefined4 *)(param_3 + 0xec));
        FUN_0002035c(uVar3,uVar11,0,*(undefined4 *)(param_3 + 0x140),uVar7,
                     **(undefined4 **)(param_3 + 300),uVar4);
        uVar7 = *(uint *)(param_3 + 0x118);
        *(uint *)(param_3 + 0x118) = uVar7 + *(uint *)(param_3 + 0x138);
        *(uint *)(param_3 + 0x11c) =
             *(int *)(param_3 + 0x11c) + (uint)CARRY4(uVar7,*(uint *)(param_3 + 0x138));
      }
      else {
        local_2c = 0;
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x428,
                     "got buffer from resampler buffer failed\n");
      }
      if (local_2c != 0) {
        FUN_00036f7c(*(undefined4 *)(param_3 + 0x144));
      }
      if ((*(int *)(param_3 + 0xf4) == 2) &&
         (iVar5 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108)), iVar5 < 1)) {
        FUN_00033c90(param_3);
      }
      goto LAB_0003520e;
    }
    if (*(int *)(param_3 + 0xf4) == 2) {
      uVar3 = FUN_000386c4(*(undefined4 *)(param_3 + 0x108));
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x439,
                   "useable size is 0 and stop, fadeCount=%d\n",uVar3);
LAB_00035486:
      FUN_00033c90(param_3);
    }
    else {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","process",0x43e,
                   "data is not ready\n");
    }
  }
LAB_0003520c:
  iVar2 = 0;
LAB_0003520e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x60));
  return iVar2;
}



/* FUNCTION FUN_00035638 @ 00035638 */

bool FUN_00035638(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0003b118();
  return (int)((ulonglong)uVar1 >> 0x20) - *(int *)(param_1 + 0x15c) ==
         (uint)((uint)uVar1 < *(uint *)(param_1 + 0x158)) &&
         (uint)uVar1 - *(uint *)(param_1 + 0x158) < 0x65;
}



/* FUNCTION FUN_00035678 @ 00035678 */

void FUN_00035678(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  
  if (*(code **)(*param_1 + 0x60) == (code *)&LAB_00035674_1) {
    return;
  }
  local_14 = param_3;
  (**(code **)(*param_1 + 0x60))(param_1,param_2,&local_14);
  return;
}



/* FUNCTION FUN_000356a8 @ 000356a8 */

undefined4 * FUN_000356a8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *__ptr;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *__ptr_00;
  sem_t *__sem;
  int local_1c;
  
  *param_1 = &PTR_FUN_000356a8_1_00057e04;
  iVar2 = FUN_0003ac84();
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "~ASyncTransformor",0x29,"thread exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x21);
  local_1c = 0;
  iVar2 = sem_getvalue(__sem,&local_1c);
  if (((iVar2 == 0) && (local_1c < 1)) && (iVar2 = sem_post(__sem), iVar2 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar2 = FUN_0003ae74(param_1);
  if (iVar2 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "~ASyncTransformor",0x2e,"thread exit fail\n");
  }
  puVar1 = param_1 + 0x25;
  puVar3 = (undefined4 *)*puVar1;
  if (puVar3 != puVar1) {
    do {
      __ptr_00 = (void *)puVar3[2];
      __ptr = *(void **)((int)__ptr_00 + 0x10);
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      free(__ptr_00);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)param_1[0x25];
    while (puVar1 != puVar3) {
      puVar4 = (undefined4 *)*puVar3;
      operator_delete(puVar3);
      puVar3 = puVar4;
    }
  }
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1b));
  FUN_0003b0c8(param_1);
  return param_1;
}



/* FUNCTION FUN_000357e8 @ 000357e8 */

void * FUN_000357e8(void *param_1)

{
  FUN_000356a8();
  operator_delete(param_1,0xa0);
  return param_1;
}



/* FUNCTION FUN_000357fc @ 000357fc */

undefined4 * FUN_000357fc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0003add0(param_1,0);
  param_1[0x1a] = param_2;
  *param_1 = &PTR_FUN_000356a8_1_00057e04;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1b),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 0x21),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  param_1[0x27] = 0;
  param_1[0x26] = param_1 + 0x25;
  param_1[0x25] = param_1 + 0x25;
  iVar1 = FUN_0003aca8(param_1,"ASyncTransformor",0xffffffff,0xfffffff6);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","ASyncTransformor",
               0x1e,"run fail\n");
  return param_1;
}



/* FUNCTION FUN_00035910 @ 00035910 */

undefined4
FUN_00035910(int param_1,int param_2,int param_3,int param_4,int param_5,void *param_6,
            size_t param_7)

{
  int *__ptr;
  _List_node_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  int local_2c [2];
  
  __ptr = malloc(0x18);
  if (__ptr == (int *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "queueCalleeFuncInfo",0x48,"alloc buffer failed\n");
    uVar3 = 0xfffff83a;
  }
  else {
    *__ptr = param_2;
    __ptr[1] = param_3;
    __ptr[2] = param_4;
    __ptr[3] = param_5;
    if (param_7 == 0 || param_6 == (void *)0x0) {
      if (param_2 != 0xc4) {
        param_7 = 0;
      }
      __ptr[4] = 0;
      __ptr[5] = param_7;
    }
    else {
      __dest = malloc(param_7);
      __ptr[4] = (int)__dest;
      if (__dest == (void *)0x0) {
        free(__ptr);
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                     "queueCalleeFuncInfo",0x56,"alloc in data buffer failed\n");
        return 0xfffff83a;
      }
      memcpy(__dest,param_6,param_7);
      __ptr[5] = param_7;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x6c));
    p_Var1 = operator_new(0xc);
    *(int **)(p_Var1 + 8) = __ptr;
    std::__detail::_List_node_base::_M_hook(p_Var1);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x6c));
    local_2c[0] = 0;
    iVar2 = sem_getvalue((sem_t *)(param_1 + 0x84),local_2c);
    if (((iVar2 == 0) && (local_2c[0] < 1)) &&
       (iVar2 = sem_post((sem_t *)(param_1 + 0x84)), iVar2 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_00035a80 @ 00035a80 */

int FUN_00035a80(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x6c));
  piVar1 = (int *)(param_1 + 0x94);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    iVar5 = 0;
  }
  else {
    iVar5 = piVar3[2];
    iVar2 = iVar5;
    while( true ) {
      piVar4 = (int *)*piVar3;
      if (iVar5 == iVar2) {
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar3);
      }
      if (piVar1 == piVar4) break;
      iVar2 = piVar4[2];
      piVar3 = piVar4;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x6c));
  return iVar5;
}



/* FUNCTION FUN_00035ae0 @ 00035ae0 */

undefined4
FUN_00035ae0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  
  *param_6 = 0;
  if (param_3 == (int *)0x0 && param_5 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","procCallee",0xef,
                 "shoud not be here\n");
    return 0;
  }
  if (param_3 == (int *)0x0 || (param_5 == 0 || param_4 == 0)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","procCallee",0x103
                 ,"bad param:callee=0x%x, inData=0x%x, inSize=%d\n",param_3,param_4,param_5);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00035b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_3 + 0x18))(param_3,param_4,param_5,param_6);
  return uVar1;
}



/* FUNCTION FUN_00035b94 @ 00035b94 */

undefined4 * FUN_00035b94(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  puVar3 = param_1 + 0xe;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 8),(pthread_mutexattr_t *)0x0);
  param_1[0xf] = puVar3;
  param_1[0x10] = 0;
  param_1[0xe] = puVar3;
  pvVar2 = operator_new(0xa0);
  FUN_000357fc(pvVar2,param_1);
  param_1[0x11] = pvVar2;
  pvVar2 = operator_new(0x14);
  FUN_000396c8(pvVar2,"/tmp/as_internal_file",0xfa3);
  *param_1 = pvVar2;
  param_1[1] = param_2;
  FUN_00039720(pvVar2,&LAB_00035f44_1,param_1);
  puVar1 = (void *)param_1[0xe];
  while (puVar3 != puVar1) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  param_1[0xf] = puVar3;
  param_1[0xe] = puVar3;
  param_1[0x10] = 0;
  return param_1;
}



/* FUNCTION FUN_00035c5c @ 00035c5c */

undefined4 FUN_00035c5c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00039770(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffc18;
  }
  return uVar2;
}



/* FUNCTION FUN_00035c78 @ 00035c78 */

undefined4 FUN_00035c78(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00039b9c(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffc18;
  }
  return uVar2;
}



/* FUNCTION FUN_00035c94 @ 00035c94 */

undefined4
FUN_00035c94(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  
  *param_6 = 0;
  if (param_3 == (int *)0x0 && param_5 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","syncProcCallee",
                 0x14b,"shoud not be here\n");
    return 0;
  }
  if (param_3 == (int *)0x0 || (param_5 == 0 || param_4 == 0)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","syncProcCallee",
                 0x15f,"bad param:callee=0x%x, inData=0x%x, inSize=%d\n",param_3,param_4,param_5);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00035cce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_3 + 0x18))(param_3,param_4,param_5,param_6);
  return uVar1;
}



/* FUNCTION FUN_00035d4c @ 00035d4c */

undefined4
FUN_00035d4c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_5 == 0) {
    iVar3 = FUN_00039cf0(*param_1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 7;
    }
    return uVar2;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  piVar1 = (int *)param_1[0xe];
  do {
    if (piVar1 == param_1 + 0xe) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","response",0x182
                   ,"found client failed\n");
      uVar2 = 0xffffd8f0;
LAB_00035d9e:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
      return uVar2;
    }
    iVar3 = piVar1[2];
    if (*(int *)(iVar3 + 0xc) == param_2) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
      if (*(int *)(iVar3 + 8) == 0) {
        iVar3 = FUN_00039cf0(*param_1,param_2,param_3,param_4);
        uVar2 = 0;
        if (iVar3 != 0) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","response",
                       0x17c,"mListener->response failed\n");
          uVar2 = 7;
        }
      }
      else {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","response",
                     0x177,"client has been disconnected from server\n");
        uVar2 = 0xffffd8f0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
      goto LAB_00035d9e;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}



/* FUNCTION FUN_00035e90 @ 00035e90 */

int FUN_00035e90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x20);
  pthread_mutex_lock(__mutex);
  piVar1 = *(int **)(param_1 + 0x38);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x38)) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    iVar2 = piVar1[2];
    if (*(int *)(iVar2 + 0xc) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (*(int *)(iVar2 + 8) == 1) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "setClientDisconnected",0x19e,"client(0x%x) has been disconnected.\n",param_2);
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 8) = 1;
    FUN_00036784(*(undefined4 *)(iVar2 + 4));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  pthread_mutex_unlock(__mutex);
  return iVar2;
}



/* FUNCTION FUN_00036154 @ 00036154 */

undefined8 *
FUN_00036154(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined8 *puVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  _List_node_base *p_Var5;
  
  puVar1 = (undefined8 *)FUN_0003a8bc(8);
  *param_4 = 0;
  if (puVar1 == (undefined8 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","createCallee",
                 0x1d3,"alloc buffer failed\n");
  }
  else {
    pvVar2 = operator_new(0x24);
    FUN_0003665c(pvVar2,param_2,*param_1);
    *puVar1 = 0;
    iVar3 = FUN_00014618(param_1[1],param_3,pvVar2,param_5);
    if (iVar3 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/TransformCaller.cpp","createCallee",
                   0x1dc,"createCallee failed\n");
      *(undefined4 *)puVar1 = 0xfffff83a;
    }
    else {
      *(undefined4 *)puVar1 = 0;
    }
    *(int *)((int)puVar1 + 4) = iVar3;
    *param_4 = 8;
    piVar4 = operator_new(0x10);
    piVar4[2] = 0;
    *piVar4 = iVar3;
    piVar4[1] = (int)pvVar2;
    piVar4[3] = param_2;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
    p_Var5 = operator_new(0xc);
    *(int **)(p_Var5 + 8) = piVar4;
    std::__detail::_List_node_base::_M_hook(p_Var5);
    param_1[0x10] = param_1[0x10] + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  }
  return puVar1;
}



/* FUNCTION FUN_00036268 @ 00036268 */

undefined4 * FUN_00036268(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *local_14;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    FUN_000396d8(pvVar3);
    operator_delete(pvVar3,0x14);
  }
  *param_1 = 0;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  puVar1 = param_1 + 0xe;
  puVar2 = (undefined4 *)*puVar1;
  param_1[0x11] = 0;
  if (puVar2 != puVar1) {
    do {
      while( true ) {
        local_14 = (undefined4 *)puVar2[2];
        FUN_000365c0(puVar1,&local_14);
        FUN_00014b5c(param_1[1],*local_14);
        if ((int *)local_14[1] != (int *)0x0) break;
LAB_000362ce:
        operator_delete(local_14,0x10);
        puVar2 = (undefined4 *)param_1[0xe];
        if (puVar2 == puVar1) goto LAB_000362dc;
      }
      (**(code **)(*(int *)local_14[1] + 4))();
      if (local_14 != (undefined4 *)0x0) goto LAB_000362ce;
      puVar2 = (undefined4 *)param_1[0xe];
    } while (puVar2 != puVar1);
  }
LAB_000362dc:
  param_1[1] = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 8));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  return param_1;
}



/* FUNCTION FUN_000362f8 @ 000362f8 */

undefined4 FUN_000362f8(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *local_14;
  
  local_14 = param_2;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  FUN_000365c0(param_1 + 0xe,&local_14);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  piVar1 = (int *)*local_14;
  if (piVar1 == (int *)0x0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","destroyCallee",
                 0x1be,"info->callee is null\n");
  }
  else {
    if (*(code **)(*piVar1 + 0x14) != (code *)&LAB_000239ec_1) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
      piVar1 = (int *)*local_14;
    }
    FUN_00014b5c(param_1[1],piVar1);
  }
  if ((int *)local_14[1] != (int *)0x0) {
    (**(code **)(*(int *)local_14[1] + 4))();
  }
  FUN_00039fd4(*param_1,local_14[3]);
  if (local_14 != (int *)0x0) {
    operator_delete(local_14,0x10);
  }
  return 0;
}



/* FUNCTION FUN_000365c0 @ 000365c0 */

void FUN_000365c0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  piVar4 = param_1;
  if (param_1 != piVar1) {
    do {
      while ((piVar2 = (int *)*piVar1, piVar3 = piVar4, piVar1[2] == *param_2 &&
             (piVar3 = piVar1, param_2 != piVar1 + 2))) {
        param_1[2] = param_1[2] + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar1);
        piVar1 = piVar2;
        piVar3 = piVar4;
        if (param_1 == piVar2) goto LAB_00036606;
      }
      piVar1 = piVar2;
      piVar4 = piVar3;
    } while (param_1 != piVar2);
LAB_00036606:
    if (piVar3 != param_1) {
      param_1[2] = param_1[2] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar3);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0003665c @ 0003665c */

undefined4 * FUN_0003665c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &DAT_00057e2c;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  if (param_1[1] == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/TransformNotifier.cpp",
                 "TransformNotifier",0x14,"NULL != pClient\n");
  }
  else {
    if (param_1[2] != 0) {
      return param_1;
    }
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/TransformNotifier.cpp",
                 "TransformNotifier",0x15,"NULL != pListener\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION FUN_0003670c @ 0003670c */

undefined4 FUN_0003670c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformNotifier.cpp","notify",0x22,
                 "connection has been disconnected\n");
  }
  else {
    iVar1 = FUN_00039eb0(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4),param_2,param_3);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_00036732;
  }
  uVar2 = 0xfffffc19;
LAB_00036732:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar2;
}



/* FUNCTION FUN_00036784 @ 00036784 */

void FUN_00036784(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 4) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return;
}



/* FUNCTION FUN_000367a0 @ 000367a0 */

void FUN_000367a0(void)

{
  return;
}



/* FUNCTION FUN_000367a4 @ 000367a4 */

undefined4 FUN_000367a4(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x104) == -1) || (*(int *)(param_1 + 0x124) == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPushBuffer",0x41,
                 "Buffer has been Destory\n");
    uVar1 = 0xffffffff;
  }
  else {
    if (*(uint *)(param_1 + 0x118) < *param_2) {
      *param_2 = *(uint *)(param_1 + 0x118);
    }
    *param_3 = *(undefined4 *)(param_1 + 0x124);
    uVar1 = *(undefined4 *)(param_1 + 0x10c);
  }
  return uVar1;
}



/* FUNCTION FUN_0003680c @ 0003680c */

undefined4 FUN_0003680c(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x104) == -1) || (*(int *)(param_1 + 0x124) == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPopBuffer",0x56,
                 "Buffer has been Destory\n");
    uVar1 = 0xffffffff;
  }
  else {
    if (*(uint *)(param_1 + 0x114) < *param_2) {
      *param_2 = *(uint *)(param_1 + 0x114);
    }
    *param_3 = *(undefined4 *)(param_1 + 0x124);
    uVar1 = *(undefined4 *)(param_1 + 0x110);
  }
  return uVar1;
}



/* FUNCTION FUN_00036874 @ 00036874 */

undefined4 FUN_00036874(int param_1)

{
  return *(undefined4 *)(param_1 + 0x104);
}



/* FUNCTION FUN_00036890 @ 00036890 */

undefined4 FUN_00036890(int param_1)

{
  return *(undefined4 *)(param_1 + 0x118);
}



/* FUNCTION FUN_00036898 @ 00036898 */

undefined4 FUN_00036898(int param_1)

{
  return *(undefined4 *)(param_1 + 0x114);
}



/* FUNCTION FUN_000368a0 @ 000368a0 */

undefined4 FUN_000368a0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x120);
}



/* FUNCTION FUN_000368a8 @ 000368a8 */

undefined4 FUN_000368a8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x11c);
}



/* FUNCTION FUN_000368b0 @ 000368b0 */

undefined4 FUN_000368b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x120) = param_2;
  return *(undefined4 *)(param_1 + 0x120);
}



/* FUNCTION FUN_000368bc @ 000368bc */

undefined4 FUN_000368bc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x11c) = param_2;
  return *(undefined4 *)(param_1 + 0x11c);
}



/* FUNCTION FUN_000368cc @ 000368cc */

int FUN_000368cc(int param_1)

{
  return param_1 + 4;
}



/* FUNCTION FUN_000368d0 @ 000368d0 */

void FUN_000368d0(int param_1)

{
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00040ec8,0x118,
               "server:%d user:%d total:%d used:%d needFree:%d availFree:%d needUsed:%d availUsed:%d\n"
               ,*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),
               *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x108),
               *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x118),
               *(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x114));
  return;
}



/* FUNCTION FUN_0003693c @ 0003693c */

bool FUN_0003693c(undefined4 *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_3 != param_1[0x49]) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x6b,
                 "Buffer be reInit or reset,getPush agin curCount:%d mInitCount:%d bufsize:%d\n",
                 *param_3,param_1[0x49],param_2);
    *param_3 = param_1[0x49];
    return (bool)3;
  }
  if ((param_1[0x41] == -1) || (param_1[0x49] == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x72,
                 "Buffer has been Destory\n");
    return (bool)4;
  }
  if (((uint)(param_1[0x41] - param_1[0x42]) < param_2) || ((uint)param_1[0x46] < param_2)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x78,
                 "update server size over flow bufsize:%d\n",param_2);
    FUN_000368d0(param_1);
    return (bool)2;
  }
  uVar1 = param_1[0x43];
  uVar4 = param_1[0x42];
  param_1[0x43] = param_1[0x43] + param_2;
  iVar2 = param_1[0x43];
  iVar3 = param_1[0x41];
  if (iVar2 == iVar3) {
    param_1[0x43] = 0;
  }
  param_1[0x42] = param_1[0x42] + param_2;
  if ((int)param_1[0x44] < (int)param_1[0x43]) {
    param_1[0x46] = param_1[0x41] - param_1[0x43];
    param_1[0x45] = param_1[0x43] - param_1[0x44];
  }
  else {
    param_1[0x46] = param_1[0x44] - param_1[0x43];
    param_1[0x45] = param_1[0x41] - param_1[0x44];
  }
  if ((((param_1[0x46] == 0) && (param_1[0x41] != param_1[0x42])) ||
      ((param_1[0x45] == 0 && (param_1[0x42] != 0)))) ||
     (((uint)param_1[0x42] < (uint)param_1[0x45] ||
      ((uint)(param_1[0x41] - param_1[0x42]) < (uint)param_1[0x46])))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x94,
                 "Id:%d name:%s mUser=%d mServer=%d mTotalSize=%d mUsedSize =%d mAvailFreeSize=%d mAvailUsedSize=%d bufsize=%d oldServer=%d oldUsedSize=%d\n"
                 ,*param_1,param_1 + 1,param_1[0x44],param_1[0x43],param_1[0x41],param_1[0x42],
                 param_1[0x46],param_1[0x45],param_2,uVar1,uVar4);
  }
  return iVar2 == iVar3;
}



/* FUNCTION FUN_00036b68 @ 00036b68 */

undefined4 FUN_00036b68(undefined4 *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*param_3 != param_1[0x49]) {
    *param_3 = param_1[0x49];
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0x9f,
                 "Buffer be reInit or reset,getPop agin\n");
    return 8;
  }
  if ((param_1[0x41] == -1) || (param_1[0x49] == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0xa5,
                 "Buffer has been Destory\n");
    return 9;
  }
  if (((uint)param_1[0x42] < param_2) || ((uint)param_1[0x45] < param_2)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0xab,
                 "update user size over flow\n");
    FUN_000368d0(param_1);
    return 7;
  }
  uVar1 = param_1[0x44];
  uVar3 = param_1[0x42];
  param_1[0x44] = param_1[0x44] + param_2;
  if (param_1[0x44] == param_1[0x41]) {
    uVar2 = 5;
    param_1[0x44] = 0;
  }
  else {
    uVar2 = 6;
  }
  param_1[0x42] = param_1[0x42] - param_2;
  if ((int)param_1[0x43] < (int)param_1[0x44]) {
    param_1[0x46] = param_1[0x44] - param_1[0x43];
    param_1[0x45] = param_1[0x41] - param_1[0x44];
  }
  else {
    param_1[0x46] = param_1[0x41] - param_1[0x43];
    param_1[0x45] = param_1[0x43] - param_1[0x44];
  }
  if ((((param_1[0x46] == 0) && (param_1[0x41] != param_1[0x42])) ||
      ((param_1[0x45] == 0 && (param_1[0x42] != 0)))) ||
     (((uint)param_1[0x42] < (uint)param_1[0x45] ||
      ((uint)(param_1[0x41] - param_1[0x42]) < (uint)param_1[0x46])))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0xc6,
                 "Id:%d name:%s mUser=%d mServer=%d mTotalSize=%d mUsedSize=%d mAvailFreeSize=%d  mAvailUsedSize=%d bufsize=%d oldUser=%d oldUsedSize=%d\n"
                 ,*param_1,param_1 + 1,param_1[0x44],param_1[0x43],param_1[0x41],param_1[0x42],
                 param_1[0x46],param_1[0x45],param_2,uVar1,uVar3);
  }
  return uVar2;
}



/* FUNCTION FUN_00036d80 @ 00036d80 */

undefined4 FUN_00036d80(int param_1,int param_2)

{
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + param_2;
  return 0;
}



/* FUNCTION FUN_00036dec @ 00036dec */

void FUN_00036dec(int param_1,int param_2)

{
  if ((((*(int *)(param_1 + 0x104) != param_2) && (*(int *)(param_1 + 0x108) != 0)) &&
      (*(int *)(param_1 + 0x110) != 0)) && (*(int *)(param_1 + 0x10c) != 0)) {
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
  }
  *(int *)(param_1 + 0x104) = param_2;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x104);
  return;
}



/* FUNCTION FUN_00036e40 @ 00036e40 */

int * FUN_00036e40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x49] = 0;
  memset(param_1 + 1,0,0x100);
  iVar1 = DAT_00058580;
  iVar2 = DAT_00058580 + 1;
  *param_1 = DAT_00058580;
  DAT_00058580 = iVar2;
  FUN_00036dec(param_1,0,&DAT_00058580,iVar1,param_4);
  return param_1;
}



/* FUNCTION FUN_00036e8c @ 00036e8c */

int * FUN_00036e8c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  param_1[0x41] = param_2;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x49] = 0;
  iVar1 = DAT_00058580 + 1;
  *param_1 = DAT_00058580;
  DAT_00058580 = iVar1;
  memset(param_1 + 1,0,0x100);
  if (param_3 == 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_00036dec(param_1,param_2);
    return param_1;
  }
  FUN_0003b548(param_1 + 1,0x100,&DAT_0003e02c,param_3,param_4);
  FUN_00036dec(param_1,param_2);
  return param_1;
}



/* FUNCTION FUN_00036f18 @ 00036f18 */

undefined4 * FUN_00036f18(undefined4 *param_1)

{
  void *pvVar1;
  pthread_mutex_t *__mutex;
  pthread_cond_t *__cond;
  
  if (param_1[5] == 2) {
    if ((*(char *)(param_1 + 0xb) != '\0') && (param_1[10] != 0)) {
      (*(code *)param_1[4])();
      param_1[10] = 0;
    }
    pvVar1 = (void *)param_1[7];
    if (pvVar1 != (void *)0x0) {
      FUN_000367a0(pvVar1);
      operator_delete(pvVar1,0x130);
    }
    __mutex = (pthread_mutex_t *)*param_1;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex,0x18);
    }
    __cond = (pthread_cond_t *)param_1[1];
    if (__cond != (pthread_cond_t *)0x0) {
      pthread_cond_destroy(__cond);
      operator_delete(__cond,0x30);
      return param_1;
    }
  }
  return param_1;
}



/* FUNCTION FUN_00036f78 @ 00036f78 */

undefined4 FUN_00036f78(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* FUNCTION FUN_00036f7c @ 00036f7c */

undefined4 FUN_00036f7c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  iVar1 = FUN_00036b68(param_1[7],param_2,param_1 + 9);
  if (iVar1 == 5) {
    FUN_000368b0(param_1[7],0);
  }
  pthread_cond_signal((pthread_cond_t *)param_1[1]);
  if (iVar1 - 7U < 2) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}



/* FUNCTION FUN_00037070 @ 00037070 */

void FUN_00037070(int param_1)

{
  FUN_00036874(*(undefined4 *)(param_1 + 0x1c));
  return;
}



/* FUNCTION FUN_00037078 @ 00037078 */

int FUN_00037078(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x1c) + 0x104) - *(int *)(*(int *)(param_1 + 0x1c) + 0x108);
}



/* FUNCTION FUN_00037080 @ 00037080 */

undefined4 FUN_00037080(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x108);
}



/* FUNCTION FUN_00037098 @ 00037098 */

undefined4 FUN_00037098(int param_1)

{
  return **(undefined4 **)(param_1 + 0x1c);
}



/* FUNCTION FUN_000370a0 @ 000370a0 */

void FUN_000370a0(int param_1)

{
  FUN_000368cc(*(undefined4 *)(param_1 + 0x1c));
  return;
}



/* FUNCTION FUN_000370a8 @ 000370a8 */

void FUN_000370a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  uVar1 = FUN_000370a0();
  uVar2 = FUN_00037098(param_1);
  FUN_0003b118();
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00040ec8,0x373,
               "BaseAddr=0x%08x name:%s id:%d at %ld\n",uVar3,uVar1,uVar2);
  FUN_000368d0(*(undefined4 *)(param_1 + 0x1c));
  return;
}



/* FUNCTION FUN_0003710c @ 0003710c */

int FUN_0003710c(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex_00;
  timespec local_30;
  
  if (param_2[1] == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPushBuffer",0x209,
                 "BUFFER_NEED_ZERO_SIZE\n");
    return 8;
  }
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  uVar1 = FUN_00036890(param_1[7]);
  uVar3 = param_2[1];
  if (param_3 == 0 && uVar1 < uVar3) {
    if ((int)uVar3 < 1) goto LAB_0003714e;
LAB_00037180:
    FUN_000368b0(param_1[7],uVar3);
    do {
      uVar3 = FUN_00036890(param_1[7]);
      uVar1 = FUN_000368a0(param_1[7]);
      if (uVar1 <= uVar3) {
        iVar4 = 0;
        goto LAB_000371f8;
      }
      __cond = (pthread_cond_t *)param_1[1];
      __mutex_00 = (pthread_mutex_t *)*param_1;
      local_30.tv_sec = 0;
      local_30.tv_nsec = 0;
      clock_gettime(1,&local_30);
      iVar2 = local_30.tv_nsec + 500000000;
      local_30.tv_nsec = iVar2 % 1000000000;
      local_30.tv_sec = local_30.tv_sec + iVar2 / 1000000000;
      iVar2 = pthread_cond_timedwait(__cond,__mutex_00,&local_30);
    } while (iVar2 != 0x6e);
    FUN_000370a8(param_1);
    iVar4 = 0xc;
LAB_000371f8:
    FUN_000368b0(param_1[7],0);
    iVar2 = FUN_000367a4(param_1[7],param_2 + 1,param_1 + 8);
    if (iVar4 == 0xc) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPushBuffer",
                   0x244,"wait FreeSize timeout\n");
      goto LAB_00037234;
    }
  }
  else {
    iVar2 = FUN_00036890(param_1[7]);
    if ((iVar2 == 0) && (param_3 == 1)) {
      uVar3 = 1;
      goto LAB_00037180;
    }
LAB_0003714e:
    iVar2 = FUN_000367a4(param_1[7],param_2 + 1,param_1 + 8);
    iVar4 = 0;
  }
  if (iVar2 < 0) {
    iVar4 = 9;
  }
  else if (param_2[1] == 0) {
    if (param_3 != 2) {
      FUN_000370a8(param_1);
    }
    iVar4 = 5;
  }
  else {
    *param_2 = iVar2 + param_1[10];
  }
LAB_00037234:
  pthread_mutex_unlock(__mutex);
  return iVar4;
}



/* FUNCTION FUN_000372b8 @ 000372b8 */

int FUN_000372b8(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex_00;
  timespec local_30;
  
  if (param_2[1] == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPopBuffer",0x26c,
                 "BUFFER_NEED_ZERO_SIZE\n");
    return 8;
  }
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  uVar1 = FUN_00036898(param_1[7]);
  uVar3 = param_2[1];
  if (param_3 == 0 && uVar1 < uVar3) {
    if ((int)uVar3 < 1) goto LAB_000372f8;
LAB_0003732a:
    FUN_000368bc(param_1[7],uVar3);
    do {
      uVar3 = FUN_00036898(param_1[7]);
      uVar1 = FUN_000368a8(param_1[7]);
      if (uVar1 <= uVar3) {
        iVar4 = 0;
        goto LAB_000373a4;
      }
      __cond = (pthread_cond_t *)param_1[1];
      __mutex_00 = (pthread_mutex_t *)*param_1;
      local_30.tv_sec = 0;
      local_30.tv_nsec = 0;
      clock_gettime(1,&local_30);
      iVar2 = local_30.tv_nsec + 500000000;
      local_30.tv_nsec = iVar2 % 1000000000;
      local_30.tv_sec = local_30.tv_sec + iVar2 / 1000000000;
      iVar2 = pthread_cond_timedwait(__cond,__mutex_00,&local_30);
    } while (iVar2 != 0x6e);
    FUN_000370a8(param_1);
    iVar4 = 0xc;
LAB_000373a4:
    FUN_000368bc(param_1[7],0);
    iVar2 = FUN_0003680c(param_1[7],param_2 + 1,param_1 + 9);
    if (iVar4 == 0xc) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPopBuffer",0x2a7
                   ,"wait UsedSize timeout\n");
      goto LAB_00037316;
    }
  }
  else {
    iVar2 = FUN_00036898(param_1[7]);
    if ((iVar2 == 0) && (param_3 == 1)) {
      uVar3 = 1;
      goto LAB_0003732a;
    }
LAB_000372f8:
    iVar2 = FUN_0003680c(param_1[7],param_2 + 1,param_1 + 9);
    iVar4 = 0;
  }
  if (iVar2 < 0) {
    iVar4 = 10;
  }
  else if (param_2[1] == 0) {
    iVar4 = 5;
  }
  else {
    *param_2 = iVar2 + param_1[10];
  }
LAB_00037316:
  pthread_mutex_unlock(__mutex);
  return iVar4;
}



/* FUNCTION FUN_00037454 @ 00037454 */

int FUN_00037454(int param_1,void *param_2,size_t param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_30;
  size_t local_2c;
  
  if (param_4 == 2) {
    uVar5 = 2;
  }
  else {
    uVar5 = 1;
  }
  iVar4 = 0;
  do {
    local_2c = param_3;
    iVar2 = FUN_000372b8(param_1,&local_30,uVar5);
    sVar1 = local_2c;
    if (iVar2 != 0) {
      uVar5 = FUN_000368cc(*(undefined4 *)(param_1 + 0x1c));
      uVar3 = FUN_00036874(*(undefined4 *)(param_1 + 0x1c));
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041188,0x1e2,
                   "name:%s getPopBuffer errcode:%d totalSize:%d\n",uVar5,iVar2,uVar3);
      FUN_000370a8(param_1);
      return iVar4;
    }
    if (param_2 == (void *)0x0) {
      iVar2 = FUN_00036f7c(param_1,local_2c);
      if (iVar2 != 0) goto LAB_000374cc;
    }
    else {
      memcpy(param_2,local_30,local_2c);
      iVar2 = FUN_00036f7c(param_1,sVar1);
      if (iVar2 != 0) {
LAB_000374cc:
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041188,
                     0x1f5,"updateUser err\n");
        return iVar4;
      }
      param_2 = (void *)((int)param_2 + local_2c);
    }
    param_3 = param_3 - local_2c;
    iVar4 = iVar4 + local_2c;
    if ((int)param_3 < 1 || param_4 != 0) {
      return iVar4;
    }
  } while( true );
}



/* FUNCTION FUN_00037560 @ 00037560 */

undefined4 FUN_00037560(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  iVar1 = FUN_0003693c(param_1[7],param_2,param_1 + 8);
  if (iVar1 == 1) {
    FUN_000368bc(param_1[7],0);
  }
  else if (iVar1 == 3) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x2d5,
                 "SERVER_INVALID\n");
    FUN_000370a8(param_1);
  }
  pthread_cond_signal((pthread_cond_t *)param_1[1]);
  if (iVar1 - 2U < 2) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}



/* FUNCTION FUN_000375f4 @ 000375f4 */

size_t FUN_000375f4(int param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  void *local_30;
  size_t local_2c;
  
  if (param_4 == 2) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  sVar3 = 0;
  sVar2 = param_3;
  while( true ) {
    local_2c = sVar2;
    iVar1 = FUN_0003710c(param_1,&local_30,uVar4);
    if (iVar1 != 0) {
      uVar4 = FUN_000368cc(*(undefined4 *)(param_1 + 0x1c));
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","write",0x1b3,
                   "name:%s getPushBuffer errcode:%d\n",uVar4,iVar1);
      goto LAB_00037656;
    }
    memcpy(local_30,param_2,local_2c);
    iVar1 = FUN_00037560(param_1,local_2c);
    if (iVar1 != 0) break;
    sVar2 = sVar2 - local_2c;
    param_2 = (void *)((int)param_2 + local_2c);
    sVar3 = sVar3 + local_2c;
    if (param_4 != 0 || (int)sVar2 < 1) {
LAB_00037656:
      if (sVar3 != param_3) {
        FUN_0003ac44(10000);
      }
      return sVar3;
    }
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","write",0x1bf,
               "updateServer err status:%d\n",iVar1);
  goto LAB_00037656;
}



/* FUNCTION FUN_00037708 @ 00037708 */

undefined4 FUN_00037708(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  uVar1 = FUN_00036d80(param_1[7],param_2);
  pthread_mutex_unlock(__mutex);
  return uVar1;
}



/* FUNCTION FUN_000377b8 @ 000377b8 */

undefined4
FUN_000377b8(undefined4 *param_1,int param_2,uint param_3,code *param_4,undefined4 param_5,
            undefined4 param_6)

{
  pthread_mutex_t *__mutex;
  pthread_cond_t *__cond;
  pthread_condattr_t apStack_1c [2];
  
  param_1[2] = param_4;
  param_1[5] = param_2;
  param_1[4] = param_5;
  param_1[3] = param_6;
  if (param_3 == 0) {
    FUN_00036874(param_1[7]);
    param_3 = (*param_4)();
    if (param_1[6] == 0 && param_3 == 0) {
      param_1[6] = 2;
    }
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xb) = 0;
  }
  if (param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041220,0x3b3,
                 "false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_2 == 1) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041220,0x3c4,
                 "false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *param_1 = &__mutex->__data;
  __cond = operator_new(0x30);
  pthread_condattr_init(apStack_1c);
  pthread_condattr_setpshared(apStack_1c,0);
  pthread_condattr_setclock(apStack_1c,1);
  pthread_cond_init(__cond,apStack_1c);
  pthread_condattr_destroy(apStack_1c);
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[1] = &__cond->__data;
  param_1[10] = param_3;
  if ((param_3 & 3) == 0) {
    return 0;
  }
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioBuffer.cpp",&DAT_00041220,0x3dc,
               "Warnning!!! mAddrBase=0x%08x this Addr maybe very slowly\n",param_3);
  return 0;
}



/* FUNCTION FUN_00037904 @ 00037904 */

int FUN_00037904(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *pvVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  pvVar1 = operator_new(0x130);
  FUN_00036e8c(pvVar1,param_2,param_3);
  *(void **)(param_1 + 0x1c) = pvVar1;
  FUN_000377b8(param_1,2,param_4,param_5,param_6,param_7);
  return param_1;
}



/* FUNCTION FUN_00037954 @ 00037954 */

undefined1 FUN_00037954(uint param_1)

{
  if (param_1 < 0x11) {
    return (&DAT_0004126c)[param_1 * 4];
  }
  return 0x10;
}



/* FUNCTION FUN_0003796c @ 0003796c */

undefined4 FUN_0003796c(uint param_1)

{
  if (param_1 < 0x1d) {
    return *(undefined4 *)(&DAT_000412b0 + param_1 * 4);
  }
  return 2;
}



/* FUNCTION FUN_00037984 @ 00037984 */

uint * FUN_00037984(uint *param_1,undefined4 *param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = param_3;
  param_1[1] = (uint)param_2;
  *(undefined1 *)(param_1 + 4) = param_4;
  uVar2 = param_3 - 0xc;
  param_1[6] = (uint)(param_2 + 3);
  param_1[5] = uVar2;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 10),(pthread_mutexattr_t *)0x0);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if ((char)param_1[4] != '\0') {
    if (param_3 < 0xd) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp",
                   "AudioRingBuffer",0x25,"bad size, the size should be large than 12 Bytes\n");
      return param_1;
    }
    uVar1 = param_1[5];
    *param_2 = 0;
    param_1[8] = (uint)param_2;
    param_2[1] = 0;
    param_2[2] = uVar2;
    param_1[7] = (uint)(param_2 + 1);
    param_1[9] = (uint)(param_2 + 2);
    if (uVar2 != uVar1) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp",
                   "AudioRingBuffer",0x21,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  return param_1;
}



/* FUNCTION FUN_00037a60 @ 00037a60 */

int FUN_00037a60(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x28));
  return param_1;
}



/* FUNCTION FUN_00037a74 @ 00037a74 */

void FUN_00037a74(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 8) = param_2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (**(int **)(param_1 + 0x24) != *(int *)(param_1 + 0x14)) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp",
                   "setWritePointer",0x35,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    **(undefined4 **)(param_1 + 0x1c) = param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x28));
  return;
}



/* FUNCTION FUN_00037aec @ 00037aec */

void FUN_00037aec(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (**(int **)(param_1 + 0x24) != *(int *)(param_1 + 0x14)) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","setReadPointer"
                   ,0x40,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    **(undefined4 **)(param_1 + 0x20) = param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x28));
  return;
}



/* FUNCTION FUN_00037b64 @ 00037b64 */

undefined4 FUN_00037b64(int param_1)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x28);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 8);
    pthread_mutex_unlock(__mutex);
    return uVar1;
  }
  if (**(int **)(param_1 + 0x24) != *(int *)(param_1 + 0x14)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getWritePointer",
                 0x4a,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar1 = **(undefined4 **)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 8) = uVar1;
  pthread_mutex_unlock(__mutex);
  return uVar1;
}



/* FUNCTION FUN_00037be8 @ 00037be8 */

undefined4 FUN_00037be8(int param_1)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x28);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    pthread_mutex_unlock(__mutex);
    return uVar1;
  }
  if (**(int **)(param_1 + 0x24) != *(int *)(param_1 + 0x14)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getReadPointer",
                 0x55,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar1 = **(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  pthread_mutex_unlock(__mutex);
  return uVar1;
}



/* FUNCTION FUN_00037c6c @ 00037c6c */

int FUN_00037c6c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if ((char)param_1[4] == '\0') {
    uVar2 = param_1[2];
    uVar1 = param_1[3];
  }
  else {
    iVar3 = param_1[5];
    if (*(int *)param_1[9] != iVar3) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getFreeSize",
                   0x61,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = *(uint *)param_1[7];
    param_1[2] = uVar2;
    uVar1 = *(uint *)param_1[8];
    param_1[3] = uVar1;
  }
  if (uVar1 == uVar2) {
    iVar3 = iVar3 + -1;
  }
  else if (uVar1 < uVar2) {
    if (uVar1 < uVar2) {
      iVar3 = (uVar1 + iVar3 + -1) - uVar2;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = (uVar1 - 1) - uVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return iVar3;
}



/* FUNCTION FUN_00037d10 @ 00037d10 */

int FUN_00037d10(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if (((char)param_1[4] != '\0') && (iVar1 = param_1[5], *(int *)param_1[9] != iVar1)) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getTotalSize",
                 0x7b,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return iVar1;
}



/* FUNCTION FUN_00037d80 @ 00037d80 */

int FUN_00037d80(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if ((char)param_1[4] == '\0') {
    uVar1 = param_1[2];
    uVar2 = param_1[3];
  }
  else {
    iVar3 = param_1[5];
    if (*(int *)param_1[9] != iVar3) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getUsedSize",
                   0x87,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = *(uint *)param_1[7];
    param_1[2] = uVar1;
    uVar2 = *(uint *)param_1[8];
    param_1[3] = uVar2;
  }
  if (uVar1 == uVar2) {
    iVar3 = 0;
  }
  else if (uVar1 < uVar2) {
    iVar3 = (uVar1 + iVar3) - uVar2;
  }
  else {
    iVar3 = uVar1 - uVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return iVar3;
}



/* FUNCTION FUN_00037e18 @ 00037e18 */

void FUN_00037e18(undefined4 *param_1,int param_2)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if (*(char *)(param_1 + 4) == '\0') {
    __aeabi_uidivmod(param_1[2] + param_2,uVar1);
    param_1[2] = extraout_r1_00;
  }
  else {
    if (*(int *)param_1[9] != param_1[5]) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp",
                   "updateWriteSize",0xa2,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    piVar2 = (int *)param_1[7];
    __aeabi_uidivmod(*piVar2 + param_2);
    param_1[2] = extraout_r1;
    *piVar2 = extraout_r1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return;
}



/* FUNCTION FUN_00037eb0 @ 00037eb0 */

void FUN_00037eb0(undefined4 *param_1,int param_2)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if (*(char *)(param_1 + 4) == '\0') {
    __aeabi_uidivmod(param_1[3] + param_2,uVar1);
    param_1[3] = extraout_r1_00;
  }
  else {
    if (*(int *)param_1[9] != param_1[5]) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","updateReadSize"
                   ,0xb4,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    piVar2 = (int *)param_1[8];
    __aeabi_uidivmod(*piVar2 + param_2);
    param_1[3] = extraout_r1;
    *piVar2 = extraout_r1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return;
}



/* FUNCTION FUN_00037f48 @ 00037f48 */

int FUN_00037f48(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  
  __mutex = (pthread_mutex_t *)(param_1 + 10);
  iVar4 = *param_1;
  pthread_mutex_lock(__mutex);
  iVar3 = param_1[4];
  if ((char)iVar3 == '\0') {
    uVar2 = param_1[2];
    uVar1 = param_1[3];
  }
  else {
    iVar4 = param_1[5];
    if (*(int *)param_1[9] != iVar4) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getWriteBuffer"
                   ,0xc6,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = *(uint *)param_1[7];
    param_1[2] = uVar2;
    uVar1 = *(uint *)param_1[8];
    param_1[3] = uVar1;
  }
  if (uVar2 < uVar1) {
    iVar4 = (uVar1 - 1) - uVar2;
  }
  else {
    iVar4 = iVar4 - uVar2;
  }
  *param_2 = iVar4;
  if ((char)iVar3 == '\0') {
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    pthread_mutex_unlock(__mutex);
    return iVar4 + iVar3;
  }
  iVar3 = param_1[6];
  iVar4 = param_1[2];
  pthread_mutex_unlock(__mutex);
  return iVar4 + iVar3;
}



/* FUNCTION FUN_00037ff4 @ 00037ff4 */

int FUN_00037ff4(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  bool bVar5;
  
  __mutex = (pthread_mutex_t *)(param_1 + 10);
  iVar4 = *param_1;
  pthread_mutex_lock(__mutex);
  iVar3 = param_1[4];
  if ((char)iVar3 == '\0') {
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    bVar5 = uVar1 <= uVar2;
    if (uVar1 < uVar2) {
      *param_2 = iVar4 - uVar2;
      goto joined_r0x0003801c;
    }
  }
  else {
    iVar4 = param_1[5];
    if (*(int *)param_1[9] != iVar4) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getReadBuffer",
                   0xe4,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = *(uint *)param_1[7];
    param_1[2] = uVar1;
    uVar2 = *(uint *)param_1[8];
    bVar5 = uVar1 <= uVar2;
    if (uVar1 < uVar2) {
      iVar4 = iVar4 - uVar2;
    }
    param_1[3] = uVar2;
    if (uVar1 < uVar2) {
      *param_2 = iVar4;
      goto joined_r0x0003801c;
    }
  }
  if (bVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = uVar1 - uVar2;
  }
  *param_2 = iVar4;
joined_r0x0003801c:
  if ((char)iVar3 == '\0') {
    iVar3 = param_1[1];
    iVar4 = param_1[3];
    pthread_mutex_unlock(__mutex);
    return iVar4 + iVar3;
  }
  iVar3 = param_1[6];
  iVar4 = param_1[3];
  pthread_mutex_unlock(__mutex);
  return iVar4 + iVar3;
}



/* FUNCTION FUN_00038100 @ 00038100 */

void FUN_00038100(int *param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  
  if (*param_1 == *(int *)param_1[3]) {
    param_1[9] = -1;
    return;
  }
  param_1[9] = param_2 << 1;
  iVar1 = *(int *)param_1[3];
  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  param_1[6] = (int)((*(float *)param_1[7] - (float)param_1[4]) / fVar2);
  iVar1 = __aeabi_idiv(iVar1 - *param_1);
  param_1[2] = iVar1;
  return;
}



/* FUNCTION FUN_00038144 @ 00038144 */

void FUN_00038144(int param_1)

{
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x1c) = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return;
}



/* FUNCTION FUN_00038158 @ 00038158 */

void FUN_00038158(void)

{
  return;
}



/* FUNCTION FUN_0003815c @ 0003815c */

float FUN_0003815c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  if (param_1 < DAT_00058518) {
    return 0.0;
  }
  if (param_1 < DAT_00058520) {
    iVar4 = 1;
    iVar3 = 0;
    iVar1 = DAT_00058518;
    iVar2 = DAT_00058520;
  }
  else if (param_1 < DAT_00058528) {
    iVar4 = 2;
    iVar3 = 1;
    iVar1 = DAT_00058520;
    iVar2 = DAT_00058528;
  }
  else {
    if (DAT_00058530 <= param_1) {
      return 1.0;
    }
    iVar4 = 3;
    iVar3 = 2;
    iVar1 = DAT_00058528;
    iVar2 = DAT_00058530;
  }
  fVar6 = (float)VectorSignedToFloat(param_1 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(iVar2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = expf(((fVar6 * ((float)(&DAT_0005851c)[iVar4 * 2] - (float)(&DAT_0005851c)[iVar3 * 2])) /
                fVar5 + (float)(&DAT_0005851c)[iVar3 * 2]) * 0.115129);
  return fVar5;
}



/* FUNCTION FUN_000381f8 @ 000381f8 */

void FUN_000381f8(int *param_1,int param_2,int param_3,int param_4)

{
  uint in_fpscr;
  int iVar1;
  float fVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  iVar1 = FUN_0003815c(param_2);
  param_1[4] = iVar1;
  iVar1 = FUN_0003815c(param_3);
  param_1[8] = param_4;
  param_1[5] = iVar1;
  if (*param_1 == *(int *)param_1[3]) {
    param_1[9] = -1;
    return;
  }
  param_1[9] = param_1[8];
  iVar1 = *(int *)param_1[3];
  fVar2 = (float)VectorSignedToFloat(param_1[8] / 2,(byte)(in_fpscr >> 0x16) & 3);
  param_1[6] = (int)((*(float *)param_1[7] - (float)param_1[4]) / fVar2);
  iVar1 = __aeabi_idiv(iVar1 - *param_1);
  param_1[2] = iVar1;
  return;
}



/* FUNCTION FUN_00038224 @ 00038224 */

int FUN_00038224(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 0x18;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  uVar1 = param_4;
  FUN_00038144();
  if (param_3 == 0) {
    param_3 = param_2;
  }
  else {
  }
  FUN_000381f8(param_1,param_2,param_3,param_4,uVar1);
  return param_1;
}



/* FUNCTION FUN_00038438 @ 00038438 */

undefined4 FUN_00038438(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(int *)param_1[3] == param_2) && (param_1[9] < 1)) {
    uVar1 = 0;
  }
  else {
    if (param_1[0xc] == -1) {
      if (param_3 == 0) {
        iVar2 = *param_1;
      }
      else {
        *param_1 = param_2;
        iVar2 = param_2;
      }
      FUN_000381f8(param_1,iVar2,param_2,param_1[8],param_4);
      return 1;
    }
    param_1[0xc] = param_2;
    uVar1 = 1;
  }
  return uVar1;
}



/* FUNCTION FUN_00038540 @ 00038540 */

void FUN_00038540(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = param_2 << 1;
  return;
}



/* FUNCTION FUN_0003854c @ 0003854c */

void FUN_0003854c(float param_1,int *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  
  iVar3 = param_2[9];
  if (iVar3 << 0x1f < 0) {
    return;
  }
  if (param_3 == 0) {
    param_3 = *(int *)param_2[3] - param_2[2] * (iVar3 / 2);
  }
  uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e;
  uVar5 = uVar1 | (uint)NAN(param_1) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar4 = -((char)bVar2 >> 7);
  if (((bool)(bVar2 >> 6 & 1) || bVar4 != ((byte)(uVar5 >> 0x1c) & 1)) && (bVar4 == 0)) {
    fVar6 = (float)VectorSignedToFloat(iVar3 / 2,(byte)(uVar5 >> 0x16) & 3);
    param_1 = *(float *)param_2[7] - fVar6 * (float)param_2[6];
  }
  param_2[4] = (int)param_1;
  *param_2 = param_3;
  if (iVar3 == 0) {
    param_2[9] = -1;
  }
  return;
}



/* FUNCTION FUN_000385a0 @ 000385a0 */

void FUN_000385a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xb];
  if (iVar1 < 0) {
    return;
  }
  param_1[0xb] = iVar1 + -1;
  if ((iVar1 != 0) || (iVar1 = param_1[0xc], iVar1 == -1)) {
    return;
  }
  if (iVar1 != 0) {
    FUN_000381f8(param_1,*param_1,iVar1,param_1[8]);
  }
  param_1[0xc] = 0xffffffff;
  return;
}



/* FUNCTION FUN_000385d0 @ 000385d0 */

undefined4 FUN_000385d0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_000385a0();
    if (0 < *(int *)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      FUN_0003854c(0,param_1,0);
      return *(undefined4 *)(param_1 + 0x10);
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}



/* FUNCTION FUN_000386c4 @ 000386c4 */

undefined4 FUN_000386c4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



/* FUNCTION FUN_000386cc @ 000386cc */

undefined4 *
FUN_000386cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  uVar1 = FUN_0003b118();
  param_1[5] = param_6;
  param_1[4] = uVar1;
  return param_1;
}



/* FUNCTION FUN_000386ec @ 000386ec */

undefined4 * FUN_000386ec(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar1 = FUN_0003b118();
  if ((int)param_1[4] < iVar1) {
    iVar3 = param_1[3];
    iVar1 = iVar1 - param_1[4];
    if (iVar3 < iVar1 && 0 < iVar3) {
      puVar2 = (undefined *)param_1[5];
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &DAT_0003e11c;
      }
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/PerformanceChecker.cpp",
                   "~PerformanceChecker",0x1c,"%s:%s:%d, limit=%ldms, real=%ldms, %s\n",*param_1,
                   param_1[1],param_1[2],iVar3,iVar1,puVar2);
    }
  }
  return param_1;
}



/* FUNCTION FUN_00038768 @ 00038768 */

undefined4 * FUN_00038768(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1 + 1;
  puVar2 = (undefined4 *)*puVar1;
  *param_1 = &DAT_00057e44;
  puVar4 = puVar2;
  if (puVar1 != puVar2) {
    do {
      puVar3 = (undefined4 *)puVar4[2];
      puVar2 = (undefined4 *)*puVar4;
      param_1[3] = param_1[3] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar4);
      free((void *)*puVar3);
      operator_delete(puVar3,0x10);
      puVar4 = puVar2;
    } while (puVar1 != puVar2);
    puVar1 = (undefined4 *)param_1[1];
    while (puVar2 != puVar1) {
      puVar4 = (undefined4 *)*puVar1;
      operator_delete(puVar1);
      puVar1 = puVar4;
    }
  }
  param_1[2] = puVar2;
  param_1[1] = puVar2;
  param_1[3] = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  puVar1 = (undefined4 *)param_1[1];
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar1;
    operator_delete(puVar1);
    puVar1 = puVar4;
  }
  return param_1;
}



/* FUNCTION FUN_000387f4 @ 000387f4 */

void * FUN_000387f4(void *param_1)

{
  FUN_00038768();
  operator_delete(param_1,0x2c);
  return param_1;
}



/* FUNCTION FUN_00038808 @ 00038808 */

undefined4 * FUN_00038808(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + 1;
  *param_1 = &DAT_00057e44;
  param_1[2] = puVar3;
  param_1[3] = 0;
  param_1[1] = puVar3;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 4),(pthread_mutexattr_t *)0x0);
  param_1[10] = param_2;
  puVar1 = (undefined4 *)param_1[1];
  while (puVar1 != puVar3) {
    puVar2 = (undefined4 *)*puVar1;
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  param_1[2] = puVar3;
  param_1[1] = puVar3;
  param_1[3] = 0;
  return param_1;
}



/* FUNCTION FUN_00038858 @ 00038858 */

undefined4 FUN_00038858(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (param_2 != (char *)0x0) {
    for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)(param_1 + 4); piVar2 = (int *)*piVar2) {
      puVar3 = (undefined4 *)piVar2[2];
      iVar1 = strcmp(param_2,(char *)*puVar3);
      if (iVar1 == 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = puVar3[3];
        }
        uVar4 = puVar3[1];
        goto LAB_000388a6;
      }
    }
  }
  uVar4 = 0;
LAB_000388a6:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return uVar4;
}



/* FUNCTION FUN_000388bc @ 000388bc */

undefined4 FUN_000388bc(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  pthread_mutex_lock(__mutex);
  if (param_2 != (char *)0x0) {
    for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)(param_1 + 4); piVar2 = (int *)*piVar2) {
      puVar3 = (undefined4 *)piVar2[2];
      iVar1 = strcmp(param_2,(char *)*puVar3);
      if (iVar1 == 0) {
        *param_3 = puVar3[1];
        pthread_mutex_unlock(__mutex);
        return 0;
      }
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0xffffffff;
}



/* FUNCTION FUN_00038918 @ 00038918 */

undefined4 FUN_00038918(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (param_2 != (char *)0x0) {
    for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)(param_1 + 4); piVar2 = (int *)*piVar2) {
      puVar3 = (undefined4 *)piVar2[2];
      iVar1 = strcmp(param_2,(char *)*puVar3);
      if (iVar1 == 0) {
        param_3 = puVar3[2];
        break;
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return param_3;
}



/* FUNCTION FUN_0003895c @ 0003895c */

undefined4 FUN_0003895c(int param_1,char *param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x10);
  pthread_mutex_lock(__mutex);
  if (param_2 != (char *)0x0) {
    for (piVar2 = *(int **)(param_1 + 4); piVar2 != (int *)(param_1 + 4); piVar2 = (int *)*piVar2) {
      puVar3 = (undefined4 *)piVar2[2];
      iVar1 = strcmp(param_2,(char *)*puVar3);
      if (iVar1 == 0) {
        *param_3 = (char)puVar3[2];
        pthread_mutex_unlock(__mutex);
        return 0;
      }
    }
  }
  pthread_mutex_unlock(__mutex);
  return 0xffffffff;
}



/* FUNCTION FUN_000389b8 @ 000389b8 */

undefined4 FUN_000389b8(float param_1)

{
  if (param_1 <= 24.0) {
    if (param_1 <= -103.5) {
      return 0;
    }
  }
  else {
    param_1 = 24.0;
  }
  return *(undefined4 *)(&DAT_00041814 + (uint)(0.0 < param_1 + 103.5) * (int)(param_1 + 103.5) * 8)
  ;
}



/* FUNCTION FUN_00038a1c @ 00038a1c */

uint FUN_00038a1c(float param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0x94;
  uVar1 = 0;
  while( true ) {
    iVar4 = uVar3 - uVar1;
    uVar2 = uVar1 + (iVar4 >> 1);
    if (iVar4 < 1) {
      return 0;
    }
    if (iVar4 == 1) break;
    if (param_1 - (float)(&DAT_000415b0)[uVar2] <= 0.0) {
      uVar3 = uVar3 - (iVar4 >> 1);
    }
    else {
      uVar1 = uVar2;
    }
  }
  if (((float)(&DAT_000415b0)[uVar1] + (float)(&DAT_000415b0)[uVar3]) - (param_1 + param_1) <= 0.0)
  {
    if ((int)uVar3 < 0) {
      return 0;
    }
    if (0x93 < uVar3) {
      uVar3 = 0x94;
    }
    return uVar3;
  }
  if (0x93 < uVar1) {
    uVar1 = 0x94;
  }
  return uVar1;
}



/* FUNCTION FUN_00038aa8 @ 00038aa8 */

void FUN_00038aa8(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  _List_node_base *p_Var5;
  int *piVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x10));
  piVar6 = *(int **)(param_2 + 4);
  do {
    if (piVar6 == (int *)(param_2 + 4)) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_3);
      puVar2[3] = 0;
      puVar2[1] = param_1;
      *puVar2 = pcVar3;
      uVar4 = FUN_00038a1c(param_1);
      puVar2[2] = uVar4;
      p_Var5 = operator_new(0xc);
      *(undefined4 **)(p_Var5 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var5);
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x10));
      return;
    }
    puVar2 = (undefined4 *)piVar6[2];
    iVar1 = strcmp(param_3,(char *)*puVar2);
    if (iVar1 == 0) {
      puVar2[1] = param_1;
      uVar4 = FUN_00038a1c(param_1);
      puVar2[2] = uVar4;
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}



/* FUNCTION FUN_00038b54 @ 00038b54 */

void FUN_00038b54(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  _List_node_base *p_Var5;
  int *piVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x10));
  piVar6 = *(int **)(param_2 + 4);
  do {
    if (piVar6 == (int *)(param_2 + 4)) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_3);
      puVar2[3] = param_1;
      puVar2[1] = 0;
      *puVar2 = pcVar3;
      uVar4 = FUN_00038a1c();
      puVar2[2] = uVar4;
      p_Var5 = operator_new(0xc);
      *(undefined4 **)(p_Var5 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var5);
      uVar4 = *puVar2;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/VolumeMapper.cpp","updateSourceLevel"
                   ,0x48,"add %s\'s volume(%fdb/%d), source level is %fdb\n",uVar4);
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x10));
      return;
    }
    puVar2 = (undefined4 *)piVar6[2];
    pcVar3 = (char *)*puVar2;
    iVar1 = strcmp(param_3,pcVar3);
    if (iVar1 == 0) {
      puVar2[3] = param_1;
      FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/VolumeMapper.cpp","updateSourceLevel"
                   ,0x3e,"update %s\'s source level to %fdb\n",pcVar3);
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}



/* FUNCTION FUN_00038c80 @ 00038c80 */

undefined4 FUN_00038c80(uint param_1)

{
  if (0x93 < (int)param_1) {
    param_1 = 0x94;
  }
  return (&DAT_000415b0)[param_1 & ~((int)param_1 >> 0x1f)];
}



/* FUNCTION FUN_00038c9c @ 00038c9c */

void FUN_00038c9c(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  _List_node_base *p_Var4;
  int *piVar5;
  undefined4 uVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  piVar5 = *(int **)(param_1 + 4);
  do {
    if (piVar5 == (int *)(param_1 + 4)) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_2);
      *puVar2 = pcVar3;
      uVar6 = FUN_00038c80(param_3);
      puVar2[1] = uVar6;
      puVar2[2] = param_3;
      puVar2[3] = 0;
      p_Var4 = operator_new(0xc);
      *(undefined4 **)(p_Var4 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var4);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
      return;
    }
    puVar2 = (undefined4 *)piVar5[2];
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      uVar6 = FUN_00038c80(param_3);
      puVar2[1] = uVar6;
      puVar2[2] = param_3;
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}



/* FUNCTION FUN_00038e14 @ 00038e14 */

undefined4 * FUN_00038e14(undefined4 *param_1,char *param_2,int param_3)

{
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 2);
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_lock(__mutex);
  if (param_2 != (char *)0x0) {
    if (param_3 == 0) {
      pcVar3 = "wb";
    }
    else {
      pcVar3 = "ab";
    }
    pFVar1 = fopen(param_2,pcVar3);
    *param_1 = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioDump.cpp","AudioAutoDump",0x13
                   ,"Failed to open audio data dump file:%s,error:%s(%d)\n",param_2,pcVar3,*piVar2);
    }
    else {
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00058584);
  return param_1;
}



/* FUNCTION FUN_00038f60 @ 00038f60 */

void FUN_00038f60(void)

{
  return;
}



/* FUNCTION FUN_00038f64 @ 00038f64 */

undefined4 * FUN_00038f64(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_lock(__mutex);
  FUN_00038f60(param_1);
  if ((FILE *)*param_1 != (FILE *)0x0) {
    fclose((FILE *)*param_1);
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_destroy(__mutex);
  return param_1;
}



/* FUNCTION FUN_00038fac @ 00038fac */

undefined1 FUN_00038fac(undefined4 param_1,int param_2)

{
  if (param_2 - 1U < 0xc) {
    return (&DAT_00041dcc)[param_2];
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_checkTagType",0xaa,
               "Invalid audio tag type:%d.\n",param_2);
  return 0;
}



/* FUNCTION FUN_00038fba @ 00038fba */

undefined4 FUN_00038fba(undefined4 param_1,undefined4 param_2)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_checkTagType",0xaa,
               "Invalid audio tag type:%d.\n",param_2);
  return 0;
}



/* FUNCTION FUN_00039000 @ 00039000 */

char * FUN_00039000(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  if ((undefined4 **)DAT_0005859c != &DAT_0005859c) {
    cVar1 = *param_1;
    puVar3 = DAT_0005859c;
    do {
      pcVar4 = (char *)puVar3[2];
      if ((*pcVar4 == cVar1) && (iVar2 = strcmp(param_1 + 1,pcVar4 + 1), iVar2 == 0)) {
        return pcVar4;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_0005859c);
  }
  return (char *)0x0;
}



/* FUNCTION FUN_0003904c @ 0003904c */

void FUN_0003904c(void)

{
  FILE *__stream;
  int iVar1;
  char *pcVar2;
  undefined1 *__ptr;
  long lVar3;
  _List_node_base *p_Var4;
  char local_128 [8];
  char cStack_120;
  char acStack_11f [2];
  char acStack_11d [249];
  
  __stream = fopen("/media/flash/nvm/audio_data_dump.cfg","r");
  if (__stream != (FILE *)0x0) {
    local_128[0] = '\0';
    local_128[1] = '\0';
    local_128[2] = '\0';
    local_128[3] = '\0';
    memset(local_128 + 4,0,0xfc);
LAB_0003908a:
    iVar1 = feof(__stream);
    if (iVar1 == 0) {
      while( true ) {
        pcVar2 = fgets(local_128,0x100,__stream);
        if ((pcVar2 == (char *)0x0) || (iVar1 = strncmp(local_128,"TagType=",8), iVar1 != 0))
        goto LAB_0003908a;
        __ptr = calloc(0xc1,1);
        if (__ptr == (undefined1 *)0x0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp",
                       "_storeDumpInfoList",0xdb,"malloc fail.\n");
          fclose(__stream);
          return;
        }
        lVar3 = strtol(&cStack_120,(char **)0x0,10);
        *__ptr = (char)lVar3;
        pcVar2 = fgets(local_128,0x100,__stream);
        if ((pcVar2 == (char *)0x0) || (iVar1 = strncmp(local_128,"StreamName=",0xb), iVar1 != 0))
        break;
        pcVar2 = strchr(local_128,10);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        strncpy(__ptr + 1,acStack_11d,0x3f);
        pcVar2 = fgets(local_128,0x100,__stream);
        if ((pcVar2 == (char *)0x0) || (iVar1 = strncmp(local_128,"DumpPath=",9), iVar1 != 0))
        break;
        pcVar2 = strchr(local_128,10);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
        }
        strncpy(__ptr + 0x41,acStack_11f,0x7f);
        p_Var4 = operator_new(0xc);
        *(undefined1 **)(p_Var4 + 8) = __ptr;
        std::__detail::_List_node_base::_M_hook(p_Var4);
        DAT_000585a4 = DAT_000585a4 + 1;
        iVar1 = feof(__stream);
        if (iVar1 != 0) goto LAB_00039166;
      }
      free(__ptr);
      goto LAB_0003908a;
    }
LAB_00039166:
    fclose(__stream);
  }
  return;
}



/* FUNCTION FUN_000391d0 @ 000391d0 */

void FUN_000391d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_0005859c;
  if ((undefined4 **)DAT_0005859c != &DAT_0005859c) {
    do {
      free((void *)puVar1[2]);
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0005859c);
    puVar1 = DAT_0005859c;
    while ((undefined4 **)puVar1 != &DAT_0005859c) {
      puVar2 = (undefined4 *)*puVar1;
      operator_delete(puVar1);
      puVar1 = puVar2;
    }
  }
  DAT_000585a0 = &DAT_0005859c;
  DAT_0005859c = &DAT_0005859c;
  DAT_000585a4 = 0;
  return;
}



/* FUNCTION FUN_00039210 @ 00039210 */

char * FUN_00039210(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  undefined1 local_d4;
  char acStack_d3 [199];
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_init",0x7d,
                 "Invalid stream name.\n");
    return (char *)0x0;
  }
  iVar1 = FUN_00038fac();
  if (iVar1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_init",0x81,
                 "This dump is needless:%d.\n",param_2);
    return (char *)0x0;
  }
  FUN_0003904c();
  local_d4 = (undefined1)param_2;
  strncpy(acStack_d3,param_3,0x40);
  iVar1 = FUN_00039000(&local_d4);
  __dest = (char *)0x0;
  if (iVar1 != 0) {
    sVar2 = strlen((char *)(iVar1 + 0x41));
    __dest = operator_new__(sVar2 + 1);
    strcpy(__dest,(char *)(iVar1 + 0x41));
  }
  FUN_000391d0();
  return __dest;
}



/* FUNCTION FUN_000392d8 @ 000392d8 */

undefined4 * FUN_000392d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *__filename;
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 2);
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_lock(__mutex);
  __filename = (char *)FUN_00039210(param_1,param_2,param_3);
  if (__filename != (char *)0x0) {
    if (param_4 == 0) {
      pcVar3 = "wb";
    }
    else {
      pcVar3 = "ab";
    }
    pFVar1 = fopen(__filename,pcVar3);
    *param_1 = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioDump.cpp","AudioAutoDump",0x22
                   ,"Failed to open audio data dump file:%s,error:%s(%d)\n",__filename,pcVar3,
                   *piVar2);
    }
    else {
      *(undefined1 *)(param_1 + 1) = 1;
    }
    operator_delete__(__filename);
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00058584);
  return param_1;
}



/* FUNCTION FUN_000393c4 @ 000393c4 */

void FUN_000393c4(void)

{
  FILE *__s;
  size_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  char local_120 [256];
  
  __s = fopen("/media/flash/nvm/audio_data_dump.cfg","w");
  puVar4 = DAT_0005859c;
  if (__s == (FILE *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp",
                 "_updateDumpConfigFile",0x10b,"Failed to open file(w):%s,error:%s(%d)\n",
                 "/media/flash/nvm/audio_data_dump.cfg",pcVar3,*piVar2);
  }
  else {
    local_120[0] = '\0';
    local_120[1] = '\0';
    local_120[2] = '\0';
    local_120[3] = '\0';
    memset(local_120 + 4,0,0xfc);
    if ((undefined4 **)puVar4 != &DAT_0005859c) {
      do {
        pbVar5 = (byte *)puVar4[2];
        snprintf(local_120,0x100,"TagType=%d\n",(uint)*pbVar5);
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        snprintf(local_120,0x100,"StreamName=%s\n",(char *)(pbVar5 + 1));
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        snprintf(local_120,0x100,"DumpPath=%s\n",(char *)(pbVar5 + 0x41));
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        puVar4 = (undefined4 *)*puVar4;
      } while ((undefined4 **)puVar4 != &DAT_0005859c);
    }
    fflush(__s);
    fclose(__s);
  }
  return;
}



/* FUNCTION FUN_000396b8 @ 000396b8 */

void FUN_000396b8(undefined4 param_1)

{
  (*(code *)&LAB_000134d4)(param_1,2);
  return;
}



/* FUNCTION dlsym @ 000396c0 */

void dlsym(void)

{
  dlsym();
  return;
}



/* FUNCTION dlclose @ 000396c4 */

void dlclose(void)

{
  dlclose();
  return;
}



/* FUNCTION FUN_000396c8 @ 000396c8 */

void FUN_000396c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



/* FUNCTION FUN_000396d8 @ 000396d8 */

void FUN_000396d8(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioListener.cpp","~AudioListener",
                 0x226,"NULL == m_priv\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}



/* FUNCTION FUN_000396de @ 000396de */

void FUN_000396de(void)

{
  FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioListener.cpp","~AudioListener",
               0x226,"NULL == m_priv\n");
                    /* WARNING: Subroutine does not return */
  exit(-1);
}



/* FUNCTION FUN_00039720 @ 00039720 */

void FUN_00039720(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x10) = param_3;
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","setMsgCbk",0x22f,
               "als is not null\n");
  return;
}



/* FUNCTION FUN_00039770 @ 00039770 */

undefined4 FUN_00039770(undefined4 *param_1)

{
  undefined4 *puVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  char *__s;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  sockaddr local_98 [7];
  
  local_a0 = 10;
  uStack_9c = 0;
  puVar1 = malloc(0xb0);
  param_1[2] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",&DAT_00041f84,
                 0x244,"Alloc Skt failed\n");
  }
  else {
    memset(puVar1 + 3,0,0xa4);
    uVar8 = param_1[3];
    uVar9 = param_1[4];
    *puVar1 = 0;
    puVar1[1] = uVar9;
    puVar1[2] = uVar8;
    __mutex = operator_new(0x18);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    puVar1[0x2b] = &__mutex->__data;
    iVar2 = socket(1,1,0);
    if (-1 < iVar2) {
      __s = (char *)*param_1;
      memset(local_98,0,0x6e);
      __n = strlen(__s);
      if (__n + 1 < 0x6d) {
        local_98[0].sa_data[0] = '\0';
        memcpy(local_98[0].sa_data + 1,__s,__n);
        local_98[0].sa_family = 1;
        unlink(local_98[0].sa_data);
        local_a4 = 1;
        iVar3 = setsockopt(iVar2,1,2,&local_a4,4);
        if (iVar3 < 0) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                       "socket_local_server_bind",0x61,"set reuse address failed\n");
        }
        else {
          iVar3 = bind(iVar2,local_98,__n + 3);
          if (-1 < iVar3) {
            uVar4 = fcntl(iVar2,3,0);
            if (uVar4 == 0xffffffff) {
              FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                           "socket_set_nonblocking",0x72,"get flags of %d failed\n",iVar2);
            }
            else {
              iVar3 = fcntl(iVar2,4,uVar4 | 0x800);
              if (iVar3 == -1) {
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "socket_set_nonblocking",0x78,"set O_NONBLOCK failed\n");
              }
              else {
                FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "socket_set_nonblocking",0x7b,"set O_NONBLOCK done\n");
              }
            }
            iVar3 = listen(iVar2,0x80);
            if (-1 < iVar3) {
              iVar3 = setsockopt(iVar2,1,0x14,&local_a0,8);
              if (iVar3 < 0) {
                FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             &DAT_00041f84,0x26e,"set recive timeout failed\n");
              }
              iVar3 = setsockopt(iVar2,1,0x15,&local_a0,8);
              if (iVar3 < 0) {
                FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             &DAT_00041f84,0x273,"set send timeout failed\n");
              }
              puVar1[3] = iVar2;
              puVar5 = operator_new(0x70);
              FUN_0003add0(puVar5,0);
              puVar5[0x1a] = puVar1;
              puVar5[0x1b] = 0;
              *puVar5 = &PTR_LAB_0003a134_1_00057e60;
              puVar10 = puVar1;
              while ((int)puVar10[4] < 1) {
                iVar2 = epoll_create(0x400);
                puVar10[4] = iVar2;
                puVar10 = (undefined4 *)puVar5[0x1a];
                if (0 < (int)puVar10[4]) break;
                piVar7 = __errno_location();
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "SktListener",0xb3,"epoll_create failed errno=%d\n",*piVar7);
                usleep(50000);
                puVar10 = (undefined4 *)puVar5[0x1a];
              }
              puVar10[8] = puVar10[3];
              iVar2 = puVar5[0x1a];
              *(undefined4 *)(iVar2 + 0x18) = 0x80000001;
              while (iVar2 = epoll_ctl(*(int *)(iVar2 + 0x10),1,*(int *)(iVar2 + 0xc),
                                       (epoll_event *)(iVar2 + 0x18)), iVar2 < 0) {
                piVar7 = __errno_location();
                FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                             "SktListener",0xc3,"epoll_fd failed errno=%d\n",*piVar7);
                usleep(50000);
                iVar2 = puVar5[0x1a];
              }
              iVar2 = puVar5[0x1a];
              pvVar6 = calloc(0x400,0x10);
              *(void **)(iVar2 + 0x28) = pvVar6;
              puVar1[0x2a] = puVar5;
              iVar2 = FUN_0003aca8(puVar5,"listener",0xffffffff,0xfffffff6);
              if (iVar2 == 0) {
                return 0;
              }
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp",
                           &DAT_00041f84,0x27b,"run fail\n");
              return 0;
            }
          }
        }
      }
      close(iVar2);
    }
    free((void *)param_1[2]);
  }
  return 1;
}



/* FUNCTION FUN_00039b9c @ 00039b9c */

undefined4 FUN_00039b9c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  pthread_mutex_t *__mutex;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x288,
                 "skt is null\n");
    uVar2 = 4;
  }
  else {
    *puVar3 = 1;
    iVar1 = (**(code **)(*(int *)puVar3[0x2a] + 8))();
    if (iVar1 != 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x28e,
                   "listener exit fail\n");
    }
    if ((int)puVar3[3] < 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x291,
                   "0 <= als->skt_fd\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    shutdown(puVar3[3],2);
    close(puVar3[3]);
    iVar1 = FUN_0003ae74(puVar3[0x2a]);
    if (iVar1 != 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x299,
                   "listener ext fail\n");
    }
    if ((int *)puVar3[0x2a] != (int *)0x0) {
      (**(code **)(*(int *)puVar3[0x2a] + 4))();
    }
    __mutex = (pthread_mutex_t *)puVar3[0x2b];
    puVar3[0x2a] = 0;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex,0x18);
    }
    puVar3[0x2b] = 0;
    free(*(void **)(param_1 + 8));
    uVar2 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00039cf0 @ 00039cf0 */

undefined4 FUN_00039cf0(int param_1,int *param_2,void *param_3,size_t param_4)

{
  ssize_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined8 uStack_30;
  size_t local_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2b2,
                 "skt is null\n");
    uVar2 = 4;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2b7
                   ,"opaque is null\n");
      return 5;
    }
    uStack_30._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_34 = 0;
    local_3c = 1;
    uStack_38 = 0;
    local_28 = 0;
    local_40 = 0x112233;
    uStack_24 = (undefined4)uStack_30;
    uStack_30 = FUN_0003b190();
    local_28 = param_4;
    pthread_mutex_lock((pthread_mutex_t *)param_2[0x21]);
    sVar1 = send(*param_2,&local_40,0x20,0);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2c6
                   ,"send error: %s\n",pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2c8
                   ,"send header failed\n");
      return 1;
    }
    sVar1 = send(*param_2,param_3,param_4,0);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","response",0x2ce
                   ,"send error: %s\n",pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
      return 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00039eb0 @ 00039eb0 */

undefined4 FUN_00039eb0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","notify",0x2df,
                 "skt is null\n");
    uVar2 = 4;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","notify",0x2e4,
                   "opaque is null\n");
      return 5;
    }
    uStack_20._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c = 0;
    local_24 = 0;
    local_30 = 0x112233;
    local_18 = 0;
    local_28 = param_3;
    uStack_14 = (undefined4)uStack_20;
    uStack_20 = FUN_0003b190();
    local_18 = param_4;
    pthread_mutex_lock((pthread_mutex_t *)param_2[0x21]);
    sVar1 = send(*param_2,&local_30,0x20,0);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","notify",0x2f2,
                   "send error: %s\n",pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
      return 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)param_2[0x21]);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00039fd4 @ 00039fd4 */

undefined4 FUN_00039fd4(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  pthread_mutex_t *__mutex;
  int *piVar7;
  int __fd;
  
  if ((param_2 == (int *)0x0) || (*(int *)(param_1 + 8) == 0)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","closeClient",
                 0x300,"opaque is null\n");
    return 5;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 8) + 0xa8);
  __fd = *param_2;
  iVar1 = epoll_ctl(*(int *)(*(int *)(iVar6 + 0x68) + 0x10),2,__fd,(epoll_event *)0x0);
  if (iVar1 != 0) {
    piVar7 = __errno_location();
    pcVar2 = strerror(*piVar7);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","destroyConn",
                 0x1ef,"epoll_ctl del(fd:%d) failed:%s, errno:%d\n",__fd,pcVar2,*piVar7);
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(*(int *)(iVar6 + 0x68) + 0xac));
  if (*(undefined4 **)(iVar6 + 0x6c) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
    puVar5 = *(undefined4 **)(iVar6 + 0x6c);
    do {
      piVar7 = (int *)puVar5[1];
      puVar4 = (undefined4 *)*puVar5;
      if (__fd == *piVar7) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(iVar6 + 0x6c) = puVar4;
        }
        else {
          *puVar3 = puVar4;
        }
        iVar1 = *(int *)(iVar6 + 0x68);
        *puVar5 = 0;
        pthread_mutex_unlock(*(pthread_mutex_t **)(iVar1 + 0xac));
        __mutex = (pthread_mutex_t *)piVar7[0x21];
        if (__mutex != (pthread_mutex_t *)0x0) {
          pthread_mutex_destroy(__mutex);
          operator_delete(__mutex,0x18);
        }
        close(*piVar7);
        free((void *)piVar7[0x1e]);
        free(piVar7);
        operator_delete(puVar5,8);
        return 0;
      }
      puVar3 = puVar5;
      puVar5 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
  }
  pthread_mutex_unlock(*(pthread_mutex_t **)(*(int *)(iVar6 + 0x68) + 0xac));
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp","destroyConn",0x211,
               "fd(%d) cant be found in Conn list\n",__fd);
  return 0;
}



/* FUNCTION FUN_0003a750 @ 0003a750 */

void FUN_0003a750(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(&DAT_000585a8,0x3f,param_1,&uStack_c);
  return;
}



/* FUNCTION FUN_0003a778 @ 0003a778 */

void FUN_0003a778(void)

{
  return;
}



/* FUNCTION FUN_0003a77c @ 0003a77c */

void FUN_0003a77c(char *param_1,int param_2,size_t param_3)

{
  FILE *__s;
  size_t sVar1;
  int iVar2;
  
  __s = fopen(param_1,"ab+");
  if (__s == (FILE *)0x0) {
    return;
  }
  iVar2 = 0;
  do {
    sVar1 = fwrite((void *)(param_2 + iVar2),1,param_3,__s);
    if (0 < (int)sVar1) {
      param_3 = param_3 - sVar1;
      iVar2 = iVar2 + sVar1;
    }
  } while (0 < (int)param_3);
  fflush(__s);
  fclose(__s);
  return;
}



/* FUNCTION FUN_0003a7c0 @ 0003a7c0 */

void FUN_0003a7c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char *param_6,undefined1 param_7)

{
  uint uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000585e8);
  if (param_6 != (char *)0x0) {
    vsnprintf(&DAT_00058600,0xff,param_6,&param_7);
  }
  if (param_1 != 0) {
    FUN_0003a750(param_1,param_2,param_3,param_4,param_5);
  }
  uVar1 = (uint)DAT_000585a9;
  if (uVar1 - 0x33 < 2) {
    __android_log_print(6,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  else if (uVar1 == 0x32) {
    __android_log_print(5,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  else if (uVar1 == 0x31) {
    __android_log_print(4,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  else if (uVar1 == 0x30) {
    __android_log_print(3,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000585e8);
  return;
}



/* FUNCTION FUN_0003a8bc @ 0003a8bc */

void * FUN_0003a8bc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioNormMem.cpp","AudioNormalMalloc"
                 ,0x17,"AudioNormalMalloc fail!\n");
  }
  return pvVar1;
}



/* FUNCTION FUN_0003a904 @ 0003a904 */

void FUN_0003a904(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_0003a918 @ 0003a918 */

undefined4 FUN_0003a918(void)

{
  return 0;
}



/* FUNCTION FUN_0003a91c @ 0003a91c */

int FUN_0003a91c(size_t param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = DAT_00058538;
  iVar1 = *param_2;
  if (*param_2 == 0) {
    iVar1 = DAT_00058538 + 1;
    *param_2 = DAT_00058538;
    DAT_00058538 = iVar1;
    iVar1 = iVar2;
  }
  iVar2 = shmget(iVar1,param_1,0x3b6);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrMalloc",0x24,
                 "Malloc for %u SharedMem Failed errno:%d\n",*param_2,*piVar3);
    return -1;
  }
  return iVar2;
}



/* FUNCTION FUN_0003a990 @ 0003a990 */

undefined4 FUN_0003a990(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = shmdt(param_2);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrFree",0x36,
                 "unShare for 0x%08x Failed\n",param_2);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = shmctl(param_1,0,(shmid_ds *)0x0);
    if (iVar1 == -1) {
      uVar2 = 0xfffffffe;
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrFree",0x3b,
                   "delete for %d Failed\n",param_1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0003aa2c @ 0003aa2c */

undefined4 FUN_0003aa2c(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = shmdt(param_1);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrUnShare",0x47
                 ,"unShare for 0x%08x Failed\n",param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_0003ab1c @ 0003ab1c */

void * FUN_0003ab1c(int param_1)

{
  void *pvVar1;
  
  if (param_1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrMmap",0x7a,
                 "Can not mmap for %d\n",0xffffffff);
    return (void *)0x0;
  }
  pvVar1 = shmat(param_1,(void *)0x0,0);
  if (pvVar1 == (void *)0xffffffff) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrMmap",0x71,
                 "mmap for %d Failed\n",param_1);
    return (void *)0x0;
  }
  return pvVar1;
}



/* FUNCTION FUN_0003ac44 @ 0003ac44 */

void FUN_0003ac44(int param_1)

{
  __useconds_t __useconds;
  
  __useconds = (param_1 % 1000) * 1000;
  if (param_1 / 1000 != 0) {
    sleep(param_1 / 1000);
  }
  if (__useconds == 0) {
    return;
  }
  usleep(__useconds);
  return;
}



/* FUNCTION FUN_0003ac84 @ 0003ac84 */

undefined4 FUN_0003ac84(int param_1)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 8) == 3) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar1;
}



/* FUNCTION FUN_0003aca8 @ 0003aca8 */

undefined4 FUN_0003aca8(void *param_1,char *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  sched_param local_48;
  pthread_attr_t pStack_44;
  
  pthread_mutex_lock((pthread_mutex_t *)((int)param_1 + 0xc));
  if (*(int *)((int)param_1 + 8) == 3) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioThread.cpp",&DAT_00041f84,0x7d,
                 "%s already runing\n",param_2);
    uVar3 = 0xffffe0c2;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    if (param_4 == -1) {
      param_4 = 2;
    }
    *(undefined4 *)((int)param_1 + 8) = 3;
    pcVar1 = (char *)0x0;
    if (param_2 != (char *)0x0) {
      pcVar1 = strdup(param_2);
    }
    *(char **)((int)param_1 + 4) = pcVar1;
    *(int *)((int)param_1 + 0x5c) = param_4;
    *(undefined4 *)((int)param_1 + 0x60) = param_3;
    pthread_attr_init(&pStack_44);
    sched_get_priority_min(1);
    local_48.__sched_priority = sched_get_priority_max(1);
    pthread_attr_setinheritsched(&pStack_44,1);
    pthread_attr_setschedpolicy(&pStack_44,2);
    pthread_attr_setschedparam(&pStack_44,&local_48);
    iVar2 = pthread_create((pthread_t *)((int)param_1 + 0x24),&pStack_44,FUN_0003af20 + 1,param_1);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioThread.cpp",&DAT_00041f84,0xaa
                   ,"create thread failed.\n");
      *(undefined4 *)((int)param_1 + 0x58) = 0xffffe0c1;
    }
    pthread_attr_destroy(&pStack_44);
    uVar3 = *(undefined4 *)((int)param_1 + 0x58);
  }
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xc));
  return uVar3;
}



/* FUNCTION FUN_0003add0 @ 0003add0 */

undefined4 * FUN_0003add0(undefined4 *param_1,undefined4 param_2)

{
  pthread_condattr_t apStack_1c [2];
  
  *param_1 = &DAT_00057e88;
  param_1[2] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(apStack_1c);
  pthread_condattr_setpshared(apStack_1c,0);
  pthread_condattr_setclock(apStack_1c,1);
  pthread_cond_init((pthread_cond_t *)(param_1 + 10),apStack_1c);
  pthread_condattr_destroy(apStack_1c);
  param_1[0x16] = 0;
  param_1[0x19] = param_2;
  param_1[1] = 0;
  param_1[9] = 0;
  param_1[0x17] = 2;
  param_1[0x18] = 99;
  return param_1;
}



/* FUNCTION FUN_0003ae38 @ 0003ae38 */

undefined4 FUN_0003ae38(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return 0;
}



/* FUNCTION FUN_0003ae74 @ 0003ae74 */

undefined4 FUN_0003ae74(int param_1)

{
  pthread_t pVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  pVar1 = pthread_self();
  if (*(pthread_t *)(param_1 + 0x24) == pVar1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioThread.cpp","requestExitAndWait"
                 ,0x58,
                 "Thread (this=%p): don\'t call waitForExit() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
                 ,param_1);
    uVar2 = 0xffffe0c3;
  }
  else {
    if (*(int *)(param_1 + 8) == 3) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
    while (*(int *)(param_1 + 8) == 1) {
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x28),__mutex);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x58);
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}



/* FUNCTION FUN_0003af00 @ 0003af00 */

bool FUN_0003af00(int param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 8);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return iVar1 != 3;
}



/* FUNCTION FUN_0003af20 @ 0003af20 */

void FUN_0003af20(int *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  pthread_t pVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  code *pcVar9;
  pthread_mutex_t *__mutex;
  
  pVar4 = pthread_self();
  if (param_1[9] != pVar4) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioThread.cpp","_threadLoop",0xc9,
                 "pthread_equal(self->mThread, pthread_self())\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0003ae38(param_1);
  pcVar6 = (char *)param_1[1];
  if (pcVar6 != (char *)0x0) {
    cVar8 = *pcVar6;
    if (cVar8 != '\0') {
      bVar3 = 0;
      bVar2 = 0;
      pcVar7 = pcVar6;
      do {
        if (cVar8 == '.') {
          bVar3 = 1;
        }
        else if (cVar8 == '@') {
          bVar2 = 1;
        }
        pcVar7 = pcVar7 + 1;
        cVar8 = *pcVar7;
      } while (cVar8 != '\0');
      bVar1 = (bool)(bVar3 ^ 1 | bVar2);
      if ((int)pcVar7 - (int)pcVar6 < 0xf) {
        bVar1 = true;
      }
      if (!bVar1) {
        pcVar6 = pcVar6 + ((int)pcVar7 - (int)pcVar6) + -0xf;
      }
    }
    prctl(0xf,pcVar6,0,0,0);
  }
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pcVar9 = *(code **)(*param_1 + 0x14);
  if (pcVar9 != (code *)&LAB_0003ac80_1) goto LAB_0003afd2;
LAB_0003afb4:
  iVar5 = param_1[0x16];
  do {
    if ((iVar5 == 0) && (iVar5 = FUN_0003af00(param_1), iVar5 == 0)) {
      while( true ) {
        iVar5 = (**(code **)(*param_1 + 0x10))(param_1);
        pthread_mutex_lock(__mutex);
        if ((iVar5 == 0) || (param_1[2] == 1)) break;
        pthread_mutex_unlock(__mutex);
      }
LAB_0003b004:
      param_1[2] = 2;
      pthread_cond_signal((pthread_cond_t *)(param_1 + 10));
      pthread_mutex_unlock(__mutex);
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    pthread_mutex_lock(__mutex);
    if (param_1[2] == 1) goto LAB_0003b004;
    pthread_mutex_unlock(__mutex);
    pcVar9 = *(code **)(*param_1 + 0x14);
    if (pcVar9 == (code *)&LAB_0003ac80_1) goto LAB_0003afb4;
LAB_0003afd2:
    iVar5 = (*pcVar9)(param_1);
  } while( true );
}



/* FUNCTION FUN_0003b03c @ 0003b03c */

undefined4 FUN_0003b03c(int param_1)

{
  pthread_t pVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  pVar1 = pthread_self();
  if (*(pthread_t *)(param_1 + 0x24) == pVar1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioThread.cpp",&DAT_00042454,0xb9,
                 "Thread (this=%p): don\'t call join() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
                 ,param_1);
    uVar2 = 0xffffe0c3;
  }
  else {
    while (*(int *)(param_1 + 8) == 3) {
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x28),__mutex);
    }
    pthread_join(*(pthread_t *)(param_1 + 0x24),(void **)0x0);
    uVar2 = *(undefined4 *)(param_1 + 0x58);
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}



/* FUNCTION FUN_0003b0c8 @ 0003b0c8 */

undefined4 * FUN_0003b0c8(undefined4 *param_1)

{
  *param_1 = &DAT_00057e88;
  FUN_0003b03c();
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 10));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  return param_1;
}



/* FUNCTION FUN_0003b104 @ 0003b104 */

void * FUN_0003b104(void *param_1)

{
  FUN_0003b0c8();
  operator_delete(param_1,0x68);
  return param_1;
}



/* FUNCTION FUN_0003b118 @ 0003b118 */

longlong FUN_0003b118(void)

{
  longlong lVar1;
  int iVar2;
  timespec local_10;
  
  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar2 = clock_gettime(1,&local_10);
  if (iVar2 != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioTime.cpp","AudioGetSysTimeMs",
                 0x1b,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  lVar1 = __aeabi_uldivmod(local_10.tv_nsec,local_10.tv_nsec >> 0x1f,1000000,0);
  return (longlong)local_10.tv_sec * 1000 + lVar1;
}



/* FUNCTION FUN_0003b190 @ 0003b190 */

longlong FUN_0003b190(void)

{
  longlong lVar1;
  int iVar2;
  timespec local_10;
  
  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  iVar2 = clock_gettime(1,&local_10);
  if (iVar2 != 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioTime.cpp","AudioGetSysTimeUs",
                 0x27,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  lVar1 = __aeabi_uldivmod(local_10.tv_nsec,local_10.tv_nsec >> 0x1f,1000,0);
  return (longlong)local_10.tv_sec * 1000000 + lVar1;
}



/* FUNCTION FUN_0003b3f4 @ 0003b3f4 */

undefined4 * FUN_0003b3f4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *__arg;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  __arg = malloc(0x18);
  __arg[5] = 1;
  __arg[2] = param_2;
  *param_1 = __arg;
  *__arg = 0xffffffff;
  __arg[1] = 0xffffffff;
  __arg[3] = 0xffffffff;
  __arg[4] = 0xffffffff;
  iVar1 = pthread_create(__arg + 4,(pthread_attr_t *)0x0,(__start_routine *)&DAT_0003b271,__arg);
  if (iVar1 == 0) {
    return param_1;
  }
  piVar2 = __errno_location();
  pcVar3 = strerror(*piVar2);
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioTimer.cpp","AudioTimer",0x34,
               "Error: %s\n",pcVar3);
  free((void *)*param_1);
  *param_1 = 0;
  return param_1;
}



/* FUNCTION FUN_0003b480 @ 0003b480 */

int * FUN_0003b480(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = (int *)*param_1;
  piVar1[5] = 0;
  if (*piVar1 != -1) {
    write(*piVar1,"e",1);
    piVar1 = (int *)*param_1;
  }
  if (piVar1[4] == 0xffffffff) {
    free(piVar1);
    return param_1;
  }
  iVar2 = pthread_join(piVar1[4],(void **)0x0);
  if (iVar2 != 0) {
    piVar1 = __errno_location();
    pcVar3 = strerror(*piVar1);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioTimer.cpp","~AudioTimer",0x42,
                 "pthread_join error: %s\n",pcVar3);
  }
  free((void *)*param_1);
  return param_1;
}



/* FUNCTION FUN_0003b528 @ 0003b528 */

void FUN_0003b528(undefined4 *param_1)

{
  int __fd;
  
  __fd = *(int *)*param_1;
  ((int *)*param_1)[3] = -1;
  if (__fd == -1) {
    return;
  }
  write(__fd,"r",1);
  return;
}



/* FUNCTION FUN_0003b548 @ 0003b548 */

void FUN_0003b548(char *param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  vsnprintf(param_1,param_2 - 1,param_3,&uStack_4);
  return;
}



/* FUNCTION FUN_0003b568 @ 0003b568 */

undefined1 * FUN_0003b568(undefined1 *param_1,uint param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  *param_1 = 1;
  param_1[0x28] = 1;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = open("/dev/mem",2);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 < 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0x80,
                 "open %s failed\n","/dev/mem");
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    return param_1;
  }
  iVar1 = open("/dev/cache",2);
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 < 0) {
    close(*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0x89,
                 "open %s failed\n","/dev/cache");
    return param_1;
  }
  iVar1 = getpagesize();
  uVar3 = iVar1 - 1U & param_2;
  pvVar2 = mmap((void *)0x0,uVar3 + param_3 + (iVar1 - 1U) & -iVar1,3,0x2001,
                *(int *)(param_1 + 0x2c),param_2 & -iVar1);
  if (pvVar2 == (void *)0xffffffff) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    iVar1 = (int)pvVar2 + uVar3;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x20) = param_3;
      *(undefined4 *)(param_1 + 4) = 1;
      *(uint *)(param_1 + 0xc) = param_2;
      *(int *)(param_1 + 0x10) = param_3;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0x18;
      return param_1;
    }
  }
  close(*(int *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  close(*(int *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0x94,
               "map phys mem failed\n");
  return param_1;
}



/* FUNCTION FUN_0003b6f8 @ 0003b6f8 */

undefined1 * FUN_0003b6f8(undefined1 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  
  uVar1 = getpagesize();
  *param_1 = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar6 = 0x201;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  while (iVar2 = shmget(0,param_2 + -1 + uVar1 & ~uVar1,0x1b6), iVar2 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if ((iVar2 != 0x11) || (iVar6 = iVar6 + -1, iVar6 == 0)) goto LAB_0003b80e;
    pcVar5 = strerror(0x11);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xd2,
                 "sharedKey(%u) is exist.  (errno=%d/%s)\n",0,0x11,pcVar5);
  }
  pvVar3 = shmat(iVar2,(void *)0x0,0);
  if (pvVar3 != (void *)0xffffffff) {
    *(void **)(param_1 + 0x1c) = pvVar3;
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x18) = iVar2;
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x28] = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x18;
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xca,
               "mmap for %d Failed\n",iVar2);
  iVar6 = shmctl(iVar2,0,(shmid_ds *)0x0);
  if (iVar6 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xcd,
                 "delete for %d failed\n",*(undefined4 *)(param_1 + 0x18));
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
  else {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
LAB_0003b80e:
  pcVar5 = strerror(iVar2);
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xd5,
               "malloc for sharedKey(%u) failed(errno=%d/%s)\n",0,iVar2,pcVar5);
  return param_1;
}



/* FUNCTION FUN_0003baec @ 0003baec */

int FUN_0003baec(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  void *__shmaddr;
  undefined4 uVar5;
  uint __len;
  int iVar6;
  shmid_ds sStack_6c;
  
  __shmaddr = *(void **)(param_1 + 0x1c);
  if (__shmaddr != (void *)0x0) {
    if (*(int *)(param_1 + 4) == 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(param_1 + 0x1c);
          pcVar3 = strerror(*piVar2);
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x146,"unshare 0x%08x failed:%s\n",uVar5,pcVar3);
        }
        iVar1 = shmctl(*(int *)(param_1 + 0x18),2,&sStack_6c);
        if (iVar1 == -1) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x14a,"got shmid state failed.\n");
        }
        iVar1 = shmctl(*(int *)(param_1 + 0x18),0,&sStack_6c);
        if (iVar1 == -1) {
          piVar2 = __errno_location();
          uVar5 = *(undefined4 *)(param_1 + 0x18);
          pcVar3 = strerror(*piVar2);
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x14f,"delete shmid(%d) failed:%s\n",uVar5,pcVar3);
        }
      }
      else {
        iVar1 = shmdt(__shmaddr);
        if (iVar1 == -1) {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","~ShareMemory"
                       ,0x136,"unshare 0x%08x failed, shmkey=%u, shmid=%d\n",
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 0x18));
        }
      }
    }
    else if (*(int *)(param_1 + 4) == 1) {
      iVar1 = getpagesize();
      iVar6 = *(int *)(param_1 + 0x20);
      uVar4 = iVar1 - 1;
      __len = iVar6 + uVar4 + ((uint)__shmaddr & uVar4) & -iVar1;
      iVar1 = munmap((void *)((uint)__shmaddr & ~uVar4),__len);
      if (iVar1 != 0) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","freevirt",0x40,
                     "munmap failed virt=0x%x(0x%x), size=%d(%d)\n",__shmaddr,
                     (void *)((uint)__shmaddr & ~uVar4),iVar6,__len);
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (-1 < *(int *)(param_1 + 0x2c)) {
        close(*(int *)(param_1 + 0x2c));
        *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
      }
      if (-1 < *(int *)(param_1 + 0x30)) {
        close(*(int *)(param_1 + 0x30));
      }
    }
  }
  return param_1;
}



/* FUNCTION FUN_0003bccc @ 0003bccc */

undefined4 FUN_0003bccc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* FUNCTION FUN_0003bcd0 @ 0003bcd0 */

undefined4 FUN_0003bcd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



/* FUNCTION FUN_0003bcd4 @ 0003bcd4 */

undefined4 FUN_0003bcd4(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (*param_1 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x30) < 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","cache_clean",0x4a
                   ,"invalid gCachefd\n");
      return 0;
    }
    local_18 = param_2;
    uStack_14 = param_3;
    iVar1 = ioctl(*(int *)(param_1 + 0x30),0x40084303,&local_18);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","cache_clean",0x52
                   ,"cache clean failed(%d)\n",iVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_0003bd78 @ 0003bd78 */

undefined4 FUN_0003bd78(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (*param_1 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x30) < 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","cache_invalidate"
                   ,0x5c,"invalid gCachefd\n");
      return 0;
    }
    local_18 = param_2;
    uStack_14 = param_3;
    iVar1 = ioctl(*(int *)(param_1 + 0x30),0x40084304,&local_18);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","cache_invalidate"
                   ,100,"cache invalidate failed(%d)\n",iVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_0003be20 @ 0003be20 */

int FUN_0003be20(int param_1)

{
  return param_1 + 4;
}



/* FUNCTION FUN_0003be24 @ 0003be24 */

void FUN_0003be24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x56b6c;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 5);
  return;
}



/* FUNCTION _DT_FINI @ 0003be68 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00059000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00059004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Init @ 0005901c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::~Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00059034 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlNewElement @ 00059038 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlNewElement(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clear @ 0005903c */

/* WARNING: Control flow encountered bad instruction data */

void std::ios::clear(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00059040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_timedwait @ 00059044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00059048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Init @ 0005904c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pipe @ 00059050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe(int *__pipedes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION accept @ 00059054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00059058 */

/* WARNING: Control flow encountered bad instruction data */

void std::filebuf::open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 0005905c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new[] @ 00059060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION shmat @ 00059064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * shmat(int __shmid,void *__shmaddr,int __shmflg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION resample @ 00059068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio_converter::AudioStreamResampler::resample
               (uchar *param_1,uint param_2,uchar *param_3,uint param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0005906c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00059070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00059074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00059078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0005907c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 00059080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00059084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rename @ 00059088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_atexit @ 0005908c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 00059090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00059094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION expf @ 00059098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float expf(float __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0005909c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_ul2d @ 000590a0 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_ul2d(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 000590a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlElementGetAttr @ 000590a8 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlElementGetAttr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 000590ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 000590b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlLoadFile @ 000590b4 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlLoadFile(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION shmctl @ 000590b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmctl(int __shmid,int __cmd,shmid_ds *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_replace @ 000590bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_replace(uint param_1,uint param_2,char *param_3,uint param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION is_open @ 000590c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__basic_file<char>::is_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 000590c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PropertyOpen @ 000590c8 */

/* WARNING: Control flow encountered bad instruction data */

void PropertyOpen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PropertySet @ 000590cc */

/* WARNING: Control flow encountered bad instruction data */

void PropertySet(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 000590d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 000590d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_ctl @ 000590d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 000590dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 000590e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlDelete @ 000590e4 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlDelete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 000590e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~ifstream @ 000590ec */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkdir @ 000590f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 000590f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_rethrow @ 000590f8 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_rethrow(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION feof @ 000590fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION backtrace @ 00059100 */

/* WARNING: Control flow encountered bad instruction data */

void backtrace(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 00059104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~AudioStreamResampler @ 00059108 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
audio_converter::AudioStreamResampler::~AudioStreamResampler(AudioStreamResampler *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recv @ 0005910c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_wait @ 00059110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 00059114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_hook @ 00059118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_hook(_List_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init @ 0005911c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::init(streambuf *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION shutdown @ 00059120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION listen @ 00059124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_unhook @ 00059128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__detail::_List_node_base::_M_unhook(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_getvalue @ 0005912c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_getvalue(sem_t *__sem,int *__sval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION logf @ 00059130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float logf(float __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~locale @ 00059134 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::locale::~locale(locale *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_get_priority_min @ 00059138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 0005913c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION AudioStreamResampler @ 00059140 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall audio_converter::AudioStreamResampler::AudioStreamResampler(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION filebuf @ 00059144 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::filebuf::filebuf(filebuf *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gnu_get_libc_version @ 00059148 */

/* WARNING: Control flow encountered bad instruction data */

void gnu_get_libc_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_exit @ 0005914c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpagesize @ 00059150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00059154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_get_priority_max @ 00059158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_max(int __algorithm)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 0005915c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00059160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00059164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 00059168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION remove @ 0005916c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PropertyGet @ 00059170 */

/* WARNING: Control flow encountered bad instruction data */

void PropertyGet(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00059174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 00059178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __throw_length_error @ 0005917c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_length_error(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00059180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 00059184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PropertyClose @ 00059188 */

/* WARNING: Control flow encountered bad instruction data */

void PropertyClose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 0005918c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 00059190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlopen @ 00059194 */

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_create @ 00059198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_timedwait @ 0005919c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 000591a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_increment @ 000591a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PropertySync @ 000591a8 */

/* WARNING: Control flow encountered bad instruction data */

void PropertySync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlSaveFile @ 000591ac */

/* WARNING: Control flow encountered bad instruction data */

void mxmlSaveFile(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidivmod @ 000591b0 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 000591b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 000591b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 000591bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 000591c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 000591c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ios_base @ 000591c8 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::ios_base(ios_base *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_assign @ 000591cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_assign(string *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap @ 000591d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlFindElement @ 000591d4 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlFindElement(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_condattr_destroy @ 000591d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 000591dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 000591e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 000591e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_decrement @ 000591e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlclose @ 000591ec */

/* WARNING: Control flow encountered bad instruction data */

void dlclose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 000591f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 000591f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_create @ 000591f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_create(uint *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedparam @ 000591fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __throw_logic_error @ 00059200 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_logic_error(char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_self @ 00059204 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_destroy @ 00059208 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~filebuf @ 0005920c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 00059210 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete[] @ 00059214 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_init @ 00059218 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION signal @ 0005921c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_condattr_init @ 00059220 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_init(pthread_condattr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00059224 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION shmget @ 00059228 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmget(key_t __key,size_t __size,int __shmflg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 0005922c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION backtrace_symbols @ 00059230 */

/* WARNING: Control flow encountered bad instruction data */

void backtrace_symbols(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator<< @ 00059234 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ostream::operator<<(ostream *this,streambuf *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_l2d @ 00059238 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_l2d(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0005923c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlGetFirstChild @ 00059240 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlGetFirstChild(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00059244 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::filebuf::close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlsym @ 00059248 */

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Rb_tree_insert_and_rebalance @ 0005924c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_insert_and_rebalance
               (bool param_1,_Rb_tree_node_base *param_2,_Rb_tree_node_base *param_3,
               _Rb_tree_node_base *param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00059250 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 00059254 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00059258 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0005925c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_init @ 00059260 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtod @ 00059264 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00059268 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_destroy @ 0005926c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00059270 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 00059274 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 00059278 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0005927c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION shmdt @ 00059280 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmdt(void *__shmaddr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_f2lz @ 00059284 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_f2lz(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlGetNextSibling @ 00059288 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlGetNextSibling(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~__basic_file @ 0005928c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__basic_file<char>::~__basic_file(__basic_file<char> *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mxmlElementSetAttr @ 00059290 */

/* WARNING: Control flow encountered bad instruction data */

void mxmlElementSetAttr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00059294 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00059298 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_catch @ 0005929c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 000592a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 000592a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 000592a8 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 000592ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_condattr_setpshared @ 000592b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setpshared(pthread_condattr_t *__attr,int __pshared)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 000592b4 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 000592b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_begin_catch @ 000592bc */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 000592c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 000592c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _M_append @ 000592c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::_M_append(char *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~ios_base @ 000592cc */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::~ios_base(ios_base *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 000592d0 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedpolicy @ 000592d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setinheritsched @ 000592d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~ofstream @ 000592dc */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 000592e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_clockwait @ 000592e4 */

/* WARNING: Control flow encountered bad instruction data */

void sem_clockwait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 000592e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uidiv @ 000592ec */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uidiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION poll @ 000592f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_uldivmod @ 000592f4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_uldivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_condattr_setclock @ 000592f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_condattr_setclock(pthread_condattr_t *__attr,__clockid_t __clock_id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_broadcast @ 000592fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_ldivmod @ 00059300 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_ldivmod(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


