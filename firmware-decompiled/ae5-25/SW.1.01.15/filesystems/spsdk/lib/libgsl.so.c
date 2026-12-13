/* Ghidra decompilation; not original vendor source. */
/* Program: libgsl.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001128c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION strerror @ 000112ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION __sigsetjmp @ 000112b8 */

void __sigsetjmp(void)

{
  __sigsetjmp();
  return;
}



/* FUNCTION pthread_attr_setdetachstate @ 000112c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  int iVar1;
  
  iVar1 = pthread_attr_setdetachstate(__attr,__detachstate);
  return iVar1;
}



/* FUNCTION pthread_exit @ 000112d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}



/* FUNCTION clock_gettime @ 000112dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION pthread_attr_setschedpolicy @ 000112e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedpolicy(__attr,__policy);
  return iVar1;
}



/* FUNCTION timer_create @ 00011300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
  int iVar1;
  
  iVar1 = timer_create(__clock_id,__evp,__timerid);
  return iVar1;
}



/* FUNCTION strncpy @ 0001130c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION sem_getvalue @ 00011318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_getvalue(sem_t *__sem,int *__sval)

{
  int iVar1;
  
  iVar1 = sem_getvalue(__sem,__sval);
  return iVar1;
}



/* FUNCTION pthread_cond_wait @ 00011324 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION sem_init @ 00011330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION memset @ 0001133c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION sem_destroy @ 00011348 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION pthread_attr_setschedparam @ 00011354 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedparam(__attr,__param);
  return iVar1;
}



/* FUNCTION free @ 00011364 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION timer_settime @ 00011380 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
  int iVar1;
  
  iVar1 = timer_settime(__timerid,__flags,__value,__ovalue);
  return iVar1;
}



/* FUNCTION sem_trywait @ 0001138c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_trywait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_trywait(__sem);
  return iVar1;
}



/* FUNCTION pthread_mutex_unlock @ 0001139c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_mutex_lock @ 000113ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_create @ 000113b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION memcpy @ 000113c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION sem_post @ 000113e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION pthread_cond_destroy @ 000113ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}



/* FUNCTION pthread_mutex_destroy @ 000113f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION printf @ 00011408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION pthread_mutex_init @ 00011414 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION gettid @ 00011420 */

void gettid(void)

{
  gettid();
  return;
}



/* FUNCTION gettid @ 00011424 */

void gettid(void)

{
  gettid();
  return;
}



/* FUNCTION pthread_setspecific @ 00011430 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}



/* FUNCTION pthread_attr_setstacksize @ 0001143c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;
  
  iVar1 = pthread_attr_setstacksize(__attr,__stacksize);
  return iVar1;
}



/* FUNCTION malloc @ 00011448 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION sched_get_priority_min @ 00011454 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
  int iVar1;
  
  iVar1 = sched_get_priority_min(__algorithm);
  return iVar1;
}



/* FUNCTION sem_timedwait @ 00011460 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = sem_timedwait(__sem,__abstime);
  return iVar1;
}



/* FUNCTION pthread_attr_init @ 0001146c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}



/* FUNCTION timer_delete @ 00011478 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_delete(timer_t __timerid)

{
  int iVar1;
  
  iVar1 = timer_delete(__timerid);
  return iVar1;
}



/* FUNCTION puts @ 00011484 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION getpid @ 00011490 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION getpid @ 00011494 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION prctl @ 000114a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION pthread_attr_destroy @ 000114ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}



/* FUNCTION __pthread_register_cancel @ 000114b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
  __pthread_register_cancel(__buf);
  return;
}



/* FUNCTION __pthread_unregister_cancel @ 000114c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
  __pthread_unregister_cancel(__buf);
  return;
}



/* FUNCTION pthread_cond_init @ 000114d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION nanosleep @ 000114dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION pthread_detach @ 000114e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_detach(__th);
  return iVar1;
}



/* FUNCTION sem_wait @ 000114f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION __pthread_unwind_next @ 00011500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
  __pthread_unwind_next(__buf);
  return;
}



/* FUNCTION __errno_location @ 0001150c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION pthread_self @ 00011518 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = pthread_self();
  return pVar1;
}



/* FUNCTION __cxa_finalize @ 00011524 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION pthread_key_create @ 00011530 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}



/* FUNCTION pthread_once @ 0001153c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}



/* FUNCTION entry @ 00011548 */

/* WARNING: Removing unreachable block (ram,0x0001155c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001156c @ 0001156c */

/* WARNING: Removing unreachable block (ram,0x0001157c) */
/* WARNING: Removing unreachable block (ram,0x00011582) */

void FUN_0001156c(void)

{
  return;
}



/* FUNCTION FUN_00011598 @ 00011598 */

/* WARNING: Removing unreachable block (ram,0x000115b0) */
/* WARNING: Removing unreachable block (ram,0x000115b6) */

void FUN_00011598(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000115cc */

void _FINI_0(void)

{
  if (DAT_000230f4 == '\0') {
    __cxa_finalize(DAT_000230f0);
    FUN_0001156c();
    DAT_000230f4 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001160c */

/* WARNING: Removing unreachable block (ram,0x000115b0) */
/* WARNING: Removing unreachable block (ram,0x000115b6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION GL_MutexCreate @ 00011610 */

undefined4 GL_MutexCreate(char *param_1,undefined4 *param_2)

{
  char *__dest;
  int iVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (__dest = malloc(0x60), __dest != (char *)0x0)) {
    memset(__dest,0,0x60);
    iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x3c),(pthread_mutexattr_t *)0x0);
    if (iVar1 == 0) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x24),(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        strncpy(__dest,param_1,0x20);
        __dest[0x54] = '\0';
        __dest[0x55] = '\0';
        __dest[0x56] = '\0';
        __dest[0x57] = '\0';
        __dest[0x58] = '\0';
        __dest[0x59] = '\0';
        __dest[0x5a] = '\0';
        __dest[0x5b] = '\0';
        __dest[0x5c] = '\0';
        __dest[0x5d] = '\0';
        __dest[0x5e] = '\0';
        __dest[0x5f] = '\0';
        *param_2 = __dest;
        return 0;
      }
      free(__dest);
      pthread_mutex_destroy((pthread_mutex_t *)(__dest + 0x3c));
    }
    else {
      free(__dest);
    }
  }
  return 1;
}



/* FUNCTION GL_MutexCreateRecursive @ 0001167c */

undefined4 GL_MutexCreateRecursive(char *param_1,undefined4 *param_2)

{
  char *__dest;
  int iVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (__dest = malloc(0x60), __dest != (char *)0x0)) {
    memset(__dest,0,0x60);
    iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x3c),(pthread_mutexattr_t *)0x0);
    if (iVar1 == 0) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x24),(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        strncpy(__dest,param_1,0x20);
        __dest[0x54] = '\x01';
        __dest[0x55] = '\0';
        __dest[0x56] = '\0';
        __dest[0x57] = '\0';
        __dest[0x58] = '\0';
        __dest[0x59] = '\0';
        __dest[0x5a] = '\0';
        __dest[0x5b] = '\0';
        __dest[0x5c] = '\0';
        __dest[0x5d] = '\0';
        __dest[0x5e] = '\0';
        __dest[0x5f] = '\0';
        *param_2 = __dest;
        return 0;
      }
      free(__dest);
      pthread_mutex_destroy((pthread_mutex_t *)(__dest + 0x3c));
    }
    else {
      free(__dest);
    }
  }
  return 1;
}



/* FUNCTION GL_MutexDelete @ 000116ec */

void GL_MutexDelete(void *param_1)

{
  pthread_mutex_t *__mutex;
  
  if (param_1 == (void *)0x0) {
    printf("[gsl][gsl]Err-%s(),line=%d: mutex id is null\n\n","GL_MutexDelete",0xcd);
    return;
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x3c);
  if (*(int *)((int)param_1 + 0x54) == 0) {
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  else {
    if (*(int *)((int)param_1 + 0x54) != 1) goto LAB_00011714;
    pthread_mutex_lock(__mutex);
    if (*(int *)((int)param_1 + 0x58) != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0x24));
    }
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x24));
  pthread_mutex_unlock(__mutex);
LAB_00011714:
  pthread_mutex_destroy(__mutex);
  free(param_1);
  return;
}



/* FUNCTION GL_MutexLock @ 00011770 */

undefined4 GL_MutexLock(void)

{
  return 0;
}



/* FUNCTION GL_MutexUnlock @ 00011774 */

undefined4 GL_MutexUnlock(void)

{
  return 0;
}



/* FUNCTION GL_QueueCreate @ 00011778 */

undefined4 GL_QueueCreate(char *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  char *__dest;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  
  if ((((param_2 != 0) && (param_3 != 0)) && (param_1 != (char *)0x0)) &&
     (param_5 != (undefined4 *)0x0)) {
    iVar5 = param_3 + param_4;
    uVar4 = param_2 + 3U & 0xfffffffc;
    __dest = malloc(iVar5 * (uVar4 + 0xc) + 0x74);
    if (__dest != (char *)0x0) {
      memset(__dest,0,0x74);
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x34),(pthread_mutexattr_t *)0x0);
      if (-1 < iVar1) {
        iVar1 = sem_init((sem_t *)(__dest + 0x24),0,0);
        if (-1 < iVar1) {
          pcVar3 = __dest + 0x80;
          for (iVar1 = 0; iVar1 != iVar5; iVar1 = iVar1 + 1) {
            *(char **)(pcVar3 + -0xc) = pcVar3;
            if (iVar5 + -1 == iVar1) {
              pcVar2 = (char *)0x0;
            }
            else {
              pcVar2 = pcVar3 + uVar4;
            }
            *(char **)(pcVar3 + -4) = pcVar2;
            pcVar3 = pcVar3 + uVar4 + 0xc;
          }
          strncpy(__dest,param_1,0x20);
          *(char **)(__dest + 0x4c) = __dest + 0x74;
          __dest[0x50] = '\0';
          __dest[0x51] = '\0';
          __dest[0x52] = '\0';
          __dest[0x53] = '\0';
          __dest[0x54] = '\0';
          __dest[0x55] = '\0';
          __dest[0x56] = '\0';
          __dest[0x57] = '\0';
          __dest[0x58] = '\0';
          __dest[0x59] = '\0';
          __dest[0x5a] = '\0';
          __dest[0x5b] = '\0';
          __dest[0x5c] = '\0';
          __dest[0x5d] = '\0';
          __dest[0x5e] = '\0';
          __dest[0x5f] = '\0';
          *(uint *)(__dest + 0x60) = uVar4;
          *(int *)(__dest + 0x6c) = param_3;
          *(int *)(__dest + 0x70) = param_4;
          __dest[100] = '\0';
          __dest[0x65] = '\0';
          __dest[0x66] = '\0';
          __dest[0x67] = '\0';
          __dest[0x68] = '\0';
          __dest[0x69] = '\0';
          __dest[0x6a] = '\0';
          __dest[0x6b] = '\0';
          *param_5 = __dest;
          return 0;
        }
        pthread_mutex_destroy((pthread_mutex_t *)(__dest + 0x34));
      }
      free(__dest);
    }
  }
  return 1;
}



/* FUNCTION GL_QueueDelete @ 00011842 */

uint GL_QueueDelete(void *param_1)

{
  uint uVar1;
  uint uVar2;
  pthread_mutex_t *__mutex;
  
  if (param_1 == (void *)0x0) {
    uVar1 = 1;
  }
  else {
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x34);
    pthread_mutex_lock(__mutex);
    uVar1 = sem_destroy((sem_t *)((int)param_1 + 0x24));
    pthread_mutex_unlock(__mutex);
    uVar2 = pthread_mutex_destroy(__mutex);
    free(param_1);
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}



/* FUNCTION GL_QueueSend @ 0001187c */

undefined4 GL_QueueSend(char *param_1,void *param_2,uint param_3,uint param_4)

{
  char *__format;
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 0xee;
    __format = "[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n";
  }
  else {
    param_4 = *(uint *)(param_1 + 0x60);
    if (param_3 <= param_4) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
      if (*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x6c)) {
        puVar2 = *(undefined4 **)(param_1 + 0x4c);
        if (puVar2 == (undefined4 *)0x0) {
          printf("[gsl][gsl]Err-%s(),line=%d: Msg name is [%s] \n\n\n","GL_QueueSend",0x103,param_1)
          ;
          uVar1 = 1;
          printf("[gsl][gsl]Err-%s(),line=%d: There are no space for more message, message_used : %d, max msg number allowed: %d\n\n\n"
                 ,"GL_QueueSend",0x104,*(int *)(param_1 + 100),*(int *)(param_1 + 0x6c));
        }
        else {
          if (*(int *)(param_1 + 0x54) == 0) {
            uVar1 = puVar2[2];
            *(undefined4 **)(param_1 + 0x50) = puVar2;
            *(undefined4 **)(param_1 + 0x54) = puVar2;
            *(undefined4 *)(param_1 + 0x4c) = uVar1;
          }
          else {
            *(undefined4 **)(*(int *)(param_1 + 0x54) + 8) = puVar2;
            uVar1 = puVar2[2];
            *(undefined4 **)(param_1 + 0x54) = puVar2;
            *(undefined4 *)(param_1 + 0x4c) = uVar1;
          }
          puVar2[2] = 0;
          memcpy((void *)*puVar2,param_2,param_3);
          uVar1 = 0;
          *(undefined1 *)(*(int *)(param_1 + 0x54) + 4) = 0;
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          sem_post((sem_t *)(param_1 + 0x24));
        }
      }
      else {
        uVar1 = 7;
        printf("[gsl][gsl]Err-%s(),line=%d: [%s] queue normal space has full!, current/max=%d/%d\n\n\n"
               ,"GL_QueueSend",0xfb,param_1,*(uint *)(param_1 + 100),*(uint *)(param_1 + 0x6c));
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
      return uVar1;
    }
    uVar1 = 0xf3;
    __format = "[gsl][gsl]Err-%s(),line=%d: The size to send is too big!\n\n\n";
  }
  printf(__format,"GL_QueueSend",uVar1,param_4,param_1,param_2,param_3);
  return 1;
}



/* FUNCTION GL_QueueSendUrgent @ 0001196c */

undefined4 GL_QueueSendUrgent(char *param_1,void *param_2,uint param_3,uint param_4)

{
  char *__format;
  int iVar1;
  undefined4 uVar2;
  uint param4;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == (char *)0x0) {
    uVar2 = 0x133;
    __format = "[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n";
  }
  else {
    param_4 = *(uint *)(param_1 + 0x60);
    if (param_3 <= param_4) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
      param4 = *(uint *)(param_1 + 0x68);
      if (param4 < *(uint *)(param_1 + 0x70)) {
        puVar4 = *(undefined4 **)(param_1 + 0x4c);
        if (puVar4 == (undefined4 *)0x0) {
          uVar2 = 1;
          printf("[gsl][gsl]Err-%s(),line=%d: name = %s, num_of_ur_msg = %d\n\n\n",
                 "GL_QueueSendUrgent",0x147,param_1,param4);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x54);
          if (*(int *)(param_1 + 0x58) == 0) {
            *(undefined4 *)(param_1 + 0x4c) = puVar4[2];
            *(undefined4 **)(param_1 + 0x58) = puVar4;
            puVar4[2] = *(undefined4 *)(param_1 + 0x50);
            *(undefined4 **)(param_1 + 0x50) = puVar4;
            if (iVar3 == 0) {
              *(undefined4 **)(param_1 + 0x54) = puVar4;
            }
            *(undefined4 **)(param_1 + 0x5c) = puVar4;
          }
          else {
            *(undefined4 *)(param_1 + 0x4c) = puVar4[2];
            iVar1 = *(int *)(param_1 + 0x5c);
            puVar4[2] = *(undefined4 *)(iVar1 + 8);
            *(undefined4 **)(iVar1 + 8) = puVar4;
            *(undefined4 **)(param_1 + 0x5c) = puVar4;
            if (*(char *)(iVar3 + 4) != '\0') {
              *(undefined4 **)(param_1 + 0x54) = puVar4;
            }
          }
          memcpy((void *)*puVar4,param_2,param_3);
          *(undefined1 *)(*(int *)(param_1 + 0x5c) + 4) = 1;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          sem_post((sem_t *)(param_1 + 0x24));
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 7;
        printf("[gsl][gsl]Err-%s(),line=%d: [%s] queue urgent space has full!, current/max=%d/%d\n\n\n"
               ,"GL_QueueSendUrgent",0x13f,param_1,param4,*(uint *)(param_1 + 0x70));
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
      return uVar2;
    }
    uVar2 = 0x138;
    __format = "[gsl][gsl]Err-%s(),line=%d: The size to send is too big!\n\n\n";
  }
  printf(__format,"GL_QueueSendUrgent",uVar2,param_4,param_1,param_2,param_3);
  return 1;
}



/* FUNCTION GL_QueueReceive @ 00011a60 */

undefined4 GL_QueueReceive(int param_1,void *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  uint __n;
  int iVar6;
  sem_t *__sem;
  pthread_mutex_t *__mutex;
  timespec local_30;
  uint uStack_28;
  
  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    uVar3 = 1;
  }
  else {
    local_30.tv_sec = param_1;
    local_30.tv_nsec = (long)param_2;
    uStack_28 = param_3;
    while( true ) {
      if (1 < param_4 + 1U) {
        clock_gettime(0,&local_30);
        pvVar4 = (void *)(local_30.tv_nsec + (param_4 % 1000) * 1000000);
        if ((int)pvVar4 < 1000000000) {
          pvVar5 = pvVar4;
          local_30.tv_nsec = (long)pvVar4;
        }
        else {
          pvVar5 = (void *)((int)pvVar4 + -0x3c000000);
        }
        local_30.tv_sec = local_30.tv_sec + param_4 / 1000;
        if (999999999 < (int)pvVar4) {
          local_30.tv_nsec = (int)pvVar5 + 0x653600;
          local_30.tv_sec = local_30.tv_sec + 1;
        }
      }
      __sem = (sem_t *)(param_1 + 0x24);
      while( true ) {
        if (param_4 == -1) {
          iVar1 = sem_wait(__sem);
        }
        else if (param_4 == 0) {
          iVar1 = sem_trywait(__sem);
        }
        else {
          iVar1 = sem_timedwait(__sem,&local_30);
        }
        if (iVar1 == 0) break;
        piVar2 = __errno_location();
        if (*piVar2 != 4) {
          if (*piVar2 == 0x6e) {
            return 2;
          }
          return 6;
        }
      }
      __mutex = (pthread_mutex_t *)(param_1 + 0x34);
      pthread_mutex_lock(__mutex);
      if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) break;
      pthread_mutex_unlock(__mutex);
    }
    __n = *(uint *)(param_1 + 0x60);
    if (param_3 <= *(uint *)(param_1 + 0x60)) {
      __n = param_3;
    }
    memcpy(param_2,(void *)**(undefined4 **)(param_1 + 0x50),__n);
    iVar1 = *(int *)(param_1 + 0x50);
    if (*(char *)(iVar1 + 4) == '\0') {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    }
    else {
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    }
    iVar6 = *(int *)(iVar1 + 8);
    *(int *)(param_1 + 0x50) = iVar6;
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = iVar1;
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else if (*(char *)(iVar6 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      *(int *)(param_1 + 0x58) = iVar6;
    }
    pthread_mutex_unlock(__mutex);
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION GL_QueueFlush @ 00011b90 */

undefined4 GL_QueueFlush(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 8) = *(undefined4 *)(param_1 + 0x4c);
      *(int *)(param_1 + 0x4c) = iVar2;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION GL_QueueGetUsedList @ 00011bc8 */

undefined4 GL_QueueGetUsedList(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n","GL_QueueGetUsedList",0x213
          );
    uVar2 = 0;
  }
  else if (*param_2 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x50);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *puVar1;
      *param_2 = (int)puVar1;
    }
  }
  else {
    puVar1 = *(undefined4 **)(*param_2 + 8);
    uVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *param_2 = (int)puVar1;
      uVar2 = *puVar1;
    }
  }
  return uVar2;
}



/* FUNCTION GL_Queue_Lock @ 00011c08 */

void GL_Queue_Lock(int param_1)

{
  if (param_1 == 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n","GL_Queue_Lock",0x23d);
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
  return;
}



/* FUNCTION GL_Queue_Unlock @ 00011c28 */

void GL_Queue_Unlock(int param_1)

{
  if (param_1 == 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n","GL_Queue_Unlock",0x252);
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
  return;
}



/* FUNCTION GL_SemaphoreCreate @ 00011c48 */

undefined4 GL_SemaphoreCreate(char *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  char *__dest;
  int iVar1;
  
  if ((((param_4 != (undefined4 *)0x0) && (param_3 <= param_2)) && (param_2 != 0)) &&
     (__dest = malloc(0x50), __dest != (char *)0x0)) {
    memset(__dest,0,0x50);
    iVar1 = sem_init((sem_t *)(__dest + 0x28),0,param_3);
    if (-1 < iVar1) {
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x38),(pthread_mutexattr_t *)0x0);
      if (-1 < iVar1) {
        strncpy(__dest,param_1,0x20);
        *(uint *)(__dest + 0x24) = param_2;
        *param_4 = __dest;
        return 0;
      }
      sem_destroy((sem_t *)(__dest + 0x28));
    }
    free(__dest);
  }
  return 1;
}



/* FUNCTION GL_SemaphoreDelete @ 00011cba */

void GL_SemaphoreDelete(void *param_1)

{
  pthread_mutex_t *__mutex;
  
  if ((param_1 != (void *)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    sem_destroy((sem_t *)((int)param_1 + 0x28));
    pthread_mutex_unlock(__mutex);
    pthread_mutex_destroy(__mutex);
    free(param_1);
  }
  return;
}



/* FUNCTION GL_SemaphoreGive @ 00011d00 */

uint GL_SemaphoreGive(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_14;
  
  local_14 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
    iVar1 = sem_getvalue((sem_t *)(param_1 + 0x28),&local_14);
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    else if (local_14 < *(int *)(param_1 + 0x24)) {
      uVar2 = sem_post((sem_t *)(param_1 + 0x28));
      uVar2 = uVar2 >> 0x1f;
    }
    else {
      uVar2 = 8;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  }
  return uVar2;
}



/* FUNCTION GL_SemaphoreTake @ 00011d50 */

undefined4 GL_SemaphoreTake(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  sem_t *__sem;
  timespec local_18;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar3 = 1;
  }
  else {
    local_18.tv_sec = param_1;
    local_18.tv_nsec = param_2;
    if (1 < param_2 + 1U) {
      clock_gettime(0,&local_18);
      local_18.tv_sec = local_18.tv_sec + param_2 / 1000;
      local_18.tv_nsec = (param_2 % 1000) * 1000000 + local_18.tv_nsec;
      if (999999999 < local_18.tv_nsec) {
        local_18.tv_sec = local_18.tv_sec + 1;
        local_18.tv_nsec = local_18.tv_nsec + -1000000000;
      }
    }
    __sem = (sem_t *)(param_1 + 0x28);
    do {
      if (param_2 == -1) {
        iVar1 = sem_wait(__sem);
      }
      else if (param_2 == 0) {
        iVar1 = sem_trywait(__sem);
      }
      else {
        iVar1 = sem_timedwait(__sem,&local_18);
      }
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    if (*piVar2 == 0x6e) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00011df4 @ 00011df4 */

undefined4 FUN_00011df4(void *param_1)

{
  pthread_t param2;
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;
  pthread_mutex_t *__mutex;
  __pthread_unwind_buf_t a_Stack_128 [6];
  
  if (param_1 != (void *)0x0) {
    param2 = pthread_self();
    *(pthread_t *)((int)param_1 + 0x38) = param2;
    printf("[gsl]to run thread handler,name=%s, id=%d \n",(char *)((int)param_1 + 0xc),param2);
    uVar1 = gettid();
    *(undefined4 *)((int)param_1 + 0xa4) = uVar1;
    iVar2 = gettid();
    printf("[gsl]get thread tid = %d\n",iVar2);
    iVar2 = pthread_setspecific(DAT_000230f8,param_1);
    if (iVar2 != 0) goto LAB_00011e74;
    while( true ) {
      iVar2 = pthread_detach(*(pthread_t *)((int)param_1 + 0x38));
      if (iVar2 != 0) {
        printf("[gsl][gsl]Err-%s(),line=%d: pthread_detach,err=%d\n\n","_gl_thread_handler",0xe8,
               iVar2);
      }
      iVar2 = __sigsetjmp(a_Stack_128,0);
      if (iVar2 == 0) break;
      FUN_00011f5c(param_1);
      __pthread_unwind_next(a_Stack_128);
      iVar2 = extraout_r3;
LAB_00011e74:
      printf("[gsl][gsl]Err-%s(),line=%d: pthread_setspecific,err=%d\n\n","_gl_thread_handler",0xe1,
             iVar2);
    }
    __pthread_register_cancel(a_Stack_128);
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x54);
    pthread_mutex_lock(__mutex);
    while (*(int *)((int)param_1 + 0xa0) != 0) {
      iVar2 = pthread_cond_wait((pthread_cond_t *)((int)param_1 + 0x70),__mutex);
      if (iVar2 != 0) {
        printf("[gsl][gsl]Err-%s(),line=%d: pthread_cond_wait,err=%d\n\n","_gl_thread_handler",0xf1,
               iVar2);
      }
    }
    pthread_mutex_unlock(__mutex);
    prctl(0xf,(char *)((int)param_1 + 0xc));
    (**(code **)((int)param_1 + 0x30))(*(undefined4 *)((int)param_1 + 0x34));
    __pthread_unregister_cancel(a_Stack_128);
    FUN_00011f5c(param_1);
  }
  return 0;
}



/* FUNCTION FUN_00011f5c @ 00011f5c */

void FUN_00011f5c(void *param_1)

{
  int iVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  puts("[gsl]to run thread cleanup");
  iVar1 = pthread_setspecific(DAT_000230f8,(void *)0x0);
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_setspecific,err=%d\n\n","_gl_thread_cleanup",0xaa,
           iVar1);
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x54));
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_mutex_destroy,err=%d\n\n","_gl_thread_cleanup",0xaf,
           iVar1);
  }
  iVar1 = pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x70));
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_cond_destroy,err=%d\n\n","_gl_thread_cleanup",0xb4,
           iVar1);
  }
  iVar1 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x3c));
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_mutex_destroy,err=%d\n\n","_gl_thread_cleanup",0xb9,
           iVar1);
  }
  free(param_1);
  return;
}



/* FUNCTION GL_TaskCreate @ 0001200c */

undefined4
GL_TaskCreate(char *param_1,int param_2,undefined4 param_3,uint param_4,size_t param_5,char param_6,
             undefined4 *param_7)

{
  undefined4 *__s;
  int iVar1;
  char *pcVar2;
  char *__format;
  undefined4 uVar3;
  sched_param local_50;
  pthread_attr_t pStack_4c;
  
  if (param_2 == 0) {
    return 1;
  }
  if (0x1f < param_4) {
    return 1;
  }
  __s = malloc(0xa8);
  if (__s == (undefined4 *)0x0) {
    return 1;
  }
  memset(__s,0,0xa8);
  iVar1 = pthread_attr_init(&pStack_4c);
  if (iVar1 != 0) {
    pcVar2 = strerror(iVar1);
    uVar3 = 0x122;
    __format = "[gsl][gsl]Err-%s(),line=%d: pthread_attr_init,err = %s\n\n";
    goto LAB_00012060;
  }
  printf("[gsl]pthread %s, StackSize =%d\n",param_1,param_5);
  if (param_5 != 0) {
    if (param_5 < 0x4000) {
      param_5 = 0x4000;
    }
    iVar1 = pthread_attr_setstacksize(&pStack_4c,param_5);
    if (iVar1 != 0) {
      pcVar2 = strerror(iVar1);
      printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_setstacksize,err = %s\n\n","GL_TaskCreate",
             0x131,pcVar2);
    }
  }
  *__s = 0;
  iVar1 = pthread_attr_setschedpolicy(&pStack_4c,2);
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_setschedpolicy,err = %d\n\n","GL_TaskCreate",
           0x13f,iVar1);
  }
  iVar1 = sched_get_priority_min(2);
  if (iVar1 == -1) {
    uVar3 = 0x14a;
    pcVar2 = "[gsl][gsl]Err-%s(),line=%d: sched_get_priority_min,errno=%d\n\n";
    iVar1 = -1;
LAB_000120f4:
    printf(pcVar2,"GL_TaskCreate",uVar3,iVar1);
  }
  else {
    local_50.__sched_priority = (0x1f - param_4) + iVar1;
    iVar1 = pthread_attr_setschedparam(&pStack_4c,&local_50);
    if (iVar1 != 0) {
      uVar3 = 0x147;
      pcVar2 = "[gsl][gsl]Err-%s(),line=%d: pthread_attr_setschedparam,err=%d\n\n";
      goto LAB_000120f4;
    }
  }
  iVar1 = pthread_attr_setdetachstate(&pStack_4c,0);
  if (iVar1 != 0) {
    pcVar2 = strerror(iVar1);
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_setdetachstate,err=%s\n\n","GL_TaskCreate",
           0x154,pcVar2);
  }
  strncpy((char *)(__s + 3),param_1,0x20);
  __s[2] = __s;
  __s[0xc] = param_2;
  __s[0xd] = param_3;
  if (param_6 == '\0') {
    __s[0x28] = 1;
  }
  pthread_mutex_init((pthread_mutex_t *)(__s + 0xf),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(__s + 0x15),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(__s + 0x1c),(pthread_condattr_t *)0x0);
  pthread_once((pthread_once_t *)&DAT_000230fc,(__init_routine *)&DAT_00011f19);
  *param_7 = __s;
  iVar1 = pthread_create(__s + 0xe,&pStack_4c,FUN_00011df4 + 1,__s);
  if (iVar1 == 0) {
    printf("[gsl]pthread create : threadid =%d\n",__s[0xe]);
    iVar1 = pthread_attr_destroy(&pStack_4c);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = strerror(iVar1);
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_destroy,err=%s\n\n","GL_TaskCreate",0x178,
           pcVar2);
    return 0;
  }
  pcVar2 = strerror(iVar1);
  uVar3 = 0x16e;
  __format = "[gsl][gsl]Err-%s(),line=%d: pthread_create,err=%s\n\n";
LAB_00012060:
  printf(__format,"GL_TaskCreate",uVar3,pcVar2);
  free(__s);
  return 1;
}



/* FUNCTION GL_TaskSelfDelete @ 00012220 */

void GL_TaskSelfDelete(void)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}



/* FUNCTION GL_TaskDestroy @ 00012228 */

undefined4 GL_TaskDestroy(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) == 0)) {
    uVar1 = 1;
  }
  else {
    printf("[gsl][gsl]Err-%s(),line=%d: ## No implement %s here ##\n\n","GL_TaskDestroy",0x1a5,
           "GL_TaskDestroy");
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION GL_TaskSleep @ 00012254 */

void GL_TaskSleep(uint param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_10;
  
  local_10.tv_sec = param_1 / 1000;
  local_10.tv_nsec = (param_1 % 1000) * 1000000;
  do {
    iVar1 = nanosleep(&local_10,&local_10);
    if (-1 < iVar1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}



/* FUNCTION GL_CurrentTask @ 00012294 */

void GL_CurrentTask(void)

{
  (*(code *)&LAB_00011374)(DAT_000230f8);
  return;
}



/* FUNCTION GL_raise_TaskPriority @ 000122a4 */

void GL_raise_TaskPriority(void)

{
  return;
}



/* FUNCTION GL_getPid @ 000122a6 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t GL_getPid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION GL_getTid @ 000122aa */

void GL_getTid(void)

{
  gettid();
  return;
}



/* FUNCTION FUN_000122ae @ 000122ae */

void FUN_000122ae(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    if (*(char *)(param_1 + 0x50) == '\0') {
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x78));
      return;
    }
  }
  return;
}



/* FUNCTION GL_TimerCreate @ 000122dc */

undefined4
GL_TimerCreate(char *param_1,int param_2,undefined4 param_3,int param_4,uint param_5,char param_6,
              int *param_7)

{
  sigval_t __dest;
  int iVar1;
  int *piVar2;
  timer_t local_7c;
  itimerspec local_78;
  sigval_t local_68 [2];
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  
  if ((((param_1 != (char *)0x0) && (param_2 != 0)) && (param_7 != (int *)0x0)) &&
     (__dest.sival_ptr = malloc(0xa8), (char *)__dest.sival_int != (char *)0x0)) {
    memset(__dest.sival_ptr,0,0xa8);
    local_5c = FUN_000122ae + 1;
    local_60 = 2;
    local_58 = 0;
    local_68[0].sival_ptr = __dest.sival_ptr;
    iVar1 = timer_create(0,(sigevent *)local_68,&local_7c);
    if (iVar1 == 0) {
      strncpy(__dest.sival_ptr,param_1,0x20);
      *(int *)(__dest.sival_int + 0x24) = param_2;
      *(undefined4 *)(__dest.sival_int + 0x28) = param_3;
      *(uint *)(__dest.sival_int + 0x34) = param_5;
      *(timer_t *)(__dest.sival_int + 0x2c) = local_7c;
      *(char *)(__dest.sival_int + 0x30) = param_6;
      *(char *)(__dest.sival_int + 0x50) = '\x01';
      pthread_mutex_init((pthread_mutex_t *)(__dest.sival_int + 0x38),(pthread_mutexattr_t *)0x0);
      pthread_mutex_init((pthread_mutex_t *)(__dest.sival_int + 0x5c),(pthread_mutexattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)(__dest.sival_int + 0x78),(pthread_condattr_t *)0x0);
      if (param_4 == 0) {
LAB_000123ec:
        *param_7 = __dest.sival_int;
        return 0;
      }
      local_78.it_value.tv_sec = param_5 / 1000;
      local_78.it_interval.tv_sec = local_78.it_value.tv_sec;
      if (param_6 == '\0') {
        local_78.it_interval.tv_sec = 0;
      }
      local_78.it_value.tv_nsec = (param_5 % 1000) * 1000000;
      local_78.it_interval.tv_nsec = 0;
      if (param_6 != '\0') {
        local_78.it_interval.tv_nsec = local_78.it_value.tv_nsec;
      }
      iVar1 = timer_settime(local_7c,0,&local_78,(itimerspec *)0x0);
      if (iVar1 == 0) goto LAB_000123ec;
      piVar2 = __errno_location();
      printf("[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n","GL_TimerCreate",0xbd,*piVar2)
      ;
      timer_delete(local_7c);
    }
    else {
      piVar2 = __errno_location();
      printf("[gsl][gsl]Err-%s(),line=%d: timer_create errno=%d\n\n","GL_TimerCreate",0xa6,*piVar2);
    }
    free(__dest.sival_ptr);
  }
  return 1;
}



/* FUNCTION GL_TimerDelete @ 00012414 */

undefined4 GL_TimerDelete(void *param_1,long param_2,__time_t param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  char *__format;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  itimerspec local_28;
  
  if (param_1 != (void *)0x0) {
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x38);
    local_28.it_interval.tv_sec = (__time_t)param_1;
    local_28.it_interval.tv_nsec = param_2;
    local_28.it_value.tv_sec = param_3;
    local_28.it_value.tv_nsec = param_4;
    pthread_mutex_lock(__mutex);
    local_28.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_28.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28.it_interval.tv_sec = 0;
    iVar1 = timer_settime(*(timer_t *)((int)param_1 + 0x2c),0,&local_28,(itimerspec *)0x0);
    if (iVar1 == 0) {
      __mutex_00 = (pthread_mutex_t *)((int)param_1 + 0x5c);
      while (*(uint *)((int)param_1 + 0x58) < *(uint *)((int)param_1 + 0x54)) {
        pthread_mutex_lock(__mutex_00);
        *(undefined1 *)((int)param_1 + 0x50) = 0;
        iVar1 = pthread_cond_wait((pthread_cond_t *)((int)param_1 + 0x78),__mutex_00);
        if (iVar1 != 0) {
          printf("[gsl][gsl]Warning: pthread_cond_wait,err=%d\n\n",iVar1);
        }
        pthread_mutex_unlock(__mutex_00);
      }
      iVar1 = timer_delete(*(timer_t *)((int)param_1 + 0x2c));
      if (iVar1 == 0) {
        pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x5c));
        *(undefined4 *)((int)param_1 + 0x2c) = 0xffffffff;
        pthread_mutex_unlock(__mutex);
        pthread_mutex_destroy(__mutex);
        free(param_1);
        return 0;
      }
      pthread_mutex_unlock(__mutex);
      piVar2 = __errno_location();
      uVar3 = 0xf4;
      iVar1 = *piVar2;
      __format = "[gsl][gsl]Err-%s(),line=%d: timer_delete,errno=%d\n\n";
    }
    else {
      pthread_mutex_unlock(__mutex);
      piVar2 = __errno_location();
      uVar3 = 0xe2;
      iVar1 = *piVar2;
      __format = "[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n";
    }
    printf(__format,"GL_TimerDelete",uVar3,iVar1);
  }
  return 1;
}



/* FUNCTION GL_TimerDisable @ 000124f4 */

undefined4 GL_TimerDisable(int param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  itimerspec local_20;
  
  if (param_1 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_20.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_20.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_20.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20.it_interval.tv_sec = 0;
    iVar1 = timer_settime(*(timer_t *)(param_1 + 0x2c),0,&local_20,(itimerspec *)0x0);
    if (iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    piVar2 = __errno_location();
    printf("[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n","GL_TimerDisable",0x114,*piVar2)
    ;
  }
  return 1;
}



/* FUNCTION GL_TimerEnable @ 00012550 */

undefined4 GL_TimerEnable(int param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  itimerspec local_20;
  
  if (param_1 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_20.it_value.tv_sec = *(uint *)(param_1 + 0x34) / 1000;
    local_20.it_value.tv_nsec = (*(uint *)(param_1 + 0x34) % 1000) * 1000000;
    local_20.it_interval.tv_nsec = local_20.it_value.tv_nsec;
    local_20.it_interval.tv_sec = local_20.it_value.tv_sec;
    if (*(char *)(param_1 + 0x30) == '\0') {
      local_20.it_interval.tv_sec = 0;
      local_20.it_interval.tv_nsec = 0;
    }
    iVar1 = timer_settime(*(timer_t *)(param_1 + 0x2c),0,&local_20,(itimerspec *)0x0);
    if (iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    piVar2 = __errno_location();
    printf("[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n","GL_TimerEnable",0x133,*piVar2);
  }
  return 1;
}



/* FUNCTION GL_TimerReschedule @ 000125d8 */

undefined4 GL_TimerReschedule(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  itimerspec local_28;
  
  if (param_1 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_28.it_value.tv_sec = param_2 / 1000;
    local_28.it_value.tv_nsec = (param_2 % 1000) * 1000000;
    local_28.it_interval.tv_nsec = local_28.it_value.tv_nsec;
    local_28.it_interval.tv_sec = local_28.it_value.tv_sec;
    if (*(char *)(param_1 + 0x30) == '\0') {
      local_28.it_interval.tv_sec = 0;
      local_28.it_interval.tv_nsec = 0;
    }
    iVar1 = timer_settime(*(timer_t *)(param_1 + 0x2c),0,&local_28,(itimerspec *)0x0);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x34) = param_2;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    piVar2 = __errno_location();
    printf("[gsl][gsl]Err-%s(),line=%d: timer_settime,errno=%d\n\n","GL_TimerReschedule",0x152,
           *piVar2);
  }
  return 1;
}



/* FUNCTION _DT_FINI @ 00012664 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION strerror @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sigsetjmp @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */

void __sigsetjmp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setdetachstate @ 00024008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_exit @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedpolicy @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timer_create @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_getvalue @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_getvalue(sem_t *__sem,int *__sval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_init @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedparam @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_getspecific @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timer_settime @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_trywait @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_trywait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 00024064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 00024068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_destroy @ 0002406c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 00024070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00024074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 00024078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettid @ 0002407c */

/* WARNING: Control flow encountered bad instruction data */

void gettid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setspecific @ 00024080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setstacksize @ 00024084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00024088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_get_priority_min @ 0002408c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_get_priority_min(int __algorithm)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_timedwait @ 00024090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_init @ 00024094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timer_delete @ 00024098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_delete(timer_t __timerid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002409c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 000240a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 000240a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_destroy @ 000240a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_register_cancel @ 000240ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_unregister_cancel @ 000240b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 000240b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 000240b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_detach @ 000240bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 000240c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_unwind_next @ 000240c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 000240c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_self @ 000240cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 000240d0 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_create @ 000240d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_once @ 000240d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


