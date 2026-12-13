/* Ghidra decompilation; not original vendor source. */
/* Program: librt-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 422014c0 */

void _DT_INIT(void)

{
  FUN_42201858();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 422014e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION calloc @ 422014f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION __recv @ 422014fc */

void __recv(void)

{
  __recv();
  return;
}



/* FUNCTION __libc_pwrite @ 42201508 */

void __libc_pwrite(void)

{
  __libc_pwrite();
  return;
}



/* FUNCTION fsync @ 42201514 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
  int iVar1;
  
  iVar1 = fsync(__fd);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 42201520 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION __gettimeofday @ 4220152c */

void __gettimeofday(void)

{
  __gettimeofday();
  return;
}



/* FUNCTION pthread_attr_destroy @ 42201538 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}



/* FUNCTION read @ 42201544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION getuid @ 42201550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION __libc_fatal @ 4220155c */

void __libc_fatal(void)

{
                    /* WARNING: Subroutine does not return */
  __libc_fatal();
}



/* FUNCTION free @ 4220156c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION pthread_mutex_lock @ 42201578 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_detach @ 42201584 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_detach(__th);
  return iVar1;
}



/* FUNCTION pthread_self @ 42201590 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = pthread_self();
  return pVar1;
}



/* FUNCTION memcpy @ 4220159c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __mempcpy @ 422015a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = __mempcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION pthread_attr_setstacksize @ 422015b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;
  
  iVar1 = pthread_attr_setstacksize(__attr,__stacksize);
  return iVar1;
}



/* FUNCTION pthread_setcancelstate @ 422015c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setcancelstate(int __state,int *__oldstate)

{
  int iVar1;
  
  iVar1 = pthread_setcancelstate(__state,__oldstate);
  return iVar1;
}



/* FUNCTION unlink @ 422015dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION realloc @ 422015e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION __libc_pread @ 422015f4 */

void __libc_pread(void)

{
  __libc_pread();
  return;
}



/* FUNCTION pthread_getschedparam @ 42201600 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_getschedparam(__target_thread,__policy,__param);
  return iVar1;
}



/* FUNCTION pthread_sigmask @ 4220160c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;
  
  iVar1 = pthread_sigmask(__how,__newmask,__oldmask);
  return iVar1;
}



/* FUNCTION pthread_create @ 42201618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION __pthread_barrier_init @ 42201624 */

void __pthread_barrier_init(void)

{
  __pthread_barrier_init();
  return;
}



/* FUNCTION __pthread_unwind @ 42201630 */

void __pthread_unwind(void)

{
  __pthread_unwind();
  return;
}



/* FUNCTION __pwrite64 @ 4220163c */

void __pwrite64(void)

{
  __pwrite64();
  return;
}



/* FUNCTION __pthread_get_minstack @ 42201648 */

void __pthread_get_minstack(void)

{
  __pthread_get_minstack();
  return;
}



/* FUNCTION malloc @ 42201654 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION pthread_once @ 42201660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}



/* FUNCTION open @ 42201678 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION getpid @ 42201684 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION strlen @ 42201690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 4220169c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION __libc_dlopen_mode @ 422016a8 */

void __libc_dlopen_mode(void)

{
  __libc_dlopen_mode();
  return;
}



/* FUNCTION pthread_attr_init @ 422016b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}



/* FUNCTION sigfillset @ 422016c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigfillset(__set);
  return iVar1;
}



/* FUNCTION __pread64 @ 422016cc */

void __pread64(void)

{
  __pread64();
  return;
}



/* FUNCTION __errno_location @ 422016d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION __pthread_barrier_wait @ 422016e4 */

void __pthread_barrier_wait(void)

{
  __pthread_barrier_wait();
  return;
}



/* FUNCTION fcntl @ 422016f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION memset @ 422016fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION pthread_cancel @ 42201708 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_cancel(__th);
  return iVar1;
}



/* FUNCTION write @ 42201714 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION __libc_dlsym @ 42201720 */

void __libc_dlsym(void)

{
  __libc_dlsym();
  return;
}



/* FUNCTION pthread_exit @ 4220172c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}



/* FUNCTION pthread_cond_timedwait @ 42201738 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}



/* FUNCTION sigemptyset @ 42201744 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION __socket @ 42201750 */

void __socket(void)

{
  __socket();
  return;
}



/* FUNCTION pthread_setschedparam @ 4220175c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_setschedparam(__target_thread,__policy,__param);
  return iVar1;
}



/* FUNCTION __shm_directory @ 42201768 */

void __shm_directory(void)

{
  __shm_directory();
  return;
}



/* FUNCTION __fortify_fail @ 42201774 */

void __fortify_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __fortify_fail();
}



/* FUNCTION __close_nocancel @ 42201780 */

void __close_nocancel(void)

{
  __close_nocancel();
  return;
}



/* FUNCTION pthread_attr_setdetachstate @ 4220178c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  int iVar1;
  
  iVar1 = pthread_attr_setdetachstate(__attr,__detachstate);
  return iVar1;
}



/* FUNCTION fdatasync @ 42201798 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fdatasync(int __fildes)

{
  int iVar1;
  
  iVar1 = fdatasync(__fildes);
  return iVar1;
}



/* FUNCTION pthread_cond_signal @ 422017a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION abort @ 422017b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __assert_fail @ 422017bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION entry @ 422017d0 */

void processEntry entry(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = __libc_dlopen_mode("libgcc_s.so.1",0x80000002);
  if (((iVar1 == 0) || (uVar2 = __libc_dlsym(iVar1,"_Unwind_Resume"), uVar2 == 0)) ||
     (uVar3 = __libc_dlsym(iVar1,"__gcc_personality_v0"), uVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("libgcc_s.so.1 must be installed for unwinding to work\n");
  }
  DAT_4221524c = uVar2 ^ __pointer_chk_guard;
  DAT_4221523c = uVar3 ^ __pointer_chk_guard;
  return;
}



/* FUNCTION FUN_42201858 @ 42201858 */

/* WARNING: Removing unreachable block (ram,0x4220186c) */

void FUN_42201858(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_4220187c @ 4220187c */

/* WARNING: Removing unreachable block (ram,0x4220188c) */
/* WARNING: Removing unreachable block (ram,0x42201892) */

void FUN_4220187c(void)

{
  return;
}



/* FUNCTION FUN_422018a8 @ 422018a8 */

/* WARNING: Removing unreachable block (ram,0x422018c0) */
/* WARNING: Removing unreachable block (ram,0x422018c6) */

void FUN_422018a8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 422018dc */

void _FINI_0(void)

{
  if (DAT_422151b0 == '\0') {
    __cxa_finalize(DAT_42215170);
    FUN_4220187c();
    DAT_422151b0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 4220191c */

/* WARNING: Removing unreachable block (ram,0x422018c0) */
/* WARNING: Removing unreachable block (ram,0x422018c6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION aio_cancel64 @ 42201920 */

int aio_cancel64(int __fildes,aiocb64 *__aiocbp)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = fcntl(__fildes,3);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 9;
    return -1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (__aiocbp == (aiocb64 *)0x0) {
    piVar2 = (int *)FUN_42201b8c(__fildes);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 3) {
        piVar5 = (int *)piVar2[3];
        piVar2[3] = 0;
        if (piVar5 == (int *)0x0) goto LAB_422019a4;
        FUN_42201bb4(piVar2,piVar5,1);
        iVar1 = 1;
        piVar2 = piVar5;
      }
      else {
        FUN_42201bb4(0,piVar2,1);
        iVar1 = 0;
      }
      goto LAB_422019f4;
    }
  }
  else {
    if (__aiocbp->aio_fildes != __fildes) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x16;
      return -1;
    }
    if (__aiocbp->__error_code == 0x73) {
      piVar2 = (int *)FUN_42201b8c();
      piVar5 = (int *)0x0;
      if (piVar2 == (int *)0x0) {
LAB_422019aa:
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar3 = 0x16;
        return -1;
      }
      while ((aiocb64 *)piVar2[5] != __aiocbp) {
        if ((int *)piVar2[3] == (int *)0x0) goto LAB_422019aa;
        piVar5 = piVar2;
        piVar2 = (int *)piVar2[3];
      }
      if (*piVar2 == 3) {
LAB_422019a4:
        iVar1 = 1;
        goto LAB_4220194e;
      }
      FUN_42201bb4(piVar5,piVar2,0);
      iVar1 = 0;
      piVar2[3] = 0;
LAB_422019f4:
      while( true ) {
        if (1 < *piVar2 - 1U) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("req->running == yes || req->running == queued",
                        "../sysdeps/pthread/aio_cancel.c",0x8d,"aio_cancel");
        }
        iVar4 = piVar2[5];
        *(undefined4 *)(iVar4 + 0x60) = 0x7d;
        *(undefined4 *)(iVar4 + 100) = 0xffffffff;
        FUN_42202cd4(piVar2);
        piVar5 = (int *)piVar2[3];
        FUN_42201b3c(piVar2);
        if (piVar5 == (int *)0x0) break;
        piVar2 = piVar5;
      }
      goto LAB_4220194e;
    }
  }
  iVar1 = 2;
LAB_4220194e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return iVar1;
}



/* FUNCTION aio_error64 @ 42201a70 */

int aio_error64(aiocb64 *__aiocbp)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  iVar1 = __aiocbp->__error_code;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return iVar1;
}



/* FUNCTION aio_fsync @ 42201a90 */

int aio_fsync(int __operation,aiocb *__aiocbp)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((__operation & 0xffefffffU) != 0x1000) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x16;
    return -1;
  }
  iVar1 = fcntl(__aiocbp->aio_fildes,3);
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 9;
    return -1;
  }
  if (__operation == 0x101000) {
    uVar2 = 4;
  }
  else {
    uVar2 = 3;
  }
  iVar1 = FUN_422020ac(__aiocbp,uVar2);
  return -(uint)(iVar1 == 0);
}



/* FUNCTION FUN_42201af8 @ 42201af8 */

void FUN_42201af8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_422151b8 == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x58), iVar3 = DAT_422151b8,
     *(int *)(*(int *)(DAT_422151b8 + 0x14) + 0x58) < iVar1)) {
    *(int *)(param_1 + 0x10) = DAT_422151b8;
    DAT_422151b8 = param_1;
    return;
  }
  do {
    iVar2 = iVar3;
    iVar3 = *(int *)(iVar2 + 0x10);
    if (iVar3 == 0) break;
  } while (iVar1 <= *(int *)(*(int *)(iVar3 + 0x14) + 0x58));
  *(int *)(param_1 + 0x10) = iVar3;
  *(int *)(iVar2 + 0x10) = param_1;
  return;
}



/* FUNCTION FUN_42201b3c @ 42201b3c */

void FUN_42201b3c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = 0;
  puVar1 = param_1;
  param_1[3] = DAT_422151c4;
  DAT_422151c4 = puVar1;
  return;
}



/* FUNCTION FUN_42201b50 @ 42201b50 */

int FUN_42201b50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_422151c8;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = *(int **)(iVar1 + 0x14);
    if (*param_1 <= *piVar2) break;
    iVar1 = *(int *)(iVar1 + 8);
  }
  if (*piVar2 != *param_1) {
    return 0;
  }
  while( true ) {
    if (param_1 == piVar2) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    if (iVar1 == 0) break;
    piVar2 = *(int **)(iVar1 + 0x14);
  }
  return 0;
}



/* FUNCTION FUN_42201b8c @ 42201b8c */

int FUN_42201b8c(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_422151c8;
  if (DAT_422151c8 == 0) {
    return 0;
  }
  do {
    if (param_1 <= **(int **)(iVar1 + 0x14)) {
      if (**(int **)(iVar1 + 0x14) == param_1) {
        return iVar1;
      }
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 8);
  } while (iVar1 != 0);
  return 0;
}



/* FUNCTION FUN_42201bb4 @ 42201bb4 */

void FUN_42201bb4(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  
  uVar3 = *param_2;
  bVar7 = 3 < uVar3;
  if (uVar3 != 4) {
    bVar7 = uVar3 != 1;
  }
  if (bVar7 && (uVar3 != 4 && uVar3 != 2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("req->running == yes || req->running == queued || req->running == done",
                  "../sysdeps/pthread/aio_misc.c",0xd1,"__aio_remove_request");
  }
  if (param_1 == 0) {
    if ((param_3 == 0) && (puVar2 = (undefined4 *)param_2[3], puVar2 != (undefined4 *)0x0)) {
      uVar1 = param_2[1];
      if (uVar1 == 0) {
        DAT_422151c8 = puVar2;
      }
      else {
        *(undefined4 **)(uVar1 + 8) = puVar2;
      }
      uVar6 = param_2[2];
      if (uVar6 != 0) {
        *(undefined4 **)(uVar6 + 4) = puVar2;
        uVar1 = param_2[1];
      }
      *puVar2 = 2;
      uVar3 = *param_2;
      puVar2[1] = uVar1;
      puVar2[2] = uVar6;
    }
    else {
      uVar1 = param_2[1];
      puVar2 = (undefined4 *)param_2[2];
      if (uVar1 == 0) {
        DAT_422151c8 = puVar2;
      }
      else {
        *(undefined4 **)(uVar1 + 8) = puVar2;
        puVar2 = (undefined4 *)param_2[2];
      }
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = uVar1;
      }
    }
    if ((uVar3 == 2) && (DAT_422151b8 != (uint *)0x0)) {
      puVar5 = DAT_422151b8;
      if (param_2 == DAT_422151b8) {
        DAT_422151b8 = (uint *)param_2[4];
        return;
      }
      do {
        puVar4 = puVar5;
        puVar5 = (uint *)puVar4[4];
        if (puVar5 == (uint *)0x0) {
          return;
        }
      } while (param_2 != puVar5);
      puVar4[4] = param_2[4];
      return;
    }
  }
  else {
    uVar3 = 0;
    if (param_3 == 0) {
      uVar3 = param_2[3];
    }
    *(uint *)(param_1 + 0xc) = uVar3;
  }
  return;
}



/* FUNCTION FUN_42201c68 @ 42201c68 */

undefined4 FUN_42201c68(int *param_1)

{
  pthread_t __target_thread;
  ssize_t sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int __fd;
  uint *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sched_param local_5c;
  int local_58;
  pthread_t local_54;
  int local_50;
  pthread_attr_t local_4c;
  
  __target_thread = pthread_self();
  puVar5 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pthread_getschedparam(__target_thread,&local_58,&local_5c);
  if (param_1 == (int *)0x0) goto LAB_42201d9c;
LAB_42201cb0:
  if (*param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("runp->running == allocated","../sysdeps/pthread/aio_misc.c",0x1f6,
                  "handle_fildes_io");
  }
  piVar4 = (int *)param_1[5];
  __fd = *piVar4;
  iVar2 = piVar4[0x17];
  if ((piVar4[0x16] != local_5c.__sched_priority) || (iVar2 != local_58)) {
    local_5c.__sched_priority = piVar4[0x16];
    local_58 = iVar2;
    pthread_setschedparam(__target_thread,iVar2,&local_5c);
  }
  uVar3 = piVar4[1];
  if ((uVar3 & 0x7f) == 0) {
    if ((int)(uVar3 << 0x18) < 0) {
      do {
        iVar2 = __pread64(__fd,piVar4[3],piVar4[4],uVar3,*(undefined8 *)(piVar4 + 0x1a));
        if (iVar2 != -1) break;
        uVar3 = *puVar5;
      } while (uVar3 == 4);
    }
    else {
      do {
        iVar2 = __libc_pread(__fd,piVar4[3],piVar4[4],piVar4[0x1a]);
        if (iVar2 != -1) {
          piVar4[0x19] = iVar2;
          goto joined_r0x42201dc6;
        }
        iVar2 = -1;
      } while (*puVar5 == 4);
    }
    piVar4[0x19] = iVar2;
joined_r0x42201dc6:
    if ((iVar2 != -1) || (*puVar5 != 0x1d)) goto LAB_42201d0e;
    do {
      sVar1 = read(__fd,(void *)piVar4[3],piVar4[4]);
      if (sVar1 != -1) {
        piVar4[0x19] = sVar1;
        goto LAB_42201d0e;
      }
      iVar2 = -1;
    } while (*puVar5 == 4);
  }
  else if ((uVar3 & 0x7f) == 1) {
    if ((int)(uVar3 << 0x18) < 0) {
      do {
        iVar2 = __pwrite64(__fd,piVar4[3],piVar4[4],uVar3,*(undefined8 *)(piVar4 + 0x1a));
        if (iVar2 != -1) break;
        uVar3 = *puVar5;
      } while (uVar3 == 4);
    }
    else {
      do {
        iVar2 = __libc_pwrite(__fd,piVar4[3],piVar4[4],piVar4[0x1a]);
        if (iVar2 != -1) {
          piVar4[0x19] = iVar2;
          if (iVar2 != -1) goto LAB_42201d0e;
          goto LAB_42201ede;
        }
        iVar2 = -1;
      } while (*puVar5 == 4);
    }
    piVar4[0x19] = iVar2;
    if (iVar2 != -1) goto LAB_42201d0e;
LAB_42201ede:
    if (*puVar5 != 0x1d) goto LAB_42201d0e;
    do {
      sVar1 = write(__fd,(void *)piVar4[3],piVar4[4]);
      if (sVar1 != -1) {
        piVar4[0x19] = sVar1;
        goto LAB_42201d0e;
      }
      iVar2 = -1;
    } while (*puVar5 == 4);
  }
  else if (uVar3 == 3) {
    do {
      iVar2 = fdatasync(__fd);
      if (iVar2 != -1) break;
    } while (*puVar5 == 4);
  }
  else {
    if (uVar3 != 4) {
      piVar4[0x19] = -1;
      *puVar5 = 0x16;
      goto LAB_42201d0e;
    }
    do {
      iVar2 = fsync(__fd);
      if (iVar2 != -1) {
        piVar4[0x19] = iVar2;
        goto LAB_42201d0e;
      }
      iVar2 = -1;
    } while (*puVar5 == 4);
  }
  piVar4[0x19] = iVar2;
LAB_42201d0e:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (piVar4[0x19] == -1) {
    uVar3 = *puVar5;
  }
  else {
    uVar3 = 0;
  }
  piVar4[0x18] = uVar3;
  FUN_42202cd4(param_1);
  if (*param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("runp->running == allocated","../sysdeps/pthread/aio_misc.c",599,
                  "handle_fildes_io");
  }
  *param_1 = 4;
  FUN_42201bb4(0,param_1);
  if (param_1[3] != 0) {
    FUN_42201af8();
  }
  piVar4 = DAT_422151c4;
  DAT_422151c4 = param_1;
  *param_1 = 0;
  param_1[3] = (int)piVar4;
  do {
    if (DAT_422151b8 == (int *)0x0) {
      if (DAT_422151a4 < 0) {
LAB_42201e88:
        DAT_422151cc = DAT_422151cc + -1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
        return 0;
      }
      DAT_422151d0 = DAT_422151d0 + 1;
      __gettimeofday(&local_54,0);
      local_4c.__size._4_4_ = local_50 * 1000;
      local_4c.__align = local_54 + DAT_422151a4;
      if (999999999 < (int)local_4c.__size._4_4_) {
        local_4c.__align = local_4c.__align + 1;
        local_4c.__size._4_4_ = local_4c.__size._4_4_ + -1000000000;
      }
      pthread_cond_timedwait
                ((pthread_cond_t *)&DAT_422151d8,(pthread_mutex_t *)&DAT_42215174,
                 (timespec *)&local_4c);
      DAT_422151d0 = DAT_422151d0 + -1;
      if (DAT_422151b8 == (int *)0x0) goto LAB_42201e88;
    }
    param_1 = DAT_422151b8;
    if (*DAT_422151b8 != 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("runp->running == yes","../sysdeps/pthread/aio_misc.c",0x280,"handle_fildes_io")
      ;
    }
    piVar4 = (int *)DAT_422151b8[4];
    *DAT_422151b8 = 3;
    DAT_422151b8 = piVar4;
    if (piVar4 != (int *)0x0) {
      if (DAT_422151d0 < 1) {
        if (DAT_422151cc < DAT_4221518c) {
          pthread_attr_init(&local_4c);
          pthread_attr_setdetachstate(&local_4c,1);
          iVar2 = pthread_create(&local_54,&local_4c,FUN_42201c68 + 1,(void *)0x0);
          if (iVar2 == 0) {
            DAT_422151cc = DAT_422151cc + 1;
          }
        }
      }
      else {
        pthread_cond_signal((pthread_cond_t *)&DAT_422151d8);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
    if (param_1 != (int *)0x0) goto LAB_42201cb0;
LAB_42201d9c:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  } while( true );
}



/* FUNCTION aio_init @ 4220204c */

void aio_init(aioinit *__init)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (DAT_422151c0 == 0) {
    DAT_4221518c = __init->aio_threads;
    if (DAT_4221518c < 1) {
      DAT_4221518c = 1;
    }
    if (__init->aio_num < 0x20) {
      DAT_42215190 = 0x20;
    }
    else {
      DAT_42215190 = __init->aio_num & 0xffffffe0;
    }
  }
  if (__init->aio_idle_time != 0) {
    DAT_422151a4 = __init->aio_idle_time;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return;
}



/* FUNCTION FUN_422020ac @ 422020ac */

undefined4 * FUN_422020ac(int *param_1,int param_2)

{
  uint uVar1;
  pthread_t __target_thread;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  size_t sVar15;
  undefined4 *puVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_158;
  sched_param local_154;
  pthread_t pStack_150;
  pthread_attr_t pStack_14c;
  sigset_t sStack_128;
  undefined1 auStack_a8 [132];
  
  if (param_2 - 3U < 2) {
    param_1[2] = 0;
  }
  else if (0x14 < (uint)param_1[2]) {
    puVar10 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_1[0x18] = 0x16;
    param_1[0x19] = -1;
    *puVar10 = 0x16;
    return (undefined4 *)0x0;
  }
  __target_thread = pthread_self();
  pthread_getschedparam(__target_thread,&local_158,&local_154);
  iVar11 = param_1[2];
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  uVar1 = DAT_422151d4;
  puVar10 = DAT_422151c8;
  if (DAT_422151c8 == (undefined4 *)0x0) {
    puVar14 = DAT_422151c8;
    puVar16 = DAT_422151c8;
  }
  else {
    puVar14 = DAT_422151c8;
    puVar16 = (undefined4 *)0x0;
    while (puVar6 = puVar14, puVar14 = puVar6, *(int *)puVar6[5] < *param_1) {
      puVar14 = (undefined4 *)puVar6[2];
      puVar16 = puVar6;
      if (puVar14 == (undefined4 *)0x0) {
        break;
      }
    }
  }
  if (DAT_422151c4 == (undefined4 *)0x0) {
    uVar5 = DAT_422151d4 + 1;
    if (DAT_422151bc <= uVar5) {
      uVar13 = DAT_422151bc + 8;
      pvVar7 = realloc(DAT_422151c0,uVar13 * 4);
      if (pvVar7 == (void *)0x0) goto LAB_42202348;
      DAT_422151bc = uVar13;
      DAT_422151c0 = pvVar7;
    }
    if (uVar1 == 0) {
      sVar3 = DAT_42215190;
    }
    else {
      sVar3 = 0x20;
    }
    puVar6 = calloc(sVar3,0x1c);
    if (puVar6 == (undefined4 *)0x0) {
LAB_42202348:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
      puVar10 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar10 = 0xb;
      return (undefined4 *)0x0;
    }
    DAT_422151d4 = uVar5;
    *(undefined4 **)((int)DAT_422151c0 + uVar1 * 4) = puVar6;
    puVar2 = (undefined4 *)0x0;
    puVar8 = puVar6;
    sVar15 = sVar3;
    while( true ) {
      sVar15 = sVar15 - 1;
      puVar8[3] = puVar2;
      if ((int)sVar15 < 1) break;
      puVar2 = puVar8;
      puVar8 = puVar8 + 7;
    }
    iVar4 = (sVar3 - 1) * 0x1c;
    if ((int)sVar3 < 1) {
      iVar4 = 0;
    }
    puVar6 = (undefined4 *)(iVar4 + (int)puVar6);
  }
  else {
    puVar2 = (undefined4 *)DAT_422151c4[3];
    puVar6 = DAT_422151c4;
  }
  puVar6[5] = param_1;
  puVar6[6] = 0;
  param_1[0x19] = 0;
  DAT_422151c4 = puVar2;
  param_1[0x17] = local_158;
  param_1[0x16] = local_154.__sched_priority - iVar11;
  param_1[1] = param_2;
  param_1[0x18] = 0x73;
  if ((puVar14 == (undefined4 *)0x0) || (*(int *)puVar14[5] != *param_1)) {
    if (puVar16 == (undefined4 *)0x0) {
      puVar6[1] = 0;
      puVar6[2] = puVar10;
      if (puVar10 != (undefined4 *)0x0) {
        puVar10[1] = puVar6;
      }
      DAT_422151c8 = puVar6;
    }
    else {
      uVar12 = puVar16[2];
      puVar6[1] = puVar16;
      puVar6[2] = uVar12;
      puVar16[2] = puVar6;
      if (puVar6[2] != 0) {
        *(undefined4 **)(puVar6[2] + 4) = puVar6;
      }
    }
    puVar6[3] = 0;
    if ((DAT_422151cc < DAT_4221518c) && (DAT_422151d0 == 0)) {
      *puVar6 = 3;
      pthread_attr_init(&pStack_14c);
      pthread_attr_setdetachstate(&pStack_14c,1);
      sVar3 = __pthread_get_minstack(&pStack_14c);
      pthread_attr_setstacksize(&pStack_14c,sVar3);
      sigfillset(&sStack_128);
      FUN_42203790(2,&sStack_128,auStack_a8,8);
      iVar4 = pthread_create(&pStack_150,&pStack_14c,FUN_42201c68 + 1,puVar6);
      FUN_42203790(2,auStack_a8,0,8);
      pthread_attr_destroy(&pStack_14c);
      iVar11 = DAT_422151cc;
      if (iVar4 == 0) {
        uVar12 = 3;
        DAT_422151cc = DAT_422151cc + 1;
        goto LAB_42202190;
      }
      *puVar6 = 2;
      if (iVar11 == 0) {
        FUN_42201bb4(0,puVar6,0);
        piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar6 = 0;
        puVar6[3] = DAT_422151c4;
        DAT_422151c4 = puVar6;
        param_1[0x18] = iVar4;
        *piVar9 = iVar4;
        puVar6 = (undefined4 *)0x0;
        goto LAB_42202192;
      }
    }
    iVar11 = DAT_422151d0;
    FUN_42201af8(puVar6);
    if (iVar11 < 1) {
      uVar12 = 2;
    }
    else {
      pthread_cond_signal((pthread_cond_t *)&DAT_422151d8);
      uVar12 = 2;
    }
  }
  else {
    do {
      puVar10 = puVar14;
      puVar14 = (undefined4 *)puVar10[3];
      if (puVar14 == (undefined4 *)0x0) break;
    } while (local_154.__sched_priority - iVar11 <= *(int *)(puVar14[5] + 0x58));
    puVar6[3] = puVar14;
    uVar12 = 1;
    puVar10[3] = puVar6;
  }
LAB_42202190:
  *puVar6 = uVar12;
LAB_42202192:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return puVar6;
}



/* FUNCTION aio_read @ 422023a4 */

int aio_read(aiocb *__aiocbp)

{
  int iVar1;
  
  iVar1 = FUN_422020ac(__aiocbp,0);
  return -(uint)(iVar1 == 0);
}



/* FUNCTION aio_read64 @ 422023b8 */

int aio_read64(aiocb64 *__aiocbp)

{
  int iVar1;
  
  iVar1 = FUN_422020ac(__aiocbp,0x80);
  return -(uint)(iVar1 == 0);
}



/* FUNCTION aio_return @ 422023cc */

__ssize_t aio_return(aiocb *__aiocbp)

{
  return __aiocbp->__return_value;
}



/* FUNCTION FUN_422023d0 @ 422023d0 */

undefined4 FUN_422023d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  while( true ) {
    uVar1 = FUN_4220396c();
    uVar2 = FUN_42203790(param_1,0x80,iVar3,param_2,param_4);
    if (uVar2 < 0xfffff001) break;
    FUN_422039dc(uVar1);
    if (uVar2 != 0xfffffff5) {
      if (uVar2 == 0xfffffffc) {
        uVar1 = 4;
      }
      else {
        if (uVar2 != 0xffffff92) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
        uVar1 = 0xb;
      }
      goto LAB_4220240c;
    }
    iVar3 = *param_1;
    if (iVar3 == 0) goto LAB_4220240a;
  }
  FUN_422039dc(uVar1);
LAB_4220240a:
  uVar1 = 0;
LAB_4220240c:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  return uVar1;
}



/* FUNCTION aio_suspend64 @ 42202450 */

int aio_suspend64(aiocb **__list,int __nent,timespec *__timeout)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  aiocb **ppaVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c [2];
  
  if (__nent < 0) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x16;
    return -1;
  }
  piVar4 = local_2c + __nent * -4 + -5;
  iVar9 = -(__nent * 4 + 7U & 0xfffffff8);
  local_2c[0] = 1;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (__nent != 0) {
    bVar10 = false;
    ppaVar8 = __list + -1;
    piVar7 = piVar4;
    iVar2 = 0;
    do {
      ppaVar8 = ppaVar8 + 1;
      if (*ppaVar8 != (aiocb *)0x0) {
        if ((*ppaVar8)->__error_code == 0x73) {
          iVar1 = FUN_42201b50();
          *(int *)((int)piVar4 + iVar2 * 4 + iVar9) = iVar1;
          if (iVar1 != 0) {
            iVar6 = *(int *)(iVar1 + 0x18);
            bVar10 = true;
            piVar7[1] = 0;
            *piVar7 = iVar6;
            piVar7[2] = (int)local_2c;
            piVar7[3] = 0;
            *(int **)(iVar1 + 0x18) = piVar7;
            goto LAB_422024ce;
          }
        }
        if (__nent != iVar2) {
          bVar10 = false;
        }
        if (bVar10) goto LAB_4220256e;
        iVar6 = iVar2 + -1;
        iVar1 = 0;
        if (iVar2 != 0) goto LAB_422024e0;
        break;
      }
LAB_422024ce:
      piVar7 = piVar7 + 4;
      if (__nent == iVar2 + 1) goto code_r0x422024d6;
      iVar2 = iVar2 + 1;
    } while( true );
  }
LAB_42202558:
  iVar9 = 0;
LAB_4220255a:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return iVar9;
code_r0x422024d6:
  if (bVar10) {
    iVar2 = __nent;
LAB_4220256e:
    iVar1 = FUN_422023d0(local_2c,__timeout);
    iVar6 = iVar2 + -1;
  }
  else {
    iVar1 = 0;
    iVar6 = iVar2;
  }
LAB_422024e0:
  ppaVar8 = __list + iVar6;
  do {
    if ((*ppaVar8 != (aiocb *)0x0) && ((*ppaVar8)->__error_code == 0x73)) {
      iVar2 = *(int *)((int)piVar4 + iVar6 * 4 + iVar9);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("requestlist[cnt] != NULL","../sysdeps/pthread/aio_suspend.c",0xd5,
                      "aio_suspend");
      }
      piVar7 = *(int **)(iVar2 + 0x18);
      if (piVar7 != (int *)0x0) {
        if (piVar7 == piVar4 + iVar6 * 4) {
          piVar3 = (int *)(iVar2 + 0x18);
        }
        else {
          do {
            piVar3 = piVar7;
            piVar7 = (int *)*piVar3;
            if (piVar7 == (int *)0x0) goto joined_r0x422024ee;
          } while (piVar7 != piVar4 + iVar6 * 4);
        }
        *piVar3 = piVar4[iVar6 * 4];
      }
    }
joined_r0x422024ee:
    if (iVar6 < 1) break;
    iVar6 = iVar6 + -1;
    ppaVar8 = ppaVar8 + -1;
  } while( true );
  if (iVar1 != 0) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar9 = -1;
    *piVar4 = iVar1;
    goto LAB_4220255a;
  }
  goto LAB_42202558;
}



/* FUNCTION aio_write @ 42202648 */

int aio_write(aiocb *__aiocbp)

{
  int iVar1;
  
  iVar1 = FUN_422020ac(__aiocbp,1);
  return -(uint)(iVar1 == 0);
}



/* FUNCTION aio_write64 @ 4220265c */

int aio_write64(aiocb64 *__aiocbp)

{
  int iVar1;
  
  iVar1 = FUN_422020ac(__aiocbp,0x81);
  return -(uint)(iVar1 == 0);
}



/* FUNCTION lio_listio @ 42202670 */

int lio_listio(int __mode,aiocb **__list,int __nent,sigevent *__sig)

{
  aiocb *paVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  aiocb **ppaVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *extraout_r12;
  int *extraout_r12_00;
  sigevent **ppsVar12;
  int *piVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_7c;
  sigevent *local_78;
  int *local_74;
  int local_70;
  int local_6c;
  sigevent sStack_68;
  
  if (1 < (uint)__mode) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x16;
    return -1;
  }
  ppsVar12 = &local_78;
  iVar8 = -(__nent * 4 + 7U & 0xfffffff8);
  piVar3 = (int *)((int)&sStack_68 + iVar8 + -0x10);
  local_70 = 0;
  local_6c = 0;
  if (__sig == (sigevent *)0x0) {
    __sig = &sStack_68;
    sStack_68.sigev_notify = 1;
  }
  piVar13 = (int *)0x422026ad;
  paVar1 = (aiocb *)pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  piVar9 = extraout_r12;
  if (0 < __nent) {
    ppaVar7 = __list + -1;
    local_78 = __sig;
    local_74 = (int *)((int)&sStack_68 + __nent * 4 + iVar8 + -0x10);
    do {
      while( true ) {
        ppaVar7 = ppaVar7 + 1;
        paVar1 = *ppaVar7;
        if ((paVar1 != (aiocb *)0x0) && (paVar1->aio_lio_opcode != 2)) break;
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
        if (piVar3 == local_74) goto LAB_422026fa;
      }
      piVar13 = (int *)0x422026c7;
      paVar1 = (aiocb *)FUN_422020ac();
      *piVar3 = (int)paVar1;
      if (paVar1 == (aiocb *)0x0) {
        local_6c = -1;
      }
      else {
        local_70 = local_70 + 1;
      }
      piVar3 = piVar3 + 1;
      piVar9 = extraout_r12_00;
    } while (piVar3 != local_74);
LAB_422026fa:
    __sig = local_78;
  }
  if (local_70 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
    if (__mode == 1) {
      FUN_42202c58(__sig);
    }
  }
  else {
    if (__mode == 0) {
      puVar5 = (undefined4 *)((int)&sStack_68 + __nent * -0x10 + iVar8 + -0x10);
      if (0 < __nent) {
        ppsVar12 = (sigevent **)&iStack_7c;
        piVar13 = &local_6c;
        piVar9 = &local_70;
        paVar1 = (aiocb *)0x0;
      }
      piVar3 = (int *)((int)ppsVar12 + iVar8);
      local_70 = __mode;
      iVar8 = 0;
      if (0 < __nent) {
        do {
          piVar3 = piVar3 + 1;
          iVar4 = *piVar3;
          if (iVar4 != 0) {
            if (__list[iVar8] == (aiocb *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                            "../sysdeps/pthread/lio_listio.c",0x7d,"lio_listio_internal");
            }
            if (__list[iVar8]->aio_lio_opcode != 2) {
              uVar10 = *(undefined4 *)(iVar4 + 0x18);
              puVar5[2] = piVar9;
              puVar5[3] = paVar1;
              *puVar5 = uVar10;
              puVar5[1] = piVar13;
              local_70 = local_70 + 1;
              *(undefined4 **)(iVar4 + 0x18) = puVar5;
            }
          }
          iVar8 = iVar8 + 1;
          puVar5 = puVar5 + 4;
        } while (__nent != iVar8);
      }
      iVar4 = local_70;
      iVar8 = local_6c;
      if (local_70 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
        while (uVar2 = FUN_42203790(&local_70,0x80,iVar4,0), 0xfffff000 < uVar2) {
          if (uVar2 != 0xfffffff5) {
            if (uVar2 == 0xfffffffc) {
              local_6c = 4;
            }
            else {
              if (uVar2 != 0xffffff92) {
                    /* WARNING: Subroutine does not return */
                __libc_fatal("The futex facility returned an unexpected error code.\n");
              }
              local_6c = 0xb;
            }
            break;
          }
          iVar4 = local_70;
          if (local_70 == 0) break;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
        iVar8 = local_6c;
      }
      local_6c = iVar8;
      if (iVar8 != 0) {
        piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (iVar8 != 4) {
          iVar8 = 5;
        }
        local_6c = -1;
        *piVar3 = iVar8;
      }
    }
    else {
      piVar3 = malloc(__nent * 0x10 + 0x44);
      if (piVar3 == (int *)0x0) {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        local_6c = -1;
        *puVar5 = 0xb;
      }
      else {
        iVar4 = 0;
        local_70 = 0;
        if (0 < __nent) {
          piVar9 = (int *)((int)&sStack_68 + iVar8 + -0x14);
          piVar13 = piVar3 + 0x11;
          do {
            piVar9 = piVar9 + 1;
            iVar8 = *piVar9;
            if (iVar8 != 0) {
              if (__list[iVar4] == (aiocb *)0x0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                              "../sysdeps/pthread/lio_listio.c",0xbb,"lio_listio_internal");
              }
              if (__list[iVar4]->aio_lio_opcode != 2) {
                iVar11 = *(int *)(iVar8 + 0x18);
                piVar13[2] = (int)piVar3;
                piVar13[3] = (int)(piVar3 + 1);
                *piVar13 = iVar11;
                piVar13[1] = 0;
                local_70 = local_70 + 1;
                *(int **)(iVar8 + 0x18) = piVar13;
              }
            }
            iVar4 = iVar4 + 1;
            piVar13 = piVar13 + 4;
          } while (__nent != iVar4);
        }
        iVar8 = (__sig->sigev_value).sival_int;
        iVar4 = __sig->sigev_signo;
        iVar11 = __sig->sigev_notify;
        iVar6 = (__sig->_sigev_un)._pad[0];
        *piVar3 = local_70;
        piVar3[1] = iVar8;
        piVar3[2] = iVar4;
        piVar3[3] = iVar11;
        piVar3[4] = iVar6;
        iVar8 = (__sig->_sigev_un)._pad[2];
        iVar4 = (__sig->_sigev_un)._pad[3];
        iVar11 = (__sig->_sigev_un)._pad[4];
        piVar3[5] = (__sig->_sigev_un)._pad[1];
        piVar3[6] = iVar8;
        piVar3[7] = iVar4;
        piVar3[8] = iVar11;
        iVar8 = (__sig->_sigev_un)._pad[6];
        iVar4 = (__sig->_sigev_un)._pad[7];
        iVar11 = (__sig->_sigev_un)._pad[8];
        piVar3[9] = (__sig->_sigev_un)._pad[5];
        piVar3[10] = iVar8;
        piVar3[0xb] = iVar4;
        piVar3[0xc] = iVar11;
        iVar8 = (__sig->_sigev_un)._pad[10];
        iVar4 = (__sig->_sigev_un)._pad[0xb];
        iVar11 = (__sig->_sigev_un)._pad[0xc];
        piVar3[0xd] = (__sig->_sigev_un)._pad[9];
        piVar3[0xe] = iVar8;
        piVar3[0xf] = iVar4;
        piVar3[0x10] = iVar11;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  }
  return local_6c;
}



/* FUNCTION lio_listio64 @ 4220291c */

int lio_listio64(int __mode,aiocb64 **__list,int __nent,sigevent *__sig)

{
  aiocb64 *paVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  aiocb64 **ppaVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *extraout_r12;
  int *extraout_r12_00;
  sigevent **ppsVar12;
  int *piVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_7c;
  sigevent *local_78;
  int *local_74;
  int local_70;
  int local_6c;
  sigevent sStack_68;
  
  if (1 < (uint)__mode) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x16;
    return -1;
  }
  ppsVar12 = &local_78;
  iVar8 = -(__nent * 4 + 7U & 0xfffffff8);
  piVar3 = (int *)((int)&sStack_68 + iVar8 + -0x10);
  local_70 = 0;
  local_6c = 0;
  if (__sig == (sigevent *)0x0) {
    __sig = &sStack_68;
    sStack_68.sigev_notify = 1;
  }
  piVar13 = (int *)0x42202959;
  paVar1 = (aiocb64 *)pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  piVar9 = extraout_r12;
  if (0 < __nent) {
    ppaVar7 = __list + -1;
    local_78 = __sig;
    local_74 = (int *)((int)&sStack_68 + __nent * 4 + iVar8 + -0x10);
    do {
      while( true ) {
        ppaVar7 = ppaVar7 + 1;
        paVar1 = *ppaVar7;
        if ((paVar1 != (aiocb64 *)0x0) && (paVar1->aio_lio_opcode != 2)) break;
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
        if (piVar3 == local_74) goto LAB_422029aa;
      }
      piVar13 = (int *)0x42202977;
      paVar1 = (aiocb64 *)FUN_422020ac(paVar1,paVar1->aio_lio_opcode | 0x80);
      *piVar3 = (int)paVar1;
      if (paVar1 == (aiocb64 *)0x0) {
        local_6c = -1;
      }
      else {
        local_70 = local_70 + 1;
      }
      piVar3 = piVar3 + 1;
      piVar9 = extraout_r12_00;
    } while (piVar3 != local_74);
LAB_422029aa:
    __sig = local_78;
  }
  if (local_70 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
    if (__mode == 1) {
      FUN_42202c58(__sig);
    }
  }
  else {
    if (__mode == 0) {
      puVar5 = (undefined4 *)((int)&sStack_68 + __nent * -0x10 + iVar8 + -0x10);
      if (0 < __nent) {
        ppsVar12 = (sigevent **)&iStack_7c;
        piVar13 = &local_6c;
        piVar9 = &local_70;
        paVar1 = (aiocb64 *)0x0;
      }
      piVar3 = (int *)((int)ppsVar12 + iVar8);
      local_70 = __mode;
      iVar8 = 0;
      if (0 < __nent) {
        do {
          piVar3 = piVar3 + 1;
          iVar4 = *piVar3;
          if (iVar4 != 0) {
            if (__list[iVar8] == (aiocb64 *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                            "../sysdeps/pthread/lio_listio.c",0x7d,"lio_listio_internal");
            }
            if (__list[iVar8]->aio_lio_opcode != 2) {
              uVar10 = *(undefined4 *)(iVar4 + 0x18);
              puVar5[2] = piVar9;
              puVar5[3] = paVar1;
              *puVar5 = uVar10;
              puVar5[1] = piVar13;
              local_70 = local_70 + 1;
              *(undefined4 **)(iVar4 + 0x18) = puVar5;
            }
          }
          iVar8 = iVar8 + 1;
          puVar5 = puVar5 + 4;
        } while (__nent != iVar8);
      }
      iVar4 = local_70;
      iVar8 = local_6c;
      if (local_70 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
        while (uVar2 = FUN_42203790(&local_70,0x80,iVar4,0), 0xfffff000 < uVar2) {
          if (uVar2 != 0xfffffff5) {
            if (uVar2 == 0xfffffffc) {
              local_6c = 4;
            }
            else {
              if (uVar2 != 0xffffff92) {
                    /* WARNING: Subroutine does not return */
                __libc_fatal("The futex facility returned an unexpected error code.\n");
              }
              local_6c = 0xb;
            }
            break;
          }
          iVar4 = local_70;
          if (local_70 == 0) break;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
        iVar8 = local_6c;
      }
      local_6c = iVar8;
      if (iVar8 != 0) {
        piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (iVar8 != 4) {
          iVar8 = 5;
        }
        local_6c = -1;
        *piVar3 = iVar8;
      }
    }
    else {
      piVar3 = malloc(__nent * 0x10 + 0x44);
      if (piVar3 == (int *)0x0) {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        local_6c = -1;
        *puVar5 = 0xb;
      }
      else {
        iVar4 = 0;
        local_70 = 0;
        if (0 < __nent) {
          piVar9 = (int *)((int)&sStack_68 + iVar8 + -0x14);
          piVar13 = piVar3 + 0x11;
          do {
            piVar9 = piVar9 + 1;
            iVar8 = *piVar9;
            if (iVar8 != 0) {
              if (__list[iVar4] == (aiocb64 *)0x0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("requests[cnt] == NULL || list[cnt] != NULL",
                              "../sysdeps/pthread/lio_listio.c",0xbb,"lio_listio_internal");
              }
              if (__list[iVar4]->aio_lio_opcode != 2) {
                iVar11 = *(int *)(iVar8 + 0x18);
                piVar13[2] = (int)piVar3;
                piVar13[3] = (int)(piVar3 + 1);
                *piVar13 = iVar11;
                piVar13[1] = 0;
                local_70 = local_70 + 1;
                *(int **)(iVar8 + 0x18) = piVar13;
              }
            }
            iVar4 = iVar4 + 1;
            piVar13 = piVar13 + 4;
          } while (__nent != iVar4);
        }
        iVar8 = (__sig->sigev_value).sival_int;
        iVar4 = __sig->sigev_signo;
        iVar11 = __sig->sigev_notify;
        iVar6 = (__sig->_sigev_un)._pad[0];
        *piVar3 = local_70;
        piVar3[1] = iVar8;
        piVar3[2] = iVar4;
        piVar3[3] = iVar11;
        piVar3[4] = iVar6;
        iVar8 = (__sig->_sigev_un)._pad[2];
        iVar4 = (__sig->_sigev_un)._pad[3];
        iVar11 = (__sig->_sigev_un)._pad[4];
        piVar3[5] = (__sig->_sigev_un)._pad[1];
        piVar3[6] = iVar8;
        piVar3[7] = iVar4;
        piVar3[8] = iVar11;
        iVar8 = (__sig->_sigev_un)._pad[6];
        iVar4 = (__sig->_sigev_un)._pad[7];
        iVar11 = (__sig->_sigev_un)._pad[8];
        piVar3[9] = (__sig->_sigev_un)._pad[5];
        piVar3[10] = iVar8;
        piVar3[0xb] = iVar4;
        piVar3[0xc] = iVar11;
        iVar8 = (__sig->_sigev_un)._pad[10];
        iVar4 = (__sig->_sigev_un)._pad[0xb];
        iVar11 = (__sig->_sigev_un)._pad[0xc];
        piVar3[0xd] = (__sig->_sigev_un)._pad[9];
        piVar3[0xe] = iVar8;
        piVar3[0xf] = iVar4;
        piVar3[0x10] = iVar11;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  }
  return local_6c;
}



/* FUNCTION FUN_42202bcc @ 42202bcc */

uint FUN_42202bcc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_90;
  undefined1 auStack_8c [4];
  undefined4 local_88;
  undefined4 local_84;
  __uid_t local_80;
  undefined4 local_7c;
  
  memset(auStack_8c,0,0x7c);
  local_88 = 0xfffffffc;
  local_90 = param_1;
  local_84 = param_3;
  local_80 = getuid();
  local_7c = param_2;
  uVar1 = FUN_42203790(local_84,param_1,&local_90);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return 0xffffffff;
}



/* FUNCTION FUN_42202c24 @ 42202c24 */

undefined4 FUN_42202c24(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  sigset_t sStack_90;
  
  sigemptyset(&sStack_90);
  FUN_42203790(2,&sStack_90,0,8);
  uVar2 = param_1[1];
  pcVar1 = (code *)*param_1;
  free(param_1);
  (*pcVar1)(uVar2);
  return 0;
}



/* FUNCTION FUN_42202c58 @ 42202c58 */

int FUN_42202c58(undefined4 *param_1)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 *__arg;
  undefined4 uVar3;
  pthread_attr_t *__attr;
  pthread_t pStack_38;
  pthread_attr_t pStack_34;
  
  if (param_1[2] == 2) {
    __attr = (pthread_attr_t *)param_1[4];
    if (__attr == (pthread_attr_t *)0x0) {
      __attr = &pStack_34;
      pthread_attr_init(__attr);
      pthread_attr_setdetachstate(__attr,1);
    }
    __arg = malloc(8);
    if (__arg == (undefined4 *)0x0) {
      return -1;
    }
    uVar3 = *param_1;
    *__arg = param_1[3];
    __arg[1] = uVar3;
    iVar2 = pthread_create(&pStack_38,__attr,FUN_42202c24 + 1,__arg);
    if (iVar2 < 0) {
      free(__arg);
      return -1;
    }
  }
  else if (param_1[2] == 0) {
    uVar3 = param_1[1];
    _Var1 = getpid();
    iVar2 = FUN_42202bcc(uVar3,*param_1,_Var1);
    return iVar2 >> 0x1f;
  }
  return 0;
}



/* FUNCTION FUN_42202cd4 @ 42202cd4 */

void FUN_42202cd4(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_42202c58(iVar6 + 0x14);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar6 + 100) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x60) = *puVar4;
  }
  piVar5 = *(int **)(param_1 + 0x18);
  do {
    while( true ) {
      piVar2 = piVar5;
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar5 = (int *)*piVar2;
      if (piVar2[3] == 0) break;
      iVar1 = *(int *)piVar2[2] + -1;
      *(int *)piVar2[2] = iVar1;
      if (iVar1 == 0) {
        FUN_42202c58();
        free((void *)piVar2[2]);
      }
    }
    if (((undefined4 *)piVar2[1] != (undefined4 *)0x0) && (*(int *)(iVar6 + 100) == -1)) {
      *(undefined4 *)piVar2[1] = 0xffffffff;
    }
    piVar2 = (int *)piVar2[2];
  } while ((((*piVar2 == 0) || (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 != 0)) ||
           (uVar3 = FUN_42203790(piVar2,0x81,1), uVar3 < 0xfffff001)) ||
          ((uVar3 + 0x16 & 0xfffffff7) == 0));
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
}



/* FUNCTION timer_create @ 42202d68 */

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
  sigval_t sVar1;
  sigval_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_64;
  sigval_t local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  if (__clock_id == 2) {
    __clock_id = -6;
  }
  else if (__clock_id == 3) {
    __clock_id = -2;
  }
  if (__evp == (sigevent *)0x0) {
    sVar2.sival_ptr = malloc(8);
    if ((int *)sVar2.sival_int == (int *)0x0) {
      return -1;
    }
    __evp = (sigevent *)&local_60;
    local_5c = 0xe;
    local_58 = 0;
    local_60.sival_ptr = sVar2.sival_ptr;
  }
  else {
    if (__evp->sigev_notify == 2) {
      pthread_once(&DAT_42215248,FUN_422038e0 + 1);
      if (DAT_42215240 == 0) {
        puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar7 = 0xb;
        return -1;
      }
      sVar2.sival_ptr = malloc(0x38);
      if ((undefined4 *)sVar2.sival_int == (undefined4 *)0x0) {
        return -1;
      }
      iVar5 = (__evp->sigev_value).sival_int;
      *(int *)(sVar2.sival_int + 8) = (__evp->_sigev_un)._pad[0];
      *(int *)(sVar2.sival_int + 0xc) = iVar5;
      *(undefined4 *)sVar2.sival_ptr = 2;
      pthread_attr_init((pthread_attr_t *)(sVar2.sival_int + 0x10));
      puVar7 = (undefined4 *)(__evp->_sigev_un)._pad[1];
      if (puVar7 != (undefined4 *)0x0) {
        uVar9 = puVar7[1];
        uVar4 = puVar7[2];
        *(undefined4 *)(sVar2.sival_int + 0x10) = *puVar7;
        uVar8 = puVar7[3];
        *(undefined4 *)(sVar2.sival_int + 0x14) = uVar9;
        uVar9 = puVar7[4];
        uVar10 = puVar7[5];
        *(undefined4 *)(sVar2.sival_int + 0x18) = uVar4;
        *(undefined4 *)(sVar2.sival_int + 0x1c) = uVar8;
        *(undefined4 *)(sVar2.sival_int + 0x20) = uVar9;
        *(undefined4 *)(sVar2.sival_int + 0x24) = uVar10;
      }
      pthread_attr_setdetachstate((pthread_attr_t *)(sVar2.sival_int + 0x10),1);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      local_5c = 0x20;
      local_54 = DAT_42215240;
      local_40 = 0;
      local_58 = 4;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_60.sival_ptr = sVar2.sival_ptr;
      uStack_3c = uStack_4c;
      uStack_34 = uStack_4c;
      uStack_2c = uStack_4c;
      uStack_24 = uStack_4c;
      uVar3 = FUN_42203790(__clock_id,&local_60,(undefined4 *)(sVar2.sival_int + 4));
      if (uVar3 < 0xfffff001) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_42215224);
        sVar1.sival_ptr = sVar2.sival_ptr;
        *(int *)(sVar2.sival_int + 0x34) = DAT_42215244.sival_int;
        DAT_42215244.sival_int = sVar1.sival_int;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215224);
        *__timerid = sVar2.sival_ptr;
        return 0;
      }
      free(sVar2.sival_ptr);
      piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *piVar6 = -uVar3;
      return -1;
    }
    sVar2.sival_ptr = malloc(8);
    if ((int *)sVar2.sival_int == (int *)0x0) {
      return -1;
    }
  }
  uVar3 = FUN_42203790(__clock_id,__evp,&local_64);
  if (uVar3 < 0xfffff001) {
    iVar5 = ((sigval_t *)((int)__evp + 8))->sival_int;
    *__timerid = sVar2.sival_ptr;
    *(int *)sVar2.sival_ptr = iVar5;
    *(int *)(sVar2.sival_int + 4) = local_64;
    return uVar3;
  }
  piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar6 = -uVar3;
  free(sVar2.sival_ptr);
  return -1;
}



/* FUNCTION timer_delete @ 42202f1c */

int timer_delete(timer_t __timerid)

{
  uint uVar1;
  int *piVar2;
  timer_t pvVar3;
  timer_t pvVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_42203790(*(undefined4 *)((int)__timerid + 4));
  if (0xfffff000 < uVar1) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *piVar2 = -uVar1;
    return -1;
  }
  if (uVar1 != 0) {
    return -1;
  }
  if (*(int *)__timerid == 2) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_42215224);
    pvVar4 = DAT_42215244;
    if (DAT_42215244 == __timerid) {
      DAT_42215244 = *(timer_t *)((int)__timerid + 0x34);
    }
    else {
      do {
        pvVar3 = pvVar4;
        pvVar4 = *(timer_t *)((int)pvVar3 + 0x34);
        if (pvVar4 == (timer_t)0x0) goto LAB_42202f68;
      } while (pvVar4 != __timerid);
      *(undefined4 *)((int)pvVar3 + 0x34) = *(undefined4 *)((int)__timerid + 0x34);
    }
LAB_42202f68:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215224);
  }
  free(__timerid);
  return 0;
}



/* FUNCTION timer_getoverrun @ 42202fa4 */

int timer_getoverrun(timer_t __timerid)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_42203790(*(undefined4 *)((int)__timerid + 4));
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return -1;
}



/* FUNCTION timer_gettime @ 42202fd4 */

int timer_gettime(timer_t __timerid,itimerspec *__value)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_42203790(*(undefined4 *)((int)__timerid + 4));
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return -1;
}



/* FUNCTION timer_settime @ 42203004 */

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_42203790(*(undefined4 *)((int)__timerid + 4));
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return -1;
}



/* FUNCTION shm_open @ 42203034 */

int shm_open(char *__name,int __oflag,mode_t __mode)

{
  char cVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint __n;
  undefined4 in_cr0;
  undefined4 in_cr13;
  size_t local_28;
  int local_24 [2];
  
  pvVar2 = (void *)__shm_directory(&local_28);
  if (pvVar2 == (void *)0x0) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x26;
    return -1;
  }
  cVar1 = *__name;
  while (cVar1 == '/') {
    __name = __name + 1;
    cVar1 = *__name;
  }
  sVar3 = strlen(__name);
  __n = sVar3 + 1;
  if ((sVar3 == 0 || 0xfe < __n) || (pcVar4 = strchr(__name,0x2f), pcVar4 != (char *)0x0)) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar5 = -1;
    *puVar7 = 0x16;
  }
  else {
    iVar5 = -(local_28 + __n + 7 & 0xfffffff8);
    pvVar2 = __mempcpy((void *)((int)local_24 + iVar5 + -4),pvVar2,local_28);
    memcpy(pvVar2,__name,__n);
    pthread_setcancelstate(1,local_24);
    iVar5 = open((char *)((int)local_24 + iVar5 + -4),__oflag | 0x88000,__mode);
    if ((iVar5 == -1) &&
       (piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar6 == 0x15)) {
      *piVar6 = 0x16;
    }
    pthread_setcancelstate(local_24[0],(int *)0x0);
  }
  return iVar5;
}



/* FUNCTION shm_unlink @ 42203130 */

int shm_unlink(char *__name)

{
  char cVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint __n;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_20 [4];
  size_t local_1c [2];
  
  pvVar2 = (void *)__shm_directory(local_1c);
  if (pvVar2 == (void *)0x0) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x26;
    return -1;
  }
  cVar1 = *__name;
  while (cVar1 == '/') {
    __name = __name + 1;
    cVar1 = *__name;
  }
  sVar3 = strlen(__name);
  __n = sVar3 + 1;
  if ((sVar3 == 0 || 0xfe < __n) || (pcVar4 = strchr(__name,0x2f), pcVar4 != (char *)0x0)) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar5 = -1;
    *puVar7 = 2;
  }
  else {
    iVar5 = -(local_1c[0] + __n + 7 & 0xfffffff8);
    pvVar2 = __mempcpy(acStack_20 + iVar5,pvVar2,local_1c[0]);
    memcpy(pvVar2,__name,__n);
    iVar5 = unlink(acStack_20 + iVar5);
    if ((iVar5 < 0) &&
       (piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar6 == 1)) {
      *piVar6 = 0xd;
      return iVar5;
    }
  }
  return iVar5;
}



/* FUNCTION mq_open @ 42203204 */

mqd_t mq_open(char *__name,int __oflag,...)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (*__name == '/') {
    if ((__oflag & 0x40U) == 0) {
      in_r3 = 0;
      in_r2 = 0;
    }
    uVar2 = FUN_42203790(__name + 1,__oflag,in_r2,in_r3);
    if (0xfffff000 < uVar2) {
      piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar3 = iVar1;
    }
  }
  else {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *puVar4 = 0x16;
  }
  return uVar2;
}



/* FUNCTION __mq_open_2 @ 42203270 */

void __mq_open_2(char *param_1,int param_2)

{
  if (param_2 << 0x19 < 0) {
                    /* WARNING: Subroutine does not return */
    __fortify_fail("invalid mq_open call: O_CREAT without mode and attr");
  }
  mq_open(param_1,param_2);
  return;
}



/* FUNCTION mq_close @ 42203288 */

int mq_close(mqd_t __mqdes)

{
  uint uVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_42203790(__mqdes);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar2 = -uVar1;
  return -1;
}



/* FUNCTION mq_unlink @ 422032b8 */

int mq_unlink(char *__name)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (*__name != '/') {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x16;
    return -1;
  }
  uVar1 = FUN_42203790(__name + 1);
  if (0xfffff000 < uVar1) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (uVar1 == 0xffffffff) {
      iVar2 = 0xd;
    }
    else {
      iVar2 = -uVar1;
    }
    uVar1 = 0xffffffff;
    *piVar3 = iVar2;
  }
  return uVar1;
}



/* FUNCTION mq_getattr @ 4220330c */

int mq_getattr(mqd_t __mqdes,mq_attr *__mqstat)

{
  int iVar1;
  
  iVar1 = mq_setattr(__mqdes,(mq_attr *)0x0,__mqstat);
  return iVar1;
}



/* FUNCTION mq_setattr @ 42203320 */

int mq_setattr(mqd_t __mqdes,mq_attr *__mqstat,mq_attr *__omqstat)

{
  int *piVar1;
  
  software_interrupt(0);
  if ((uint)__mqdes < 0xfffff000) {
    return __mqdes;
  }
  piVar1 = __errno_location();
  *piVar1 = -__mqdes;
  return -1;
}



/* FUNCTION FUN_4220335c @ 4220335c */

void FUN_4220335c(void)

{
  int iVar1;
  pthread_t pStack_3c;
  undefined1 auStack_38 [8];
  pthread_attr_t *local_30;
  char local_19;
  
  do {
    while( true ) {
      do {
        iVar1 = __recv(DAT_422151ac,auStack_38,0x20,0x4100);
      } while (iVar1 < 0x20);
      if (local_19 == '\x01') break;
      if (local_19 == '\x02') {
        free(local_30);
      }
    }
    iVar1 = pthread_create(&pStack_3c,local_30,(__start_routine *)&LAB_422033dc_1,auStack_38);
    if (iVar1 == 0) {
      __pthread_barrier_wait(&DAT_4221520c);
    }
  } while( true );
}



/* FUNCTION FUN_422033bc @ 422033bc */

void FUN_422033bc(int param_1,__sigset_t *param_2)

{
  sigset_t sStack_90;
  
  sigfillset(&sStack_90);
  pthread_sigmask(param_1,&sStack_90,param_2);
  return;
}



/* FUNCTION FUN_4220340c @ 4220340c */

void FUN_4220340c(void)

{
  int iVar1;
  size_t __stacksize;
  int iVar2;
  pthread_t local_c0;
  pthread_attr_t pStack_bc;
  __sigset_t _Stack_98;
  
  if ((DAT_422151ac != -1) || (DAT_422151ac = __socket(0x10,0x80003,0), DAT_422151ac != -1)) {
    iVar1 = __pthread_barrier_init(&DAT_4221520c,0,2);
    if (iVar1 == 0) {
      pthread_attr_init(&pStack_bc);
      pthread_attr_setdetachstate(&pStack_bc,1);
      __stacksize = __pthread_get_minstack(&pStack_bc);
      pthread_attr_setstacksize(&pStack_bc,__stacksize);
      iVar1 = FUN_422033bc(0,&_Stack_98);
      iVar2 = pthread_create(&local_c0,&pStack_bc,FUN_4220335c + 1,(void *)0x0);
      if (iVar1 == 0) {
        pthread_sigmask(2,&_Stack_98,(__sigset_t *)0x0);
      }
      pthread_attr_destroy(&pStack_bc);
      if (iVar2 == 0) {
        if ((DAT_42215220 != 0) || (iVar1 = FUN_42203af0(0,0,&LAB_4220334c_1), iVar1 == 0)) {
          DAT_42215220 = 1;
          return;
        }
        pthread_cancel(local_c0);
      }
    }
    __close_nocancel(DAT_422151ac);
    DAT_422151ac = -1;
  }
  return;
}



/* FUNCTION mq_notify @ 422034f0 */

int mq_notify(mqd_t __mqdes,sigevent *__notification)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_78;
  int local_74;
  undefined4 *local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 *local_58;
  int local_54;
  undefined4 local_50;
  
  if ((__notification == (sigevent *)0x0) || (__notification->sigev_notify != 2)) {
    uVar2 = FUN_42203790(__mqdes,__notification);
    if (0xfffff000 < uVar2) {
      piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar6 = iVar1;
    }
  }
  else {
    pthread_once(&DAT_42215208,FUN_4220340c + 1);
    local_54 = DAT_422151ac;
    if (DAT_422151ac == -1) {
      puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar8 = 0x26;
      uVar2 = 0xffffffff;
    }
    else {
      uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_78 = (__notification->_sigev_un)._pad[0];
      local_74 = (__notification->sigev_value).sival_int;
      puVar8 = (undefined4 *)(__notification->_sigev_un)._pad[1];
      local_70 = (undefined4 *)0x0;
      local_60 = 0;
      uStack_5c = uStack_6c;
      if (puVar8 != (undefined4 *)0x0) {
        local_70 = malloc(0x24);
        if (local_70 == (undefined4 *)0x0) {
          return -1;
        }
        puVar9 = puVar8;
        puVar11 = local_70;
        do {
          puVar10 = puVar9 + 4;
          uVar4 = puVar9[1];
          uVar5 = puVar9[2];
          puVar12 = puVar11 + 4;
          uVar7 = puVar9[3];
          *puVar11 = *puVar9;
          puVar11[1] = uVar4;
          puVar11[2] = uVar5;
          puVar11[3] = uVar7;
          puVar9 = puVar10;
          puVar11 = puVar12;
        } while (puVar10 != puVar8 + 8);
        *puVar12 = *puVar10;
      }
      local_50 = 2;
      local_58 = (undefined1 *)&local_78;
      uVar3 = FUN_42203790(__mqdes,&local_58);
      if (uVar3 < 0xfffff001) {
        uVar2 = uVar3;
        if (uVar3 == 0) {
          return 0;
        }
      }
      else {
        piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar2 = 0xffffffff;
        *piVar6 = -uVar3;
      }
      free(local_70);
    }
  }
  return uVar2;
}



/* FUNCTION mq_send @ 42203600 */

int mq_send(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint __msg_prio)

{
  int iVar1;
  
  iVar1 = mq_timedsend(__mqdes,__msg_ptr,__msg_len,__msg_prio,(timespec *)0x0);
  return iVar1;
}



/* FUNCTION mq_receive @ 42203610 */

ssize_t mq_receive(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint *__msg_prio)

{
  ssize_t sVar1;
  
  sVar1 = mq_timedreceive(__mqdes,__msg_ptr,__msg_len,__msg_prio,(timespec *)0x0);
  return sVar1;
}



/* FUNCTION mq_timedsend @ 42203620 */

int mq_timedsend(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint __msg_prio,
                timespec *__abs_timeout)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_42203790(__mqdes);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar2 = __msg_prio;
  uVar3 = FUN_4220396c();
  uVar2 = FUN_42203790(__mqdes,__msg_ptr,__msg_len,__msg_prio,uVar2);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_422039dc(uVar3);
  return uVar2;
}



/* FUNCTION mq_timedreceive @ 422036a4 */

ssize_t mq_timedreceive(mqd_t __mqdes,char *__msg_ptr,size_t __msg_len,uint *__msg_prio,
                       timespec *__abs_timeout)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *puVar5;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_42203790(__mqdes);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  puVar5 = __msg_prio;
  uVar3 = FUN_4220396c();
  uVar2 = FUN_42203790(__mqdes,__msg_ptr,__msg_len,__msg_prio,puVar5);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_422039dc(uVar3);
  return uVar2;
}



/* FUNCTION clock_getres @ 42203728 */

int clock_getres(clockid_t __clock_id,timespec *__res)

{
  return (int)__clock_getres;
}



/* FUNCTION clock_gettime @ 4220373c */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  return (int)__clock_gettime;
}



/* FUNCTION clock_settime @ 42203750 */

int clock_settime(clockid_t __clock_id,timespec *__tp)

{
  return (int)__clock_settime;
}



/* FUNCTION clock_getcpuclockid @ 42203764 */

int clock_getcpuclockid(pid_t __pid,clockid_t *__clock_id)

{
  return (int)__clock_getcpuclockid;
}



/* FUNCTION clock_nanosleep @ 42203778 */

int clock_nanosleep(clockid_t __clock_id,int __flags,timespec *__req,timespec *__rem)

{
  return (int)__clock_nanosleep;
}



/* FUNCTION FUN_42203790 @ 42203790 */

void FUN_42203790(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION FUN_422037b0 @ 422037b0 */

void FUN_422037b0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *__arg;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pthread_t pStack_12c;
  sigset_t local_128;
  undefined1 auStack_a8 [8];
  int local_a0;
  int local_94;
  
  piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  sigemptyset(&local_128);
  local_128.__val[0] = local_128.__val[0] | 0x80000000;
LAB_422037e2:
  if (piVar5[-0x130] == 0) {
    uVar2 = FUN_42203790(&local_128,auStack_a8,0,8);
    if (0xfffff000 < uVar2) {
      *piVar5 = -uVar2;
      goto LAB_422037e2;
    }
  }
  else {
    uVar3 = FUN_4220396c();
    uVar2 = FUN_42203790(&local_128,auStack_a8,0,8);
    if (0xfffff000 < uVar2) {
      *piVar5 = -uVar2;
      FUN_422039dc(uVar3);
      goto LAB_422037e2;
    }
    FUN_422039dc(uVar3);
  }
  iVar1 = local_94;
  if (0 < (int)uVar2) {
    if (local_a0 == -2) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_42215224);
      for (iVar4 = DAT_42215244; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x34)) {
        if (iVar1 == iVar4) {
          __arg = malloc(8);
          if (__arg != (undefined4 *)0x0) {
            uVar3 = *(undefined4 *)(iVar1 + 8);
            __arg[1] = *(undefined4 *)(iVar1 + 0xc);
            *__arg = uVar3;
            pthread_create(&pStack_12c,(pthread_attr_t *)(iVar1 + 0x10),FUN_422038ac + 1,__arg);
          }
          break;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215224);
    }
    else if (local_a0 == -6) {
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
  }
  goto LAB_422037e2;
}



/* FUNCTION FUN_422038ac @ 422038ac */

undefined4 FUN_422038ac(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  sigset_t sStack_90;
  
  sigemptyset(&sStack_90);
  FUN_42203790(2,&sStack_90,0,8);
  uVar2 = param_1[1];
  pcVar1 = (code *)*param_1;
  free(param_1);
  (*pcVar1)(uVar2);
  return 0;
}



/* FUNCTION FUN_422038e0 @ 422038e0 */

void FUN_422038e0(void)

{
  size_t __stacksize;
  int iVar1;
  pthread_t local_138;
  pthread_attr_t pStack_134;
  sigset_t local_110;
  undefined1 auStack_90 [128];
  
  pthread_attr_init(&pStack_134);
  __stacksize = __pthread_get_minstack(&pStack_134);
  pthread_attr_setstacksize(&pStack_134,__stacksize);
  sigfillset(&local_110);
  local_110.__val[0] = local_110.__val[0] | 0x80000000;
  FUN_42203790(2,&local_110,auStack_90,8);
  iVar1 = pthread_create(&local_138,&pStack_134,FUN_422037b0 + 1,(void *)0x0);
  if (iVar1 == 0) {
    DAT_42215240 = *(undefined4 *)(local_138 + 0x68);
  }
  FUN_42203790(2,auStack_90,0,8);
  pthread_attr_destroy(&pStack_134);
  FUN_42203af0(0,0,&LAB_42203798_1);
  return;
}



/* FUNCTION FUN_4220396c @ 4220396c */

uint FUN_4220396c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r3;
  int iVar5;
  uint *puVar6;
  undefined4 extraout_r3;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = iVar5 + -0x4c0;
  puVar6 = (uint *)(iVar5 + -0x43c);
  uVar3 = *(uint *)(iVar5 + -0x43c);
  do {
    uVar1 = uVar3 | 2;
    if (uVar3 == uVar1) {
      return uVar1;
    }
    do {
      ExclusiveAccess(puVar6);
      uVar7 = *puVar6;
      if (uVar7 != uVar3) goto LAB_4220399c;
      bVar9 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar9);
    *puVar6 = uVar1;
    DataMemoryBarrier(0x1b);
LAB_4220399c:
    if (uVar3 == uVar7) {
      if ((uVar3 & 0xffffffbb | 2) != 10) {
        return uVar7;
      }
      *(undefined4 *)(iVar5 + -0x2a0) = 0xffffffff;
      do {
        uVar3 = *puVar6;
        do {
          ExclusiveAccess(puVar6);
          bVar9 = *puVar6 == uVar3;
          if (!bVar9) goto LAB_422039d2;
          bVar9 = (bool)hasExclusiveAccess(puVar6);
          if (bVar9) {
            *puVar6 = uVar3 | 0x10;
          }
          uVar7 = (uint)!bVar9;
        } while (uVar7 != 0);
        DataMemoryBarrier(0x1b);
        bVar9 = true;
LAB_422039d2:
      } while (!bVar9);
      uVar3 = __pthread_unwind(*(undefined4 *)(iVar5 + -0x440));
      if ((int)(uVar3 << 0x1e) < 0) {
        return uVar3;
      }
      uVar11 = 0x422039dd;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      puVar6 = (uint *)(iVar5 + -0x43c);
      uVar1 = *(uint *)(iVar5 + -0x43c);
      do {
        uVar4 = uVar1 & 0xfffffffd;
        do {
          ExclusiveAccess(puVar6);
          uVar2 = *puVar6;
          if (uVar2 != uVar1) goto LAB_42203a0a;
          bVar9 = (bool)hasExclusiveAccess(puVar6);
          if (bVar9) {
            *puVar6 = uVar4;
          }
          uVar3 = (uint)!bVar9;
        } while (uVar3 != 0);
        DataMemoryBarrier(0x1b);
LAB_42203a0a:
        if (uVar1 == uVar2) {
          uVar10 = extraout_r3;
          if ((uVar1 & 0xc) != 4) {
            return uVar3;
          }
          while (((uVar3 = FUN_42203790(puVar6,0x80,uVar4,0,uVar10,uVar7,iVar8,uVar11,in_r3),
                  uVar3 < 0xfffff001 || (uVar3 == 0xfffffff5)) ||
                 (bVar9 = uVar3 == 0xfffffffc, uVar3 = 0, bVar9))) {
            uVar4 = *(uint *)(iVar5 + -0x43c);
            if ((uVar4 & 0xc) != 4) {
              return uVar3;
            }
          }
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
        uVar1 = uVar2;
      } while( true );
    }
    uVar3 = uVar7;
  } while( true );
}



/* FUNCTION FUN_422039dc @ 422039dc */

void FUN_422039dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 << 0x1e < 0) {
    return;
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar6 = (uint *)(iVar5 + -0x43c);
  uVar2 = *(uint *)(iVar5 + -0x43c);
  do {
    uVar4 = uVar2 & 0xfffffffd;
    do {
      ExclusiveAccess(puVar6);
      uVar3 = *puVar6;
      if (uVar3 != uVar2) goto LAB_42203a0a;
      bVar1 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar1);
    *puVar6 = uVar4;
    DataMemoryBarrier(0x1b);
LAB_42203a0a:
    if (uVar2 == uVar3) {
      if ((uVar2 & 0xc) != 4) {
        return;
      }
      while (((uVar2 = FUN_42203790(puVar6,0x80,uVar4,0,param_4), uVar2 < 0xfffff001 ||
              (uVar2 == 0xfffffff5)) || (uVar2 == 0xfffffffc))) {
        uVar4 = *(uint *)(iVar5 + -0x43c);
        if ((uVar4 & 0xc) != 4) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    uVar2 = uVar3;
  } while( true );
}



/* FUNCTION FUN_42203a58 @ 42203a58 */

void FUN_42203a58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined **ppuVar3;
  
  puVar2 = &DAT_4221523c;
  ppuVar3 = &__DT_PLTGOT;
  uVar1 = DAT_4221523c;
  if (DAT_4221523c == 0) {
    entry();
    uVar1 = *puVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x42203a76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(uVar1 ^ *(uint *)ppuVar3[0x43]))(param_1,param_2,param_3);
  return;
}



/* FUNCTION FUN_42203af0 @ 42203af0 */

void FUN_42203af0(void)

{
  (*(code *)&LAB_422015d0)();
  return;
}



/* FUNCTION _DT_FINI @ 42203b2c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 42216000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 42216004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __recv @ 42216008 */

/* WARNING: Control flow encountered bad instruction data */

void __recv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_pwrite @ 4221600c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_pwrite(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fsync @ 42216010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fsync(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 42216014 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 42216018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gettimeofday @ 4221601c */

/* WARNING: Control flow encountered bad instruction data */

void __gettimeofday(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_destroy @ 42216020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 42216024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getuid @ 42216028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_fatal @ 4221602c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 42216030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 42216034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_detach @ 42216038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_self @ 4221603c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 42216040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mempcpy @ 42216044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setstacksize @ 42216048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setcancelstate @ 4221604c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setcancelstate(int __state,int *__oldstate)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __register_atfork @ 42216050 */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 42216054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 42216058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_pread @ 42216060 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_pread(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clock_nanosleep @ 42216064 */

/* WARNING: Control flow encountered bad instruction data */

void __clock_nanosleep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_getschedparam @ 42216068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_sigmask @ 4221606c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 42216070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_barrier_init @ 42216074 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_barrier_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_unwind @ 42216078 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_unwind(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pwrite64 @ 4221607c */

/* WARNING: Control flow encountered bad instruction data */

void __pwrite64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_get_minstack @ 42216080 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_get_minstack(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 42216084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_once @ 42216088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 4221608c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 42216090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 42216094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clock_getres @ 42216098 */

/* WARNING: Control flow encountered bad instruction data */

void __clock_getres(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clock_gettime @ 4221609c */

/* WARNING: Control flow encountered bad instruction data */

void __clock_gettime(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 422160a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 422160a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_dlopen_mode @ 422160a8 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_dlopen_mode(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_init @ 422160ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigfillset @ 422160b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigfillset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pread64 @ 422160b4 */

/* WARNING: Control flow encountered bad instruction data */

void __pread64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 422160b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_barrier_wait @ 422160bc */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_barrier_wait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 422160c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 422160c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cancel @ 422160c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 422160cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_dlsym @ 422160d0 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_exit @ 422160d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_timedwait @ 422160d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 422160dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __socket @ 422160e0 */

/* WARNING: Control flow encountered bad instruction data */

void __socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setschedparam @ 422160e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __shm_directory @ 422160e8 */

/* WARNING: Control flow encountered bad instruction data */

void __shm_directory(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 422160ec */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fortify_fail @ 422160f0 */

/* WARNING: Control flow encountered bad instruction data */

void __fortify_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __close_nocancel @ 422160f4 */

/* WARNING: Control flow encountered bad instruction data */

void __close_nocancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setdetachstate @ 422160f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clock_getcpuclockid @ 422160fc */

/* WARNING: Control flow encountered bad instruction data */

void __clock_getcpuclockid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdatasync @ 42216100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fdatasync(int __fildes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 42216104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 42216108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 4221610c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clock_settime @ 42216110 */

/* WARNING: Control flow encountered bad instruction data */

void __clock_settime(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


