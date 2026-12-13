/* Ghidra decompilation; not original vendor source. */
/* Program: libpthread-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 420f4540 */

void _DT_INIT(void)

{
  __pthread_initialize_minimal();
  return;
}



/* FUNCTION calloc @ 420f4560 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION __tsearch @ 420f456c */

void __tsearch(void)

{
  __tsearch();
  return;
}



/* FUNCTION raise @ 420f4578 */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION __getdelim @ 420f4584 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t __getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
  __ssize_t _Var1;
  
  _Var1 = __getdelim(__lineptr,__n,__delimiter,__stream);
  return _Var1;
}



/* FUNCTION __getrlimit @ 420f4590 */

void __getrlimit(void)

{
  __getrlimit();
  return;
}



/* FUNCTION strcmp @ 420f45a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 420f45ac */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION __gettimeofday @ 420f45b8 */

void __gettimeofday(void)

{
  __gettimeofday();
  return;
}



/* FUNCTION fopen @ 420f45d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION getuid @ 420f45e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION _setjmp @ 420f45ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setjmp(__jmp_buf_tag *__env)

{
  int iVar1;
  
  iVar1 = _setjmp(__env);
  return iVar1;
}



/* FUNCTION __libc_fatal @ 420f45f8 */

void __libc_fatal(void)

{
                    /* WARNING: Subroutine does not return */
  __libc_fatal();
}



/* FUNCTION free @ 420f4608 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION _exit @ 420f4614 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}



/* FUNCTION memcpy @ 420f4620 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __mempcpy @ 420f462c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = __mempcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __sched_setscheduler @ 420f4638 */

void __sched_setscheduler(void)

{
  __sched_setscheduler();
  return;
}



/* FUNCTION __sigtimedwait @ 420f4644 */

void __sigtimedwait(void)

{
  __sigtimedwait();
  return;
}



/* FUNCTION __mmap @ 420f4650 */

void __mmap(void)

{
  __mmap();
  return;
}



/* FUNCTION __sched_getparam @ 420f465c */

void __sched_getparam(void)

{
  __sched_getparam();
  return;
}



/* FUNCTION __libc_system @ 420f4668 */

void __libc_system(void)

{
  __libc_system();
  return;
}



/* FUNCTION __libc_system @ 420f466c */

void __libc_system(void)

{
  __libc_system();
  return;
}



/* FUNCTION unlink @ 420f4678 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
  int iVar1;
  
  iVar1 = unlink(__name);
  return iVar1;
}



/* FUNCTION realloc @ 420f4684 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION getrlimit @ 420f4690 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = getrlimit(__resource,__rlimits);
  return iVar1;
}



/* FUNCTION __munmap @ 420f469c */

void __munmap(void)

{
  __munmap();
  return;
}



/* FUNCTION __getpagesize @ 420f46a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __getpagesize(void)

{
  int iVar1;
  
  iVar1 = __getpagesize();
  return iVar1;
}



/* FUNCTION __fxstat64 @ 420f46b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat64(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION __libc_fork @ 420f46c0 */

void __libc_fork(void)

{
  __libc_fork();
  return;
}



/* FUNCTION __libc_fork @ 420f46c4 */

void __libc_fork(void)

{
  __libc_fork();
  return;
}



/* FUNCTION __sched_get_priority_min @ 420f46d0 */

void __sched_get_priority_min(void)

{
  __sched_get_priority_min();
  return;
}



/* FUNCTION _IO_enable_locks @ 420f46dc */

void _IO_enable_locks(void)

{
  _IO_enable_locks();
  return;
}



/* FUNCTION __write_nocancel @ 420f46e8 */

void __write_nocancel(void)

{
  __write_nocancel();
  return;
}



/* FUNCTION sched_yield @ 420f46f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
  int iVar1;
  
  iVar1 = sched_yield();
  return iVar1;
}



/* FUNCTION sched_yield @ 420f46f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
  int iVar1;
  
  iVar1 = sched_yield();
  return iVar1;
}



/* FUNCTION _dl_deallocate_tls @ 420f4704 */

void _dl_deallocate_tls(void)

{
  _dl_deallocate_tls();
  return;
}



/* FUNCTION __call_tls_dtors @ 420f4710 */

void __call_tls_dtors(void)

{
  __call_tls_dtors();
  return;
}



/* FUNCTION malloc @ 420f471c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __twalk_r @ 420f4728 */

void __twalk_r(void)

{
  __twalk_r();
  return;
}



/* FUNCTION __setmntent @ 420f4734 */

void __setmntent(void)

{
  __setmntent();
  return;
}



/* FUNCTION __libc_thread_freeres @ 420f4740 */

void __libc_thread_freeres(void)

{
  __libc_thread_freeres();
  return;
}



/* FUNCTION __getmntent_r @ 420f474c */

void __getmntent_r(void)

{
  __getmntent_r();
  return;
}



/* FUNCTION getpid @ 420f4758 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 420f4764 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION __mprotect @ 420f4770 */

void __mprotect(void)

{
  __mprotect();
  return;
}



/* FUNCTION __clock_gettime @ 420f477c */

void __clock_gettime(void)

{
  __clock_gettime();
  return;
}



/* FUNCTION __libc_fcntl64 @ 420f4788 */

void __libc_fcntl64(void)

{
  __libc_fcntl64();
  return;
}



/* FUNCTION __nanosleep_nocancel @ 420f4794 */

void __nanosleep_nocancel(void)

{
  __nanosleep_nocancel();
  return;
}



/* FUNCTION strlen @ 420f47a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION mmap @ 420f47ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION strchr @ 420f47b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION __libc_current_sigrtmax_private @ 420f47c4 */

void __libc_current_sigrtmax_private(void)

{
  __libc_current_sigrtmax_private();
  return;
}



/* FUNCTION __libc_current_sigrtmax_private @ 420f47c8 */

void __libc_current_sigrtmax_private(void)

{
  __libc_current_sigrtmax_private();
  return;
}



/* FUNCTION __tdelete @ 420f47d4 */

void __tdelete(void)

{
  __tdelete();
  return;
}



/* FUNCTION __libc_dlopen_mode @ 420f47e0 */

void __libc_dlopen_mode(void)

{
  __libc_dlopen_mode();
  return;
}



/* FUNCTION __read_nocancel @ 420f47ec */

void __read_nocancel(void)

{
  __read_nocancel();
  return;
}



/* FUNCTION _dl_make_stack_executable @ 420f47f8 */

void _dl_make_stack_executable(void)

{
  _dl_make_stack_executable();
  return;
}



/* FUNCTION __isoc99_sscanf @ 420f4804 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION __libc_pthread_init @ 420f4810 */

void __libc_pthread_init(void)

{
  __libc_pthread_init();
  return;
}



/* FUNCTION memset @ 420f481c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION __ctype_init @ 420f4828 */

void __ctype_init(void)

{
  __ctype_init();
  return;
}



/* FUNCTION prctl @ 420f4834 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION link @ 420f4840 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int link(char *__from,char *__to)

{
  int iVar1;
  
  iVar1 = link(__from,__to);
  return iVar1;
}



/* FUNCTION __libc_dlsym @ 420f484c */

void __libc_dlsym(void)

{
  __libc_dlsym();
  return;
}



/* FUNCTION fclose @ 420f4858 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION __tfind @ 420f4864 */

void __tfind(void)

{
  __tfind();
  return;
}



/* FUNCTION munmap @ 420f4870 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION __open64_nocancel @ 420f487c */

void __open64_nocancel(void)

{
  __open64_nocancel();
  return;
}



/* FUNCTION __libc_current_sigrtmin_private @ 420f4888 */

void __libc_current_sigrtmin_private(void)

{
  __libc_current_sigrtmin_private();
  return;
}



/* FUNCTION __libc_current_sigrtmin_private @ 420f488c */

void __libc_current_sigrtmin_private(void)

{
  __libc_current_sigrtmin_private();
  return;
}



/* FUNCTION sched_setparam @ 420f4898 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setparam(__pid_t __pid,sched_param *__param)

{
  int iVar1;
  
  iVar1 = sched_setparam(__pid,__param);
  return iVar1;
}



/* FUNCTION __madvise @ 420f48a4 */

void __madvise(void)

{
  __madvise();
  return;
}



/* FUNCTION __pause_nocancel @ 420f48b0 */

void __pause_nocancel(void)

{
  __pause_nocancel();
  return;
}



/* FUNCTION __mktemp @ 420f48bc */

void __mktemp(void)

{
  __mktemp();
  return;
}



/* FUNCTION __clone @ 420f48c8 */

void __clone(void)

{
  __clone();
  return;
}



/* FUNCTION sprintf @ 420f48d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION __sched_getscheduler @ 420f48e0 */

void __sched_getscheduler(void)

{
  __sched_getscheduler();
  return;
}



/* FUNCTION _dl_allocate_tls @ 420f48ec */

void _dl_allocate_tls(void)

{
  _dl_allocate_tls();
  return;
}



/* FUNCTION __tunable_get_val @ 420f48f8 */

void __tunable_get_val(void)

{
  __tunable_get_val();
  return;
}



/* FUNCTION _dl_get_tls_static_info @ 420f4904 */

void _dl_get_tls_static_info(void)

{
  _dl_get_tls_static_info();
  return;
}



/* FUNCTION __libc_alloca_cutoff @ 420f4910 */

void __libc_alloca_cutoff(void)

{
  __libc_alloca_cutoff();
  return;
}



/* FUNCTION _dl_allocate_tls_init @ 420f491c */

void _dl_allocate_tls_init(void)

{
  _dl_allocate_tls_init();
  return;
}



/* FUNCTION __endmntent @ 420f4928 */

void __endmntent(void)

{
  __endmntent();
  return;
}



/* FUNCTION __close_nocancel @ 420f4934 */

void __close_nocancel(void)

{
  __close_nocancel();
  return;
}



/* FUNCTION __libc_allocate_rtsig_private @ 420f4940 */

void __libc_allocate_rtsig_private(void)

{
  __libc_allocate_rtsig_private();
  return;
}



/* FUNCTION __libc_allocate_rtsig_private @ 420f4944 */

void __libc_allocate_rtsig_private(void)

{
  __libc_allocate_rtsig_private();
  return;
}



/* FUNCTION __libc_longjmp @ 420f4950 */

void __libc_longjmp(void)

{
  __libc_longjmp();
  return;
}



/* FUNCTION abort @ 420f495c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  (*(code *)PTR_abort_42112264)();
  return;
}



/* FUNCTION __getpid @ 420f4968 */

void __getpid(void)

{
  __getpid();
  return;
}



/* FUNCTION __assert_fail @ 420f4974 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION __statfs @ 420f4980 */

void __statfs(void)

{
  __statfs();
  return;
}



/* FUNCTION __sched_get_priority_max @ 420f498c */

void __sched_get_priority_max(void)

{
  __sched_get_priority_max();
  return;
}



/* FUNCTION FUN_420f49b4 @ 420f49b4 */

/* WARNING: Removing unreachable block (ram,0x420f49c4) */
/* WARNING: Removing unreachable block (ram,0x420f49ca) */

void FUN_420f49b4(void)

{
  return;
}



/* FUNCTION FUN_420f49e0 @ 420f49e0 */

/* WARNING: Removing unreachable block (ram,0x420f49f8) */
/* WARNING: Removing unreachable block (ram,0x420f49fe) */

void FUN_420f49e0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 420f4a14 */

void _FINI_0(void)

{
  if (DAT_421122d4 == '\0') {
    __cxa_finalize(DAT_421122b0);
    FUN_420f49b4();
    DAT_421122d4 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 420f4a54 */

/* WARNING: Removing unreachable block (ram,0x420f49f8) */
/* WARNING: Removing unreachable block (ram,0x420f49fe) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_420f4a72 @ 420f4a72 */

void FUN_420f4a72(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = *(int *)(param_2 + 0xc);
  iVar1 = __getpid();
  if ((iVar5 != iVar1) || (*(int *)(param_2 + 8) != -6)) {
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (uint *)(iVar1 + -0x43c);
  uVar4 = *(uint *)(iVar1 + -0x43c);
  do {
    if (uVar4 == (uVar4 | 0xc)) {
      return;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      return;
    }
    do {
      ExclusiveAccess(puVar2);
      uVar3 = *puVar2;
      if (uVar3 != uVar4) goto LAB_420f4ab0;
      bVar6 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar6);
    *puVar2 = uVar4 | 0xc;
    DataMemoryBarrier(0x1b);
LAB_420f4ab0:
    if (uVar4 == uVar3) {
      *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
      if (-1 < (int)(uVar4 << 0x1e)) {
        return;
      }
      do {
        do {
          ExclusiveAccess(puVar2);
          bVar6 = *puVar2 == *puVar2;
          if (!bVar6) goto LAB_420f4ae6;
          bVar6 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar6);
        *puVar2 = *puVar2 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420f4ae6:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
        }
      } while( true );
    }
    uVar4 = uVar3;
  } while( true );
}



/* FUNCTION FUN_420f4af6 @ 420f4af6 */

void FUN_420f4af6(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = *(int *)(param_2 + 0xc);
  iVar1 = __getpid();
  if ((iVar6 != iVar1) || (*(int *)(param_2 + 8) != -6)) {
    return;
  }
  uVar2 = FUN_420ffc30(*(undefined4 *)(DAT_42114324 + 4),*(undefined4 *)(DAT_42114324 + 8),
                       *(undefined4 *)(DAT_42114324 + 0xc));
  if (uVar2 < 0xfffff001) {
    iVar1 = 0;
  }
  else {
    iVar1 = -uVar2;
  }
  FUN_420f55e0(DAT_42114324,iVar1);
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar4 = (uint *)(iVar1 + -0x43c);
  do {
    uVar2 = *(uint *)(iVar1 + -0x43c);
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4;
      if (uVar3 != uVar2) goto LAB_420f4b60;
      bVar7 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar7);
    *puVar4 = uVar2 & 0xffffffbf;
    DataMemoryBarrier(0x1b);
LAB_420f4b60:
  } while (uVar2 != uVar3);
  *(undefined4 *)(iVar1 + -0x2a8) = 1;
  uVar2 = FUN_420ffc30(iVar1 + -0x2a8,0x81,1,0);
  iVar1 = DAT_42114324;
  if ((uVar2 < 0xfffff001) || ((uVar2 + 0x16 & 0xfffffff7) == 0)) {
    piVar5 = (int *)(DAT_42114324 + 0x10);
    do {
      iVar6 = *(int *)(iVar1 + 0x10);
      do {
        ExclusiveAccess(piVar5);
        bVar7 = *piVar5 == iVar6;
        if (!bVar7) goto LAB_420f4bb8;
        bVar7 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar7);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_420f4bb8:
    } while (!bVar7);
    if (iVar6 != 1) {
      return;
    }
    uVar2 = FUN_420ffc30(DAT_42114324 + 0x10,0x81,1,0);
    if (uVar2 < 0xfffff001) {
      return;
    }
    if ((uVar2 + 0x16 & 0xfffffff7) == 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
}



/* FUNCTION __pthread_initialize_minimal @ 420f4c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __pthread_initialize_minimal(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r3;
  int extraout_r3_00;
  uint *puVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_b0;
  uint local_ac [2];
  undefined1 *local_a4;
  uint local_a0;
  uint local_9c;
  uint local_24 [4];
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = FUN_420ffc30(iVar4 + -0x458);
  *(undefined4 *)(iVar4 + -0x458) = uVar2;
  *(int *)(iVar4 + -0x334) = extraout_r3 + -0x434;
  *(undefined1 *)(iVar4 + -0x2b2) = 1;
  *(undefined4 *)(iVar4 + -0x44c) = 0xffffffec;
  *(int *)(iVar4 + -0x450) = extraout_r3 + -0x450;
  uVar3 = FUN_420ffc30(extraout_r3 + -0x450,0xc);
  if (0xfffff000 < uVar3) {
    DAT_4211432c = 0xffffffff;
  }
  DAT_421142e8 = (undefined4 *)(extraout_r3_00 + -0x460);
  puVar5 = local_24 + 1;
  *(undefined4 *)(iVar4 + -0x21c) = __libc_stack_end;
  *DAT_421142e8 = &DAT_421142e8;
  *(undefined4 ***)(extraout_r3_00 + -0x45c) = &DAT_421142e8;
  DataMemoryBarrier(0x1b);
  DAT_421142ec = DAT_421142e8;
  *(undefined1 *)(iVar4 + -0x2b3) = DAT_421122d5;
  do {
    puVar5 = puVar5 + -1;
    *puVar5 = 0;
  } while (&local_a0 != puVar5);
  local_a4 = &LAB_420f4a6c_1;
  local_24[1] = 4;
  FUN_420febb8(0x20,&local_a4,0);
  local_a4 = &LAB_420f4af0_1;
  local_24[1] = 0x10000004;
  FUN_420febb8(0x21,&local_a4,0);
  local_a0 = local_a0 | 0x80000000;
  local_9c = local_9c | 1;
  FUN_420ffc30(1,&local_a0,0,8);
  _dl_get_tls_static_info(&DAT_42114334,&local_b0);
  if (local_b0 < 0x10) {
    DAT_42114328 = 0xf;
    local_b0 = 0x10;
  }
  else {
    DAT_42114328 = local_b0 - 1;
  }
  uVar3 = local_b0;
  iVar4 = FUN_420ffca0(DAT_42114334 + -1 + local_b0,local_b0);
  DAT_42114334 = uVar3 * iVar4;
  iVar4 = __getrlimit(3,local_ac);
  if ((iVar4 == 0) && (local_ac[0] != 0xffffffff)) {
    if (local_ac[0] < 0x4000) {
      local_ac[0] = 0x4000;
    }
  }
  else {
    local_ac[0] = 0x200000;
  }
  iVar4 = _strlen;
  uVar3 = DAT_42114334 + _strlen + 0x800;
  if (uVar3 < local_ac[0]) {
    uVar3 = local_ac[0];
  }
  local_ac[0] = _strlen + -1 + uVar3 & -_strlen;
  do {
    ExclusiveAccess(0x421142d8);
    bVar6 = DAT_421142d8 == 0;
    if (!bVar6) goto LAB_420f4d82;
    bVar6 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar6);
  DAT_421142d8 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_420f4d82:
  if (!bVar6) {
    FUN_420fdabc();
  }
  iVar1 = DAT_421142d8;
  DAT_42114354 = local_ac[0];
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar6 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar6);
  DAT_421142d8 = 0;
  DAT_4211434c = iVar4;
  if (1 < iVar1) {
    FUN_420ffc30(&DAT_421142d8,0x81,1);
  }
  iVar4 = _DAT_4211561c;
  _DAT_4211594c = pthread_mutex_lock + 1;
  _DAT_4211561c = 0;
  _DAT_42115950 = pthread_mutex_unlock + 1;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    pthread_mutex_lock((pthread_mutex_t *)0x42115618);
  }
  _DAT_42115954 = &LAB_420f5364_1;
  _DAT_42115980 = &LAB_420f5860_1;
  _DAT_42115984 = &LAB_420f5930_1;
  DAT_42114330 = __libc_pthread_init(&DAT_4211436c,&LAB_420f5424_1,&DAT_42111f28);
  DAT_4211433c = 1;
  FUN_420ffc0c();
  return;
}



/* FUNCTION __pthread_get_minstack @ 420f4e94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __pthread_get_minstack(void)

{
  return _strlen + DAT_42114334 + 0x4000;
}



/* FUNCTION __libpthread_freeres @ 420f4eb8 */

void __libpthread_freeres(void)

{
  FUN_420f52ac();
  FUN_420fc7ec();
  if (DAT_42114314 == 0) {
    return;
  }
  DAT_42114314 = 0;
  __libc_dlclose();
  return;
}



/* FUNCTION FUN_420f4ecc @ 420f4ecc */

void FUN_420f4ecc(void)

{
  return;
}



/* FUNCTION FUN_420f4ed0 @ 420f4ed0 */

void FUN_420f4ed0(void)

{
  return;
}



/* FUNCTION entry @ 420f4ed4 */

void entry(void)

{
  write(1,
        "Native POSIX Threads Library\nCopyright (C) 2019 Free Software Foundation, Inc.\nThis is free software; see the source for copying conditions.\nThere is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A\nPARTICULAR PURPOSE.\nForced unwind support included.\n"
        ,0x105);
                    /* WARNING: Subroutine does not return */
  _exit(0);
}



/* FUNCTION FUN_420f4ef0 @ 420f4ef0 */

void FUN_420f4ef0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  DataMemoryBarrier(0x1b);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  DataMemoryBarrier(0x1b);
  DAT_421142dc = 0;
  return;
}



/* FUNCTION FUN_420f4f18 @ 420f4f18 */

void FUN_420f4f18(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)DAT_421122bc[1];
  puVar2 = DAT_421122bc;
  if (DAT_421122bc == &DAT_421122b8) {
    return;
  }
  do {
    if ((int)puVar2[2] < 1) {
      FUN_420f4ef0(puVar2);
      DAT_421142e0 = DAT_421142e0 - puVar2[0x91];
      _dl_deallocate_tls(puVar2 + 0x118,0);
      iVar1 = __munmap(puVar2[0x90],puVar2[0x91]);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (DAT_421142e0 <= param_1) {
        return;
      }
    }
    if (puVar3 == &DAT_421122b8) {
      return;
    }
    puVar2 = puVar3;
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}



/* FUNCTION FUN_420f4f8c @ 420f4f8c */

void FUN_420f4f8c(int *param_1,int *param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  iVar1 = *param_2;
  *param_1 = iVar1;
  param_1[1] = (int)param_2;
  *(int **)(iVar1 + 4) = param_1;
  DataMemoryBarrier(0x1b);
  *param_2 = (int)param_1;
  DataMemoryBarrier(0x1b);
  DAT_421142dc = 0;
  return;
}



/* FUNCTION FUN_420f4fbc @ 420f4fbc */

undefined4 FUN_420f4fbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = *(int *)(param_1 + 0x2a8);
  iVar2 = __mprotect(*(int *)(param_1 + 0x2a0) + iVar2,*(int *)(param_1 + 0x2a4) - iVar2,7,iVar2,
                     param_4);
  if (iVar2 == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *puVar1;
}



/* FUNCTION FUN_420f4fe8 @ 420f4fe8 */

int FUN_420f4fe8(int param_1,int param_2,char *param_3,undefined4 param_4,undefined1 *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((param_2 == 0) || ((*(int *)(param_2 + 0x18) == 0 && (-1 < *(int *)(param_2 + 8) << 0x1e)))) {
    cVar1 = *param_3;
    *(char *)(param_1 + 0x20f) = cVar1;
    if (cVar1 != '\0') goto LAB_420f509e;
  }
  else {
    *param_3 = '\x01';
    *(undefined1 *)(param_1 + 0x20f) = 1;
LAB_420f509e:
    piVar5 = (int *)(param_1 + 0x214);
    do {
      ExclusiveAccess(piVar5);
      bVar6 = *piVar5 == 0;
      if (!bVar6) goto LAB_420f50b8;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_420f50b8:
    if (!bVar6) {
      FUN_420fdabc();
    }
  }
  iVar2 = __clone(0x420f5c59,param_4,0x3d0f00,param_1,param_1 + 0x68,param_1 + 0x4c0,param_1 + 0x68)
  ;
  if (iVar2 == -1) {
    piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *piVar5;
  }
  *param_5 = 1;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x18) != 0) {
      if (*param_3 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*stopped_start","../sysdeps/unix/sysv/linux/createthread.c",0x77,
                      "create_thread");
      }
      uVar3 = FUN_420ffc30(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_2 + 0x1c));
      if (0xfffff000 < uVar3) goto LAB_420f5082;
    }
    if (*(int *)(param_2 + 8) << 0x1e < 0) {
      if (*param_3 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*stopped_start","../sysdeps/unix/sysv/linux/createthread.c",0x8e,
                      "create_thread");
      }
      uVar3 = FUN_420ffc30(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x228),
                           param_1 + 0x224);
      if (0xfffff000 < uVar3) {
LAB_420f5082:
        uVar4 = __getpid();
        FUN_420ffc30(uVar4,*(undefined4 *)(param_1 + 0x68),0x20);
        return -uVar3;
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_420f5118 @ 420f5118 */

void FUN_420f5118(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x218) == -1) {
    piVar3 = (int *)(param_1 + 0x218);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == -1;
      if (!bVar4) goto LAB_420f516e;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = -2;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420f516e:
    if (bVar4) {
      do {
        uVar2 = FUN_420ffc30(piVar3,0x80,0xfffffffe,0,param_4);
        if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc))
        goto LAB_420f51c6;
      } while (*(int *)(param_1 + 0x218) == -2);
    }
  }
  puVar1 = (uint *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x218) = 0;
  while (uVar2 = *(uint *)(param_1 + 0x84), -1 < (int)(uVar2 << 0x1b)) {
    do {
      ExclusiveAccess(puVar1);
      bVar4 = *puVar1 == uVar2;
      if (!bVar4) goto LAB_420f514e;
      bVar4 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar4);
    *puVar1 = uVar2 | 0x40;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420f514e:
    if (bVar4) {
      return;
    }
  }
  if ((uVar2 & 0x40) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x218) = 1;
  uVar2 = FUN_420ffc30(param_1 + 0x218,0x81,1,0,param_4);
  if (uVar2 < 0xfffff001) {
    return;
  }
  if ((uVar2 + 0x16 & 0xfffffff7) == 0) {
    return;
  }
LAB_420f51c6:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
}



/* FUNCTION FUN_420f51d4 @ 420f51d4 */

void FUN_420f51d4(int param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = *(uint *)(param_1 + 0x84);
  puVar1 = (uint *)(param_1 + 0x84);
  if (-1 < (int)(uVar2 << 0x19)) {
    return;
  }
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420f51fe;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 & 0xffffffbf;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f51fe:
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x218) = 1;
      uVar2 = FUN_420ffc30(param_1 + 0x218,0x81,1,0);
      if ((0xfffff000 < uVar2) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return;
    }
    uVar2 = *(uint *)(param_1 + 0x84);
    if (-1 < (int)(uVar2 << 0x19)) {
      return;
    }
  } while( true );
}



/* FUNCTION FUN_420f5240 @ 420f5240 */

undefined4 FUN_420f5240(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  if (-1 < *(int *)(param_2 + 0x84) << 0x19) {
    return 0;
  }
  uVar1 = __getpid();
  uVar2 = FUN_420ffc30(uVar1,*(undefined4 *)(param_2 + 0x68),0x21);
  if (uVar2 < 0xfffff001) {
    piVar3 = (int *)(param_1 + 0x10);
    do {
      do {
        ExclusiveAccess(piVar3);
        bVar4 = *piVar3 == *(int *)(param_1 + 0x10);
        if (!bVar4) goto LAB_420f529e;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = *(int *)(param_1 + 0x10) + 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420f529e:
    } while (!bVar4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_420f524c @ 420f524c */

undefined4 FUN_420f524c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  uVar1 = __getpid();
  uVar2 = FUN_420ffc30(uVar1,*(undefined4 *)(param_2 + 0x68),0x21);
  if (uVar2 < 0xfffff001) {
    piVar3 = (int *)(param_1 + 0x10);
    do {
      do {
        ExclusiveAccess(piVar3);
        bVar4 = *piVar3 == *(int *)(param_1 + 0x10);
        if (!bVar4) goto LAB_420f529e;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = *(int *)(param_1 + 0x10) + 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420f529e:
    } while (!bVar4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_420f52ac @ 420f52ac */

void FUN_420f52ac(void)

{
  FUN_420f4f18(0);
  return;
}



/* FUNCTION FUN_420f52b0 @ 420f52b0 */

void FUN_420f52b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  do {
    ExclusiveAccess(0x421142e4);
    bVar4 = DAT_421142e4 == 0;
    if (!bVar4) goto LAB_420f52d2;
    bVar4 = (bool)hasExclusiveAccess(0x421142e4);
  } while (!bVar4);
  DAT_421142e4 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_420f52d2:
  if (bVar4) {
    uVar3 = FUN_420f4ef0(param_1 + 0x60);
    cVar1 = *(char *)(param_1 + 0x20e);
  }
  else {
    FUN_420fdabc();
    uVar3 = FUN_420f4ef0(param_1 + 0x60);
    cVar1 = *(char *)(param_1 + 0x20e);
  }
  if (cVar1 == '\0') {
    FUN_420f4f8c(uVar3,&DAT_421122b8);
    DAT_421142e0 = *(int *)(param_1 + 0x2a4) + DAT_421142e0;
    if (0x2800000 < DAT_421142e0) {
      FUN_420f4f18(0x2800000);
    }
  }
  else {
    _dl_deallocate_tls(param_1 + 0x4c0,0);
  }
  iVar2 = DAT_421142e4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142e4);
    bVar4 = (bool)hasExclusiveAccess(0x421142e4);
  } while (!bVar4);
  DAT_421142e4 = 0;
  if (iVar2 < 2) {
    return;
  }
  FUN_420ffc30(&DAT_421142e4,0x81,1);
  return;
}



/* FUNCTION FUN_420f55e0 @ 420f55e0 */

void FUN_420f55e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  piVar1 = (int *)(param_1 + 0x14);
  if (iVar2 == param_2) {
    return;
  }
  do {
    if (iVar2 != -1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    do {
      ExclusiveAccess(piVar1);
      bVar3 = *piVar1 == -1;
      if (!bVar3) goto LAB_420f560c;
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = param_2;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f560c:
    if ((bVar3) || (iVar2 = *(int *)(param_1 + 0x14), iVar2 == param_2)) {
      return;
    }
  } while( true );
}



/* FUNCTION FUN_420f5b4c @ 420f5b4c */

void FUN_420f5b4c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_30;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(char *)(iVar1 + -0x2b4) != '\0') {
    local_30 = 4;
    do {
      iVar5 = 0;
      *(undefined1 *)(iVar1 + -0x2b4) = 0;
      puVar4 = (undefined4 *)(iVar1 + -0x338);
      do {
        puVar4 = puVar4 + 1;
        piVar3 = (int *)*puVar4;
        if (piVar3 != (int *)0x0) {
          puVar6 = &DAT_421122dc + iVar5 * 2;
          piVar7 = piVar3 + 0x40;
          do {
            if (piVar3[1] != 0) {
              iVar2 = puVar6[-1];
              piVar3[1] = 0;
              if ((*piVar3 == iVar2) && ((code *)*puVar6 != (code *)0x0)) {
                (*(code *)*puVar6)();
              }
            }
            piVar3 = piVar3 + 2;
            puVar6 = puVar6 + 2;
          } while (piVar3 != piVar7);
        }
        iVar5 = iVar5 + 0x20;
      } while (iVar5 != 0x400);
      if (*(char *)(iVar1 + -0x2b4) == '\0') goto LAB_420f5be0;
      local_30 = local_30 + -1;
    } while (local_30 != 0);
    memset((void *)(iVar1 + -0x434),0,0x100);
LAB_420f5be0:
    puVar4 = (undefined4 *)(iVar1 + -0x334);
    do {
      puVar4 = puVar4 + 1;
      if ((void *)*puVar4 != (void *)0x0) {
        free((void *)*puVar4);
        *puVar4 = 0;
      }
    } while (puVar4 != (undefined4 *)(iVar1 + -0x2b8));
    *(undefined1 *)(iVar1 + -0x2b4) = 0;
  }
  return;
}



/* FUNCTION FUN_420f5c0c @ 420f5c0c */

void FUN_420f5c0c(int param_1)

{
  void *__ptr;
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 + 0x84);
  do {
    uVar2 = *(uint *)(param_1 + 0x84);
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420f5c32;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 | 0x20;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f5c32:
    if (bVar3) {
      if ((uVar2 & 0x20) != 0) {
        return;
      }
      __ptr = *(void **)(param_1 + 0x2b0);
      if (__ptr != (void *)0x0) {
        *(undefined4 *)(param_1 + 0x2b0) = 0;
        free(__ptr);
      }
      FUN_420f52b0(param_1);
      return;
    }
  } while( true );
}



/* FUNCTION FUN_420f5c58 @ 420f5c58 */

void FUN_420f5c58(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r2;
  uint *puVar7;
  undefined4 extraout_r3;
  __jmp_buf_tag *p_Var8;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar12;
  undefined1 auStack_134 [16];
  int local_124;
  __jmp_buf_tag local_120;
  undefined4 local_18;
  undefined4 uStack_14;
  
  piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar5 = param_1 + 0x2b4;
  local_124 = param_1;
  __ctype_init();
  piVar5 = (int *)(param_1 + 0x218);
  do {
    ExclusiveAccess(piVar5);
    iVar6 = *piVar5;
    bVar11 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar11);
  *piVar5 = 0;
  DataMemoryBarrier(0x1b);
  if (((iVar6 == -2) && (uVar3 = FUN_420ffc30(piVar5,0x81,1), 0xfffff000 < uVar3)) &&
     ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  if (-1 < DAT_4211432c) {
    FUN_420ffc30(local_124 + 0x70,0xc);
  }
  if (*(int *)(local_124 + 0x210) << 0x1d < 0) {
    p_Var8 = (__jmp_buf_tag *)(local_120.__saved_mask.__val + 0x19);
    do {
      p_Var8 = (__jmp_buf_tag *)(p_Var8[-1].__saved_mask.__val + 0x1f);
      p_Var8->__jmpbuf[0] = 0;
    } while (p_Var8 != &local_120);
    local_120.__jmpbuf[0] = local_120.__jmpbuf[0] | 0x80000000;
    FUN_420ffc30(1,&local_120,0,8);
  }
  iVar6 = _setjmp(&local_120);
  local_18 = 0;
  uStack_14 = 0;
  if (iVar6 == 0) {
    *(__jmp_buf_tag **)(local_124 + 0x80) = &local_120;
    if (*(char *)(local_124 + 0x20f) != '\0') {
      uVar2 = FUN_420fd9d0();
      piVar5 = (int *)(local_124 + 0x214);
      do {
        ExclusiveAccess(piVar5);
        bVar11 = *piVar5 == 0;
        if (!bVar11) goto LAB_420f5dc4;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_420f5dc4:
      if (!bVar11) {
        FUN_420fdabc(piVar5);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 0;
      if (1 < iVar6) {
        FUN_420ffc30(piVar5,0x81,1);
      }
      FUN_420fda40(uVar2);
    }
    uVar2 = (**(code **)(local_124 + 0x22c))(*(undefined4 *)(local_124 + 0x230));
    *(undefined4 *)(local_124 + 0x220) = uVar2;
  }
  __call_tls_dtors();
  FUN_420f5b4c();
  __libc_thread_freeres();
  iVar6 = DAT_421122b4 + -1;
  do {
    ExclusiveAccess(0x421122b4);
    bVar11 = (bool)hasExclusiveAccess(0x421122b4);
  } while (!bVar11);
  DataMemoryBarrier(0x1b);
  if (DAT_421122b4 == 1) {
    DAT_421122b4 = iVar6;
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  DAT_421122b4 = iVar6;
  if ((*(char *)(local_124 + 0x20d) != '\0') &&
     ((int)((DAT_421142f0 | *(uint *)(local_124 + 0x234)) << 0x17) < 0)) {
    if (*(int *)(local_124 + 0x244) == 0) {
      *(int *)(local_124 + 0x240) = local_124;
      *(undefined4 *)(local_124 + 0x23c) = 9;
      do {
        iVar6 = DAT_421142f8;
        *(int *)(local_124 + 0x244) = DAT_421142f8;
        do {
          ExclusiveAccess(0x421142f8);
          bVar11 = DAT_421142f8 == iVar6;
          if (!bVar11) goto LAB_420f5ec8;
          bVar11 = (bool)hasExclusiveAccess(0x421142f8);
        } while (!bVar11);
        DAT_421142f8 = local_124;
        DataMemoryBarrier(0x1b);
        bVar11 = true;
LAB_420f5ec8:
      } while (!bVar11);
    }
    FUN_420f4ed0();
  }
  puVar7 = (uint *)(local_124 + 0x84);
  do {
    do {
      ExclusiveAccess(puVar7);
      bVar11 = *puVar7 == *(uint *)(local_124 + 0x84);
      if (!bVar11) goto LAB_420f5d4a;
      bVar11 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar11);
    *puVar7 = *(uint *)(local_124 + 0x84) | 0x10;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420f5d4a:
    if (bVar11) {
      if (DAT_4211432c < 0) {
        puVar1 = (undefined4 *)(local_124 + 0x70);
        if (puVar1 != (undefined4 *)*puVar1) {
          uVar4 = 0;
          uVar2 = 1;
          puVar9 = (undefined4 *)*puVar1;
          do {
            puVar10 = (undefined4 *)*puVar9;
            puVar7 = puVar9 + -5;
            *puVar9 = uVar4;
            do {
              do {
                ExclusiveAccess(puVar7);
                bVar11 = *puVar7 == puVar9[-5];
                if (!bVar11) goto LAB_420f5f40;
                bVar11 = (bool)hasExclusiveAccess(puVar7);
              } while (!bVar11);
              *puVar7 = puVar9[-5] | 0x40000000;
              DataMemoryBarrier(0x1b);
              bVar11 = true;
LAB_420f5f40:
            } while (!bVar11);
            uVar3 = FUN_420ffc30(puVar7,uVar2);
            if ((0xfffff000 < uVar3) && ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal("The futex facility returned an unexpected error code.\n");
            }
            uVar2 = extraout_r2;
            uVar4 = extraout_r3_01;
            puVar9 = puVar10;
          } while (puVar1 != puVar10);
        }
      }
      iVar6 = __getpagesize();
      uVar3 = -iVar6 & (uint)(auStack_134 + -*(int *)(local_124 + 0x2a0));
      if (*(uint *)(local_124 + 0x2a4) <= uVar3) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("freesize < size","allocatestack.c",0x185,"advise_stack_range");
      }
      if (0x4000 < uVar3) {
        __madvise(*(int *)(local_124 + 0x2a0),uVar3 - 0x4000,4);
      }
      if (*(int *)(local_124 + 0x21c) == local_124) {
        FUN_420f5c0c(local_124);
      }
      else if (*(int *)(local_124 + 0x84) << 0x19 < 0) {
        uVar4 = 0x80;
        iVar6 = local_124 + 0x218;
        uVar2 = 0;
        do {
          uVar12 = FUN_420ffc30(iVar6,uVar4,uVar2);
          uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
          uVar3 = (uint)uVar12;
          if (((0xfffff000 < uVar3) && (uVar3 != 0xfffffff5)) && (uVar3 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("The futex facility returned an unexpected error code.\n");
          }
          uVar2 = extraout_r3_00;
        } while ((*(uint *)(local_124 + 0x84) & 0x40) != 0);
        *(undefined4 *)(local_124 + 0x218) = 0;
      }
      uVar2 = 0;
      do {
        FUN_420ffc30(uVar2);
        uVar2 = extraout_r3;
      } while( true );
    }
  } while( true );
}



/* FUNCTION pthread_create @ 420f5fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  size_t __n;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  __start_routine *p_Var12;
  __start_routine *extraout_r3;
  __start_routine *extraout_r3_00;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  undefined4 *__s;
  void *__s_00;
  uint uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  bool bVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_80 [8];
  undefined4 *local_78;
  undefined *local_74;
  uint local_70;
  uint local_6c;
  undefined4 *local_68;
  void *local_64;
  uint local_60;
  __start_routine *local_5c;
  pthread_t *local_58;
  uint local_54;
  char local_4a;
  char local_49;
  pthread_attr_t local_48;
  
  piVar9 = (int *)auStack_80;
  puVar5 = auStack_80;
  puVar23 = auStack_80;
  local_60 = (uint)(__attr == (pthread_attr_t *)0xffffffff);
  local_64 = __arg;
  local_5c = __start_routine;
  local_58 = __newthread;
  if ((int)__attr - 1U < 0xfffffffd || __attr == (pthread_attr_t *)0xfffffffe) {
    local_54 = 0;
  }
  else {
    do {
      ExclusiveAccess(0x421142d8);
      bVar24 = DAT_421142d8 == (undefined1 *)0x0;
      if (!bVar24) goto LAB_420f5fe8;
      bVar24 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar24);
    DAT_421142d8 = (undefined1 *)0x1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_420f5fe8:
    if (!bVar24) {
      FUN_420fdabc();
    }
    uVar3 = DAT_4211435c;
    __attr = &local_48;
    local_48.__align = DAT_42114340;
    local_48.__size[4] = (char)DAT_42114344;
    local_48.__size[5] = DAT_42114344._1_1_;
    local_48.__size[6] = DAT_42114344._2_1_;
    local_48.__size[7] = DAT_42114344._3_1_;
    local_48.__size[8] = (char)DAT_42114348;
    local_48.__size[9] = DAT_42114348._1_1_;
    local_48.__size[10] = DAT_42114348._2_1_;
    local_48.__size[0xb] = DAT_42114348._3_1_;
    local_48.__size[0xc] = (char)DAT_4211434c;
    local_48.__size[0xd] = DAT_4211434c._1_1_;
    local_48.__size[0xe] = DAT_4211434c._2_1_;
    local_48.__size[0xf] = DAT_4211434c._3_1_;
    local_48.__size[0x10] = (char)DAT_42114350;
    local_48.__size[0x11] = DAT_42114350._1_1_;
    local_48.__size[0x12] = DAT_42114350._2_1_;
    local_48.__size[0x13] = DAT_42114350._3_1_;
    local_48.__size[0x14] = (undefined1)DAT_42114354;
    local_48.__size[0x15] = DAT_42114354._1_1_;
    local_48.__size[0x16] = DAT_42114354._2_1_;
    local_48.__size[0x17] = DAT_42114354._3_1_;
    local_48.__size._24_4_ = DAT_42114358;
    local_48.__size[0x1c] = (undefined1)DAT_4211435c;
    local_48.__size[0x1d] = DAT_4211435c._1_1_;
    local_48.__size[0x1e] = DAT_4211435c._2_1_;
    local_48.__size[0x1f] = DAT_4211435c._3_1_;
    if (DAT_4211435c == 0) {
      local_54 = DAT_4211435c;
    }
    else {
      iVar2 = __libc_alloca_cutoff(DAT_4211435c);
      if (uVar3 < 0x1001 || iVar2 != 0) {
        local_54 = 0;
        iVar2 = -(uVar3 + 7 & 0xfffffff8);
        puVar23 = auStack_80 + iVar2;
        puVar5 = auStack_80 + iVar2 + 8;
      }
      else {
        puVar5 = malloc(uVar3);
        if (puVar5 == (undefined1 *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x421142d8);
            bVar24 = (bool)hasExclusiveAccess(0x421142d8);
          } while (!bVar24);
          if ((int)DAT_421142d8 < 2) {
            DAT_421142d8 = puVar5;
            return 0xc;
          }
          DAT_421142d8 = puVar5;
          FUN_420ffc30(&DAT_421142d8,0x81,1);
          return 0xc;
        }
        local_54 = 1;
      }
      local_48.__size._24_4_ = memcpy(puVar5,(void *)local_48.__size._24_4_,uVar3);
      puVar5 = puVar23;
    }
    iVar2 = (int)DAT_421142d8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142d8);
      bVar24 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar24);
    DAT_421142d8 = (undefined1 *)0x0;
    piVar9 = (int *)puVar5;
    if (1 < iVar2) {
      FUN_420ffc30(&DAT_421142d8,0x81,1);
    }
  }
  uVar3 = __getpagesize();
  uVar13 = uVar3 - 1;
  if ((uVar3 & uVar13) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("powerof2 (pagesize_m1 + 1)","allocatestack.c",0x1a2,"allocate_stack");
  }
  uVar17 = *(uint *)((int)__attr + 0x14);
  if (uVar17 != 0) {
    if (-1 < *(int *)((int)__attr + 8) << 0x1c) goto LAB_420f60ca;
    iVar2 = *(int *)((int)__attr + 0x10);
    uVar21 = uVar17;
LAB_420f639a:
    if (DAT_42114334 + 0x800U <= uVar17) goto LAB_420f63aa;
LAB_420f6376:
    iVar2 = 0x16;
    goto LAB_420f6378;
  }
  do {
    ExclusiveAccess(0x421142d8);
    bVar24 = DAT_421142d8 == (undefined1 *)0x0;
    if (!bVar24) goto LAB_420f6096;
    bVar24 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar24);
  DAT_421142d8 = (undefined1 *)0x1;
  DataMemoryBarrier(0x1b);
  bVar24 = true;
LAB_420f6096:
  if (!bVar24) {
    FUN_420fdabc();
  }
  uVar21 = DAT_42114354;
  iVar2 = (int)DAT_421142d8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar24 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar24);
  DAT_421142d8 = (undefined1 *)0x0;
  if (1 < iVar2) {
    FUN_420ffc30(&DAT_421142d8,0x81,1);
  }
  uVar17 = uVar21;
  if (-1 < *(int *)((int)__attr + 8) << 0x1c) {
LAB_420f60ca:
    uVar21 = _DAT_42115958;
    uVar17 = uVar17 & ~DAT_42114328;
    if (uVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("size != 0","allocatestack.c",0x211,"allocate_stack");
    }
    uVar15 = uVar13 + *(uint *)((int)__attr + 0xc) & -uVar3;
    if (((uVar15 < *(uint *)((int)__attr + 0xc)) ||
        (uVar20 = uVar17 + uVar15, CARRY4(uVar17,uVar15))) ||
       (uVar18 = 0, uVar20 < (-uVar3 & uVar13 + DAT_42114334 + 0x800 + uVar15))) goto LAB_420f6376;
    local_74 = &_rtld_global;
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = DAT_421142e4 == 0;
      if (!bVar24) goto LAB_420f613c;
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_420f613c:
    if (!bVar24) {
      FUN_420fdabc();
    }
    iVar2 = DAT_421142e4;
    local_6c = (uVar21 & 1) << 2;
    local_70 = local_6c | 3;
    if ((undefined4 **)DAT_421122b8 != &DAT_421122b8) {
      puVar14 = (undefined4 *)0x0;
      puVar10 = DAT_421122b8;
LAB_420f616c:
      do {
        if ((int)puVar10[2] < 1) {
          uVar3 = puVar10[0x91];
          if (uVar20 <= uVar3) {
            __s = puVar10 + -0x18;
            if (uVar20 == uVar3) goto LAB_420f619e;
            if (puVar14 != (undefined4 *)0x0) {
              puVar10 = (undefined4 *)*puVar10;
              if (uVar3 < (uint)puVar14[0xa9]) {
                puVar14 = __s;
              }
              if ((undefined4 **)puVar10 == &DAT_421122b8) break;
              goto LAB_420f616c;
            }
            puVar14 = __s;
          }
        }
        puVar10 = (undefined4 *)*puVar10;
      } while ((undefined4 **)puVar10 != &DAT_421122b8);
      __s = puVar14;
      if (puVar14 == (undefined4 *)0x0) goto LAB_420f65d6;
LAB_420f619e:
      if (uVar20 * 4 < (uint)__s[0xa9]) goto LAB_420f65d6;
      local_78 = __s + 0x18;
      __s[0x86] = 0xffffffff;
      uVar4 = FUN_420f4ef0(local_78);
      FUN_420f4f8c(uVar4,&DAT_421122c0);
      iVar2 = DAT_421142e4;
      DAT_421142e0 = DAT_421142e0 - __s[0xa9];
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x421142e4);
        bVar24 = (bool)hasExclusiveAccess(0x421142e4);
      } while (!bVar24);
      DAT_421142e4 = 0;
      if (1 < iVar2) {
        FUN_420ffc30(&DAT_421142e4,0x81,1,0);
      }
      local_6c = __s[0xa9];
      __s_00 = (void *)__s[0x130];
      __s[0x21] = 0;
      iVar2 = *(int *)((int)__s_00 + -8);
      local_68 = (undefined4 *)__s[0xa8];
      __s[0x1f] = 0;
      __s[0x91] = 0;
      if (iVar2 == 0) {
        __n = 8;
      }
      else {
        do {
          uVar18 = uVar18 + 1;
          free(*(void **)((int)__s_00 + uVar18 * 8 + 4));
        } while (uVar18 < *(uint *)((int)__s_00 + -8));
        __n = (*(uint *)((int)__s_00 + -8) + 1) * 8;
      }
      puVar10 = __s + 0x130;
      memset(__s_00,0,__n);
      _dl_allocate_tls_init(puVar10);
LAB_420f624a:
      if ((uint)__s[0xaa] < uVar15) {
        iVar2 = __mprotect(local_68,uVar15,0);
        if (iVar2 != 0) goto LAB_420f6834;
LAB_420f67d8:
        __s[0xaa] = uVar15;
      }
      else {
        uVar3 = __s[0xaa] - uVar15;
        if (local_6c - uVar20 < uVar3) {
          iVar2 = __mprotect((int)local_68 + uVar15,uVar3,local_70);
          if (iVar2 == 0) goto LAB_420f67d8;
LAB_420f6834:
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = DAT_421142e4 == 0;
            if (!bVar24) goto LAB_420f6848;
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 1;
          DataMemoryBarrier(0x1b);
          bVar24 = true;
LAB_420f6848:
          if (!bVar24) {
            FUN_420fdabc();
          }
          FUN_420f4ef0(local_78);
          iVar2 = DAT_421142e4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 0;
          if (1 < iVar2) {
            FUN_420ffc30(&DAT_421142e4,0x81,1);
          }
          _dl_deallocate_tls(puVar10,0);
          __munmap(local_68,local_6c);
          piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          iVar2 = *piVar9;
          goto LAB_420f6800;
        }
      }
      __s[0xab] = uVar15;
LAB_420f6268:
      local_68 = __s + 0x8d;
      iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar13 = *(uint *)((int)__attr + 8);
      uVar4 = *(undefined4 *)(iVar16 + -0x28c);
      uVar6 = *(undefined4 *)(iVar16 + -0x288);
      uVar7 = *(undefined4 *)(iVar16 + -0x284);
      uVar11 = *(undefined4 *)(iVar16 + -0x280);
      uVar3 = *(uint *)(iVar16 + -0x438);
      __s[0x8b] = local_5c;
      uVar22 = *(undefined4 *)(iVar16 + -0x29c);
      uVar3 = uVar3 & 0x60 | uVar13 & 0xffffff9f;
      puVar10 = __s;
      if ((uVar13 & 1) == 0) {
        puVar10 = (undefined4 *)0x0;
      }
      __s[0x8c] = local_64;
      local_5c = *(__start_routine **)(iVar16 + -0x298);
      __s[0x87] = puVar10;
      __s[0x22] = uVar3;
      __s[0x85] = 0;
      __s[0x1e] = 0;
      *(char *)(__s + 0x12d) = (char)local_60;
      __s[0x1d] = 0xffffffec;
      __s[0x1c] = __s + 0x1c;
      *local_68 = uVar4;
      __s[0x8e] = uVar6;
      __s[0x8f] = uVar7;
      __s[0x90] = uVar11;
      p_Var12 = (__start_routine *)(__s + -0x130);
      __s[0x84] = *(undefined4 *)(iVar16 + -0x43c);
      __s[0x89] = uVar22;
      __s[0x8a] = local_5c;
      if (((uVar13 & 2) != 0) && ((uVar13 & 0x60) != 0)) {
        if ((uVar13 & 0x40) != 0) {
          uVar3 = uVar3 | 0x40;
          uVar4 = *(undefined4 *)(__attr->__size + 4);
          __s[0x22] = uVar3;
          __s[0x8a] = uVar4;
        }
        if ((uVar13 & 0x20) != 0) {
          uVar3 = uVar3 | 0x20;
          lVar8 = __attr->__align;
          __s[0x22] = uVar3;
          __s[0x89] = lVar8;
        }
        if ((uVar3 & 0x60) != 0x60) {
          if ((uVar3 & 0x40) == 0) {
            uVar4 = FUN_420ffc30();
            __s[0x8a] = uVar4;
            uVar3 = __s[0x22] | 0x40;
            __s[0x22] = uVar3;
            p_Var12 = extraout_r3;
          }
          if ((uVar3 & 0x20) == 0) {
            FUN_420ffc30(0,__s + 0x89);
            __s[0x22] = __s[0x22] | 0x20;
            p_Var12 = extraout_r3_00;
          }
        }
      }
      if (DAT_421122b4 == 1) {
        local_5c = p_Var12;
        _IO_enable_locks();
      }
      iVar2 = DAT_421122b4;
      *local_58 = (pthread_t)__s;
      do {
        do {
          ExclusiveAccess(0x421122b4);
          bVar24 = DAT_421122b4 == iVar2;
          if (!bVar24) goto LAB_420f632e;
          bVar24 = (bool)hasExclusiveAccess(0x421122b4);
        } while (!bVar24);
        DataMemoryBarrier(0x1b);
        bVar24 = true;
        DAT_421122b4 = iVar2 + 1;
LAB_420f632e:
        if (bVar24) goto code_r0x420f6332;
        iVar2 = DAT_421122b4;
      } while( true );
    }
LAB_420f65d6:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 0;
    if (1 < iVar2) {
      FUN_420ffc30(&DAT_421142e4,0x81,1);
    }
    *piVar9 = 0xffffffff;
    piVar9[1] = 0;
    local_68 = (undefined4 *)__mmap(0,uVar20);
    if (local_68 == (undefined4 *)0xffffffff) {
      piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar2 = *piVar9;
    }
    else {
      if (local_68 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mem != NULL","allocatestack.c",0x23a,"allocate_stack");
      }
      puVar10 = (undefined4 *)((uVar20 - DAT_42114334) + (int)local_68 & ~DAT_42114328);
      __s = puVar10 + -0x130;
      if (((uVar15 == 0) || (iVar2 = __mprotect((int)local_68 + uVar15,uVar17,local_70), iVar2 == 0)
          ) || (piVar19 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar19 == 0)) {
        puVar10[-0x87] = uVar20;
        puVar10[-0x86] = uVar15;
        puVar14 = DAT_42114330;
        puVar10[-0x88] = local_68;
        puVar10[-0xcd] = puVar10 + -0x10d;
        *__s = 1;
        *puVar14 = 1;
        puVar10[-0xaa] = 0xffffffff;
        DAT_42114338 = 1;
        iVar2 = _dl_allocate_tls(puVar10);
        if (iVar2 != 0) {
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = DAT_421142e4 == 0;
            if (!bVar24) goto LAB_420f66ba;
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 1;
          DataMemoryBarrier(0x1b);
          bVar24 = true;
LAB_420f66ba:
          if (!bVar24) {
            FUN_420fdabc();
          }
          local_78 = puVar10 + -0x118;
          FUN_420f4f8c(local_78,&DAT_421122c0);
          iVar2 = DAT_421142e4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x421142e4);
            bVar24 = (bool)hasExclusiveAccess(0x421142e4);
          } while (!bVar24);
          DAT_421142e4 = 0;
          if (1 < iVar2) {
            FUN_420ffc30(&DAT_421142e4,0x81,1);
          }
          uVar3 = *(uint *)(local_74 + 0x804) & 1;
          if (local_6c != 0) {
            uVar3 = 0;
          }
          if ((uVar3 != 0) && (iVar2 = FUN_420f4fbc(__s), iVar2 != 0)) {
            __munmap(local_68,uVar20);
            goto joined_r0x420f65ce;
          }
          local_6c = uVar20;
          goto LAB_420f624a;
        }
        piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (*piVar9 != 0xc) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("errno == ENOMEM","allocatestack.c",0x271,"allocate_stack");
        }
        __munmap(local_68,uVar20);
        iVar2 = *piVar9;
      }
      else {
        __munmap(local_68,uVar20);
        iVar2 = *piVar19;
      }
    }
LAB_420f6800:
    if (iVar2 == 0) {
      p_Ram0000022c = local_5c;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x420f6a22);
      (*pcVar1)();
    }
    goto joined_r0x420f65ce;
  }
  iVar2 = *(int *)((int)__attr + 0x10);
  uVar17 = *(uint *)((int)__attr + 0x14);
  if (uVar17 != 0) {
    goto LAB_420f639a;
  }
LAB_420f63aa:
  uVar3 = iVar2 - DAT_42114334 & DAT_42114328;
  if (uVar21 <= uVar3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size > adj","allocatestack.c",0x1ca,"allocate_stack");
  }
  __s = (undefined4 *)(((iVar2 - DAT_42114334) - 0x4c0U) - uVar3);
  memset(__s,0,0x4c0);
  __s[0xa8] = iVar2 - uVar21;
  __s[0xa9] = uVar21;
  puVar10 = DAT_42114330;
  *__s = 1;
  __s[99] = __s + 0x23;
  *(undefined1 *)((int)__s + 0x20e) = 1;
  *puVar10 = 1;
  __s[0x86] = 0xffffffff;
  DAT_42114338 = 1;
  iVar2 = _dl_allocate_tls(__s + 0x130);
  if (iVar2 != 0) {
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = DAT_421142e4 == 0;
      if (!bVar24) goto LAB_420f6436;
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_420f6436:
    if (!bVar24) {
      FUN_420fdabc();
    }
    puVar10 = __s + 0x18;
    __s[0x18] = DAT_421142e8;
    __s[0x19] = &DAT_421142e8;
    DAT_421142e8[1] = puVar10;
    iVar2 = DAT_421142e4;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142e4);
      bVar24 = (bool)hasExclusiveAccess(0x421142e4);
    } while (!bVar24);
    DAT_421142e4 = 0;
    DAT_421142e8 = puVar10;
    if (1 < iVar2) {
      FUN_420ffc30(&DAT_421142e4,0x81,1);
    }
    goto LAB_420f6268;
  }
  piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*piVar9 != 0xc) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("errno == ENOMEM","allocatestack.c",0x1f9,"allocate_stack");
  }
LAB_420f65d2:
  iVar2 = 0xb;
LAB_420f6378:
  if (local_54 != 0) {
    free((void *)local_48.__size._24_4_);
  }
  return iVar2;
code_r0x420f6332:
  local_4a = '\0';
  local_49 = '\0';
  if ((*(char *)(iVar16 + -0x2b3) == '\0') || (-1 < (int)((DAT_421142f0 | __s[0x8d]) << 0x18))) {
    *piVar9 = (int)&local_49;
    iVar2 = FUN_420f4fe8(__s,__attr,&local_4a);
    if (iVar2 != 0) goto LAB_420f6580;
  }
  else {
    *piVar9 = (int)&local_49;
    local_4a = '\x01';
    iVar2 = FUN_420f4fe8(__s,__attr,&local_4a);
    if (iVar2 != 0) {
LAB_420f6580:
      if (local_49 == '\0') {
        DAT_421122b4 = DAT_421122b4 + -1;
        do {
          ExclusiveAccess(0x421122b4);
          bVar24 = (bool)hasExclusiveAccess(0x421122b4);
        } while (!bVar24);
        DataMemoryBarrier(0x1b);
        piVar9 = __s + 0x86;
        do {
          ExclusiveAccess(piVar9);
          iVar16 = *piVar9;
          bVar24 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar24);
        *piVar9 = 0;
        DataMemoryBarrier(0x1b);
        if (((iVar16 == -2) && (uVar3 = FUN_420ffc30(piVar9,0x81,1), 0xfffff000 < uVar3)) &&
           ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
        FUN_420f52b0(__s);
      }
      else if (local_4a == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("stopped_start","pthread_create.c",0x33f,"__pthread_create_2_1");
      }
joined_r0x420f65ce:
      if (iVar2 != 0xc) goto LAB_420f6378;
      goto LAB_420f65d2;
    }
    if (local_4a == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("stopped_start","pthread_create.c",0x31c,"__pthread_create_2_1");
    }
    if (*(char *)((int)__s + 0x20f) == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pd->stopped_start","pthread_create.c",0x31d,"__pthread_create_2_1");
    }
    __s[0x90] = __s;
    __s[0x8f] = 8;
    do {
      puVar10 = DAT_421142f8;
      __s[0x91] = DAT_421142f8;
      do {
        ExclusiveAccess(0x421142f8);
        bVar24 = DAT_421142f8 == puVar10;
        if (!bVar24) goto LAB_420f6760;
        bVar24 = (bool)hasExclusiveAccess(0x421142f8);
      } while (!bVar24);
      DataMemoryBarrier(0x1b);
      bVar24 = true;
      DAT_421142f8 = __s;
LAB_420f6760:
    } while (!bVar24);
    FUN_420f4ecc();
  }
  if (local_4a != '\0') {
    piVar9 = __s + 0x85;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar2 = *piVar9;
      bVar24 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar24);
    *piVar9 = 0;
    if (1 < iVar2) {
      FUN_420ffc30(piVar9,0x81,1);
    }
  }
  iVar2 = 0;
  *(undefined4 *)(iVar16 + -0x4c0) = 1;
  goto LAB_420f6378;
}



/* FUNCTION pthread_exit @ 420f6b44 */

void pthread_exit(void *__retval)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (uint *)(iVar1 + -0x43c);
  *(void **)(iVar1 + -0x2a0) = __retval;
  do {
    do {
      ExclusiveAccess(puVar2);
      bVar3 = *puVar2 == *puVar2;
      if (!bVar3) goto LAB_420f6b72;
      bVar3 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar3);
    *puVar2 = *puVar2 | 0x10;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f6b72:
    if (bVar3) {
                    /* WARNING: Subroutine does not return */
      __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
    }
  } while( true );
}



/* FUNCTION pthread_detach @ 420f6b7c */

int pthread_detach(pthread_t __th)

{
  pthread_t *ppVar1;
  int iVar2;
  bool bVar3;
  
  if (*(int *)(__th + 0x68) < 0) {
    return 3;
  }
  ppVar1 = (pthread_t *)(__th + 0x21c);
  do {
    ExclusiveAccess(ppVar1);
    bVar3 = *ppVar1 == 0;
    if (!bVar3) goto LAB_420f6ba0;
    bVar3 = (bool)hasExclusiveAccess(ppVar1);
  } while (!bVar3);
  *ppVar1 = __th;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_420f6ba0:
  if (bVar3) {
    iVar2 = 0;
    if ((*(uint *)(__th + 0x84) & 0x10) != 0) {
      FUN_420f5c0c();
      return 0;
    }
  }
  else if (*(pthread_t *)(__th + 0x21c) == __th) {
    iVar2 = 0x16;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION pthread_join @ 420f6bd0 */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = FUN_420f6c1c(__th,__thread_return,0,1);
  return iVar1;
}



/* FUNCTION pthread_tryjoin_np @ 420f6bd8 */

int pthread_tryjoin_np(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  if (*(int *)(__th + 0x68) == 0) {
    iVar1 = FUN_420f6c1c(__th,__thread_return,0);
    return iVar1;
  }
  return 0x10;
}



/* FUNCTION pthread_timedjoin_np @ 420f6be8 */

int pthread_timedjoin_np(pthread_t __th,void **__thread_return,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = FUN_420f6c1c();
  return iVar1;
}



/* FUNCTION FUN_420f6c1c @ 420f6c1c */

undefined4 FUN_420f6c1c(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [20];
  
  if (*(int *)(param_1 + 0x68) < 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0x21c) == param_1) {
    return 0x16;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = iVar3 + -0x4c0;
  if (((iVar4 == param_1) ||
      ((*(int *)(iVar3 + -0x2a4) == param_1 && ((*(uint *)(param_1 + 0x84) & 0x3c) == 0)))) &&
     ((*(uint *)(iVar3 + -0x43c) & 0xffffffb9) != 8)) {
    return 0x23;
  }
  piVar5 = (int *)(param_1 + 0x21c);
  do {
    ExclusiveAccess(piVar5);
    iVar3 = *piVar5;
    if (iVar3 != iVar4) goto LAB_420f6c6e;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  DataMemoryBarrier(0x1b);
LAB_420f6c6e:
  if (iVar4 == iVar3) {
    return 0x16;
  }
  if (param_4 == 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x220);
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  else {
    _pthread_cleanup_push(auStack_38,&LAB_420f6bf0_1);
    if (param_3 == (int *)0x0) {
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x68);
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) break;
        uVar6 = FUN_420fd9d0();
        FUN_420ffc30(param_1 + 0x68,0,iVar3,0);
        FUN_420fda40(uVar6);
      }
    }
    else {
      if (999999999 < (uint)param_3[1]) {
        _pthread_cleanup_pop(auStack_38,0);
        uVar6 = 0x16;
LAB_420f6d4c:
        *(undefined4 *)(param_1 + 0x21c) = 0;
        return uVar6;
      }
      iVar3 = *(int *)(param_1 + 0x68);
      if (iVar3 != 0) {
        do {
          __gettimeofday(&local_48,0);
          local_3c = local_44 * -1000 + param_3[1];
          local_40 = *param_3 - local_48;
          if (local_3c < 0) {
            local_40 = local_40 + -1;
            local_3c = local_3c + 1000000000;
          }
          if (local_40 < 0) {
LAB_420f6d42:
            _pthread_cleanup_pop(auStack_38,0);
            uVar6 = 0x6e;
            goto LAB_420f6d4c;
          }
          uVar6 = FUN_420fd9d0();
          uVar2 = FUN_420ffc30(param_1 + 0x68,0,iVar3,&local_40);
          if (uVar2 < 0xfffff001) {
            FUN_420fda40(uVar6);
          }
          else {
            FUN_420fda40(uVar6);
            if (uVar2 == 0xffffff92) goto LAB_420f6d42;
          }
          iVar3 = *(int *)(param_1 + 0x68);
        } while (iVar3 != 0);
      }
    }
    _pthread_cleanup_pop(auStack_38,0);
    uVar6 = *(undefined4 *)(param_1 + 0x220);
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar6;
  }
  FUN_420f5c0c(param_1);
  return 0;
}



/* FUNCTION pthread_self @ 420f6ddc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return iVar1 - 0x4c0;
}



/* FUNCTION pthread_equal @ 420f6de8 */

int pthread_equal(pthread_t __thread1,pthread_t __thread2)

{
  return (uint)(__thread1 == __thread2);
}



/* FUNCTION pthread_yield @ 420f6df4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_yield(void)

{
  int iVar1;
  
  iVar1 = sched_yield();
  return iVar1;
}



/* FUNCTION pthread_getconcurrency @ 420f6df8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getconcurrency(void)

{
  return DAT_42114364;
}



/* FUNCTION pthread_setconcurrency @ 420f6e04 */

int pthread_setconcurrency(int __level)

{
  if (__level < 0) {
    return 0x16;
  }
  DAT_42114364 = __level;
  return 0;
}



/* FUNCTION pthread_getschedparam @ 420f6e1c */

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  if (*(int *)(__target_thread + 0x68) < 1) {
    return 3;
  }
  piVar3 = (int *)(__target_thread + 0x214);
  do {
    ExclusiveAccess(piVar3);
    bVar5 = *piVar3 == 0;
    if (!bVar5) goto LAB_420f6e46;
    bVar5 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar5);
  *piVar3 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_420f6e46:
  if (!bVar5) {
    FUN_420fdabc(piVar3);
  }
  uVar2 = *(uint *)(__target_thread + 0x88);
  if ((int)(uVar2 << 0x1a) < 0) {
LAB_420f6e50:
    if (-1 < (int)(uVar2 << 0x19)) {
      iVar4 = __sched_getscheduler(*(undefined4 *)(__target_thread + 0x68));
      *(int *)(__target_thread + 0x228) = iVar4;
      if (iVar4 == -1) goto LAB_420f6e8e;
      *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x40;
    }
    iVar4 = 0;
    *__policy = *(int *)(__target_thread + 0x228);
    __param->__sched_priority = *(int *)(__target_thread + 0x224);
  }
  else {
    iVar4 = __sched_getparam(*(undefined4 *)(__target_thread + 0x68),__target_thread + 0x224);
    if (iVar4 == 0) {
      uVar2 = *(uint *)(__target_thread + 0x88) | 0x20;
      *(uint *)(__target_thread + 0x88) = uVar2;
      goto LAB_420f6e50;
    }
    if (-1 < (int)(*(uint *)(__target_thread + 0x88) << 0x19)) {
      iVar4 = __sched_getscheduler(*(undefined4 *)(__target_thread + 0x68));
      *(int *)(__target_thread + 0x228) = iVar4;
      if (iVar4 != -1) {
        iVar4 = 1;
        *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x40;
        goto LAB_420f6e64;
      }
    }
LAB_420f6e8e:
    iVar4 = 1;
  }
LAB_420f6e64:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar1 = *piVar3;
    bVar5 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar5);
  *piVar3 = 0;
  if (1 < iVar1) {
    FUN_420ffc30(piVar3,0x81,1);
  }
  return iVar4;
}



/* FUNCTION pthread_setschedparam @ 420f6efc */

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
  int iVar1;
  sched_param *psVar2;
  int iVar3;
  int *piVar4;
  sched_param sVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sched_param local_1c [2];
  
  if (*(int *)(__target_thread + 0x68) < 1) {
    return 3;
  }
  piVar6 = (int *)(__target_thread + 0x214);
  do {
    ExclusiveAccess(piVar6);
    bVar7 = *piVar6 == 0;
    if (!bVar7) goto LAB_420f6f26;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_420f6f26:
  if (!bVar7) {
    FUN_420fdabc(piVar6);
  }
  if (*(int **)(__target_thread + 0x2b0) != (int *)0x0) {
    sVar5.__sched_priority = **(int **)(__target_thread + 0x2b0);
    psVar2 = local_1c;
    if (__param->__sched_priority < sVar5.__sched_priority) goto LAB_420f6f30;
  }
  psVar2 = __param;
  sVar5.__sched_priority = local_1c[0].__sched_priority;
LAB_420f6f30:
  local_1c[0].__sched_priority = sVar5.__sched_priority;
  iVar1 = __sched_setscheduler(*(undefined4 *)(__target_thread + 0x68),__policy,psVar2);
  if (iVar1 == -1) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = *piVar4;
  }
  else {
    *(int *)(__target_thread + 0x228) = __policy;
    iVar1 = 0;
    *(int *)(__target_thread + 0x224) = __param->__sched_priority;
    *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x60;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 0;
  if (1 < iVar3) {
    FUN_420ffc30(piVar6,0x81,1);
  }
  return iVar1;
}



/* FUNCTION pthread_setschedprio @ 420f6fb4 */

int pthread_setschedprio(pthread_t __target_thread,int __prio)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  sched_param sVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sched_param local_1c [2];
  
  if (*(int *)(__target_thread + 0x68) < 1) {
    return 3;
  }
  piVar5 = (int *)(__target_thread + 0x214);
  do {
    ExclusiveAccess(piVar5);
    bVar6 = *piVar5 == 0;
    if (!bVar6) goto LAB_420f6fde;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_420f6fde:
  local_1c[0].__sched_priority = __prio;
  if (!bVar6) {
    FUN_420fdabc(piVar5);
  }
  if ((*(int **)(__target_thread + 0x2b0) != (int *)0x0) &&
     (sVar4.__sched_priority = **(int **)(__target_thread + 0x2b0), __prio < sVar4.__sched_priority)
     ) {
    local_1c[0].__sched_priority = sVar4.__sched_priority;
  }
  iVar1 = sched_setparam(*(__pid_t *)(__target_thread + 0x68),local_1c);
  if (iVar1 == -1) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = *piVar3;
  }
  else {
    iVar1 = 0;
    *(int *)(__target_thread + 0x224) = __prio;
    *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x20;
    local_1c[0].__sched_priority = __prio;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 0;
  if (1 < iVar2) {
    FUN_420ffc30(piVar5,0x81,1);
  }
  return iVar1;
}



/* FUNCTION pthread_attr_init @ 420f7060 */

int pthread_attr_init(pthread_attr_t *__attr)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __attr->__align = 0;
  *(undefined4 *)(__attr->__size + 4) = uVar1;
  *(undefined4 *)(__attr->__size + 8) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(__attr->__size + 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __attr->__size[0x10] = '\0';
  __attr->__size[0x11] = '\0';
  __attr->__size[0x12] = '\0';
  __attr->__size[0x13] = '\0';
  *(undefined4 *)(__attr->__size + 0x14) = uVar1;
  *(undefined4 *)(__attr->__size + 0x18) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(__attr->__size + 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __attr->__size[0x1c] = '\0';
  __attr->__size[0x1d] = '\0';
  __attr->__size[0x1e] = '\0';
  __attr->__size[0x1f] = '\0';
  *(undefined4 *)(__attr->__size + 0x20) = uVar1;
  iVar2 = __getpagesize();
  *(int *)((int)__attr + 0xc) = iVar2;
  return 0;
}



/* FUNCTION pthread_attr_destroy @ 420f7088 */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  free(*(void **)((int)__attr + 0x18));
  return 0;
}



/* FUNCTION pthread_attr_getdetachstate @ 420f7094 */

int pthread_attr_getdetachstate(pthread_attr_t *__attr,int *__detachstate)

{
  *__detachstate = *(uint *)((int)__attr + 8) & 1;
  return 0;
}



/* FUNCTION pthread_attr_setdetachstate @ 420f70a0 */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  if (__detachstate == 1) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 1;
    return 0;
  }
  if (__detachstate == 0) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) & 0xfffffffe;
    return 0;
  }
  return 0x16;
}



/* FUNCTION pthread_attr_getguardsize @ 420f70c4 */

int pthread_attr_getguardsize(pthread_attr_t *__attr,size_t *__guardsize)

{
  *__guardsize = *(size_t *)(__attr->__size + 0xc);
  return 0;
}



/* FUNCTION pthread_attr_setguardsize @ 420f70cc */

int pthread_attr_setguardsize(pthread_attr_t *__attr,size_t __guardsize)

{
  *(size_t *)((int)__attr + 0xc) = __guardsize;
  return 0;
}



/* FUNCTION pthread_attr_getschedparam @ 420f70d4 */

int pthread_attr_getschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  __param->__sched_priority = __attr->__align;
  return 0;
}



/* FUNCTION pthread_attr_setschedparam @ 420f70dc */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = *(undefined4 *)((int)__attr + 4);
  iVar4 = __param->__sched_priority;
  iVar1 = __sched_get_priority_min(uVar3);
  iVar2 = __sched_get_priority_max(uVar3);
  if ((iVar2 < 0 || iVar1 < 0) || (iVar2 < iVar4 || iVar4 < iVar1)) {
    return 0x16;
  }
  __attr->__align = __param->__sched_priority;
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 0x20;
  return 0;
}



/* FUNCTION pthread_attr_getschedpolicy @ 420f7128 */

int pthread_attr_getschedpolicy(pthread_attr_t *__attr,int *__policy)

{
  *__policy = *(int *)(__attr->__size + 4);
  return 0;
}



/* FUNCTION pthread_attr_setschedpolicy @ 420f7130 */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
  int iVar1;
  
  if ((uint)__policy < 3) {
    iVar1 = 0;
    *(int *)((int)__attr + 4) = __policy;
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 0x40;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_attr_getinheritsched @ 420f7148 */

int pthread_attr_getinheritsched(pthread_attr_t *__attr,int *__inherit)

{
  *__inherit = (*(uint *)((int)__attr + 8) & 3) >> 1;
  return 0;
}



/* FUNCTION pthread_attr_setinheritsched @ 420f7154 */

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
  if (1 < (uint)__inherit) {
    return 0x16;
  }
  if (__inherit == 0) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) & 0xfffffffd;
    return 0;
  }
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 2;
  return 0;
}



/* FUNCTION pthread_attr_getscope @ 420f7178 */

int pthread_attr_getscope(pthread_attr_t *__attr,int *__scope)

{
  *__scope = (*(uint *)((int)__attr + 8) & 7) >> 2;
  return 0;
}



/* FUNCTION pthread_attr_setscope @ 420f7184 */

int pthread_attr_setscope(pthread_attr_t *__attr,int __scope)

{
  int iVar1;
  
  if (__scope == 0) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) & 0xfffffffb;
    return 0;
  }
  if (__scope == 1) {
    iVar1 = 0x5f;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_attr_getstackaddr @ 420f71a0 */

int pthread_attr_getstackaddr(pthread_attr_t *__attr,void **__stackaddr)

{
  *__stackaddr = *(void **)(__attr->__size + 0x10);
  return 0;
}



/* FUNCTION pthread_attr_setstackaddr @ 420f71a8 */

int pthread_attr_setstackaddr(pthread_attr_t *__attr,void *__stackaddr)

{
  *(void **)((int)__attr + 0x10) = __stackaddr;
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
  return 0;
}



/* FUNCTION pthread_attr_getstacksize @ 420f71b8 */

int pthread_attr_getstacksize(pthread_attr_t *__attr,size_t *__stacksize)

{
  int iVar1;
  size_t sVar2;
  bool bVar3;
  
  sVar2 = *(size_t *)(__attr->__size + 0x14);
  if (sVar2 == 0) {
    do {
      ExclusiveAccess(0x421142d8);
      bVar3 = DAT_421142d8 == 0;
      if (!bVar3) goto LAB_420f71da;
      bVar3 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar3);
    DAT_421142d8 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f71da:
    if (!bVar3) {
      FUN_420fdabc();
    }
    sVar2 = DAT_42114354;
    iVar1 = DAT_421142d8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x421142d8);
      bVar3 = (bool)hasExclusiveAccess(0x421142d8);
    } while (!bVar3);
    DAT_421142d8 = 0;
    if (1 < iVar1) {
      FUN_420ffc30(&DAT_421142d8,0x81,1);
    }
  }
  *__stacksize = sVar2;
  return 0;
}



/* FUNCTION pthread_attr_setstacksize @ 420f7224 */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;
  
  if (__stacksize < 0x4000) {
    iVar1 = 0x16;
  }
  else {
    *(size_t *)((int)__attr + 0x14) = __stacksize;
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION pthread_attr_getstack @ 420f7234 */

int pthread_attr_getstack(pthread_attr_t *__attr,void **__stackaddr,size_t *__stacksize)

{
  size_t sVar1;
  
  sVar1 = *(size_t *)((int)__attr + 0x14);
  *__stackaddr = (void *)(*(int *)((int)__attr + 0x10) - sVar1);
  *__stacksize = sVar1;
  return 0;
}



/* FUNCTION pthread_attr_setstack @ 420f724c */

int pthread_attr_setstack(pthread_attr_t *__attr,void *__stackaddr,size_t __stacksize)

{
  if (__stacksize < 0x4000) {
    return 0x16;
  }
  *(size_t *)((int)__attr + 0x14) = __stacksize;
  *(size_t *)((int)__attr + 0x10) = (int)__stackaddr + __stacksize;
  *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
  return 0;
}



/* FUNCTION pthread_getattr_np @ 420f7270 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pthread_getattr_np(pthread_t __th,pthread_attr_t *__attr)

{
  int iVar1;
  cpu_set_t *__cpuset;
  FILE *__stream;
  __ssize_t _Var2;
  pthread_t pVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  cpu_set_t *__ptr;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_40;
  char *pcStack_3c;
  uint local_38;
  uint local_34;
  rlimit local_30;
  
  piVar8 = (int *)(__th + 0x214);
  do {
    ExclusiveAccess(piVar8);
    bVar12 = *piVar8 == 0;
    if (!bVar12) goto LAB_420f72a0;
    bVar12 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar12);
  *piVar8 = 1;
  DataMemoryBarrier(0x1b);
  bVar12 = true;
LAB_420f72a0:
  if (!bVar12) {
    FUN_420fdabc(piVar8);
  }
  __attr->__align = *(long *)(__th + 0x224);
  uVar9 = *(uint *)(__th + 0x88);
  pVar3 = *(pthread_t *)(__th + 0x21c);
  uVar4 = *(undefined4 *)(__th + 0x2ac);
  *(undefined4 *)(__attr->__size + 4) = *(undefined4 *)(__th + 0x228);
  *(uint *)(__attr->__size + 8) = uVar9;
  if (pVar3 == __th) {
    *(uint *)((int)__attr + 8) = uVar9 | 1;
  }
  iVar10 = *(int *)(__th + 0x2a0);
  *(undefined4 *)(__attr->__size + 0xc) = uVar4;
  if (iVar10 == 0) {
    __stream = fopen("/proc/self/maps","rce");
    if (__stream == (FILE *)0x0) {
      piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar10 = *piVar6;
    }
    else {
      iVar1 = getrlimit(RLIMIT_STACK,&local_30);
      uVar9 = __libc_stack_end;
      iVar10 = _strlen;
      if (iVar1 == 0) {
        uVar11 = __stream->_flags;
        __stream->_flags = uVar11 | 0x8000;
        local_40 = (char *)0x0;
        pcStack_3c = local_40;
        if ((uVar11 & 0x10) == 0) {
          uVar11 = 0;
          do {
            _Var2 = __getdelim(&local_40,(size_t *)&pcStack_3c,10,__stream);
            if (_Var2 < 1) break;
            iVar1 = __isoc99_sscanf(local_40,"%x-%x",&local_38,&local_34);
            if (iVar1 == 2) {
              if (__libc_stack_end < local_38) {
                uVar11 = local_34;
              }
              else {
                if (__libc_stack_end < local_34) {
                  uVar7 = -iVar10;
                  iVar10 = (uVar9 & uVar7) + iVar10;
                  *(int *)((int)__attr + 0x10) = iVar10;
                  uVar7 = (local_30.rlim_cur + iVar10) - local_34 & uVar7;
                  uVar9 = iVar10 - uVar11;
                  if (uVar7 <= iVar10 - uVar11) {
                    uVar9 = uVar7;
                  }
                  *(uint *)((int)__attr + 0x14) = uVar9;
                  iVar10 = 0;
                  goto LAB_420f7454;
                }
                uVar11 = local_34;
              }
            }
          } while (-1 < __stream->_flags << 0x1b);
        }
        iVar10 = 2;
LAB_420f7454:
        free(local_40);
      }
      else {
        piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar10 = *piVar6;
      }
      fclose(__stream);
    }
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
    if (iVar10 != 0) goto LAB_420f732a;
  }
  else {
    iVar5 = *(int *)(__th + 0x2a4);
    iVar1 = *(int *)(__th + 0x2a8);
    *(int *)((int)__attr + 0x10) = iVar10 + iVar5;
    *(int *)((int)__attr + 0x14) = iVar5 - iVar1;
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
  }
  uVar9 = 0x10;
  __ptr = (cpu_set_t *)0x0;
  do {
    uVar9 = uVar9 << 1;
    __cpuset = realloc(__ptr,uVar9);
    if (__cpuset == (cpu_set_t *)0x0) {
      iVar10 = 0xc;
      free(__ptr);
      goto LAB_420f732a;
    }
    iVar10 = pthread_getaffinity_np(__th,uVar9,__cpuset);
    __ptr = __cpuset;
  } while (uVar9 < 0x100000 && iVar10 == 0x16);
  if (iVar10 == 0) {
    *(cpu_set_t **)((int)__attr + 0x18) = __cpuset;
    *(uint *)((int)__attr + 0x1c) = uVar9;
  }
  else {
    free(__cpuset);
    if (iVar10 == 0x26) {
      __attr->__size[0x18] = '\0';
      __attr->__size[0x19] = '\0';
      __attr->__size[0x1a] = '\0';
      __attr->__size[0x1b] = '\0';
      __attr->__size[0x1c] = '\0';
      __attr->__size[0x1d] = '\0';
      __attr->__size[0x1e] = '\0';
      __attr->__size[0x1f] = '\0';
      iVar10 = 0;
    }
  }
LAB_420f732a:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    iVar1 = *piVar8;
    bVar12 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar12);
  *piVar8 = 0;
  if (iVar1 < 2) {
    return iVar10;
  }
  FUN_420ffc30(piVar8,0x81,1);
  return iVar10;
}



/* FUNCTION pthread_mutex_init @ 420f74b0 */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_1c;
  
  if (__mutexattr == (pthread_mutexattr_t *)0x0) {
    (__mutex->__data).__lock = 0;
    (__mutex->__data).__count = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    (__mutex->__data).__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    (__mutex->__data).__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    (__mutex->__data).__nusers = 0;
    (__mutex->__data).field5_0x14.__spins = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    uVar1 = 0;
    goto LAB_420f752c;
  }
  uVar1 = __mutexattr->__align & 0x30000000;
  if (uVar1 != 0) {
    if (uVar1 == 0x10000000) {
      iVar4 = DAT_42114300;
      if (DAT_42114300 == 0) {
        local_1c = DAT_42114300;
        uVar1 = FUN_420ffc30(&local_1c,7,0,0);
        if (uVar1 < 0xfffff001) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERROR_P (ret, err)","pthread_mutex_init.c",0x2f,
                        "prio_inherit_missing");
        }
        if (uVar1 == 0xffffffda) {
          DAT_42114300 = 0xffffffff;
          return 0x5f;
        }
        DAT_42114300 = 1;
        goto LAB_420f74c6;
      }
    }
    else {
      iVar4 = __mutexattr->__align << 1;
    }
    if (iVar4 < 0) {
      return 0x5f;
    }
  }
LAB_420f74c6:
  (__mutex->__data).__lock = 0;
  (__mutex->__data).__count = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  (__mutex->__data).__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  (__mutex->__data).__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__mutex->__data).__nusers = 0;
  (__mutex->__data).field5_0x14.__spins = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = __mutexattr->__align;
  uVar1 = uVar2 & 0xf000fff;
  if ((int)(uVar2 << 1) < 0) {
    if (((int)uVar2 < 0) && (DAT_4211432c < 0)) {
      return 0x5f;
    }
    uVar1 = uVar1 | 0x10;
  }
  if ((uVar2 & 0x30000000) == 0x10000000) {
    uVar1 = uVar1 | 0x20;
  }
  else if ((uVar2 & 0x30000000) == 0x20000000) {
    uVar3 = (uVar2 & 0xffffff) >> 0xc;
    uVar1 = uVar1 | 0x40;
    if (uVar3 == 0) {
      if (DAT_421122cc == -1) {
        FUN_420ff0c0();
        uVar2 = __mutexattr->__align;
      }
      iVar4 = 0;
      if (0 < DAT_421122cc) {
        iVar4 = DAT_421122cc << 0x13;
      }
      (__mutex->__data).__lock = iVar4;
    }
    else {
      (__mutex->__data).__lock = uVar3 << 0x13;
    }
  }
  if ((uVar2 & 0xc0000000) != 0) {
    uVar1 = uVar1 | 0x80;
  }
LAB_420f752c:
  (__mutex->__data).__kind = uVar1;
  return 0;
}



/* FUNCTION pthread_mutex_destroy @ 420f75d4 */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  if (((__mutex->__data).__kind << 0x1b < 0) || ((__mutex->__data).__nusers == 0)) {
    (__mutex->__data).__kind = -1;
    return 0;
  }
  return 0x10;
}



/* FUNCTION pthread_mutex_lock @ 420f7a2c */

/* WARNING: Type propagation algorithm not settling */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  _union_13 *p_Var7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar4 = (__mutex->__data).__kind;
  if ((uVar4 & 0x7c) != 0) {
    uVar1 = (__mutex->__data).__kind;
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar9 = *(uint *)(iVar5 + -0x458);
    switch(uVar1 & 0x7f) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      p_Var7 = &(__mutex->__data).field5_0x14;
      *(int **)(iVar5 + -0x448) = &p_Var7->__spins;
      uVar8 = 0;
      uVar1 = (__mutex->__data).__lock;
      do {
        if (uVar1 == 0) {
          do {
            ExclusiveAccess(__mutex);
            uVar1 = (__mutex->__data).__lock;
            if (uVar1 != 0) goto LAB_420f76fc;
            bVar10 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar10);
          (__mutex->__data).__lock = uVar9 | uVar8;
          DataMemoryBarrier(0x1b);
LAB_420f76fc:
          if (uVar1 == 0) {
            if ((__mutex->__data).__owner == 0x7ffffffe) {
              (__mutex->__data).__count = 0;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(__mutex);
                iVar3 = (__mutex->__data).__lock;
                bVar10 = (bool)hasExclusiveAccess(__mutex);
              } while (!bVar10);
              (__mutex->__data).__lock = 0;
              if (1 < iVar3) {
                FUN_420ffc30(__mutex,1,1,0,uVar4);
              }
              *(undefined4 *)(iVar5 + -0x448) = 0;
              return 0x83;
            }
            (__mutex->__data).__count = 1;
            (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
            *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
            *(undefined4 *)(iVar5 + -0x448) = 0;
            goto LAB_420f771e;
          }
        }
        if ((uVar1 & 0x40000000) == 0) {
          if ((uVar1 & 0x3fffffff) == uVar9) {
            uVar2 = (__mutex->__data).__kind & 0x7f;
            if (uVar2 == 0x12) {
              *(undefined4 *)(iVar5 + -0x448) = 0;
              return 0x23;
            }
            if (uVar2 == 0x11) {
              uVar4 = (__mutex->__data).__count;
              *(undefined4 *)(iVar5 + -0x448) = 0;
              goto joined_r0x420f7940;
            }
          }
          uVar2 = uVar1;
          if ((int)uVar1 < 0) {
LAB_420f78ac:
            FUN_420ffc30(__mutex,0,uVar2,0,uVar4);
            uVar8 = 0x80000000;
          }
          else {
            uVar2 = uVar1 | 0x80000000;
            do {
              ExclusiveAccess(__mutex);
              bVar10 = (__mutex->__data).__lock == uVar1;
              if (!bVar10) goto LAB_420f78a6;
              bVar10 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar10);
            (__mutex->__data).__lock = uVar2;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f78a6:
            if (bVar10) goto LAB_420f78ac;
          }
          uVar1 = (__mutex->__data).__lock;
        }
        else {
          do {
            ExclusiveAccess(__mutex);
            uVar2 = (__mutex->__data).__lock;
            if (uVar2 != uVar1) goto LAB_420f7906;
            bVar10 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar10);
          (__mutex->__data).__lock = uVar1 & 0x80000000 | uVar9 | uVar8;
          DataMemoryBarrier(0x1b);
LAB_420f7906:
          bVar10 = uVar1 == uVar2;
          uVar1 = uVar2;
          if (bVar10) {
            (__mutex->__data).__count = 1;
            (__mutex->__data).__owner = 0x7fffffff;
            (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
            *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
            *(undefined4 *)(iVar5 + -0x448) = 0;
            return 0x82;
          }
        }
      } while( true );
    default:
      return 0x16;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
      goto switchD_420f7610_caseD_20;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
      uVar4 = (__mutex->__data).__lock;
      if ((__mutex->__data).__owner == uVar9) {
        if ((uVar1 & 3) == 2) {
          return 0x23;
        }
        if ((uVar1 & 3) == 1) {
          if ((__mutex->__data).__count == 0xffffffff) {
            return 0xb;
          }
          (__mutex->__data).__count = (__mutex->__data).__count + 1;
          return 0;
        }
      }
      uVar1 = 0xffffffff;
LAB_420f7740:
      uVar8 = uVar4 >> 0x13;
      iVar5 = FUN_420ff3a8();
      if ((int)uVar8 < iVar5) {
        if (uVar1 == 0xffffffff) {
          return 0x16;
        }
        FUN_420ff0e0(uVar1,0xffffffff);
        return 0x16;
      }
      iVar5 = FUN_420ff0e0(uVar1,uVar8);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar1 = uVar8 * 0x80000;
      do {
        ExclusiveAccess(__mutex);
        uVar4 = (__mutex->__data).__lock;
        if (uVar4 != uVar1) goto LAB_420f7778;
        bVar10 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar10);
      (__mutex->__data).__lock = uVar1 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f7778:
      if (uVar1 != uVar4) {
        uVar2 = uVar1 | 2;
LAB_420f77b2:
        ExclusiveAccess(__mutex);
        uVar4 = (__mutex->__data).__lock;
        if (uVar4 == (uVar1 | 1)) goto code_r0x420f77ba;
        goto LAB_420f77c6;
      }
LAB_420f77d4:
      if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x24f,
                      "__pthread_mutex_lock_full");
      }
      goto LAB_420f77dc;
    }
  }
  if ((uVar4 & 0x17f) != 0) {
    uVar4 = uVar4 & 0x7f;
    if (uVar4 == 1) {
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if ((__mutex->__data).__owner == *(int *)(iVar5 + -0x458)) {
        if ((__mutex->__data).__count == 0xffffffff) {
          return 0xb;
        }
        (__mutex->__data).__count = (__mutex->__data).__count + 1;
        return 0;
      }
      do {
        ExclusiveAccess(__mutex);
        bVar10 = (__mutex->__data).__lock == 0;
        if (!bVar10) goto LAB_420f7aaa;
        bVar10 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar10);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar10 = true;
LAB_420f7aaa:
      if (!bVar10) {
        FUN_420fdaf0(__mutex,(__mutex->__data).__kind & 0x80);
      }
      if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x75,
                      "__pthread_mutex_lock");
      }
      (__mutex->__data).__count = 1;
      goto LAB_420f7a6a;
    }
    if (uVar4 == 3) {
      if (DAT_4211433c != 0) {
        do {
          ExclusiveAccess(__mutex);
          bVar10 = (__mutex->__data).__lock == 0;
          if (!bVar10) goto LAB_420f7b02;
          bVar10 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar10);
        (__mutex->__data).__lock = 1;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f7b02:
        if (!bVar10) {
          iVar5 = ((__mutex->__data).field5_0x14.__spins + 5) * 2;
          iVar3 = 0;
          if ((short)DAT_421122d0 <= iVar5) {
            iVar5 = (int)(short)DAT_421122d0;
          }
          do {
            iVar6 = iVar3 + 1;
            if (iVar5 <= iVar3) goto LAB_420f7ba2;
            do {
              ExclusiveAccess(__mutex);
              bVar10 = (__mutex->__data).__lock == 0;
              if (!bVar10) goto LAB_420f7b6a;
              bVar10 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar10);
            (__mutex->__data).__lock = 1;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f7b6a:
            iVar3 = iVar6;
          } while (!bVar10);
          goto LAB_420f7b6c;
        }
        goto LAB_420f7b04;
      }
    }
    else {
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (uVar4 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PTHREAD_MUTEX_TYPE (mutex) == PTHREAD_MUTEX_ERRORCHECK_NP",
                      "pthread_mutex_lock.c",0x95,"__pthread_mutex_lock");
      }
      if ((__mutex->__data).__owner == *(int *)(iVar5 + -0x458)) {
        return 0x23;
      }
    }
  }
  do {
    ExclusiveAccess(__mutex);
    bVar10 = (__mutex->__data).__lock == 0;
    if (!bVar10) goto LAB_420f7a58;
    bVar10 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar10);
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_420f7a58:
  if (!bVar10) {
    FUN_420fdaf0(__mutex,(__mutex->__data).__kind & 0x80);
  }
  if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x51,"__pthread_mutex_lock");
  }
  goto LAB_420f7a62;
code_r0x420f77ba:
  bVar10 = (bool)hasExclusiveAccess(__mutex);
  if (!bVar10) goto LAB_420f77b2;
  (__mutex->__data).__lock = uVar2;
  DataMemoryBarrier(0x1b);
LAB_420f77c6:
  if ((uVar4 & 0xfff80000) == uVar1) {
    if (uVar1 != uVar4) {
      FUN_420ffc30(__mutex,~(__mutex->__data).__kind & 0x80);
      uVar2 = extraout_r2;
    }
    do {
      ExclusiveAccess(__mutex);
      uVar4 = (__mutex->__data).__lock;
      if (uVar4 != uVar1) goto LAB_420f77ae;
      bVar10 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar10);
    (__mutex->__data).__lock = uVar2;
    DataMemoryBarrier(0x1b);
LAB_420f77ae:
    if (uVar1 == uVar4) goto LAB_420f77d4;
    goto LAB_420f77b2;
  }
  uVar1 = uVar8;
  goto LAB_420f7740;
switchD_420f7610_caseD_20:
  uVar8 = uVar1 & 0x10;
  uVar1 = uVar1 & 3;
  if (uVar8 != 0) {
    *(uint *)(iVar5 + -0x448) = (uint)&(__mutex->__data).field5_0x14 | 1;
  }
  if (((__mutex->__data).__lock & 0x3fffffffU) == uVar9) {
    if (uVar1 == 2) {
      *(undefined4 *)(iVar5 + -0x448) = 0;
      return 0x23;
    }
    if (uVar1 == 1) {
      uVar4 = (__mutex->__data).__count;
      *(undefined4 *)(iVar5 + -0x448) = 0;
joined_r0x420f7940:
      if (uVar4 == 0xffffffff) {
        return 0xb;
      }
      (__mutex->__data).__count = uVar4 + 1;
      return 0;
    }
  }
  do {
    ExclusiveAccess(__mutex);
    iVar3 = (__mutex->__data).__lock;
    if (iVar3 != 0) goto LAB_420f7680;
    bVar10 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar10);
  (__mutex->__data).__lock = uVar9;
  DataMemoryBarrier(0x1b);
LAB_420f7680:
  if (iVar3 == 0) {
    if (uVar8 == 0) goto LAB_420f77dc;
  }
  else {
    uVar2 = 6;
    if (uVar8 == 0) {
      uVar2 = (__mutex->__data).__kind & 0x80U ^ 0x86;
    }
    uVar2 = FUN_420ffc30(__mutex,uVar2,1,0,uVar4);
    if ((0xfffff000 < uVar2) && ((uVar2 & 0xffffffdf) == 0xffffffdd)) {
      if (uVar2 == 0xffffffdd) {
        if (uVar1 - 1 < 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                        ,"pthread_mutex_lock.c",0x1ac,"__pthread_mutex_lock_full");
        }
      }
      else if (uVar8 != 0 && uVar2 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust","pthread_mutex_lock.c"
                      ,0x1b1,"__pthread_mutex_lock_full");
      }
      do {
        __pause_nocancel();
      } while( true );
    }
    uVar1 = (__mutex->__data).__lock;
    if (uVar8 == 0) {
      if ((int)(uVar1 << 1) < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_lock.c",0x1ba,
                      "__pthread_mutex_lock_full");
      }
LAB_420f77dc:
      (__mutex->__data).__count = 1;
      goto LAB_420f771e;
    }
    if ((int)(uVar1 << 1) < 0) {
      do {
        do {
          ExclusiveAccess(__mutex);
          bVar10 = (__mutex->__data).__lock == uVar1;
          if (!bVar10) goto LAB_420f785a;
          bVar10 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar10);
        (__mutex->__data).__lock = uVar1 & 0xbfffffff;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f785a:
        if (bVar10) {
          (__mutex->__data).__count = 1;
          (__mutex->__data).__owner = 0x7fffffff;
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
          *(uint *)(iVar5 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          return 0x82;
        }
        uVar1 = (__mutex->__data).__lock;
      } while( true );
    }
  }
  if ((__mutex->__data).__owner == 0x7ffffffe) {
    (__mutex->__data).__count = 0;
    FUN_420ffc30(__mutex,7,0,0,uVar4);
    *(undefined4 *)(iVar5 + -0x448) = extraout_r2_00;
    return 0x83;
  }
  (__mutex->__data).__count = 1;
  (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
  *(uint *)(iVar5 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
  *(undefined4 *)(iVar5 + -0x448) = 0;
LAB_420f771e:
  (__mutex->__data).__owner = uVar9;
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
  while (bVar10 = (bool)hasExclusiveAccess(__mutex), !bVar10) {
LAB_420f7ba2:
    ExclusiveAccess(__mutex);
    bVar10 = (__mutex->__data).__lock == 0;
    if (!bVar10) goto LAB_420f7bb6;
  }
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_420f7bb6:
  if (!bVar10) {
    FUN_420fdaf0(__mutex,(__mutex->__data).__kind & 0x80);
  }
LAB_420f7b6c:
  iVar6 = iVar6 - (__mutex->__data).field5_0x14.__spins;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  (__mutex->__data).field5_0x14.__spins = (__mutex->__data).field5_0x14.__spins + (iVar6 >> 3);
LAB_420f7b04:
  if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x90,"__pthread_mutex_lock");
  }
LAB_420f7a62:
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_420f7a6a:
  (__mutex->__data).__owner = *(int *)(iVar5 + -0x458);
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
}



/* FUNCTION pthread_mutex_trylock @ 420f7c10 */

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  _union_13 *p_Var7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = (__mutex->__data).__kind;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = uVar2 & 0x17f;
  uVar6 = *(uint *)(iVar5 + -0x458);
  if (0x43 < uVar3) {
    if (uVar3 == 0x100) {
      do {
        ExclusiveAccess(__mutex);
        bVar9 = (__mutex->__data).__lock == 0;
        if (!bVar9) goto LAB_420f7d06;
        bVar9 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar9);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f7d06:
      if (bVar9) {
        return 0;
      }
      return 0x10;
    }
    if (uVar3 != 0x101) {
      return 0x16;
    }
switchD_420f7c32_caseD_1:
    if ((__mutex->__data).__owner != uVar6) {
      do {
        ExclusiveAccess(__mutex);
        bVar9 = (__mutex->__data).__lock == 0;
        if (!bVar9) goto LAB_420f7d38;
        bVar9 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar9);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f7d38:
      if (bVar9) {
        (__mutex->__data).__count = 1;
        (__mutex->__data).__owner = uVar6;
        (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
        return 0;
      }
      return 0x10;
    }
LAB_420f7ee8:
    if ((__mutex->__data).__count == 0xffffffff) {
      return 0xb;
    }
    (__mutex->__data).__count = (__mutex->__data).__count + 1;
    return 0;
  }
  switch(uVar3) {
  case 0:
  case 2:
  case 3:
    do {
      ExclusiveAccess(__mutex);
      bVar9 = (__mutex->__data).__lock == 0;
      if (!bVar9) goto LAB_420f7cda;
      bVar9 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar9);
    (__mutex->__data).__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar9 = true;
LAB_420f7cda:
    if (bVar9) {
      (__mutex->__data).__owner = uVar6;
      (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
      return 0;
    }
    return 0x10;
  case 1:
    goto switchD_420f7c32_caseD_1;
  default:
    return 0x16;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    p_Var7 = &(__mutex->__data).field5_0x14;
    *(int **)(iVar5 + -0x448) = &p_Var7->__spins;
    uVar2 = (__mutex->__data).__lock;
    do {
      while ((uVar2 & 0x40000000) != 0) {
        do {
          ExclusiveAccess(__mutex);
          uVar3 = (__mutex->__data).__lock;
          if (uVar3 != uVar2) goto LAB_420f7e8c;
          bVar9 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar9);
        (__mutex->__data).__lock = uVar2 & 0x80000000 | uVar6;
        DataMemoryBarrier(0x1b);
LAB_420f7e8c:
        bVar9 = uVar2 == uVar3;
        uVar2 = uVar3;
        if (bVar9) {
          (__mutex->__data).__count = 1;
          (__mutex->__data).__owner = 0x7fffffff;
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
          *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          return 0x82;
        }
      }
      if ((uVar2 & 0x3fffffff) == uVar6) {
        uVar2 = (__mutex->__data).__kind & 0x7f;
        if (uVar2 == 0x12) {
          *(undefined4 *)(iVar5 + -0x448) = 0;
          return 0x23;
        }
        if (uVar2 == 0x11) {
          uVar2 = (__mutex->__data).__count;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          goto joined_r0x420f7ffc;
        }
      }
      do {
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 != 0) goto LAB_420f7eb4;
        bVar9 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar9);
      (__mutex->__data).__lock = uVar6;
      DataMemoryBarrier(0x1b);
LAB_420f7eb4:
      if (uVar2 == 0) {
        if ((__mutex->__data).__owner != 0x7ffffffe) {
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
          *(int **)(iVar5 + -0x450) = &p_Var7->__spins;
          uVar2 = (__mutex->__data).__nusers;
          *(undefined4 *)(iVar5 + -0x448) = 0;
          (__mutex->__data).__owner = uVar6;
          (__mutex->__data).__nusers = uVar2 + 1;
          (__mutex->__data).__count = 1;
          return 0;
        }
        goto LAB_420f7ec6;
      }
      if ((uVar2 & 0x40000000) == 0) goto LAB_420f7fa6;
      if ((__mutex->__data).__owner == 0x7ffffffe) {
LAB_420f7ec6:
        (__mutex->__data).__count = 0;
        if (uVar6 == uVar2) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(__mutex);
            iVar1 = (__mutex->__data).__lock;
            bVar9 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar9);
          (__mutex->__data).__lock = 0;
          if (1 < iVar1) {
            FUN_420ffc30(__mutex,1,1);
          }
        }
        *(undefined4 *)(iVar5 + -0x448) = 0;
        return 0x83;
      }
    } while( true );
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    uVar3 = uVar2 & 0x10;
    if (uVar3 != 0) {
      *(uint *)(iVar5 + -0x448) = (uint)&(__mutex->__data).field5_0x14 | 1;
    }
    if (((__mutex->__data).__lock & 0x3fffffffU) == uVar6) {
      if ((uVar2 & 3) == 2) {
        *(undefined4 *)(iVar5 + -0x448) = 0;
        return 0x23;
      }
      if ((uVar2 & 3) == 1) {
        uVar2 = (__mutex->__data).__count;
        *(undefined4 *)(iVar5 + -0x448) = 0;
joined_r0x420f7ffc:
        if (uVar2 == 0xffffffff) {
          return 0xb;
        }
        (__mutex->__data).__count = uVar2 + 1;
        return 0;
      }
    }
    do {
      ExclusiveAccess(__mutex);
      uVar2 = (__mutex->__data).__lock;
      if (uVar2 != 0) goto LAB_420f7de6;
      bVar9 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar9);
    (__mutex->__data).__lock = uVar6;
    DataMemoryBarrier(0x1b);
LAB_420f7de6:
    if (uVar2 == 0) {
      if (uVar3 == 0) goto LAB_420f7e4a;
    }
    else {
      if ((uVar2 & 0x40000000) == 0) {
LAB_420f7fa6:
        *(undefined4 *)(iVar5 + -0x448) = 0;
        return 0x10;
      }
      if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust","pthread_mutex_trylock.c",0x124,"__pthread_mutex_trylock");
      }
      iVar1 = FUN_420ffc30(__mutex,8,0,0);
      if (iVar1 == -0xb) {
        *(undefined4 *)(iVar5 + -0x448) = extraout_r2;
        return 0x10;
      }
      uVar2 = (__mutex->__data).__lock;
      if ((int)(uVar2 << 1) < 0) {
        do {
          do {
            ExclusiveAccess(__mutex);
            bVar9 = (__mutex->__data).__lock == uVar2;
            if (!bVar9) goto LAB_420f7f2e;
            bVar9 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar9);
          (__mutex->__data).__lock = uVar2 & 0xbfffffff;
          DataMemoryBarrier(0x1b);
          bVar9 = true;
LAB_420f7f2e:
          if (bVar9) {
            (__mutex->__data).__count = 1;
            (__mutex->__data).__owner = 0x7fffffff;
            (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
            *(int **)(iVar5 + -0x450) = &(__mutex->__data).field5_0x14.__spins;
            *(undefined4 *)(iVar5 + -0x448) = 0;
            return 0x82;
          }
          uVar2 = (__mutex->__data).__lock;
        } while( true );
      }
    }
    if ((__mutex->__data).__owner == 0x7ffffffe) {
      (__mutex->__data).__count = 0;
      FUN_420ffc30(__mutex,7,0,0);
      *(undefined4 *)(iVar5 + -0x448) = extraout_r2_00;
      return 0x83;
    }
    (__mutex->__data).field5_0x14.__spins = *(int *)(iVar5 + -0x450);
    *(uint *)(iVar5 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
    *(undefined4 *)(iVar5 + -0x448) = 0;
LAB_420f7e4a:
    (__mutex->__data).__owner = uVar6;
    (__mutex->__data).__count = 1;
    (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
    return 0;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
    uVar3 = (__mutex->__data).__lock;
    if ((__mutex->__data).__owner != uVar6) {
LAB_420f7d52:
      uVar2 = 0xffffffff;
      do {
        uVar8 = uVar3 >> 0x13;
        iVar5 = FUN_420ff3a8();
        if ((int)uVar8 < iVar5) {
          if (uVar2 == 0xffffffff) {
            return 0x16;
          }
          FUN_420ff0e0(uVar2,0xffffffff);
          return 0x16;
        }
        iVar5 = FUN_420ff0e0(uVar2,uVar8);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar4 = uVar8 * 0x80000;
        do {
          ExclusiveAccess(__mutex);
          uVar3 = (__mutex->__data).__lock;
          if (uVar3 != uVar4) goto LAB_420f7d86;
          bVar9 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar9);
        (__mutex->__data).__lock = uVar4 | 1;
        DataMemoryBarrier(0x1b);
LAB_420f7d86:
        if (uVar4 == uVar3) {
          if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("mutex->__data.__owner == 0","pthread_mutex_trylock.c",0x1be,
                          "__pthread_mutex_trylock");
          }
          (__mutex->__data).__owner = uVar6;
          (__mutex->__data).__count = 1;
          (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
          return 0;
        }
        uVar2 = uVar8;
        if ((uVar3 & 0xfff80000) == uVar4) {
          FUN_420ff0e0(uVar8,0xffffffff);
          return 0x10;
        }
      } while( true );
    }
    if ((uVar2 & 3) == 2) {
      return 0x23;
    }
    if ((uVar2 & 3) != 1) goto LAB_420f7d52;
    goto LAB_420f7ee8;
  }
}



/* FUNCTION pthread_mutex_clocklock @ 420f8794 */

/* WARNING: Type propagation algorithm not settling */

int pthread_mutex_clocklock(uint *param_1,uint param_2,int *param_3)

{
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar12;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (1 < param_2) {
    return 0x16;
  }
  uVar3 = param_1[3];
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *(uint *)(iVar7 + -0x458);
  uVar1 = uVar3 & 0x17f;
  if (0x43 < uVar1) {
    if (uVar1 == 0x100) {
      do {
        ExclusiveAccess(param_1);
        bVar11 = *param_1 == 0;
        if (!bVar11) goto LAB_420f8170;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_420f8170:
      if (!bVar11) {
        iVar7 = FUN_420fdb28();
        return iVar7;
      }
      return 0;
    }
    if (uVar1 != 0x101) {
      return 0x16;
    }
switchD_420f8092_caseD_1:
    if (param_1[2] == uVar8) {
LAB_420f84a8:
      if (param_1[1] == 0xffffffff) {
        return 0xb;
      }
      param_1[1] = param_1[1] + 1;
      return 0;
    }
    do {
      ExclusiveAccess(param_1);
      bVar11 = *param_1 == 0;
      if (!bVar11) goto LAB_420f81ac;
      bVar11 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar11);
    *param_1 = 1;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420f81ac:
    if ((!bVar11) && (iVar7 = FUN_420fdb28(param_1,param_2,param_3,param_1[3] & 0x80), iVar7 != 0))
    {
      return iVar7;
    }
LAB_420f81b0:
    param_1[1] = 1;
    goto LAB_420f8140;
  }
  switch(uVar1) {
  case 0:
    break;
  case 1:
    goto switchD_420f8092_caseD_1;
  case 2:
    if (param_1[2] == uVar8) {
      return 0x23;
    }
    break;
  case 3:
    if (DAT_4211433c != 0) {
      do {
        ExclusiveAccess(param_1);
        bVar11 = *param_1 == 0;
        if (!bVar11) goto LAB_420f8436;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_420f8436:
      if (bVar11) goto LAB_420f8140;
      iVar7 = (param_1[5] + 5) * 2;
      iVar5 = 0;
      if ((short)DAT_421122d0 <= iVar7) {
        iVar7 = (int)(short)DAT_421122d0;
      }
      do {
        iVar6 = iVar5 + 1;
        if (iVar7 <= iVar5) goto LAB_420f86de;
        do {
          ExclusiveAccess(param_1);
          bVar11 = *param_1 == 0;
          if (!bVar11) goto LAB_420f8474;
          bVar11 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar11);
        *param_1 = 1;
        DataMemoryBarrier(0x1b);
        bVar11 = true;
LAB_420f8474:
        iVar5 = iVar6;
      } while (!bVar11);
      iVar7 = 0;
      goto LAB_420f8478;
    }
    break;
  default:
    return 0x16;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    puVar2 = param_1 + 5;
    *(uint **)(iVar7 + -0x448) = puVar2;
    uVar1 = *param_1;
    if (param_2 == 0) {
      uVar3 = 0x100;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = uVar3 ^ 9;
    uVar9 = 0;
LAB_420f83d0:
    do {
      uVar4 = uVar1;
      if (uVar1 == 0) {
        do {
          ExclusiveAccess(param_1);
          uVar4 = *param_1;
          if (uVar4 != 0) goto LAB_420f83ee;
          bVar11 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar11);
        *param_1 = uVar8 | uVar9;
        DataMemoryBarrier(0x1b);
LAB_420f83ee:
        if (uVar4 == 0) {
          if (param_1[2] == 0x7ffffffe) {
            param_1[1] = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(param_1);
              uVar1 = *param_1;
              bVar11 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar11);
            *param_1 = 0;
            if (1 < (int)uVar1) {
              FUN_420ffc30(param_1,1,1);
            }
            *(undefined4 *)(iVar7 + -0x448) = 0;
            return 0x83;
          }
          param_1[1] = 1;
          param_1[5] = *(uint *)(iVar7 + -0x450);
          *(uint **)(iVar7 + -0x450) = puVar2;
          *(undefined4 *)(iVar7 + -0x448) = 0;
          goto LAB_420f8140;
        }
      }
      if ((uVar4 & 0x40000000) == 0) {
        if ((uVar4 & 0x3fffffff) == uVar8) {
          if ((param_1[3] & 0x7f) == 0x12) {
            *(undefined4 *)(iVar7 + -0x448) = 0;
            return 0x23;
          }
          if ((param_1[3] & 0x7f) == 0x11) {
            uVar1 = param_1[1];
            *(undefined4 *)(iVar7 + -0x448) = 0;
            goto joined_r0x420f8640;
          }
        }
        if (999999999 < (uint)param_3[1]) {
          return 0x16;
        }
        if (*param_3 < 0) {
          return 0x6e;
        }
        uVar1 = uVar4;
        if (-1 < (int)uVar4) {
          uVar1 = uVar4 | 0x80000000;
          do {
            ExclusiveAccess(param_1);
            bVar11 = *param_1 == uVar4;
            if (!bVar11) goto LAB_420f85ee;
            bVar11 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar11);
          *param_1 = uVar1;
          DataMemoryBarrier(0x1b);
          bVar11 = true;
LAB_420f85ee:
          if (!bVar11) {
            uVar1 = *param_1;
            goto LAB_420f83d0;
          }
        }
        if (param_2 < 2) {
          uVar12 = FUN_420ffc30(param_1,uVar3,uVar1,param_3);
          uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
          if ((0xfffff000 < (uint)uVar12) && ((uint)uVar12 == 0xffffff92)) {
            return 0x6e;
          }
        }
        uVar1 = *param_1;
        uVar9 = 0x80000000;
        goto LAB_420f83d0;
      }
      do {
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 != uVar4) goto LAB_420f856e;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar4 & 0x80000000 | uVar8 | uVar9;
      DataMemoryBarrier(0x1b);
LAB_420f856e:
      if (uVar4 == uVar1) {
        param_1[1] = 1;
        param_1[2] = 0x7fffffff;
        param_1[5] = *(uint *)(iVar7 + -0x450);
        *(uint **)(iVar7 + -0x450) = puVar2;
        *(undefined4 *)(iVar7 + -0x448) = 0;
        return 0x82;
      }
    } while( true );
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    uVar1 = uVar3 & 3;
    uVar3 = uVar3 & 0x10;
    if (uVar3 != 0) {
      *(uint *)(iVar7 + -0x448) = (uint)(param_1 + 5) | 1;
    }
    if ((*param_1 & 0x3fffffff) == uVar8) {
      if (uVar1 == 2) {
        *(undefined4 *)(iVar7 + -0x448) = 0;
        return 0x23;
      }
      if (uVar1 == 1) {
        uVar1 = param_1[1];
        *(undefined4 *)(iVar7 + -0x448) = 0;
joined_r0x420f8640:
        if (uVar1 == 0xffffffff) {
          return 0xb;
        }
        param_1[1] = uVar1 + 1;
        return 0;
      }
    }
    do {
      ExclusiveAccess(param_1);
      uVar9 = *param_1;
      if (uVar9 != 0) goto LAB_420f830c;
      bVar11 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar11);
    *param_1 = uVar8;
    DataMemoryBarrier(0x1b);
LAB_420f830c:
    if (uVar9 == 0) {
      if (uVar3 != 0) goto LAB_420f84e2;
    }
    else {
      uVar9 = 6;
      if (uVar3 == 0) {
        uVar9 = param_1[3] & 0x80 ^ 0x86;
      }
      uVar9 = FUN_420ffc30(param_1,uVar9,1,param_3);
      if (0xfffff000 < uVar9) {
        if (uVar9 != 0xffffff92) {
          if ((uVar9 & 0xffffffdf) != 0xffffffdd) {
            return -uVar9;
          }
          if (uVar9 == 0xffffffdd) {
            if (uVar1 - 1 <= extraout_r2) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                            ,"pthread_mutex_timedlock.c",0x18a,"__pthread_mutex_clocklock_common");
            }
          }
          else if (uVar3 != 0 && uVar9 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                          "pthread_mutex_timedlock.c",399,"__pthread_mutex_clocklock_common");
          }
          FUN_420ffc30(param_2,&local_30);
          local_34 = param_3[1] - local_2c;
          local_38 = *param_3 - local_30;
          if (local_34 < 0) {
            local_38 = local_38 + -1;
            local_34 = local_34 + 1000000000;
          }
          if (-1 < local_38) {
            do {
              iVar7 = __nanosleep_nocancel(&local_38,&local_38);
            } while (iVar7 != 0);
          }
        }
        return 0x6e;
      }
      if (uVar3 != 0) {
        if ((int)(*param_1 << 1) < 0) {
          do {
            do {
              ExclusiveAccess(param_1);
              bVar11 = *param_1 == *param_1;
              if (!bVar11) goto LAB_420f8596;
              bVar11 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar11);
            *param_1 = *param_1 & 0xbfffffff;
            DataMemoryBarrier(0x1b);
            bVar11 = true;
LAB_420f8596:
            if (bVar11) {
              param_1[1] = 1;
              param_1[2] = 0x7fffffff;
              param_1[5] = *(uint *)(iVar7 + -0x450);
              *(uint *)(iVar7 + -0x450) = (uint)(param_1 + 5) | 1;
              *(undefined4 *)(iVar7 + -0x448) = 0;
              return 0x82;
            }
          } while( true );
        }
LAB_420f84e2:
        if (param_1[2] == 0x7ffffffe) {
          param_1[1] = 0;
          FUN_420ffc30(param_1,7,0,0);
          *(undefined4 *)(iVar7 + -0x448) = extraout_r2_00;
          return 0x83;
        }
        param_1[1] = 1;
        param_1[5] = *(uint *)(iVar7 + -0x450);
        *(uint *)(iVar7 + -0x450) = (uint)(param_1 + 5) | 1;
        *(undefined4 *)(iVar7 + -0x448) = 0;
        goto LAB_420f8140;
      }
      if ((int)(*param_1 << 1) < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_timedlock.c",0x1ac
                      ,"__pthread_mutex_clocklock_common");
      }
    }
    goto LAB_420f81b0;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
    uVar1 = *param_1;
    if (param_1[2] != uVar8) {
LAB_420f81d8:
      uVar3 = 0xffffffff;
LAB_420f81f0:
      uVar9 = uVar1 >> 0x13;
      iVar7 = FUN_420ff3a8();
      if ((int)uVar9 < iVar7) {
        if (uVar3 == 0xffffffff) {
          return 0x16;
        }
        iVar7 = 0x16;
LAB_420f8514:
        FUN_420ff0e0(uVar3,0xffffffff);
        return iVar7;
      }
      iVar7 = FUN_420ff0e0(uVar3,uVar9);
      if (iVar7 != 0) {
        return iVar7;
      }
      uVar4 = uVar9 * 0x80000;
      do {
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 != uVar4) goto LAB_420f8228;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar4 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f8228:
      if (uVar4 != uVar1) {
        uVar10 = uVar4 | 2;
LAB_420f82b6:
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 == (uVar4 | 1)) goto code_r0x420f82be;
        goto LAB_420f82ca;
      }
LAB_420f84bc:
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_timedlock.c",0x25b,
                      "__pthread_mutex_clocklock_common");
      }
      goto LAB_420f81b0;
    }
    if ((uVar3 & 3) == 2) {
      return 0x23;
    }
    if ((uVar3 & 3) != 1) goto LAB_420f81d8;
    goto LAB_420f84a8;
  }
  do {
    ExclusiveAccess(param_1);
    bVar11 = *param_1 == 0;
    if (!bVar11) goto LAB_420f813e;
    bVar11 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar11);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_420f813e:
  if (bVar11) goto LAB_420f8140;
  iVar7 = FUN_420fdb28(param_1,param_2,param_3,param_1[3] & 0x80);
  goto joined_r0x420f8488;
code_r0x420f82be:
  bVar11 = (bool)hasExclusiveAccess(param_1);
  if (bVar11) {
    *param_1 = uVar10;
    DataMemoryBarrier(0x1b);
LAB_420f82ca:
    uVar3 = uVar9;
    if ((uVar1 & 0xfff80000) == uVar4) {
      if (uVar4 != uVar1) {
        if (999999999 < (uint)param_3[1]) {
          iVar7 = 0x16;
          goto LAB_420f8514;
        }
        __gettimeofday(&local_38,0);
        local_2c = local_34 * -1000 + param_3[1];
        local_30 = *param_3 - local_38;
        if (local_2c < 0) {
          local_30 = local_30 + -1;
          local_2c = local_2c + 1000000000;
        }
        if (local_30 < 0) {
          iVar7 = 0x6e;
          goto LAB_420f8514;
        }
        FUN_420ffc30(param_1,~param_1[3] & 0x80,uVar10,&local_30);
      }
      do {
        ExclusiveAccess(param_1);
        uVar1 = *param_1;
        if (uVar1 != uVar4) goto LAB_420f82b0;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar10;
      DataMemoryBarrier(0x1b);
LAB_420f82b0:
      if (uVar4 == uVar1) goto LAB_420f84bc;
      goto LAB_420f82b6;
    }
    goto LAB_420f81f0;
  }
  goto LAB_420f82b6;
  while (bVar11 = (bool)hasExclusiveAccess(param_1), !bVar11) {
LAB_420f86de:
    ExclusiveAccess(param_1);
    bVar11 = *param_1 == 0;
    if (!bVar11) goto LAB_420f86f2;
  }
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_420f86f2:
  if (bVar11) {
    iVar6 = iVar6 - param_1[5];
    if (iVar6 < 0) {
      iVar6 = iVar6 + 7;
    }
    param_1[5] = param_1[5] + (iVar6 >> 3);
    goto LAB_420f8140;
  }
  iVar7 = FUN_420fdb28(param_1,param_2,param_3,param_1[3] & 0x80);
LAB_420f8478:
  iVar6 = iVar6 - param_1[5];
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  param_1[5] = param_1[5] + (iVar6 >> 3);
joined_r0x420f8488:
  if (iVar7 != 0) {
    return iVar7;
  }
LAB_420f8140:
  param_1[2] = uVar8;
  param_1[4] = param_1[4] + 1;
  return 0;
}



/* FUNCTION pthread_mutex_timedlock @ 420f87a0 */

/* WARNING: Removing unreachable block (ram,0x420f83c8) */
/* WARNING: Type propagation algorithm not settling */

int pthread_mutex_timedlock(pthread_mutex_t *__mutex,timespec *__abstime)

{
  undefined4 uVar1;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  int iVar3;
  _union_13 *p_Var4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar13;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar5 = (__mutex->__data).__kind;
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *(uint *)(iVar8 + -0x458);
  uVar2 = uVar5 & 0x17f;
  if (0x43 < uVar2) {
    if (uVar2 == 0x100) {
      do {
        ExclusiveAccess(__mutex);
        bVar12 = (__mutex->__data).__lock == 0;
        if (!bVar12) goto LAB_420f8170;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar12 = true;
LAB_420f8170:
      if (!bVar12) {
        iVar8 = FUN_420fdb28();
        return iVar8;
      }
      return 0;
    }
    if (uVar2 != 0x101) {
      return 0x16;
    }
switchD_420f8092_caseD_1:
    if ((__mutex->__data).__owner == uVar9) {
LAB_420f84a8:
      if ((__mutex->__data).__count == 0xffffffff) {
        return 0xb;
      }
      (__mutex->__data).__count = (__mutex->__data).__count + 1;
      return 0;
    }
    do {
      ExclusiveAccess(__mutex);
      bVar12 = (__mutex->__data).__lock == 0;
      if (!bVar12) goto LAB_420f81ac;
      bVar12 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar12);
    (__mutex->__data).__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_420f81ac:
    if ((!bVar12) &&
       (iVar8 = FUN_420fdb28(__mutex,0,__abstime,(__mutex->__data).__kind & 0x80), iVar8 != 0)) {
      return iVar8;
    }
LAB_420f81b0:
    (__mutex->__data).__count = 1;
    goto LAB_420f8140;
  }
  switch(uVar2) {
  case 0:
    break;
  case 1:
    goto switchD_420f8092_caseD_1;
  case 2:
    if ((__mutex->__data).__owner == uVar9) {
      return 0x23;
    }
    break;
  case 3:
    if (DAT_4211433c != 0) {
      do {
        ExclusiveAccess(__mutex);
        bVar12 = (__mutex->__data).__lock == 0;
        if (!bVar12) goto LAB_420f8436;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = 1;
      DataMemoryBarrier(0x1b);
      bVar12 = true;
LAB_420f8436:
      if (bVar12) goto LAB_420f8140;
      iVar8 = ((__mutex->__data).field5_0x14.__spins + 5) * 2;
      iVar3 = 0;
      if ((short)DAT_421122d0 <= iVar8) {
        iVar8 = (int)(short)DAT_421122d0;
      }
      do {
        iVar7 = iVar3 + 1;
        if (iVar8 <= iVar3) goto LAB_420f86de;
        do {
          ExclusiveAccess(__mutex);
          bVar12 = (__mutex->__data).__lock == 0;
          if (!bVar12) goto LAB_420f8474;
          bVar12 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar12);
        (__mutex->__data).__lock = 1;
        DataMemoryBarrier(0x1b);
        bVar12 = true;
LAB_420f8474:
        iVar3 = iVar7;
      } while (!bVar12);
      iVar8 = 0;
      goto LAB_420f8478;
    }
    break;
  default:
    return 0x16;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    p_Var4 = &(__mutex->__data).field5_0x14;
    *(int **)(iVar8 + -0x448) = &p_Var4->__spins;
    uVar5 = (__mutex->__data).__lock;
    uVar1 = 0x109;
    uVar2 = 0;
LAB_420f83d0:
    do {
      uVar10 = uVar5;
      if (uVar5 == 0) {
        do {
          ExclusiveAccess(__mutex);
          uVar10 = (__mutex->__data).__lock;
          if (uVar10 != 0) goto LAB_420f83ee;
          bVar12 = (bool)hasExclusiveAccess(__mutex);
        } while (!bVar12);
        (__mutex->__data).__lock = uVar9 | uVar2;
        DataMemoryBarrier(0x1b);
LAB_420f83ee:
        if (uVar10 == 0) {
          if ((__mutex->__data).__owner == 0x7ffffffe) {
            (__mutex->__data).__count = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(__mutex);
              iVar3 = (__mutex->__data).__lock;
              bVar12 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar12);
            (__mutex->__data).__lock = 0;
            if (1 < iVar3) {
              FUN_420ffc30(__mutex,1,1);
            }
            *(undefined4 *)(iVar8 + -0x448) = 0;
            return 0x83;
          }
          (__mutex->__data).__count = 1;
          (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
          *(int **)(iVar8 + -0x450) = &p_Var4->__spins;
          *(undefined4 *)(iVar8 + -0x448) = 0;
          goto LAB_420f8140;
        }
      }
      if ((uVar10 & 0x40000000) == 0) {
        if ((uVar10 & 0x3fffffff) == uVar9) {
          uVar5 = (__mutex->__data).__kind & 0x7f;
          if (uVar5 == 0x12) {
            *(undefined4 *)(iVar8 + -0x448) = 0;
            return 0x23;
          }
          if (uVar5 == 0x11) {
            uVar2 = (__mutex->__data).__count;
            *(undefined4 *)(iVar8 + -0x448) = 0;
            goto joined_r0x420f8640;
          }
        }
        if (999999999 < (uint)__abstime->tv_nsec) {
          return 0x16;
        }
        if (__abstime->tv_sec < 0) {
          return 0x6e;
        }
        uVar5 = uVar10;
        if (-1 < (int)uVar10) {
          uVar5 = uVar10 | 0x80000000;
          do {
            ExclusiveAccess(__mutex);
            bVar12 = (__mutex->__data).__lock == uVar10;
            if (!bVar12) goto LAB_420f85ee;
            bVar12 = (bool)hasExclusiveAccess(__mutex);
          } while (!bVar12);
          (__mutex->__data).__lock = uVar5;
          DataMemoryBarrier(0x1b);
          bVar12 = true;
LAB_420f85ee:
          if (!bVar12) {
            uVar5 = (__mutex->__data).__lock;
            goto LAB_420f83d0;
          }
        }
        uVar13 = FUN_420ffc30(__mutex,uVar1,uVar5,__abstime);
        uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((0xfffff000 < (uint)uVar13) && ((uint)uVar13 == 0xffffff92)) {
          return 0x6e;
        }
        uVar5 = (__mutex->__data).__lock;
        uVar2 = 0x80000000;
        goto LAB_420f83d0;
      }
      do {
        ExclusiveAccess(__mutex);
        uVar5 = (__mutex->__data).__lock;
        if (uVar5 != uVar10) goto LAB_420f856e;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = uVar10 & 0x80000000 | uVar9 | uVar2;
      DataMemoryBarrier(0x1b);
LAB_420f856e:
      if (uVar10 == uVar5) {
        (__mutex->__data).__count = 1;
        (__mutex->__data).__owner = 0x7fffffff;
        (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
        *(int **)(iVar8 + -0x450) = &p_Var4->__spins;
        *(undefined4 *)(iVar8 + -0x448) = 0;
        return 0x82;
      }
    } while( true );
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    uVar2 = uVar5 & 3;
    uVar5 = uVar5 & 0x10;
    if (uVar5 != 0) {
      *(uint *)(iVar8 + -0x448) = (uint)&(__mutex->__data).field5_0x14 | 1;
    }
    if (((__mutex->__data).__lock & 0x3fffffffU) == uVar9) {
      if (uVar2 == 2) {
        *(undefined4 *)(iVar8 + -0x448) = 0;
        return 0x23;
      }
      if (uVar2 == 1) {
        uVar2 = (__mutex->__data).__count;
        *(undefined4 *)(iVar8 + -0x448) = 0;
joined_r0x420f8640:
        if (uVar2 == 0xffffffff) {
          return 0xb;
        }
        (__mutex->__data).__count = uVar2 + 1;
        return 0;
      }
    }
    do {
      ExclusiveAccess(__mutex);
      iVar3 = (__mutex->__data).__lock;
      if (iVar3 != 0) goto LAB_420f830c;
      bVar12 = (bool)hasExclusiveAccess(__mutex);
    } while (!bVar12);
    (__mutex->__data).__lock = uVar9;
    DataMemoryBarrier(0x1b);
LAB_420f830c:
    if (iVar3 == 0) {
      if (uVar5 != 0) goto LAB_420f84e2;
    }
    else {
      uVar10 = 6;
      if (uVar5 == 0) {
        uVar10 = (__mutex->__data).__kind & 0x80U ^ 0x86;
      }
      uVar10 = FUN_420ffc30(__mutex,uVar10,1,__abstime);
      if (0xfffff000 < uVar10) {
        if (uVar10 != 0xffffff92) {
          if ((uVar10 & 0xffffffdf) != 0xffffffdd) {
            return -uVar10;
          }
          if (uVar10 == 0xffffffdd) {
            if (uVar2 - 1 <= extraout_r2) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                            ,"pthread_mutex_timedlock.c",0x18a,"__pthread_mutex_clocklock_common");
            }
          }
          else if (uVar5 != 0 && uVar10 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                          "pthread_mutex_timedlock.c",399,"__pthread_mutex_clocklock_common");
          }
          FUN_420ffc30(0,&iStack_30);
          iStack_34 = __abstime->tv_nsec - iStack_2c;
          iStack_38 = __abstime->tv_sec - iStack_30;
          if (iStack_34 < 0) {
            iStack_38 = iStack_38 + -1;
            iStack_34 = iStack_34 + 1000000000;
          }
          if (-1 < iStack_38) {
            do {
              iVar8 = __nanosleep_nocancel(&iStack_38,&iStack_38);
            } while (iVar8 != 0);
          }
        }
        return 0x6e;
      }
      if (uVar5 != 0) {
        if ((__mutex->__data).__lock << 1 < 0) {
          do {
            do {
              ExclusiveAccess(__mutex);
              bVar12 = (__mutex->__data).__lock == (__mutex->__data).__lock;
              if (!bVar12) goto LAB_420f8596;
              bVar12 = (bool)hasExclusiveAccess(__mutex);
            } while (!bVar12);
            (__mutex->__data).__lock = (__mutex->__data).__lock & 0xbfffffff;
            DataMemoryBarrier(0x1b);
            bVar12 = true;
LAB_420f8596:
            if (bVar12) {
              (__mutex->__data).__count = 1;
              (__mutex->__data).__owner = 0x7fffffff;
              (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
              *(uint *)(iVar8 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
              *(undefined4 *)(iVar8 + -0x448) = 0;
              return 0x82;
            }
          } while( true );
        }
LAB_420f84e2:
        if ((__mutex->__data).__owner == 0x7ffffffe) {
          (__mutex->__data).__count = 0;
          FUN_420ffc30(__mutex,7,0,0);
          *(undefined4 *)(iVar8 + -0x448) = extraout_r2_00;
          return 0x83;
        }
        (__mutex->__data).__count = 1;
        (__mutex->__data).field5_0x14.__spins = *(int *)(iVar8 + -0x450);
        *(uint *)(iVar8 + -0x450) = (uint)&(__mutex->__data).field5_0x14 | 1;
        *(undefined4 *)(iVar8 + -0x448) = 0;
        goto LAB_420f8140;
      }
      if ((__mutex->__data).__lock << 1 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_timedlock.c",0x1ac
                      ,"__pthread_mutex_clocklock_common");
      }
    }
    goto LAB_420f81b0;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
    uVar2 = (__mutex->__data).__lock;
    if ((__mutex->__data).__owner != uVar9) {
LAB_420f81d8:
      uVar5 = 0xffffffff;
LAB_420f81f0:
      uVar10 = uVar2 >> 0x13;
      iVar8 = FUN_420ff3a8();
      if ((int)uVar10 < iVar8) {
        if (uVar5 == 0xffffffff) {
          return 0x16;
        }
        iVar8 = 0x16;
LAB_420f8514:
        FUN_420ff0e0(uVar5,0xffffffff);
        return iVar8;
      }
      iVar8 = FUN_420ff0e0(uVar5,uVar10);
      if (iVar8 != 0) {
        return iVar8;
      }
      uVar6 = uVar10 * 0x80000;
      do {
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 != uVar6) goto LAB_420f8228;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = uVar6 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f8228:
      if (uVar6 != uVar2) {
        uVar11 = uVar6 | 2;
LAB_420f82b6:
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 == (uVar6 | 1)) goto code_r0x420f82be;
        goto LAB_420f82ca;
      }
LAB_420f84bc:
      if ((__mutex->__data).__owner != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","pthread_mutex_timedlock.c",0x25b,
                      "__pthread_mutex_clocklock_common");
      }
      goto LAB_420f81b0;
    }
    if ((uVar5 & 3) == 2) {
      return 0x23;
    }
    if ((uVar5 & 3) != 1) goto LAB_420f81d8;
    goto LAB_420f84a8;
  }
  do {
    ExclusiveAccess(__mutex);
    bVar12 = (__mutex->__data).__lock == 0;
    if (!bVar12) goto LAB_420f813e;
    bVar12 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar12);
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar12 = true;
LAB_420f813e:
  if (bVar12) goto LAB_420f8140;
  iVar8 = FUN_420fdb28(__mutex,0,__abstime,(__mutex->__data).__kind & 0x80);
  goto joined_r0x420f8488;
code_r0x420f82be:
  bVar12 = (bool)hasExclusiveAccess(__mutex);
  if (bVar12) {
    (__mutex->__data).__lock = uVar11;
    DataMemoryBarrier(0x1b);
LAB_420f82ca:
    uVar5 = uVar10;
    if ((uVar2 & 0xfff80000) == uVar6) {
      if (uVar6 != uVar2) {
        if (999999999 < (uint)__abstime->tv_nsec) {
          iVar8 = 0x16;
          goto LAB_420f8514;
        }
        __gettimeofday(&iStack_38,0);
        iStack_2c = iStack_34 * -1000 + __abstime->tv_nsec;
        iStack_30 = __abstime->tv_sec - iStack_38;
        if (iStack_2c < 0) {
          iStack_30 = iStack_30 + -1;
          iStack_2c = iStack_2c + 1000000000;
        }
        if (iStack_30 < 0) {
          iVar8 = 0x6e;
          goto LAB_420f8514;
        }
        FUN_420ffc30(__mutex,~(__mutex->__data).__kind & 0x80,uVar11,&iStack_30);
      }
      do {
        ExclusiveAccess(__mutex);
        uVar2 = (__mutex->__data).__lock;
        if (uVar2 != uVar6) goto LAB_420f82b0;
        bVar12 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar12);
      (__mutex->__data).__lock = uVar11;
      DataMemoryBarrier(0x1b);
LAB_420f82b0:
      if (uVar6 == uVar2) goto LAB_420f84bc;
      goto LAB_420f82b6;
    }
    goto LAB_420f81f0;
  }
  goto LAB_420f82b6;
  while (bVar12 = (bool)hasExclusiveAccess(__mutex), !bVar12) {
LAB_420f86de:
    ExclusiveAccess(__mutex);
    bVar12 = (__mutex->__data).__lock == 0;
    if (!bVar12) goto LAB_420f86f2;
  }
  (__mutex->__data).__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar12 = true;
LAB_420f86f2:
  if (bVar12) {
    iVar7 = iVar7 - (__mutex->__data).field5_0x14.__spins;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 7;
    }
    (__mutex->__data).field5_0x14.__spins = (__mutex->__data).field5_0x14.__spins + (iVar7 >> 3);
    goto LAB_420f8140;
  }
  iVar8 = FUN_420fdb28(__mutex,0,__abstime,(__mutex->__data).__kind & 0x80);
LAB_420f8478:
  iVar7 = iVar7 - (__mutex->__data).field5_0x14.__spins;
  if (iVar7 < 0) {
    iVar7 = iVar7 + 7;
  }
  (__mutex->__data).field5_0x14.__spins = (__mutex->__data).field5_0x14.__spins + (iVar7 >> 3);
joined_r0x420f8488:
  if (iVar8 != 0) {
    return iVar8;
  }
LAB_420f8140:
  (__mutex->__data).__owner = uVar9;
  (__mutex->__data).__nusers = (__mutex->__data).__nusers + 1;
  return 0;
}



/* FUNCTION FUN_420f8af8 @ 420f8af8 */

/* WARNING: Removing unreachable block (ram,0x420ff10e) */
/* WARNING: Removing unreachable block (ram,0x420ff112) */
/* WARNING: Removing unreachable block (ram,0x420ff114) */
/* WARNING: Removing unreachable block (ram,0x420ff116) */
/* WARNING: Removing unreachable block (ram,0x420ff11a) */
/* WARNING: Removing unreachable block (ram,0x420ff11c) */
/* WARNING: Removing unreachable block (ram,0x420ff36a) */
/* WARNING: Removing unreachable block (ram,0x420ff122) */
/* WARNING: Removing unreachable block (ram,0x420ff1e6) */
/* WARNING: Removing unreachable block (ram,0x420ff1f8) */
/* WARNING: Removing unreachable block (ram,0x420ff204) */
/* WARNING: Removing unreachable block (ram,0x420ff206) */
/* WARNING: Removing unreachable block (ram,0x420ff128) */
/* WARNING: Removing unreachable block (ram,0x420ff12c) */
/* WARNING: Removing unreachable block (ram,0x420ff12e) */
/* WARNING: Removing unreachable block (ram,0x420ff130) */
/* WARNING: Removing unreachable block (ram,0x420ff134) */
/* WARNING: Removing unreachable block (ram,0x420ff136) */
/* WARNING: Removing unreachable block (ram,0x420ff13c) */
/* WARNING: Removing unreachable block (ram,0x420ff2fe) */
/* WARNING: Removing unreachable block (ram,0x420ff14e) */
/* WARNING: Removing unreachable block (ram,0x420ff160) */
/* WARNING: Removing unreachable block (ram,0x420ff162) */
/* WARNING: Removing unreachable block (ram,0x420ff30a) */
/* WARNING: Removing unreachable block (ram,0x420ff31a) */
/* WARNING: Removing unreachable block (ram,0x420ff31c) */
/* WARNING: Removing unreachable block (ram,0x420ff322) */
/* WARNING: Type propagation algorithm not settling */

int FUN_420f8af8(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_2c [5];
  undefined4 uStack_18;
  
  uVar11 = param_1[3];
  uVar7 = uVar11 & 0x17f;
  uStack_18 = param_4;
  if ((uVar11 & 0x7c) == 0) {
    if (uVar7 != 0) {
      if (uVar7 == 0x100) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          uVar7 = *param_1;
          bVar15 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar15);
        *param_1 = 0;
        if ((int)uVar7 < 2) {
          return 0;
        }
        FUN_420ffc30(param_1,uVar11 & 0x80 ^ 0x81,1,0);
        return 0;
      }
      if ((uVar11 & 0x7f) == 1) {
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
          return 1;
        }
        uVar7 = param_1[1];
        param_1[1] = uVar7 - 1;
        if (uVar7 - 1 != 0) {
          return 0;
        }
      }
      else if ((uVar11 & 0x7f) != 3) {
        if (uVar7 != 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("type == PTHREAD_MUTEX_ERRORCHECK_NP","pthread_mutex_unlock.c",0x57,
                        "__pthread_mutex_unlock_usercnt");
        }
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
          return 1;
        }
        if (*param_1 == 0) {
          return 1;
        }
      }
    }
    param_1[2] = 0;
    if (param_2 != 0) {
      param_1[4] = param_1[4] - 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar7 = *param_1;
      bVar15 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar15);
    *param_1 = 0;
    if (1 < (int)uVar7) {
      FUN_420ffc30(param_1,uVar11 & 0x80 ^ 0x81,1);
    }
    return 0;
  }
  uVar7 = param_1[3];
  switch(uVar7 & 0x7f) {
  case 0x10:
  case 0x12:
  case 0x13:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if ((*param_1 & 0x3fffffff) != *(uint *)(iVar4 + -0x458) || *param_1 == 0) {
      return 1;
    }
    if (param_1[2] == 0x7fffffff) {
      uVar7 = 0x7ffffffe;
    }
    else {
      uVar7 = 0;
    }
    goto code_r0x420f8888;
  case 0x11:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if (((*param_1 & 0x3fffffff) == *(uint *)(iVar4 + -0x458)) && (param_1[2] == 0x7fffffff)) {
      uVar11 = param_1[1];
      uVar7 = 0x7ffffffe;
      param_1[1] = uVar11 - 1;
      if (uVar11 - 1 != 0) {
        return 0x83;
      }
    }
    else {
      if (*(uint *)(iVar4 + -0x458) != param_1[2]) {
        return 1;
      }
      uVar11 = param_1[1];
      param_1[1] = uVar11 - 1;
      uVar7 = 0;
      if (uVar11 - 1 != 0) {
        return 0;
      }
    }
code_r0x420f8888:
    puVar9 = param_1 + 5;
    *(uint **)(iVar3 + 0x78) = puVar9;
    puVar10 = (uint *)(*(uint *)(iVar3 + 0x70) & 0xfffffffe);
    if (puVar9 == puVar10) {
      *(uint *)(iVar3 + 0x70) = param_1[5];
    }
    else {
      uVar11 = *puVar10;
      while (puVar1 = (uint *)(uVar11 & 0xfffffffe), puVar9 != puVar1) {
        puVar10 = puVar1;
        uVar11 = *puVar1;
      }
      *puVar10 = *puVar1;
      param_1[5] = 0;
    }
    param_1[2] = uVar7;
    if (param_2 != 0) {
      param_1[4] = param_1[4] - 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar7 = *param_1;
      bVar15 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar15);
    *param_1 = 0;
    if ((int)uVar7 < 0) {
      FUN_420ffc30(param_1,1,1);
    }
    *(undefined4 *)(iVar3 + 0x78) = 0;
    return 0;
  default:
    return 0x16;
  case 0x20:
  case 0x22:
  case 0x23:
  case 0x30:
  case 0x32:
  case 0x33:
    uVar11 = *param_1;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if ((uVar11 & 0x3fffffff) != *(uint *)(iVar4 + -0x458) || uVar11 == 0) {
      return 1;
    }
    uVar8 = 0;
    if (((uVar7 & 0x10) != 0) && (uVar8 = 0x7ffffffe, param_1[2] != 0x7fffffff)) {
      uVar8 = 0;
    }
code_r0x420f8a98:
    if (-1 < (int)(uVar7 << 0x1b)) goto code_r0x420f8980;
    break;
  case 0x21:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    if (param_1[2] != *(uint *)(iVar4 + -0x458)) {
      return 1;
    }
    uVar11 = param_1[1];
    param_1[1] = uVar11 - 1;
    if (uVar11 - 1 != 0) {
      return 0;
    }
    uVar11 = *param_1;
    uVar8 = 0;
    goto code_r0x420f8980;
  case 0x31:
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = iVar4 + -0x4c0;
    uVar11 = *param_1;
    if (((uVar11 & 0x3fffffff) == *(uint *)(iVar4 + -0x458)) && (param_1[2] == 0x7fffffff)) {
      uVar8 = param_1[1];
      param_1[1] = uVar8 - 1;
      if (uVar8 - 1 != 0) {
        return 0x83;
      }
      uVar8 = 0x7ffffffe;
      goto code_r0x420f8a98;
    }
    if (*(uint *)(iVar4 + -0x458) != param_1[2]) {
      return 1;
    }
    uVar7 = param_1[1];
    param_1[1] = uVar7 - 1;
    uVar8 = 0;
    if (uVar7 - 1 != 0) {
      return 0;
    }
    break;
  case 0x41:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
      return 1;
    }
    uVar7 = param_1[1];
    param_1[1] = uVar7 - 1;
    if (uVar7 - 1 != 0) {
      return 0;
    }
  case 0x40:
  case 0x43:
    uVar7 = *param_1;
    goto code_r0x420f8900;
  case 0x42:
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1[2] != *(uint *)(iVar3 + -0x458)) {
      return 1;
    }
    uVar7 = *param_1;
    if ((uVar7 & 0x7ffff) == 0) {
      return 1;
    }
code_r0x420f8900:
    param_1[2] = 0;
    if (param_2 != 0) {
      param_1[4] = param_1[4] - 1;
    }
    do {
      uVar11 = uVar7;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar7 = *param_1;
        if (uVar7 != uVar11) goto code_r0x420f892a;
        bVar15 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar15);
      *param_1 = uVar11 & 0xfff80000;
code_r0x420f892a:
    } while (uVar7 != uVar11);
    if ((uVar7 & 0x7fffe) != 0) {
      FUN_420ffc30(param_1,param_1[3] & 0x80 ^ 0x81,1,0);
    }
    iVar2 = (int)uVar11 >> 0x13;
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar12 = (int *)piVar13[-0x84];
    iVar4 = DAT_421122cc;
    iVar3 = DAT_421122c8;
    if (piVar12 == (int *)0x0) {
      if (DAT_421122c8 == -1 || DAT_421122cc == -1) {
        FUN_420ff0c0();
      }
      iVar4 = DAT_421122cc;
      iVar3 = DAT_421122c8;
      piVar12 = calloc(((DAT_421122c8 - DAT_421122cc) + 2) * 4,1);
      if (piVar12 == (int *)0x0) {
        return 0xc;
      }
      piVar13[-0x84] = (int)piVar12;
      *piVar12 = iVar4 + -1;
    }
    if (iVar2 == -1) {
      return 0;
    }
    if (iVar3 < iVar2 || iVar2 < iVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("previous_prio == -1 || (previous_prio >= fifo_min_prio && previous_prio <= fifo_max_prio)"
                    ,"tpp.c",0x55,"__pthread_tpp_change_priority");
    }
    iVar5 = iVar2 - iVar4;
    iVar14 = *piVar12;
    iVar3 = piVar12[iVar5 + 1];
    piVar12[iVar5 + 1] = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      return 0;
    }
    bVar15 = iVar2 == 0;
    if (-1 < iVar2) {
      bVar15 = iVar2 == iVar14;
    }
    if (!bVar15) {
      return 0;
    }
    iVar2 = iVar2 + -1;
    if (iVar4 <= iVar2) {
      piVar6 = piVar12 + iVar5 + 1;
      do {
        piVar6 = piVar6 + -1;
        if (*piVar6 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar4 <= iVar2);
      if (iVar2 == iVar14) {
        return 0;
      }
    }
    piVar6 = piVar13 + -0xab;
    do {
      ExclusiveAccess(piVar6);
      bVar15 = *piVar6 == 0;
      if (!bVar15) goto LAB_420ff18e;
      bVar15 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar15);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar15 = true;
LAB_420ff18e:
    if (!bVar15) {
      FUN_420fdabc(piVar6);
    }
    uVar7 = piVar13[-0x10e];
    *piVar12 = iVar2;
    if ((int)(uVar7 << 0x1a) < 0) {
joined_r0x420ff2be:
      if (-1 < (int)(uVar7 << 0x19)) {
        iVar3 = 0;
LAB_420ff2c4:
        iVar4 = __sched_getscheduler(piVar13[-0x116]);
        piVar13[-0xa6] = iVar4;
        if (iVar4 == -1) {
          iVar3 = *piVar13;
        }
        else {
          piVar13[-0x10e] = piVar13[-0x10e] | 0x40;
        }
        goto joined_r0x420ff2ac;
      }
    }
    else {
      iVar3 = __sched_getparam(piVar13[-0x116],piVar13 + -0xa7);
      if (iVar3 == 0) {
        uVar7 = piVar13[-0x10e];
        piVar13[-0x10e] = uVar7 | 0x20;
        goto joined_r0x420ff2be;
      }
      iVar3 = *piVar13;
      if (-1 < piVar13[-0x10e] << 0x19) goto LAB_420ff2c4;
joined_r0x420ff2ac:
      if (iVar3 != 0) goto LAB_420ff1c6;
    }
    aiStack_2c[0] = piVar13[-0xa7];
    if (aiStack_2c[0] < iVar2) {
      aiStack_2c[0] = iVar2;
LAB_420ff1b0:
      iVar3 = __sched_setscheduler(piVar13[-0x116],piVar13[-0xa6],aiStack_2c);
      if (iVar3 < 0) {
        iVar3 = *piVar13;
        goto LAB_420ff1c6;
      }
    }
    else if (aiStack_2c[0] < iVar14) goto LAB_420ff1b0;
    iVar3 = 0;
LAB_420ff1c6:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar15 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar15);
    *piVar6 = 0;
    if (1 < iVar4) {
      FUN_420ffc30(piVar6,0x81,1);
    }
    return iVar3;
  }
  puVar9 = param_1 + 5;
  *(uint *)(iVar3 + 0x78) = (uint)puVar9 | 1;
  puVar10 = (uint *)(*(uint *)(iVar3 + 0x70) & 0xfffffffe);
  if (puVar9 == puVar10) {
    uVar7 = param_1[3];
    uVar11 = *param_1;
    *(uint *)(iVar3 + 0x70) = param_1[5];
  }
  else {
    uVar7 = *puVar10;
    while (puVar1 = (uint *)(uVar7 & 0xfffffffe), puVar9 != puVar1) {
      puVar10 = puVar1;
      uVar7 = *puVar1;
    }
    *puVar10 = *puVar1;
    uVar7 = param_1[3];
    uVar11 = *param_1;
    param_1[5] = 0;
  }
code_r0x420f8980:
  param_1[2] = uVar8;
  if (param_2 != 0) {
    param_1[4] = param_1[4] - 1;
  }
  if ((int)(uVar7 << 0x1b) < 0) {
    uVar7 = 0x80;
  }
  else {
    uVar7 = uVar7 & 0x80;
  }
  do {
    if (((int)uVar11 < 0) || (*(uint *)(iVar3 + 0x68) != uVar11)) {
      FUN_420ffc30(param_1,uVar7 ^ 0x87);
      break;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar8 = *param_1;
      if (uVar8 != uVar11) goto code_r0x420f89b4;
      bVar15 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar15);
    *param_1 = 0;
code_r0x420f89b4:
    bVar15 = uVar8 != uVar11;
    uVar11 = uVar8;
  } while (bVar15);
  *(undefined4 *)(iVar3 + 0x78) = 0;
  return 0;
}



/* FUNCTION pthread_mutex_unlock @ 420f8bec */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = FUN_420f8af8(__mutex,1);
  return iVar1;
}



/* FUNCTION FUN_420f901c @ 420f901c */

int FUN_420f901c(uint *param_1)

{
  uint uVar1;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = param_1[3];
  if ((uVar2 & 0x7c) != 0) {
    uVar1 = param_1[3];
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar9 = *(uint *)(iVar4 + -0x458);
    switch(uVar1 & 0x7f) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      puVar7 = param_1 + 5;
      *(uint **)(iVar4 + -0x448) = puVar7;
      uVar1 = *param_1;
LAB_420f8ce4:
      do {
        if (uVar1 == 0) {
          do {
            ExclusiveAccess(param_1);
            uVar1 = *param_1;
            if (uVar1 != 0) goto LAB_420f8cfe;
            bVar10 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar10);
          *param_1 = uVar9 | 0x80000000;
          DataMemoryBarrier(0x1b);
LAB_420f8cfe:
          if (uVar1 == 0) {
            if (param_1[2] == 0x7ffffffe) {
              param_1[1] = 0;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(param_1);
                uVar1 = *param_1;
                bVar10 = (bool)hasExclusiveAccess(param_1);
              } while (!bVar10);
              *param_1 = 0;
              if (1 < (int)uVar1) {
                FUN_420ffc30(param_1,1,1,0,uVar2);
              }
              *(undefined4 *)(iVar4 + -0x448) = 0;
              return 0x83;
            }
            param_1[1] = 1;
            param_1[5] = *(uint *)(iVar4 + -0x450);
            *(uint **)(iVar4 + -0x450) = puVar7;
            *(undefined4 *)(iVar4 + -0x448) = 0;
            goto LAB_420f8d20;
          }
        }
        if ((uVar1 & 0x40000000) == 0) {
          if ((uVar1 & 0x3fffffff) == uVar9) {
            if ((param_1[3] & 0x7f) == 0x12) {
              *(undefined4 *)(iVar4 + -0x448) = 0;
              return 0x23;
            }
            if ((param_1[3] & 0x7f) == 0x11) {
              uVar2 = param_1[1];
              *(undefined4 *)(iVar4 + -0x448) = 0;
              goto joined_r0x420f8f32;
            }
          }
          uVar8 = uVar1;
          if ((int)uVar1 < 0) {
LAB_420f8eb2:
            FUN_420ffc30(param_1,0,uVar8,0,uVar2);
          }
          else {
            uVar8 = uVar1 | 0x80000000;
            do {
              ExclusiveAccess(param_1);
              bVar10 = *param_1 == uVar1;
              if (!bVar10) goto LAB_420f8eac;
              bVar10 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar10);
            *param_1 = uVar8;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f8eac:
            if (bVar10) goto LAB_420f8eb2;
          }
          uVar1 = *param_1;
          goto LAB_420f8ce4;
        }
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar1) goto LAB_420f8efe;
          bVar10 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar10);
        *param_1 = uVar9 | 0x80000000;
        DataMemoryBarrier(0x1b);
LAB_420f8efe:
        bVar10 = uVar1 != uVar8;
        uVar1 = uVar8;
      } while (bVar10);
      param_1[1] = 1;
      param_1[2] = 0x7fffffff;
      param_1[5] = *(uint *)(iVar4 + -0x450);
      *(uint **)(iVar4 + -0x450) = puVar7;
      goto LAB_420f8e72;
    default:
      return 0x16;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
      goto switchD_420f8c10_caseD_20;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
      uVar2 = *param_1;
      if (param_1[2] == uVar9) {
        if ((uVar1 & 3) == 2) {
          return 0x23;
        }
        if ((uVar1 & 3) == 1) {
          if (param_1[1] == 0xffffffff) {
            return 0xb;
          }
          param_1[1] = param_1[1] + 1;
          return 0;
        }
      }
      uVar1 = 0xffffffff;
LAB_420f8d3c:
      uVar8 = uVar2 >> 0x13;
      iVar4 = FUN_420ff3a8();
      if ((int)uVar8 < iVar4) {
        if (uVar1 == 0xffffffff) {
          return 0x16;
        }
        FUN_420ff0e0(uVar1,0xffffffff);
        return 0x16;
      }
      iVar4 = FUN_420ff0e0(uVar1,uVar8);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar3 = uVar8 * 0x80000;
      uVar1 = uVar3 | 2;
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        if (uVar2 != uVar3) goto LAB_420f8d74;
        bVar10 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar10);
      *param_1 = uVar1;
      DataMemoryBarrier(0x1b);
LAB_420f8d74:
      if (uVar3 != uVar2) {
LAB_420f8dae:
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        if (uVar2 == (uVar3 | 1)) goto code_r0x420f8db6;
        goto LAB_420f8dc2;
      }
LAB_420f8dd0:
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x24f,
                      "__pthread_mutex_cond_lock_full");
      }
      goto LAB_420f8dd8;
    }
  }
  if ((uVar2 & 0x17f) != 0) {
    uVar2 = uVar2 & 0x7f;
    if (uVar2 == 1) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (param_1[2] == *(uint *)(iVar4 + -0x458)) {
        if (param_1[1] == 0xffffffff) {
          return 0xb;
        }
        param_1[1] = param_1[1] + 1;
        return 0;
      }
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        bVar10 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar10);
      *param_1 = 2;
      DataMemoryBarrier(0x1b);
      if (uVar2 != 0) {
        FUN_420fdaf0(param_1,param_1[3] & 0x80);
      }
      if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x75,
                      "__pthread_mutex_cond_lock");
      }
      param_1[1] = 1;
      goto LAB_420f9056;
    }
    if (uVar2 == 3) {
      if (DAT_4211433c != 0) {
        do {
          ExclusiveAccess(param_1);
          bVar10 = *param_1 == 0;
          if (!bVar10) goto LAB_420f90da;
          bVar10 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar10);
        *param_1 = 2;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f90da:
        if (!bVar10) {
          iVar4 = (param_1[5] + 5) * 2;
          iVar5 = 0;
          if ((short)DAT_421122d0 <= iVar4) {
            iVar4 = (int)(short)DAT_421122d0;
          }
          do {
            iVar6 = iVar5 + 1;
            if (iVar4 <= iVar5) goto LAB_420f9186;
            do {
              ExclusiveAccess(param_1);
              bVar10 = *param_1 == 0;
              if (!bVar10) goto LAB_420f914e;
              bVar10 = (bool)hasExclusiveAccess(param_1);
            } while (!bVar10);
            *param_1 = 2;
            DataMemoryBarrier(0x1b);
            bVar10 = true;
LAB_420f914e:
            iVar5 = iVar6;
          } while (!bVar10);
          goto LAB_420f9150;
        }
        goto LAB_420f90dc;
      }
    }
    else {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (uVar2 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("PTHREAD_MUTEX_TYPE (mutex) == PTHREAD_MUTEX_ERRORCHECK_NP",
                      "../nptl/pthread_mutex_lock.c",0x95,"__pthread_mutex_cond_lock");
      }
      if (param_1[2] == *(uint *)(iVar4 + -0x458)) {
        return 0x23;
      }
    }
  }
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    bVar10 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar10);
  *param_1 = 2;
  DataMemoryBarrier(0x1b);
  if (uVar2 != 0) {
    FUN_420fdaf0(param_1,param_1[3] & 0x80);
  }
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x51,
                  "__pthread_mutex_cond_lock");
  }
  goto LAB_420f904e;
code_r0x420f8db6:
  bVar10 = (bool)hasExclusiveAccess(param_1);
  if (!bVar10) goto LAB_420f8dae;
  *param_1 = uVar1;
  DataMemoryBarrier(0x1b);
LAB_420f8dc2:
  if ((uVar2 & 0xfff80000) == uVar3) {
    if (uVar3 != uVar2) {
      FUN_420ffc30(param_1,~param_1[3] & 0x80);
      uVar1 = extraout_r2;
    }
    do {
      ExclusiveAccess(param_1);
      uVar2 = *param_1;
      if (uVar2 != uVar3) goto LAB_420f8daa;
      bVar10 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar10);
    *param_1 = uVar1;
    DataMemoryBarrier(0x1b);
LAB_420f8daa:
    if (uVar3 == uVar2) goto LAB_420f8dd0;
    goto LAB_420f8dae;
  }
  uVar1 = uVar8;
  goto LAB_420f8d3c;
code_r0x420f8e5a:
  param_1[1] = 1;
  param_1[2] = 0x7fffffff;
  param_1[5] = *(uint *)(iVar4 + -0x450);
  *(uint *)(iVar4 + -0x450) = (uint)(param_1 + 5) | 1;
LAB_420f8e72:
  uVar2 = param_1[4];
  *(undefined4 *)(iVar4 + -0x448) = 0;
  param_1[4] = uVar2 - 1;
  return 0x82;
switchD_420f8c10_caseD_20:
  uVar8 = uVar1 & 0x10;
  uVar1 = uVar1 & 3;
  if (uVar8 != 0) {
    *(uint *)(iVar4 + -0x448) = (uint)(param_1 + 5) | 1;
  }
  if ((*param_1 & 0x3fffffff) == uVar9) {
    if (uVar1 == 2) {
      *(undefined4 *)(iVar4 + -0x448) = 0;
      return 0x23;
    }
    if (uVar1 == 1) {
      uVar2 = param_1[1];
      *(undefined4 *)(iVar4 + -0x448) = 0;
joined_r0x420f8f32:
      if (uVar2 == 0xffffffff) {
        return 0xb;
      }
      param_1[1] = uVar2 + 1;
      return 0;
    }
  }
  do {
    ExclusiveAccess(param_1);
    uVar3 = *param_1;
    if (uVar3 != 0) goto LAB_420f8c84;
    bVar10 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar10);
  *param_1 = uVar9 | 0x80000000;
  DataMemoryBarrier(0x1b);
LAB_420f8c84:
  if (uVar3 == 0) {
    if (uVar8 == 0) goto LAB_420f8dd8;
  }
  else {
    uVar3 = 6;
    if (uVar8 == 0) {
      uVar3 = param_1[3] & 0x80 ^ 0x86;
    }
    uVar3 = FUN_420ffc30(param_1,uVar3,1,0,uVar2);
    if ((0xfffff000 < uVar3) && ((uVar3 & 0xffffffdf) == 0xffffffdd)) {
      if (uVar3 == 0xffffffdd) {
        if (uVar1 - 1 < 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                        ,"../nptl/pthread_mutex_lock.c",0x1ac,"__pthread_mutex_cond_lock_full");
        }
      }
      else if (uVar8 != 0 && uVar3 == 0xfffffffd) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("INTERNAL_SYSCALL_ERRNO (e, __err) != ESRCH || !robust",
                      "../nptl/pthread_mutex_lock.c",0x1b1,"__pthread_mutex_cond_lock_full");
      }
      do {
        __pause_nocancel();
      } while( true );
    }
    uVar1 = *param_1;
    if (uVar8 == 0) {
      if ((int)(uVar1 << 1) < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("robust || (oldval & FUTEX_OWNER_DIED) == 0","../nptl/pthread_mutex_lock.c",
                      0x1ba,"__pthread_mutex_cond_lock_full");
      }
LAB_420f8dd8:
      param_1[1] = 1;
      goto LAB_420f8d20;
    }
    if ((int)(uVar1 << 1) < 0) {
      do {
        do {
          ExclusiveAccess(param_1);
          bVar10 = *param_1 == uVar1;
          if (!bVar10) goto LAB_420f8e56;
          bVar10 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar10);
        *param_1 = uVar1 & 0xbfffffff;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f8e56:
        if (bVar10) goto code_r0x420f8e5a;
        uVar1 = *param_1;
      } while( true );
    }
  }
  if (param_1[2] == 0x7ffffffe) {
    param_1[1] = 0;
    FUN_420ffc30(param_1,7,0,0,uVar2);
    *(undefined4 *)(iVar4 + -0x448) = extraout_r2_00;
    return 0x83;
  }
  param_1[1] = 1;
  param_1[5] = *(uint *)(iVar4 + -0x450);
  *(uint *)(iVar4 + -0x450) = (uint)(param_1 + 5) | 1;
  *(undefined4 *)(iVar4 + -0x448) = 0;
LAB_420f8d20:
  param_1[2] = uVar9;
  return 0;
LAB_420f9186:
  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1;
    bVar10 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar10);
  *param_1 = 2;
  DataMemoryBarrier(0x1b);
  if (uVar2 != 0) {
    FUN_420fdaf0(param_1,param_1[3] & 0x80);
  }
LAB_420f9150:
  iVar6 = iVar6 - param_1[5];
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  param_1[5] = param_1[5] + (iVar6 >> 3);
LAB_420f90dc:
  if (param_1[2] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mutex->__data.__owner == 0","../nptl/pthread_mutex_lock.c",0x90,
                  "__pthread_mutex_cond_lock");
  }
LAB_420f904e:
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_420f9056:
  param_1[2] = *(uint *)(iVar4 + -0x458);
  return 0;
}



/* FUNCTION pthread_mutexattr_init @ 420f9280 */

int pthread_mutexattr_init(pthread_mutexattr_t *__attr)

{
  __attr->__align = 0;
  return 0;
}



/* FUNCTION pthread_mutexattr_destroy @ 420f928c */

int pthread_mutexattr_destroy(pthread_mutexattr_t *__attr)

{
  return 0;
}



/* FUNCTION pthread_mutexattr_getpshared @ 420f9290 */

int pthread_mutexattr_getpshared(pthread_mutexattr_t *__attr,int *__pshared)

{
  *__pshared = (uint)__attr->__align >> 0x1f;
  return 0;
}



/* FUNCTION pthread_mutexattr_setpshared @ 420f929c */

int pthread_mutexattr_setpshared(pthread_mutexattr_t *__attr,int __pshared)

{
  if (__pshared == 0) {
    __attr->__align = __attr->__align & 0x7fffffff;
    return 0;
  }
  if (__pshared == 1) {
    __attr->__align = __attr->__align | 0x80000000;
    return 0;
  }
  return 0x16;
}



/* FUNCTION pthread_mutexattr_gettype @ 420f92c0 */

int pthread_mutexattr_gettype(pthread_mutexattr_t *__attr,int *__kind)

{
  *__kind = __attr->__align & 0xf000dff;
  return 0;
}



/* FUNCTION pthread_mutexattr_setkind_np @ 420f92d4 */

int pthread_mutexattr_setkind_np(pthread_mutexattr_t *__attr,int __kind)

{
  if (3 < (uint)__kind) {
    return 0x16;
  }
  if (__kind == 0) {
    __kind = 0x200;
  }
  __attr->__align = __kind | __attr->__align & 0xf0fff000U;
  return 0;
}



/* FUNCTION pthread_rwlock_init @ 420f92fc */

int pthread_rwlock_init(pthread_rwlock_t *__rwlock,pthread_rwlockattr_t *__attr)

{
  uint uVar1;
  int iVar2;
  
  if (__attr == (pthread_rwlockattr_t *)0x0) {
    __attr = (pthread_rwlockattr_t *)&DAT_421006d4;
  }
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  (__rwlock->__data).__lock = 0;
  (__rwlock->__data).__nr_readers = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  (__rwlock->__data).__readers_wakeup = uVar1;
  (__rwlock->__data).__writer_wakeup = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__rwlock->__data).__nr_readers_queued = 0;
  (__rwlock->__data).__nr_writers_queued = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(char *)((int)&__rwlock->__data + 0x18) = (char)uVar1;
  *(char *)((int)&__rwlock->__data + 0x19) = (char)(uVar1 >> 8);
  *(char *)((int)&__rwlock->__data + 0x1a) = (char)(uVar1 >> 0x10);
  *(char *)((int)&__rwlock->__data + 0x1b) = (char)(uVar1 >> 0x18);
  (__rwlock->__data).__writer = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = *(int *)(__attr->__size + 4);
  (__rwlock->__data).__flags = (uchar)__attr->__align;
  (__rwlock->__data).__shared = iVar2 != 0;
  return 0;
}



/* FUNCTION pthread_rwlock_destroy @ 420f9330 */

int pthread_rwlock_destroy(pthread_rwlock_t *__rwlock)

{
  return 0;
}



/* FUNCTION pthread_rwlock_rdlock @ 420f9334 */

int pthread_rwlock_rdlock(pthread_rwlock_t *__rwlock)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar5 + -0x458)) {
    return 0x23;
  }
  if ((__rwlock->__data).__flags == '\x02') {
    uVar6 = (__rwlock->__data).__lock;
    while (((uVar6 & 3) == 2 && (uVar6 >> 3 != 0))) {
      do {
        ExclusiveAccess(__rwlock);
        uVar7 = (__rwlock->__data).__lock;
        if (uVar7 != uVar6) goto LAB_420f9496;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar6 | 4;
      DataMemoryBarrier(0x1b);
LAB_420f9496:
      bVar9 = uVar6 == uVar7;
      uVar6 = uVar7;
      if (bVar9) {
        while (uVar6 = (__rwlock->__data).__lock, (__rwlock->__data).__lock << 0x1d < 0) {
          if ((__rwlock->__data).__shared == '\0') {
            uVar2 = 0x189;
          }
          else {
            uVar2 = 0x109;
          }
          uVar6 = FUN_420ffc30(__rwlock,uVar2);
          if (((0xfffff000 < uVar6) && (uVar6 != 0xfffffff5)) && (uVar6 != 0xfffffffc)) {
            if (uVar6 == 0xffffff92) {
              return 0x6e;
            }
            goto LAB_420f94d4;
          }
        }
      }
    }
  }
  do {
    uVar6 = (__rwlock->__data).__lock + 8;
    do {
      ExclusiveAccess(__rwlock);
      bVar9 = (__rwlock->__data).__lock == (__rwlock->__data).__lock;
      if (!bVar9) goto LAB_420f936e;
      bVar9 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar9);
    (__rwlock->__data).__lock = uVar6;
    DataMemoryBarrier(0x1b);
    bVar9 = true;
LAB_420f936e:
  } while (!bVar9);
  while ((int)uVar6 < 0) {
    do {
      ExclusiveAccess(__rwlock);
      uVar7 = (__rwlock->__data).__lock;
      if (uVar7 != uVar6) goto LAB_420f94fe;
      bVar9 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar9);
    (__rwlock->__data).__lock = uVar6 - 8;
    DataMemoryBarrier(0x1b);
LAB_420f94fe:
    if (uVar6 == uVar7) {
      return 0xb;
    }
    uVar6 = uVar7;
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    while ((uVar6 & 3) == 1) {
      do {
        ExclusiveAccess(__rwlock);
        uVar7 = (__rwlock->__data).__lock;
        if (uVar7 != uVar6) goto LAB_420f9398;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar6 ^ 1;
      DataMemoryBarrier(0x1b);
LAB_420f9398:
      if (uVar6 == uVar7) {
        puVar8 = &(__rwlock->__data).__readers_wakeup;
        do {
          ExclusiveAccess(puVar8);
          uVar6 = *puVar8;
          bVar9 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar9);
        *puVar8 = 0;
        DataMemoryBarrier(0x1b);
        if (-1 < (int)(uVar6 << 0x1e)) {
          return 0;
        }
        if ((__rwlock->__data).__shared == '\0') {
          uVar2 = 0x81;
        }
        else {
          uVar2 = 1;
        }
        uVar6 = FUN_420ffc30(puVar8,uVar2,0x7fffffff);
        if (uVar6 < 0xfffff001) {
          return 0;
        }
        if ((uVar6 + 0x16 & 0xfffffff7) == 0) {
          return 0;
        }
        goto LAB_420f94d4;
      }
      uVar6 = uVar7;
    }
    puVar8 = &(__rwlock->__data).__readers_wakeup;
    uVar6 = 0;
LAB_420f93b6:
    do {
      uVar7 = (__rwlock->__data).__readers_wakeup;
      while ((uVar7 | 2) != 3) {
        if (uVar6 != 0) {
          return 0;
        }
        DataMemoryBarrier(0x1b);
        uVar6 = ~(__rwlock->__data).__lock & 1;
        uVar7 = (__rwlock->__data).__readers_wakeup;
      }
      if ((__rwlock->__data).__shared == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x80;
      }
      if (-1 < (int)(uVar7 << 0x1e)) {
        do {
          ExclusiveAccess(puVar8);
          uVar3 = *puVar8;
          if (uVar3 != uVar7) goto LAB_420f93fe;
          bVar9 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar9);
        *puVar8 = 3;
        DataMemoryBarrier(0x1b);
LAB_420f93fe:
        if (uVar7 != uVar3) goto LAB_420f93b6;
      }
      uVar7 = FUN_420ffc30(puVar8,uVar1 ^ 0x189,3,0);
    } while (((uVar7 < 0xfffff001) || (uVar7 == 0xfffffff5)) || (uVar7 == 0xfffffffc));
    if (uVar7 != 0xffffff92) {
LAB_420f94d4:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    iVar5 = (__rwlock->__data).__lock;
    while (iVar5 << 0x1f < 0) {
      do {
        ExclusiveAccess(__rwlock);
        iVar4 = (__rwlock->__data).__lock;
        if (iVar4 != iVar5) goto LAB_420f944a;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = iVar5 + -8;
      DataMemoryBarrier(0x1b);
LAB_420f944a:
      if (iVar5 == iVar4) {
        return 0x6e;
      }
      iVar5 = iVar4;
    }
    DataMemoryBarrier(0x1b);
    if (((__rwlock->__data).__readers_wakeup | 2) == 3) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return 0;
}



/* FUNCTION pthread_rwlock_timedrdlock @ 420f9554 */

int pthread_rwlock_timedrdlock(pthread_rwlock_t *__rwlock,timespec *__abstime)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  timespec *extraout_r3;
  timespec *extraout_r3_00;
  uint *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((__abstime != (timespec *)0x0) && (999999999 < (uint)__abstime->tv_nsec)) {
    return 0x16;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar2 + -0x458)) {
    iVar2 = 0x23;
  }
  else {
    if ((__rwlock->__data).__flags == '\x02') {
      uVar5 = (__rwlock->__data).__lock;
      while (((uVar5 & 3) == 2 && (uVar5 >> 3 != 0))) {
        do {
          ExclusiveAccess(__rwlock);
          uVar6 = (__rwlock->__data).__lock;
          if (uVar6 != uVar5) goto LAB_420f96ca;
          bVar9 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar9);
        (__rwlock->__data).__lock = uVar5 | 4;
        DataMemoryBarrier(0x1b);
LAB_420f96ca:
        bVar9 = uVar5 == uVar6;
        uVar5 = uVar6;
        if (bVar9) {
          while (uVar5 = (__rwlock->__data).__lock, (__rwlock->__data).__lock << 0x1d < 0) {
            if ((__rwlock->__data).__shared == '\0') {
              uVar5 = 0;
            }
            else {
              uVar5 = 0x80;
            }
            if ((__abstime != (timespec *)0x0) && (__abstime->tv_sec < 0)) {
              return 0x6e;
            }
            uVar5 = FUN_420ffc30(__rwlock,uVar5 ^ 0x189);
            __abstime = extraout_r3_00;
            if (((0xfffff000 < uVar5) && (uVar5 != 0xfffffff5)) && (uVar5 != 0xfffffffc)) {
              if (uVar5 == 0xffffff92) {
                return 0x6e;
              }
              goto LAB_420f9716;
            }
          }
        }
      }
    }
    do {
      uVar5 = (__rwlock->__data).__lock + 8;
      do {
        ExclusiveAccess(__rwlock);
        bVar9 = (__rwlock->__data).__lock == (__rwlock->__data).__lock;
        if (!bVar9) goto LAB_420f95a2;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar5;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f95a2:
    } while (!bVar9);
    while ((int)uVar5 < 0) {
      do {
        ExclusiveAccess(__rwlock);
        uVar6 = (__rwlock->__data).__lock;
        if (uVar6 != uVar5) goto LAB_420f9746;
        bVar9 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar9);
      (__rwlock->__data).__lock = uVar5 - 8;
      DataMemoryBarrier(0x1b);
LAB_420f9746:
      if (uVar5 == uVar6) {
        return 0xb;
      }
      uVar5 = uVar6;
    }
    if ((int)(uVar5 << 0x1f) < 0) {
LAB_420f95d4:
      if ((uVar5 & 3) == 1) {
        do {
          ExclusiveAccess(__rwlock);
          uVar6 = (__rwlock->__data).__lock;
          if (uVar6 != uVar5) goto LAB_420f95cc;
          bVar9 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar9);
        (__rwlock->__data).__lock = uVar5 ^ 1;
        DataMemoryBarrier(0x1b);
LAB_420f95cc:
        if (uVar5 != uVar6) goto code_r0x420f95d2;
        puVar8 = &(__rwlock->__data).__readers_wakeup;
        do {
          ExclusiveAccess(puVar8);
          uVar5 = *puVar8;
          bVar9 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar9);
        *puVar8 = 0;
        DataMemoryBarrier(0x1b);
        if ((int)(uVar5 << 0x1e) < 0) {
          if ((__rwlock->__data).__shared == '\0') {
            uVar4 = 0x81;
          }
          else {
            uVar4 = 1;
          }
          uVar5 = FUN_420ffc30(puVar8,uVar4,0x7fffffff);
          if (0xfffff000 < uVar5) {
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0;
            }
            goto LAB_420f9716;
          }
        }
        goto LAB_420f95ae;
      }
      puVar8 = &(__rwlock->__data).__readers_wakeup;
      uVar5 = 0;
LAB_420f95ea:
      do {
        uVar6 = (__rwlock->__data).__readers_wakeup;
        while ((uVar6 | 2) != 3) {
          if (uVar5 != 0) goto LAB_420f95ae;
          DataMemoryBarrier(0x1b);
          uVar5 = ~(__rwlock->__data).__lock & 1;
          uVar6 = (__rwlock->__data).__readers_wakeup;
        }
        if ((__rwlock->__data).__shared == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x80;
        }
        if (-1 < (int)(uVar6 << 0x1e)) {
          do {
            ExclusiveAccess(puVar8);
            uVar1 = *puVar8;
            if (uVar1 != uVar6) goto LAB_420f9632;
            bVar9 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar9);
          *puVar8 = 3;
          DataMemoryBarrier(0x1b);
LAB_420f9632:
          if (uVar6 != uVar1) goto LAB_420f95ea;
        }
        if ((__abstime != (timespec *)0x0) && (__abstime->tv_sec < 0)) goto LAB_420f9666;
        uVar6 = FUN_420ffc30(puVar8,uVar3 ^ 0x189,3);
        __abstime = extraout_r3;
      } while ((uVar6 < 0xfffff001) || ((uVar6 == 0xfffffff5 || (uVar6 == 0xfffffffc))));
      if (uVar6 != 0xffffff92) {
LAB_420f9716:
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
LAB_420f9666:
      iVar2 = (__rwlock->__data).__lock;
      while (iVar2 << 0x1f < 0) {
        do {
          ExclusiveAccess(__rwlock);
          iVar7 = (__rwlock->__data).__lock;
          if (iVar7 != iVar2) goto LAB_420f9682;
          bVar9 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar9);
        (__rwlock->__data).__lock = iVar2 + -8;
        DataMemoryBarrier(0x1b);
LAB_420f9682:
        if (iVar2 == iVar7) {
          return 0x6e;
        }
        iVar2 = iVar7;
      }
      DataMemoryBarrier(0x1b);
      if (((__rwlock->__data).__readers_wakeup | 2) == 3) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
LAB_420f95ae:
    iVar2 = 0;
  }
  return iVar2;
code_r0x420f95d2:
  uVar5 = uVar6;
  goto LAB_420f95d4;
}



/* FUNCTION pthread_rwlock_clockrdlock @ 420f97a4 */

undefined4 pthread_rwlock_clockrdlock(uint *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *extraout_r3;
  int *extraout_r3_00;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((param_3 != (int *)0x0) && ((1 < param_2 || (999999999 < (uint)param_3[1])))) {
    return 0x16;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_1[7] == *(uint *)(iVar3 + -0x458)) {
    uVar1 = 0x23;
  }
  else {
    if ((char)param_1[6] == '\x02') {
      if (param_2 == 0) {
        uVar5 = 0x100;
      }
      else {
        uVar5 = 0;
      }
      uVar8 = *param_1;
      while (((uVar8 & 3) == 2 && (uVar8 >> 3 != 0))) {
        do {
          ExclusiveAccess(param_1);
          uVar6 = *param_1;
          if (uVar6 != uVar8) goto LAB_420f993c;
          bVar9 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar9);
        *param_1 = uVar8 | 4;
        DataMemoryBarrier(0x1b);
LAB_420f993c:
        bVar9 = uVar8 == uVar6;
        uVar8 = uVar6;
        if (bVar9) {
          while (uVar8 = *param_1, (int)(*param_1 << 0x1d) < 0) {
            if (*(char *)((int)param_1 + 0x19) == '\0') {
              uVar8 = 0;
            }
            else {
              uVar8 = 0x80;
            }
            if ((param_3 != (int *)0x0) && (*param_3 < 0)) {
              return 0x6e;
            }
            if (1 < param_2) goto LAB_420f9996;
            uVar8 = FUN_420ffc30(param_1,uVar8 ^ (uVar5 | 0x89));
            param_3 = extraout_r3_00;
            if (((0xfffff000 < uVar8) && (uVar8 != 0xfffffff5)) && (uVar8 != 0xfffffffc)) {
              if (uVar8 == 0xffffff92) {
                return 0x6e;
              }
              goto LAB_420f9996;
            }
          }
        }
      }
    }
    do {
      uVar5 = *param_1 + 8;
      do {
        ExclusiveAccess(param_1);
        bVar9 = *param_1 == *param_1;
        if (!bVar9) goto LAB_420f97fa;
        bVar9 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar9);
      *param_1 = uVar5;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_420f97fa:
    } while (!bVar9);
    while ((int)uVar5 < 0) {
      do {
        ExclusiveAccess(param_1);
        uVar8 = *param_1;
        if (uVar8 != uVar5) goto LAB_420f99c6;
        bVar9 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar9);
      *param_1 = uVar5 - 8;
      DataMemoryBarrier(0x1b);
LAB_420f99c6:
      if (uVar5 == uVar8) {
        return 0xb;
      }
      uVar5 = uVar8;
    }
    if ((int)(uVar5 << 0x1f) < 0) {
LAB_420f982c:
      if ((uVar5 & 3) == 1) {
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar5) goto LAB_420f9824;
          bVar9 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar9);
        *param_1 = uVar5 ^ 1;
        DataMemoryBarrier(0x1b);
LAB_420f9824:
        if (uVar5 != uVar8) goto code_r0x420f982a;
        puVar7 = param_1 + 2;
        do {
          ExclusiveAccess(puVar7);
          uVar5 = *puVar7;
          bVar9 = (bool)hasExclusiveAccess(puVar7);
        } while (!bVar9);
        *puVar7 = 0;
        DataMemoryBarrier(0x1b);
        if ((int)(uVar5 << 0x1e) < 0) {
          if (*(char *)((int)param_1 + 0x19) == '\0') {
            uVar1 = 0x81;
          }
          else {
            uVar1 = 1;
          }
          uVar5 = FUN_420ffc30(puVar7,uVar1,0x7fffffff,0,param_4);
          if (0xfffff000 < uVar5) {
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0;
            }
            goto LAB_420f9996;
          }
        }
        goto LAB_420f9806;
      }
      uVar5 = 0;
      puVar7 = param_1 + 2;
      if (param_2 == 0) {
        uVar8 = 0x100;
      }
      else {
        uVar8 = 0;
      }
LAB_420f9850:
      do {
        uVar6 = param_1[2];
        while ((uVar6 | 2) != 3) {
          if (uVar5 != 0) goto LAB_420f9806;
          DataMemoryBarrier(0x1b);
          uVar5 = ~*param_1 & 1;
          uVar6 = param_1[2];
        }
        if (*(char *)((int)param_1 + 0x19) == '\0') {
          uVar4 = 0;
        }
        else {
          uVar4 = 0x80;
        }
        if (-1 < (int)(uVar6 << 0x1e)) {
          do {
            ExclusiveAccess(puVar7);
            uVar2 = *puVar7;
            if (uVar2 != uVar6) goto LAB_420f9898;
            bVar9 = (bool)hasExclusiveAccess(puVar7);
          } while (!bVar9);
          *puVar7 = 3;
          DataMemoryBarrier(0x1b);
LAB_420f9898:
          if (uVar6 != uVar2) goto LAB_420f9850;
        }
        if ((param_3 != (int *)0x0) && (*param_3 < 0)) goto LAB_420f98d2;
        if (1 < param_2) goto LAB_420f9996;
        uVar6 = FUN_420ffc30(puVar7,uVar4 ^ (uVar8 | 0x89),3);
        param_3 = extraout_r3;
      } while (((uVar6 < 0xfffff001) || (uVar6 == 0xfffffff5)) || (uVar6 == 0xfffffffc));
      if (uVar6 != 0xffffff92) {
LAB_420f9996:
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
LAB_420f98d2:
      uVar5 = *param_1;
      while ((int)(uVar5 << 0x1f) < 0) {
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar5) goto LAB_420f98ee;
          bVar9 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar9);
        *param_1 = uVar5 - 8;
        DataMemoryBarrier(0x1b);
LAB_420f98ee:
        if (uVar5 == uVar8) {
          return 0x6e;
        }
        uVar5 = uVar8;
      }
      DataMemoryBarrier(0x1b);
      if ((param_1[2] | 2) == 3) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
LAB_420f9806:
    uVar1 = 0;
  }
  return uVar1;
code_r0x420f982a:
  uVar5 = uVar8;
  goto LAB_420f982c;
}



/* FUNCTION pthread_rwlock_wrlock @ 420f9a24 */

int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  uchar uVar1;
  pthread_rwlock_t *ppVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar6 + -0x458)) {
    return 0x23;
  }
  do {
    uVar7 = (__rwlock->__data).__lock;
    do {
      ExclusiveAccess(__rwlock);
      bVar12 = (__rwlock->__data).__lock == uVar7;
      if (!bVar12) goto LAB_420f9a5a;
      bVar12 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar12);
    (__rwlock->__data).__lock = uVar7 | 2;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_420f9a5a:
  } while (!bVar12);
  uVar9 = 1;
  uVar3 = uVar7 & 2;
  if (uVar3 != 0) {
    uVar1 = (__rwlock->__data).__flags;
    if (uVar1 != '\0') {
      puVar10 = &(__rwlock->__data).__nr_readers;
      do {
        do {
          ExclusiveAccess(puVar10);
          bVar12 = *puVar10 == (__rwlock->__data).__nr_readers;
          if (!bVar12) goto LAB_420f9c00;
          bVar12 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar12);
        *puVar10 = (__rwlock->__data).__nr_readers + 1;
        DataMemoryBarrier(0x1b);
        bVar12 = true;
LAB_420f9c00:
      } while (!bVar12);
    }
    puVar11 = &(__rwlock->__data).__writer_wakeup;
    bVar12 = false;
    puVar10 = &(__rwlock->__data).__nr_readers;
LAB_420f9c10:
    do {
      while (uVar3 == 0) {
        do {
          ExclusiveAccess(__rwlock);
          uVar4 = (__rwlock->__data).__lock;
          if (uVar4 != uVar7) goto LAB_420f9c2a;
          bVar13 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar13);
        (__rwlock->__data).__lock = uVar7 | 2;
        DataMemoryBarrier(0x1b);
LAB_420f9c2a:
        if (uVar7 == uVar4) {
          if (uVar1 != '\0') {
            puVar10 = &(__rwlock->__data).__nr_readers;
            do {
              do {
                ExclusiveAccess(puVar10);
                bVar13 = *puVar10 == (__rwlock->__data).__nr_readers;
                if (!bVar13) goto LAB_420f9c52;
                bVar13 = (bool)hasExclusiveAccess(puVar10);
              } while (!bVar13);
              *puVar10 = (__rwlock->__data).__nr_readers - 1;
              DataMemoryBarrier(0x1b);
              bVar13 = true;
LAB_420f9c52:
            } while (!bVar13);
          }
          goto LAB_420f9c54;
        }
        uVar7 = uVar4;
        uVar3 = uVar4 & 2;
      }
      if ((uVar1 == '\0') || (uVar4 = (__rwlock->__data).__nr_readers, -1 < (int)uVar4)) {
        uVar7 = (__rwlock->__data).__writer_wakeup;
        if ((__rwlock->__data).__shared == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 0x80;
        }
        if ((uVar7 & 0xfffffffd) == 1) {
          if (uVar7 != 3) {
            do {
              ExclusiveAccess(puVar11);
              uVar4 = *puVar11;
              if (uVar4 != uVar7) goto LAB_420f9c9a;
              bVar13 = (bool)hasExclusiveAccess(puVar11);
            } while (!bVar13);
            *puVar11 = 3;
            DataMemoryBarrier(0x1b);
LAB_420f9c9a:
            if (uVar7 != uVar4) goto LAB_420f9cc8;
          }
          uVar7 = FUN_420ffc30(puVar11,uVar3 ^ 0x189,3);
          if (((0xfffff000 < uVar7) && (uVar7 != 0xfffffff5)) && (uVar7 != 0xfffffffc)) {
            if (uVar7 != 0xffffff92) goto LAB_420f9b18;
            if (uVar1 == '\0') {
              return 0x6e;
            }
            puVar10 = &(__rwlock->__data).__nr_readers;
            uVar7 = *puVar10;
            goto LAB_420f9d72;
          }
          uVar7 = (__rwlock->__data).__lock;
          bVar12 = true;
          uVar3 = uVar7 & 2;
        }
        else {
LAB_420f9cc8:
          uVar7 = (__rwlock->__data).__lock;
          uVar3 = uVar7 & 2;
        }
        goto LAB_420f9c10;
      }
      do {
        ExclusiveAccess(puVar10);
        uVar8 = *puVar10;
        if (uVar8 != uVar4) goto LAB_420f9cf8;
        bVar13 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar13);
      *puVar10 = uVar4 + 0x7fffffff;
      DataMemoryBarrier(0x1b);
LAB_420f9cf8:
    } while (uVar4 != uVar8);
    uVar4 = (__rwlock->__data).__lock;
LAB_420f9c54:
    uVar7 = uVar4 | 2;
    if (bVar12) {
      uVar9 = 3;
    }
  }
LAB_420f9a6a:
  (__rwlock->__data).__writer_wakeup = uVar9;
  if (-1 < (int)(uVar7 << 0x1f)) {
    while (uVar7 >> 3 == 0) {
      do {
        ExclusiveAccess(__rwlock);
        uVar3 = (__rwlock->__data).__lock;
        if (uVar3 != uVar7) goto LAB_420f9a90;
        bVar12 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar12);
      (__rwlock->__data).__lock = uVar7 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f9a90:
      if (uVar3 == uVar7) {
        (__rwlock->__data).__readers_wakeup = 1;
        goto LAB_420f9b24;
      }
      if ((int)(uVar3 << 0x1f) < 0) break;
      uVar7 = uVar3;
    }
    puVar10 = &(__rwlock->__data).__readers_wakeup;
    uVar7 = 0;
LAB_420f9aa2:
    do {
      uVar3 = (__rwlock->__data).__readers_wakeup;
      while ((uVar3 & 0xfffffffd) != 0) {
        if (uVar7 != 0) goto LAB_420f9b24;
        DataMemoryBarrier(0x1b);
        uVar7 = (__rwlock->__data).__lock & 1;
        uVar3 = (__rwlock->__data).__readers_wakeup;
      }
      if ((__rwlock->__data).__shared == '\0') {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x80;
      }
      if (-1 < (int)(uVar3 << 0x1e)) {
        do {
          ExclusiveAccess(puVar10);
          uVar4 = *puVar10;
          if (uVar4 != uVar3) goto LAB_420f9ae8;
          bVar12 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar12);
        *puVar10 = 2;
        DataMemoryBarrier(0x1b);
LAB_420f9ae8:
        if (uVar3 != uVar4) goto LAB_420f9aa2;
      }
      uVar3 = FUN_420ffc30(puVar10,uVar9 ^ 0x189,2,0);
    } while (((uVar3 < 0xfffff001) || (uVar3 == 0xfffffff5)) || (uVar3 == 0xfffffffc));
    if (uVar3 != 0xffffff92) {
LAB_420f9b18:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    if (((__rwlock->__data).__flags != '\0') && ((__rwlock->__data).__nr_readers != 0)) {
      ppVar2 = (pthread_rwlock_t *)&(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(ppVar2);
        uVar7 = *(uint *)ppVar2;
        bVar12 = (bool)hasExclusiveAccess(ppVar2);
      } while (!bVar12);
      *(uint *)ppVar2 = extraout_r3;
      puVar10 = &(__rwlock->__data).__nr_readers;
      DataMemoryBarrier(0x1b);
      uVar3 = (__rwlock->__data).__nr_readers;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar10);
          uVar4 = *puVar10;
          if (uVar4 != uVar3) goto LAB_420f9bc0;
          bVar12 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar12);
        *puVar10 = uVar3 | 0x80000000;
LAB_420f9bc0:
        if (uVar4 == uVar3) {
          if (-1 < (int)(uVar7 << 0x1e)) {
            return 0x6e;
          }
          uVar5 = 1;
          goto LAB_420f9d2a;
        }
        uVar3 = uVar4;
      } while (uVar4 != 0);
      (__rwlock->__data).__writer_wakeup = uVar7;
    }
    if (((__rwlock->__data).__lock & 1U) == 0) {
      puVar10 = &(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(puVar10);
        uVar7 = *puVar10;
        bVar12 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar12);
      *puVar10 = 0;
      DataMemoryBarrier(0x1b);
      uVar3 = (__rwlock->__data).__lock;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(__rwlock);
          uVar4 = (__rwlock->__data).__lock;
          if (uVar4 != uVar3) goto LAB_420f9b6e;
          bVar12 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar12);
        (__rwlock->__data).__lock = (uVar3 ^ 2) & 0xfffffffb;
LAB_420f9b6e:
        if (uVar3 == uVar4) {
          if (((-1 < (int)(uVar7 << 0x1e)) ||
              (uVar7 = FUN_420ffc30(puVar10,uVar9 ^ 0x81,1,0), uVar7 < 0xfffff001)) ||
             ((uVar7 + 0x16 & 0xfffffff7) == 0)) {
            if (-1 < (int)(uVar4 << 0x1d)) {
              return 0x6e;
            }
            uVar5 = 0x7fffffff;
            ppVar2 = __rwlock;
LAB_420f9d2a:
            uVar7 = FUN_420ffc30(ppVar2,uVar9 ^ 0x81,uVar5,0);
            if (uVar7 < 0xfffff001) {
              return 0x6e;
            }
            if ((uVar7 + 0x16 & 0xfffffff7) == 0) {
              return 0x6e;
            }
          }
          goto LAB_420f9b18;
        }
        uVar3 = uVar4;
      } while (-1 < (int)(uVar4 << 0x1f));
      (__rwlock->__data).__writer_wakeup = uVar7;
    }
    DataMemoryBarrier(0x1b);
    if (((__rwlock->__data).__readers_wakeup & 0xfffffffd) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
LAB_420f9b24:
  (__rwlock->__data).__writer = *(int *)(iVar6 + -0x458);
  return 0;
LAB_420f9d72:
  if (uVar7 == 0x80000001) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar7 - 1;
  }
  do {
    ExclusiveAccess(puVar10);
    uVar9 = *puVar10;
    if (uVar9 != uVar7) goto LAB_420f9d90;
    bVar12 = (bool)hasExclusiveAccess(puVar10);
  } while (!bVar12);
  *puVar10 = uVar3;
  DataMemoryBarrier(0x1b);
LAB_420f9d90:
  if (uVar7 == uVar9) goto code_r0x420f9d94;
  uVar7 = uVar9;
  goto LAB_420f9d72;
code_r0x420f9d94:
  if (uVar7 != 0x80000001) {
    return 0x6e;
  }
  uVar9 = 3;
  uVar7 = (__rwlock->__data).__lock | 2;
  goto LAB_420f9a6a;
}



/* FUNCTION pthread_rwlock_timedwrlock @ 420f9dc4 */

int pthread_rwlock_timedwrlock(pthread_rwlock_t *__rwlock,timespec *__abstime)

{
  uchar uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  timespec *extraout_r3;
  timespec *extraout_r3_00;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((__abstime != (timespec *)0x0) && (999999999 < (uint)__abstime->tv_nsec)) {
    return 0x16;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__rwlock->__data).__writer == *(int *)(iVar4 + -0x458)) {
    return 0x23;
  }
  do {
    uVar5 = (__rwlock->__data).__lock;
    do {
      ExclusiveAccess(__rwlock);
      bVar10 = (__rwlock->__data).__lock == uVar5;
      if (!bVar10) goto LAB_420f9e0e;
      bVar10 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar10);
    (__rwlock->__data).__lock = uVar5 | 2;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_420f9e0e:
  } while (!bVar10);
  uVar7 = 1;
  uVar2 = uVar5 & 2;
  if (uVar2 != 0) {
    uVar1 = (__rwlock->__data).__flags;
    if (uVar1 != '\0') {
      puVar8 = &(__rwlock->__data).__nr_readers;
      do {
        do {
          ExclusiveAccess(puVar8);
          bVar10 = *puVar8 == (__rwlock->__data).__nr_readers;
          if (!bVar10) goto LAB_420f9f80;
          bVar10 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar10);
        *puVar8 = (__rwlock->__data).__nr_readers + 1;
        DataMemoryBarrier(0x1b);
        bVar10 = true;
LAB_420f9f80:
      } while (!bVar10);
    }
    puVar9 = &(__rwlock->__data).__writer_wakeup;
    bVar10 = false;
    puVar8 = &(__rwlock->__data).__nr_readers;
LAB_420f9f8c:
    do {
      while (uVar2 == 0) {
        do {
          ExclusiveAccess(__rwlock);
          uVar3 = (__rwlock->__data).__lock;
          if (uVar3 != uVar5) goto LAB_420f9fa6;
          bVar11 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar11);
        (__rwlock->__data).__lock = uVar5 | 2;
        DataMemoryBarrier(0x1b);
LAB_420f9fa6:
        if (uVar5 == uVar3) {
          if (uVar1 != '\0') {
            puVar8 = &(__rwlock->__data).__nr_readers;
            do {
              do {
                ExclusiveAccess(puVar8);
                bVar11 = *puVar8 == (__rwlock->__data).__nr_readers;
                if (!bVar11) goto LAB_420f9fce;
                bVar11 = (bool)hasExclusiveAccess(puVar8);
              } while (!bVar11);
              *puVar8 = (__rwlock->__data).__nr_readers - 1;
              DataMemoryBarrier(0x1b);
              bVar11 = true;
LAB_420f9fce:
            } while (!bVar11);
          }
          goto LAB_420f9fd0;
        }
        uVar5 = uVar3;
        uVar2 = uVar3 & 2;
      }
      if ((uVar1 == '\0') || (uVar3 = (__rwlock->__data).__nr_readers, -1 < (int)uVar3)) {
        uVar5 = (__rwlock->__data).__writer_wakeup;
        if ((__rwlock->__data).__shared == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x80;
        }
        if ((uVar5 & 0xfffffffd) != 1) {
LAB_420fa04e:
          uVar5 = (__rwlock->__data).__lock;
          uVar2 = uVar5 & 2;
          goto LAB_420f9f8c;
        }
        if (uVar5 != 3) {
          do {
            ExclusiveAccess(puVar9);
            uVar3 = *puVar9;
            if (uVar3 != uVar5) goto LAB_420fa018;
            bVar11 = (bool)hasExclusiveAccess(puVar9);
          } while (!bVar11);
          *puVar9 = 3;
          DataMemoryBarrier(0x1b);
LAB_420fa018:
          if (uVar5 != uVar3) goto LAB_420fa04e;
        }
        if ((__abstime == (timespec *)0x0) || (-1 < __abstime->tv_sec)) {
          uVar5 = FUN_420ffc30(puVar9,uVar2 ^ 0x189,3);
          __abstime = extraout_r3_00;
          if ((uVar5 < 0xfffff001) || ((uVar5 == 0xfffffff5 || (uVar5 == 0xfffffffc)))) {
            uVar5 = (__rwlock->__data).__lock;
            bVar10 = true;
            uVar2 = uVar5 & 2;
            goto LAB_420f9f8c;
          }
          if (uVar5 != 0xffffff92) goto LAB_420f9ecc;
        }
        if (uVar1 == '\0') {
          return 0x6e;
        }
        puVar8 = &(__rwlock->__data).__nr_readers;
        uVar5 = *puVar8;
        goto LAB_420fa16e;
      }
      do {
        ExclusiveAccess(puVar8);
        uVar6 = *puVar8;
        if (uVar6 != uVar3) goto LAB_420fa0d2;
        bVar11 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar11);
      *puVar8 = uVar3 + 0x7fffffff;
      DataMemoryBarrier(0x1b);
LAB_420fa0d2:
    } while (uVar3 != uVar6);
    uVar3 = (__rwlock->__data).__lock;
LAB_420f9fd0:
    uVar5 = uVar3 | 2;
    if (bVar10) {
      uVar7 = 3;
    }
  }
LAB_420f9e1e:
  (__rwlock->__data).__writer_wakeup = uVar7;
  if (-1 < (int)(uVar5 << 0x1f)) {
    while (uVar5 >> 3 == 0) {
      do {
        ExclusiveAccess(__rwlock);
        uVar2 = (__rwlock->__data).__lock;
        if (uVar2 != uVar5) goto LAB_420f9e44;
        bVar10 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar10);
      (__rwlock->__data).__lock = uVar5 | 1;
      DataMemoryBarrier(0x1b);
LAB_420f9e44:
      if (uVar5 == uVar2) {
        (__rwlock->__data).__readers_wakeup = 1;
        goto LAB_420f9ed8;
      }
      if ((int)(uVar2 << 0x1f) < 0) break;
      uVar5 = uVar2;
    }
    puVar8 = &(__rwlock->__data).__readers_wakeup;
    uVar5 = 0;
LAB_420f9e56:
    do {
      uVar2 = (__rwlock->__data).__readers_wakeup;
      while ((uVar2 & 0xfffffffd) != 0) {
        if (uVar5 != 0) goto LAB_420f9ed8;
        DataMemoryBarrier(0x1b);
        uVar5 = (__rwlock->__data).__lock & 1;
        uVar2 = (__rwlock->__data).__readers_wakeup;
      }
      if ((__rwlock->__data).__shared == '\0') {
        uVar7 = 0;
      }
      else {
        uVar7 = 0x80;
      }
      if (-1 < (int)(uVar2 << 0x1e)) {
        do {
          ExclusiveAccess(puVar8);
          uVar3 = *puVar8;
          if (uVar3 != uVar2) goto LAB_420f9e9c;
          bVar10 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar10);
        *puVar8 = 2;
        DataMemoryBarrier(0x1b);
LAB_420f9e9c:
        if (uVar2 != uVar3) goto LAB_420f9e56;
      }
      if ((__abstime != (timespec *)0x0) && (__abstime->tv_sec < 0)) goto LAB_420f9eec;
      uVar2 = FUN_420ffc30(puVar8,uVar7 ^ 0x189,2);
      __abstime = extraout_r3;
    } while ((uVar2 < 0xfffff001) || ((uVar2 == 0xfffffff5 || (uVar2 == 0xfffffffc))));
    if (uVar2 != 0xffffff92) {
LAB_420f9ecc:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
LAB_420f9eec:
    if (((__rwlock->__data).__flags != '\0') && ((__rwlock->__data).__nr_readers != 0)) {
      puVar8 = &(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(puVar8);
        uVar5 = *puVar8;
        bVar10 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar10);
      *puVar8 = 0;
      puVar9 = &(__rwlock->__data).__nr_readers;
      DataMemoryBarrier(0x1b);
      uVar2 = (__rwlock->__data).__nr_readers;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar9);
          uVar3 = *puVar9;
          if (uVar3 != uVar2) goto LAB_420fa10c;
          bVar10 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar10);
        *puVar9 = uVar2 | 0x80000000;
LAB_420fa10c:
        if (uVar3 == uVar2) {
          if (-1 < (int)(uVar5 << 0x1e)) {
            return 0x6e;
          }
          uVar5 = FUN_420ffc30(puVar8,uVar7 ^ 0x81,1,0);
          if (uVar5 < 0xfffff001) {
            return 0x6e;
          }
          if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
            return 0x6e;
          }
          goto LAB_420f9ecc;
        }
        uVar2 = uVar3;
      } while (uVar3 != 0);
      (__rwlock->__data).__writer_wakeup = uVar5;
    }
    if (((__rwlock->__data).__lock & 1U) == 0) {
      puVar8 = &(__rwlock->__data).__writer_wakeup;
      do {
        ExclusiveAccess(puVar8);
        uVar5 = *puVar8;
        bVar10 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar10);
      *puVar8 = 0;
      DataMemoryBarrier(0x1b);
      uVar2 = (__rwlock->__data).__lock;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(__rwlock);
          uVar3 = (__rwlock->__data).__lock;
          if (uVar3 != uVar2) goto LAB_420f9f30;
          bVar10 = (bool)hasExclusiveAccess(__rwlock);
        } while (!bVar10);
        (__rwlock->__data).__lock = (uVar2 ^ 2) & 0xfffffffb;
LAB_420f9f30:
        if (uVar2 == uVar3) {
          if (((-1 < (int)(uVar5 << 0x1e)) ||
              (uVar5 = FUN_420ffc30(puVar8,uVar7 ^ 0x81,1,0), uVar5 < 0xfffff001)) ||
             ((uVar5 + 0x16 & 0xfffffff7) == 0)) {
            if (-1 < (int)(uVar3 << 0x1d)) {
              return 0x6e;
            }
            uVar5 = FUN_420ffc30(__rwlock,uVar7 ^ 0x81,0x7fffffff,0);
            if (uVar5 < 0xfffff001) {
              return 0x6e;
            }
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0x6e;
            }
          }
          goto LAB_420f9ecc;
        }
        uVar2 = uVar3;
      } while (-1 < (int)(uVar3 << 0x1f));
      (__rwlock->__data).__writer_wakeup = uVar5;
    }
    DataMemoryBarrier(0x1b);
    if (((__rwlock->__data).__readers_wakeup & 0xfffffffd) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
LAB_420f9ed8:
  (__rwlock->__data).__writer = *(int *)(iVar4 + -0x458);
  return 0;
LAB_420fa16e:
  if (uVar5 == 0x80000001) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar5 - 1;
  }
  do {
    ExclusiveAccess(puVar8);
    uVar7 = *puVar8;
    if (uVar7 != uVar5) goto LAB_420fa18c;
    bVar10 = (bool)hasExclusiveAccess(puVar8);
  } while (!bVar10);
  *puVar8 = uVar2;
  DataMemoryBarrier(0x1b);
LAB_420fa18c:
  if (uVar5 == uVar7) goto code_r0x420fa190;
  uVar5 = uVar7;
  goto LAB_420fa16e;
code_r0x420fa190:
  if (uVar5 != 0x80000001) {
    return 0x6e;
  }
  uVar7 = 3;
  uVar5 = (__rwlock->__data).__lock | 2;
  goto LAB_420f9e1e;
}



/* FUNCTION pthread_rwlock_clockwrlock @ 420fa1b4 */

undefined4 pthread_rwlock_clockwrlock(uint *param_1,uint param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *extraout_r3;
  int *extraout_r3_00;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((param_3 != (int *)0x0) && ((1 < param_2 || (999999999 < (uint)param_3[1])))) {
    return 0x16;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_1[7] == *(uint *)(iVar4 + -0x458)) {
    return 0x23;
  }
  do {
    uVar5 = *param_1;
    do {
      ExclusiveAccess(param_1);
      bVar11 = *param_1 == uVar5;
      if (!bVar11) goto LAB_420fa208;
      bVar11 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar11);
    *param_1 = uVar5 | 2;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420fa208:
  } while (!bVar11);
  uVar8 = 1;
  uVar2 = uVar5 & 2;
  if (uVar2 != 0) {
    cVar1 = (char)param_1[6];
    if (cVar1 != '\0') {
      puVar9 = param_1 + 1;
      do {
        do {
          ExclusiveAccess(puVar9);
          bVar11 = *puVar9 == param_1[1];
          if (!bVar11) goto LAB_420fa3d2;
          bVar11 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar11);
        *puVar9 = param_1[1] + 1;
        DataMemoryBarrier(0x1b);
        bVar11 = true;
LAB_420fa3d2:
      } while (!bVar11);
    }
    puVar9 = param_1 + 3;
    bVar11 = false;
    if (param_2 == 0) {
      uVar10 = 0x100;
    }
    else {
      uVar10 = 0;
    }
    puVar6 = param_1 + 1;
LAB_420fa3f2:
    do {
      while (uVar2 == 0) {
        do {
          ExclusiveAccess(param_1);
          uVar3 = *param_1;
          if (uVar3 != uVar5) goto LAB_420fa40c;
          bVar12 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar12);
        *param_1 = uVar5 | 2;
        DataMemoryBarrier(0x1b);
LAB_420fa40c:
        if (uVar5 == uVar3) {
          if (cVar1 != '\0') {
            puVar9 = param_1 + 1;
            do {
              do {
                ExclusiveAccess(puVar9);
                bVar12 = *puVar9 == param_1[1];
                if (!bVar12) goto LAB_420fa434;
                bVar12 = (bool)hasExclusiveAccess(puVar9);
              } while (!bVar12);
              *puVar9 = param_1[1] - 1;
              DataMemoryBarrier(0x1b);
              bVar12 = true;
LAB_420fa434:
            } while (!bVar12);
          }
          goto LAB_420fa436;
        }
        uVar5 = uVar3;
        uVar2 = uVar3 & 2;
      }
      if ((cVar1 == '\0') || (uVar3 = param_1[1], -1 < (int)uVar3)) {
        uVar5 = param_1[3];
        if (*(char *)((int)param_1 + 0x19) == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x80;
        }
        if ((uVar5 & 0xfffffffd) != 1) {
LAB_420fa4b8:
          uVar5 = *param_1;
          uVar2 = uVar5 & 2;
          goto LAB_420fa3f2;
        }
        if (uVar5 != 3) {
          do {
            ExclusiveAccess(puVar9);
            uVar3 = *puVar9;
            if (uVar3 != uVar5) goto LAB_420fa47e;
            bVar12 = (bool)hasExclusiveAccess(puVar9);
          } while (!bVar12);
          *puVar9 = 3;
          DataMemoryBarrier(0x1b);
LAB_420fa47e:
          if (uVar5 != uVar3) goto LAB_420fa4b8;
        }
        if ((param_3 == (int *)0x0) || (-1 < *param_3)) {
          if (1 < param_2) goto LAB_420fa2e8;
          uVar5 = FUN_420ffc30(puVar9,uVar2 ^ (uVar10 | 0x89),3);
          param_3 = extraout_r3_00;
          if (((uVar5 < 0xfffff001) || (uVar5 == 0xfffffff5)) || (uVar5 == 0xfffffffc)) {
            uVar5 = *param_1;
            bVar11 = true;
            uVar2 = uVar5 & 2;
            goto LAB_420fa3f2;
          }
          if (uVar5 != 0xffffff92) goto LAB_420fa2e8;
        }
        if (cVar1 == '\0') {
          return 0x6e;
        }
        puVar9 = param_1 + 1;
        uVar5 = *puVar9;
        goto LAB_420fa57e;
      }
      do {
        ExclusiveAccess(puVar6);
        uVar7 = *puVar6;
        if (uVar7 != uVar3) goto LAB_420fa4ea;
        bVar12 = (bool)hasExclusiveAccess(puVar6);
      } while (!bVar12);
      *puVar6 = uVar3 + 0x7fffffff;
      DataMemoryBarrier(0x1b);
LAB_420fa4ea:
    } while (uVar3 != uVar7);
    uVar3 = *param_1;
LAB_420fa436:
    uVar5 = uVar3 | 2;
    if (bVar11) {
      uVar8 = 3;
    }
  }
LAB_420fa218:
  param_1[3] = uVar8;
  if (-1 < (int)(uVar5 << 0x1f)) {
    while (uVar5 >> 3 == 0) {
      do {
        ExclusiveAccess(param_1);
        uVar2 = *param_1;
        if (uVar2 != uVar5) goto LAB_420fa24a;
        bVar11 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar11);
      *param_1 = uVar5 | 1;
      DataMemoryBarrier(0x1b);
LAB_420fa24a:
      if (uVar2 == uVar5) {
        param_1[2] = 1;
        goto LAB_420fa21e;
      }
      if ((int)(uVar2 << 0x1f) < 0) break;
      uVar5 = uVar2;
    }
    uVar5 = 0;
    puVar9 = param_1 + 2;
    if (param_2 == 0) {
      uVar2 = 0x100;
    }
    else {
      uVar2 = 0;
    }
LAB_420fa26c:
    do {
      uVar8 = param_1[2];
      while ((uVar8 & 0xfffffffd) != 0) {
        if (uVar5 != 0) goto LAB_420fa21e;
        DataMemoryBarrier(0x1b);
        uVar5 = *param_1 & 1;
        uVar8 = param_1[2];
      }
      if (*(char *)((int)param_1 + 0x19) == '\0') {
        uVar10 = 0;
      }
      else {
        uVar10 = 0x80;
      }
      if (-1 < (int)(uVar8 << 0x1e)) {
        do {
          ExclusiveAccess(puVar9);
          uVar3 = *puVar9;
          if (uVar3 != uVar8) goto LAB_420fa2b2;
          bVar11 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar11);
        *puVar9 = 2;
        DataMemoryBarrier(0x1b);
LAB_420fa2b2:
        if (uVar8 != uVar3) goto LAB_420fa26c;
      }
      if ((param_3 != (int *)0x0) && (*param_3 < 0)) goto LAB_420fa2f6;
      if (1 < param_2) goto LAB_420fa2e8;
      uVar8 = FUN_420ffc30(puVar9,uVar10 ^ (uVar2 | 0x89),2);
      param_3 = extraout_r3;
    } while (((uVar8 < 0xfffff001) || (uVar8 == 0xfffffff5)) || (uVar8 == 0xfffffffc));
    if (uVar8 != 0xffffff92) {
LAB_420fa2e8:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
LAB_420fa2f6:
    if (((char)param_1[6] != '\0') && (param_1[1] != 0)) {
      puVar9 = param_1 + 3;
      do {
        ExclusiveAccess(puVar9);
        uVar5 = *puVar9;
        bVar11 = (bool)hasExclusiveAccess(puVar9);
      } while (!bVar11);
      *puVar9 = 0;
      puVar6 = param_1 + 1;
      DataMemoryBarrier(0x1b);
      uVar2 = param_1[1];
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar6);
          uVar8 = *puVar6;
          if (uVar8 != uVar2) goto LAB_420fa388;
          bVar11 = (bool)hasExclusiveAccess(puVar6);
        } while (!bVar11);
        *puVar6 = uVar2 | 0x80000000;
LAB_420fa388:
        if (uVar8 == uVar2) {
          if (-1 < (int)(uVar5 << 0x1e)) {
            return 0x6e;
          }
          uVar5 = FUN_420ffc30(puVar9,uVar10 ^ 0x81,1,0);
          if (uVar5 < 0xfffff001) {
            return 0x6e;
          }
          if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
            return 0x6e;
          }
          goto LAB_420fa2e8;
        }
        uVar2 = uVar8;
      } while (uVar8 != 0);
      param_1[3] = uVar5;
    }
    if ((*param_1 & 1) == 0) {
      puVar9 = param_1 + 3;
      do {
        ExclusiveAccess(puVar9);
        uVar5 = *puVar9;
        bVar11 = (bool)hasExclusiveAccess(puVar9);
      } while (!bVar11);
      *puVar9 = 0;
      DataMemoryBarrier(0x1b);
      uVar2 = *param_1;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          uVar8 = *param_1;
          if (uVar8 != uVar2) goto LAB_420fa332;
          bVar11 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar11);
        *param_1 = (uVar2 ^ 2) & 0xfffffffb;
LAB_420fa332:
        if (uVar2 == uVar8) {
          if (((-1 < (int)(uVar5 << 0x1e)) ||
              (uVar5 = FUN_420ffc30(puVar9,uVar10 ^ 0x81,1,0), uVar5 < 0xfffff001)) ||
             ((uVar5 + 0x16 & 0xfffffff7) == 0)) {
            if (-1 < (int)(uVar8 << 0x1d)) {
              return 0x6e;
            }
            uVar5 = FUN_420ffc30(param_1,uVar10 ^ 0x81,0x7fffffff,0);
            if (uVar5 < 0xfffff001) {
              return 0x6e;
            }
            if ((uVar5 + 0x16 & 0xfffffff7) == 0) {
              return 0x6e;
            }
          }
          goto LAB_420fa2e8;
        }
        uVar2 = uVar8;
      } while (-1 < (int)(uVar8 << 0x1f));
      param_1[3] = uVar5;
    }
    DataMemoryBarrier(0x1b);
    if ((param_1[2] & 0xfffffffd) == 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
LAB_420fa21e:
  param_1[7] = *(uint *)(iVar4 + -0x458);
  return 0;
LAB_420fa57e:
  if (uVar5 == 0x80000001) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar5 - 1;
  }
  do {
    ExclusiveAccess(puVar9);
    uVar8 = *puVar9;
    if (uVar8 != uVar5) goto LAB_420fa59c;
    bVar11 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar11);
  *puVar9 = uVar2;
  DataMemoryBarrier(0x1b);
LAB_420fa59c:
  if (uVar5 == uVar8) goto code_r0x420fa5a0;
  uVar5 = uVar8;
  goto LAB_420fa57e;
code_r0x420fa5a0:
  if (uVar5 != 0x80000001) {
    return 0x6e;
  }
  uVar8 = 3;
  uVar5 = *param_1 | 2;
  goto LAB_420fa218;
}



/* FUNCTION pthread_rwlock_tryrdlock @ 420fa5dc */

int pthread_rwlock_tryrdlock(pthread_rwlock_t *__rwlock)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  
  uVar3 = (__rwlock->__data).__lock;
  do {
    if ((uVar3 & 1) == 0) {
      if (((int)(uVar3 << 0x1e) < 0) && ((__rwlock->__data).__flags == '\x02')) {
        return 0x10;
      }
      uVar5 = uVar3 + 8;
    }
    else {
      if ((int)(uVar3 << 0x1e) < 0) {
        return 0x10;
      }
      uVar5 = uVar3 + 8 ^ 1;
    }
    if ((int)uVar5 < 0) {
      return 0xb;
    }
    do {
      ExclusiveAccess(__rwlock);
      uVar2 = (__rwlock->__data).__lock;
      if (uVar2 != uVar3) goto LAB_420fa60a;
      bVar1 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar1);
    (__rwlock->__data).__lock = uVar5;
    DataMemoryBarrier(0x1b);
LAB_420fa60a:
    if (uVar2 == uVar3) {
      if ((uVar3 & 1) != 0) {
        puVar6 = &(__rwlock->__data).__readers_wakeup;
        do {
          ExclusiveAccess(puVar6);
          uVar3 = *puVar6;
          bVar1 = (bool)hasExclusiveAccess(puVar6);
        } while (!bVar1);
        *puVar6 = 0;
        DataMemoryBarrier(0x1b);
        if ((int)(uVar3 << 0x1e) < 0) {
          if ((__rwlock->__data).__shared == '\0') {
            uVar4 = 0x81;
          }
          else {
            uVar4 = 1;
          }
          uVar3 = FUN_420ffc30(puVar6,uVar4,0x7fffffff);
          if (0xfffff000 < uVar3) {
            if ((uVar3 + 0x16 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal("The futex facility returned an unexpected error code.\n");
            }
            return 0;
          }
        }
      }
      return 0;
    }
    uVar3 = uVar2;
  } while( true );
}



/* FUNCTION pthread_rwlock_trywrlock @ 420fa680 */

int pthread_rwlock_trywrlock(pthread_rwlock_t *__rwlock)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar3 = (__rwlock->__data).__lock;
  do {
    if (((uVar3 & 2) != 0) ||
       ((uVar3 >> 3 != 0 && (((__rwlock->__data).__flags == '\0' || (-1 < (int)(uVar3 << 0x1f)))))))
    {
      return 0x10;
    }
    do {
      ExclusiveAccess(__rwlock);
      uVar2 = (__rwlock->__data).__lock;
      if (uVar2 != uVar3) goto LAB_420fa6aa;
      bVar1 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar1);
    (__rwlock->__data).__lock = uVar3 | 3;
    DataMemoryBarrier(0x1b);
LAB_420fa6aa:
    if (uVar2 == uVar3) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar4 = *(int *)(iVar4 + -0x458);
      (__rwlock->__data).__writer_wakeup = 1;
      if (-1 < (int)(uVar3 << 0x1f)) {
        (__rwlock->__data).__readers_wakeup = 1;
      }
      (__rwlock->__data).__writer = iVar4;
      return 0;
    }
    uVar3 = uVar2;
  } while( true );
}



/* FUNCTION pthread_rwlock_unlock @ 420fa6e4 */

int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  pthread_rwlock_t *ppVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar5 + -0x458) != (__rwlock->__data).__writer) {
    uVar6 = (__rwlock->__data).__lock;
    if ((__rwlock->__data).__shared == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x80;
    }
    do {
      uVar7 = uVar6 - 8;
      if (uVar7 >> 3 == 0) {
        if ((int)(uVar6 << 0x1e) < 0) {
          uVar7 = uVar7 | 1;
        }
        uVar7 = uVar7 & 0xfffffffb;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__rwlock);
        uVar8 = (__rwlock->__data).__lock;
        if (uVar8 != uVar6) goto LAB_420fa730;
        bVar10 = (bool)hasExclusiveAccess(__rwlock);
      } while (!bVar10);
      (__rwlock->__data).__lock = uVar7;
LAB_420fa730:
      if (uVar6 == uVar8) goto code_r0x420fa734;
      uVar6 = uVar8;
    } while( true );
  }
  ppVar1 = (pthread_rwlock_t *)&(__rwlock->__data).__writer_wakeup;
  (__rwlock->__data).__writer = 0;
  if ((__rwlock->__data).__shared == '\0') {
    uVar9 = 0;
  }
  else {
    uVar9 = 0x80;
  }
  do {
    ExclusiveAccess(ppVar1);
    uVar6 = *(uint *)ppVar1;
    bVar10 = (bool)hasExclusiveAccess(ppVar1);
  } while (!bVar10);
  *(uint *)ppVar1 = 0;
  DataMemoryBarrier(0x1b);
  if ((__rwlock->__data).__flags != '\0') {
    puVar2 = &(__rwlock->__data).__nr_readers;
    uVar7 = *puVar2;
    while (uVar7 != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar2);
        uVar8 = *puVar2;
        if (uVar8 != uVar7) goto LAB_420fa7e8;
        bVar10 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar10);
      *puVar2 = uVar7 | 0x80000000;
LAB_420fa7e8:
      if (uVar7 == uVar8) goto joined_r0x420fa854;
      uVar7 = uVar8;
    }
  }
  uVar7 = (__rwlock->__data).__lock;
  do {
    DataMemoryBarrier(0x1b);
    uVar8 = uVar7;
    if (uVar7 >> 3 != 0) {
      uVar8 = uVar7 ^ 1;
    }
    do {
      ExclusiveAccess(__rwlock);
      uVar3 = (__rwlock->__data).__lock;
      if (uVar3 != uVar7) goto LAB_420fa816;
      bVar10 = (bool)hasExclusiveAccess(__rwlock);
    } while (!bVar10);
    (__rwlock->__data).__lock = uVar8 ^ 2;
LAB_420fa816:
    bVar10 = uVar7 != uVar3;
    uVar7 = uVar3;
  } while (bVar10);
  if (uVar3 >> 3 != 0) {
    puVar2 = &(__rwlock->__data).__readers_wakeup;
    do {
      ExclusiveAccess(puVar2);
      uVar7 = *puVar2;
      bVar10 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar10);
    *puVar2 = 0;
    DataMemoryBarrier(0x1b);
    if ((((int)(uVar7 << 0x1e) < 0) &&
        (uVar7 = FUN_420ffc30(puVar2,uVar9 ^ 0x81,0x7fffffff), 0xfffff000 < uVar7)) &&
       ((uVar7 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fa86a;
  }
joined_r0x420fa854:
  if ((uVar6 & 2) == 0) {
    return 0;
  }
  uVar4 = 1;
LAB_420fa748:
  uVar6 = FUN_420ffc30(ppVar1,uVar9 ^ 0x81,uVar4,0);
  if ((uVar6 < 0xfffff001) || ((uVar6 + 0x16 & 0xfffffff7) == 0)) {
    return 0;
  }
LAB_420fa86a:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
code_r0x420fa734:
  if ((int)(uVar7 << 0x1f) < 0) {
    puVar2 = &(__rwlock->__data).__readers_wakeup;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar2);
      uVar6 = *puVar2;
      bVar10 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar10);
    *puVar2 = 1;
    DataMemoryBarrier(0x1b);
    if ((((int)(uVar6 << 0x1e) < 0) &&
        (uVar6 = FUN_420ffc30(puVar2,uVar9 ^ 0x81,0x7fffffff,0), 0xfffff000 < uVar6)) &&
       ((uVar6 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fa86a;
  }
  if (-1 < (int)((uVar7 ^ uVar8) << 0x1d)) {
    return 0;
  }
  uVar4 = 0x7fffffff;
  ppVar1 = __rwlock;
  goto LAB_420fa748;
}



/* FUNCTION pthread_rwlockattr_init @ 420fa888 */

int pthread_rwlockattr_init(pthread_rwlockattr_t *__attr)

{
  __attr->__align = 0;
  __attr->__size[4] = '\0';
  __attr->__size[5] = '\0';
  __attr->__size[6] = '\0';
  __attr->__size[7] = '\0';
  return 0;
}



/* FUNCTION pthread_rwlockattr_destroy @ 420fa894 */

int pthread_rwlockattr_destroy(pthread_rwlockattr_t *__attr)

{
  return 0;
}



/* FUNCTION pthread_rwlockattr_getpshared @ 420fa898 */

int pthread_rwlockattr_getpshared(pthread_rwlockattr_t *__attr,int *__pshared)

{
  *__pshared = *(int *)(__attr->__size + 4);
  return 0;
}



/* FUNCTION pthread_rwlockattr_setpshared @ 420fa8a0 */

int pthread_rwlockattr_setpshared(pthread_rwlockattr_t *__attr,int __pshared)

{
  int iVar1;
  
  if ((uint)__pshared < 2) {
    *(int *)((int)__attr + 4) = __pshared;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_rwlockattr_getkind_np @ 420fa8ac */

int pthread_rwlockattr_getkind_np(pthread_rwlockattr_t *__attr,int *__pref)

{
  *__pref = __attr->__align;
  return 0;
}



/* FUNCTION pthread_rwlockattr_setkind_np @ 420fa8b4 */

int pthread_rwlockattr_setkind_np(pthread_rwlockattr_t *__attr,int __pref)

{
  int iVar1;
  
  if ((uint)__pref < 3) {
    __attr->__align = __pref;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_cond_init @ 420fa8c0 */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__cond->__data).__lock = 0;
  (__cond->__data).__futex = uVar1;
  *(uint *)(__cond->__size + 8) = uVar2;
  *(undefined4 *)(__cond->__size + 0xc) = uVar3;
  __cond->__size[0x10] = '\0';
  __cond->__size[0x11] = '\0';
  __cond->__size[0x12] = '\0';
  __cond->__size[0x13] = '\0';
  *(uint *)(__cond->__size + 0x14) = uVar1;
  *(uint *)(__cond->__size + 0x18) = uVar2;
  *(undefined4 *)(__cond->__size + 0x1c) = uVar3;
  (__cond->__data).__mutex = (void *)0x0;
  (__cond->__data).__nwaiters = uVar1;
  (__cond->__data).__broadcast_seq = uVar2;
  *(undefined4 *)(__cond->__size + 0x2c) = uVar3;
  if (__cond_attr != (pthread_condattr_t *)0x0) {
    iVar4 = __cond_attr->__align;
    if (iVar4 << 0x1f < 0) {
      (__cond->__data).__nwaiters = 1;
    }
    if (iVar4 << 0x1e < 0) {
      (__cond->__data).__nwaiters = (__cond->__data).__nwaiters | 2;
    }
  }
  return 0;
}



/* FUNCTION pthread_cond_destroy @ 420fa8f0 */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  undefined8 uVar5;
  
  puVar3 = &(__cond->__data).__nwaiters;
  do {
    uVar2 = (__cond->__data).__nwaiters;
    do {
      ExclusiveAccess(puVar3);
      bVar4 = *puVar3 == uVar2;
      if (!bVar4) goto LAB_420fa912;
      bVar4 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar4);
    *puVar3 = uVar2 | 4;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fa912:
    if (bVar4) {
      uVar1 = 0;
      if ((uVar2 & 1) != 0) {
        uVar1 = 0x80;
      }
      if (uVar2 >> 3 != 0) {
        uVar1 = uVar1 ^ 0x80;
        do {
          uVar5 = FUN_420ffc30(puVar3,uVar1,uVar2,0);
          uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
          uVar2 = (uint)uVar5;
          if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("The futex facility returned an unexpected error code.\n");
          }
          uVar2 = (__cond->__data).__nwaiters;
          DataMemoryBarrier(0x1b);
        } while (uVar2 >> 3 != 0);
      }
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_420fa95c @ 420fa95c */

void FUN_420fa95c(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 + 0x10 + param_2 * 4);
  do {
    uVar2 = *puVar1;
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420fa97e;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 - 2;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fa97e:
  } while (!bVar3);
  if (uVar2 == 3) {
    do {
      do {
        ExclusiveAccess(puVar1);
        bVar3 = *puVar1 == *puVar1;
        if (!bVar3) goto LAB_420fa9a2;
        bVar3 = (bool)hasExclusiveAccess(puVar1);
      } while (!bVar3);
      *puVar1 = *puVar1 & 0xfffffffe;
      DataMemoryBarrier(0x1b);
      bVar3 = true;
LAB_420fa9a2:
    } while (!bVar3);
    uVar2 = FUN_420ffc30(puVar1,param_3 ^ 0x81,0x7fffffff,0);
    if ((0xfffff000 < uVar2) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
  }
  return;
}



/* FUNCTION FUN_420fa9d0 @ 420fa9d0 */

void FUN_420fa9d0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 + 0x24);
  do {
    uVar2 = *(uint *)(param_1 + 0x24);
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420fa9f2;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 - 8;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fa9f2:
    if (bVar3) {
      if (((uVar2 >> 2 == 3) &&
          (uVar2 = FUN_420ffc30(puVar1,param_2 ^ 0x81,0x7fffffff,0,param_4), 0xfffff000 < uVar2)) &&
         ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return;
    }
  } while( true );
}



/* FUNCTION FUN_420faa28 @ 420faa28 */

void FUN_420faa28(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  
  puVar1 = (uint *)(param_1 + 0x20);
  DataMemoryBarrier(0x1b);
  do {
    uVar2 = *(uint *)(param_1 + 0x20);
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420faa4e;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 & 0xfffffffc;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420faa4e:
    if (bVar3) {
      if ((((uVar2 & 3) == 2) &&
          (uVar2 = FUN_420ffc30(puVar1,param_2 ^ 0x81,1,0,param_4), 0xfffff000 < uVar2)) &&
         ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return;
    }
  } while( true );
}



/* FUNCTION FUN_420faa84 @ 420faa84 */

undefined8 FUN_420faa84(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *param_2;
  do {
    DataMemoryBarrier(0x1b);
    uVar1 = *param_1;
    DataMemoryBarrier(0x1b);
    uVar3 = *param_2;
    bVar4 = uVar2 != uVar3;
    uVar2 = uVar3;
  } while (bVar4);
  if ((int)(uVar1 & uVar3) < 0) {
    uVar1 = uVar1 + 0x80000000;
  }
  return CONCAT44((uVar3 >> 1 & 0x3fffffff) + (uint)CARRY4(uVar3 * -0x80000000,uVar1),
                  uVar3 * -0x80000000 + uVar1);
}



/* FUNCTION FUN_420faac4 @ 420faac4 */

void FUN_420faac4(pthread_cond_t *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 uint param_6)

{
  void **ppvVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  ppvVar1 = &(param_1->__data).__mutex;
  pvVar6 = *ppvVar1;
  while (uVar3 = (uint)pvVar6 & 3, uVar3 == 0) {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar5 = *ppvVar1;
      if (pvVar5 != pvVar6) goto LAB_420faaf4;
      bVar8 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar8);
    *ppvVar1 = (void *)((uint)pvVar6 | 1);
    DataMemoryBarrier(0x1b);
LAB_420faaf4:
    if (pvVar6 == pvVar5) goto LAB_420fab58;
    pvVar6 = pvVar5;
  }
  uVar4 = param_6 ^ 0x80;
  uVar11 = param_4;
LAB_420fab26:
  if (uVar3 == 2) {
    pvVar5 = pvVar6;
LAB_420fab36:
    uVar9 = FUN_420ffc30(ppvVar1,uVar4,(uint)pvVar5 & 0xfffffffc | 2,0,uVar11);
    uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (((0xfffff000 < uVar3) && (uVar3 != 0xfffffff5)) && (uVar3 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    pvVar5 = (param_1->__data).__mutex;
  }
  else {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar5 = *ppvVar1;
      if (pvVar5 != pvVar6) goto LAB_420fab1c;
      bVar8 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar8);
    *ppvVar1 = (void *)((uint)pvVar6 & 0xfffffffc | 2);
    DataMemoryBarrier(0x1b);
LAB_420fab1c:
    if (pvVar6 == pvVar5) {
      if (uVar3 != 0) goto LAB_420fab36;
LAB_420fab58:
      uVar10 = FUN_420faa84(&(param_1->__data).__total_seq,param_1->__size + 0xc);
      uVar10 = uVar10 >> 1;
      uVar3 = (uint)(uVar10 >> 0x20);
      bVar8 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar8 = (uint)uVar10 <= param_3;
      }
      if (!bVar8) {
LAB_420fabba:
        FUN_420faa28(param_1,param_6);
        pthread_cond_signal(param_1);
        return;
      }
      lVar2 = uVar10 + ((uint)(param_1->__data).__mutex >> 2);
      iVar7 = *(int *)((int)&(param_1->__data).__woken_seq + param_5 * 4);
      uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
      bVar8 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar8 = (uint)lVar2 <= param_3;
      }
      if (bVar8) {
        if (iVar7 == -0x20000000) {
          FUN_420faa28(param_1,param_6);
          pthread_cond_broadcast(param_1);
          return;
        }
      }
      else if (iVar7 == 0) goto LAB_420fabba;
      *(int *)((int)&(param_1->__data).__woken_seq + param_5 * 4) = iVar7 + -1;
      FUN_420faa28(param_1,param_6);
      return;
    }
  }
  uVar3 = (uint)pvVar5 & 3;
  pvVar6 = pvVar5;
  goto LAB_420fab26;
}



/* FUNCTION FUN_420fabe4 @ 420fabe4 */

void FUN_420fabe4(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[2];
  uVar1 = *param_1 & 1;
  FUN_420fa95c(uVar2,uVar1,param_1[4]);
  FUN_420faac4(uVar2,param_1[4],*param_1 >> 1 | param_1[1] << 0x1f,param_1[1] >> 1,uVar1,param_1[4])
  ;
  uVar1 = FUN_420ffc30(uVar2 + 0x28 + uVar1 * 4,param_1[4] ^ 0x81,1,0);
  if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  FUN_420fa9d0(uVar2,param_1[4]);
  FUN_420f901c(param_1[3]);
  return;
}



/* FUNCTION FUN_420fac5c @ 420fac5c */

undefined8 FUN_420fac5c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  do {
    uVar3 = *param_1;
    do {
      ExclusiveAccess(param_1);
      bVar4 = *param_1 == uVar3;
      if (!bVar4) goto LAB_420fac78;
      bVar4 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar4);
    *param_1 = uVar3 + 2;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fac78:
    if (bVar4) {
      uVar2 = param_1[1];
      uVar1 = uVar2 << 0x1f | uVar3;
      if ((int)(uVar3 + 2) < 0) {
        DataMemoryBarrier(0x1b);
        param_1[1] = uVar2 + 1 | 0x80000000;
        DataMemoryBarrier(0x1b);
        *param_1 = uVar3 + 0x80000002;
        DataMemoryBarrier(0x1b);
        param_1[1] = uVar2 + 1;
        return CONCAT44(uVar2 >> 1,uVar1);
      }
      return CONCAT44(uVar2 >> 1,uVar1);
    }
  } while( true );
}



/* FUNCTION pthread_cond_wait @ 420facb8 */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  pthread_cond_t *local_38;
  pthread_mutex_t *local_34;
  uint uStack_30;
  
  uVar12 = FUN_420fac5c();
  puVar6 = &(__cond->__data).__nwaiters;
  uVar10 = (uint)uVar12 & 1;
  uVar1 = (uint)(uVar12 >> 1);
  uVar4 = (uint)((uVar12 >> 1) >> 0x20);
  DataMemoryBarrier(0x1b);
  do {
    uVar7 = (__cond->__data).__nwaiters;
    do {
      ExclusiveAccess(puVar6);
      bVar11 = *puVar6 == uVar7;
      if (!bVar11) goto LAB_420fad00;
      bVar11 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar11);
    *puVar6 = uVar7 + 8;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_420fad00:
  } while (!bVar11);
  uVar8 = 0;
  if ((uVar7 & 1) != 0) {
    uVar8 = 0x80;
  }
  uVar13 = FUN_420f8af8(__mutex,0);
  if ((int)uVar13 != 0) {
    FUN_420faac4(__cond,(int)((ulonglong)uVar13 >> 0x20),uVar1,uVar4,uVar10,uVar8);
    FUN_420fa9d0(__cond,uVar8);
    return (int)uVar13;
  }
  puVar6 = &(__cond->__data).__broadcast_seq + uVar10;
  uVar7 = (&(__cond->__data).__broadcast_seq)[uVar10];
  DataMemoryBarrier(0x1b);
  if (-1 < (int)(uVar7 << 0x1f)) {
    piVar9 = (int *)((int)&(__cond->__data).__wakeup_seq + uVar10 * 4);
    do {
      if (uVar7 == 0) {
        do {
          do {
            ExclusiveAccess(piVar9);
            bVar11 = *piVar9 == *piVar9;
            if (!bVar11) goto LAB_420fad88;
            bVar11 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar11);
          *piVar9 = *piVar9 + 2;
          DataMemoryBarrier(0x1b);
          bVar11 = true;
LAB_420fad88:
        } while (!bVar11);
        DataMemoryBarrier(0x1b);
        if ((*puVar6 & 1) == 0) {
          uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
          uVar7 = (uint)((uVar14 >> 1) >> 0x20);
          bVar11 = uVar7 <= uVar4;
          if (uVar4 == uVar7) {
            bVar11 = (uint)(uVar14 >> 1) <= uVar1;
          }
          if (bVar11) {
            local_38 = __cond;
            local_34 = __mutex;
            uStack_30 = uVar8;
            local_40 = uVar12;
            _pthread_cleanup_push(auStack_50,0x420fabe5,&local_40);
            uVar2 = FUN_420fd9d0();
            uVar7 = FUN_420ffc30(puVar6,uVar8 ^ 0x80,0,0);
            if (uVar7 < 0xfffff001) {
              FUN_420fda40(uVar2);
            }
            else {
              FUN_420fda40(uVar2);
              if ((uVar7 != 0xfffffff5) && (uVar7 != 0xfffffffc)) goto LAB_420fae44;
            }
            _pthread_cleanup_pop(auStack_50,0);
            FUN_420fa95c(__cond,uVar10,uVar8);
            DataMemoryBarrier(0x1b);
            uVar7 = *puVar6;
            goto joined_r0x420fad62;
          }
        }
        FUN_420fa95c(__cond,uVar10,uVar8);
        break;
      }
      do {
        ExclusiveAccess(puVar6);
        uVar5 = *puVar6;
        if (uVar5 != uVar7) goto LAB_420fad5a;
        bVar11 = (bool)hasExclusiveAccess(puVar6);
      } while (!bVar11);
      *puVar6 = uVar7 - 2;
      DataMemoryBarrier(0x1b);
LAB_420fad5a:
      bVar11 = uVar7 == uVar5;
      uVar7 = uVar5;
      if (bVar11) {
        uVar12 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
        uVar7 = (uint)((uVar12 >> 1) >> 0x20);
        bVar11 = uVar7 <= uVar4;
        if (uVar4 == uVar7) {
          bVar11 = (uint)(uVar12 >> 1) <= uVar1;
        }
        if ((!bVar11) && ((~(uint)uVar12 & 1) == uVar10)) {
          uVar1 = (&(__cond->__data).__broadcast_seq)[uVar10];
          goto LAB_420faeb6;
        }
        break;
      }
joined_r0x420fad62:
    } while (-1 < (int)(uVar7 << 0x1f));
  }
LAB_420fae1e:
  FUN_420fa9d0(__cond,uVar8);
  iVar3 = FUN_420f901c(__mutex);
  return iVar3;
LAB_420faeb6:
  uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
  if (uVar12 != uVar14) goto LAB_420fae1e;
  if ((uVar1 & 1) != 0) {
LAB_420faef4:
    uVar1 = FUN_420ffc30(puVar6,uVar8 ^ 0x81,1,0);
    if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fae44:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    goto LAB_420fae1e;
  }
  do {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    if (uVar4 != uVar1) goto LAB_420faeb0;
    bVar11 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar11);
  *puVar6 = uVar1 + 2;
  DataMemoryBarrier(0x1b);
LAB_420faeb0:
  if (uVar1 == uVar4) goto LAB_420faef4;
  uVar1 = uVar4;
  goto LAB_420faeb6;
}



/* FUNCTION pthread_cond_timedwait @ 420faf20 */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  pthread_cond_t *local_38;
  pthread_mutex_t *local_34;
  uint uStack_30;
  
  if (999999999 < (uint)__abstime->tv_nsec) {
    return 0x16;
  }
  puVar9 = &(__cond->__data).__nwaiters;
  uVar6 = *puVar9;
  uVar13 = FUN_420fac5c();
  DataMemoryBarrier(0x1b);
  uVar7 = (uint)uVar13 & 1;
  uVar3 = (uint)(uVar13 >> 1);
  uVar4 = (uint)((uVar13 >> 1) >> 0x20);
  do {
    uVar8 = (__cond->__data).__nwaiters;
    do {
      ExclusiveAccess(puVar9);
      bVar12 = *puVar9 == uVar8;
      if (!bVar12) goto LAB_420faf82;
      bVar12 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar12);
    *puVar9 = uVar8 + 8;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_420faf82:
  } while (!bVar12);
  uVar10 = 0;
  if ((uVar8 & 1) != 0) {
    uVar10 = 0x80;
  }
  iVar1 = FUN_420f8af8(__mutex,0);
  if (iVar1 == 0) {
    puVar9 = &(__cond->__data).__broadcast_seq + uVar7;
    uVar8 = (&(__cond->__data).__broadcast_seq)[uVar7];
    DataMemoryBarrier(0x1b);
    local_58 = iVar1;
    if (-1 < (int)(uVar8 << 0x1f)) {
      piVar11 = (int *)((int)&(__cond->__data).__wakeup_seq + uVar7 * 4);
      if ((int)(uVar6 << 0x1e) < 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0x100;
      }
      do {
        if (uVar8 == 0) {
          do {
            do {
              ExclusiveAccess(piVar11);
              bVar12 = *piVar11 == *piVar11;
              if (!bVar12) goto LAB_420fb01c;
              bVar12 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar12);
            *piVar11 = *piVar11 + 2;
            DataMemoryBarrier(0x1b);
            bVar12 = true;
LAB_420fb01c:
          } while (!bVar12);
          DataMemoryBarrier(0x1b);
          if ((*puVar9 & 1) == 0) {
            uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
            uVar8 = (uint)((uVar14 >> 1) >> 0x20);
            bVar12 = uVar8 <= uVar4;
            if (uVar4 == uVar8) {
              bVar12 = (uint)(uVar14 >> 1) <= uVar3;
            }
            if (bVar12) {
              local_38 = __cond;
              local_34 = __mutex;
              uStack_30 = uVar10;
              local_40 = uVar13;
              _pthread_cleanup_push(auStack_50,0x420fabe5,&local_40);
              if (-1 < __abstime->tv_sec) {
                uVar2 = FUN_420fd9d0();
                uVar8 = FUN_420ffc30(puVar9,(uVar6 | 0x89) ^ uVar10,0,__abstime);
                if (uVar8 < 0xfffff001) {
                  FUN_420fda40(uVar2);
                  _pthread_cleanup_pop(auStack_50,0);
                }
                else {
                  FUN_420fda40(uVar2);
                  if ((uVar8 != 0xfffffff5) && (uVar8 != 0xfffffffc)) {
                    if (uVar8 == 0xffffff92) goto LAB_420fb0e0;
                    goto LAB_420fb12a;
                  }
                  _pthread_cleanup_pop(auStack_50,0);
                }
                FUN_420fa95c(__cond,uVar7,uVar10);
                DataMemoryBarrier(0x1b);
                uVar8 = *puVar9;
                goto joined_r0x420faffa;
              }
LAB_420fb0e0:
              _pthread_cleanup_pop(auStack_50,0);
              local_58 = 0x6e;
              FUN_420fa95c(__cond,uVar7,uVar10);
              FUN_420faac4(__cond,extraout_r1,uVar3,uVar4,uVar7,uVar10);
              break;
            }
          }
          FUN_420fa95c(__cond,uVar7,uVar10);
          break;
        }
        do {
          ExclusiveAccess(puVar9);
          uVar5 = *puVar9;
          if (uVar5 != uVar8) goto LAB_420faff0;
          bVar12 = (bool)hasExclusiveAccess(puVar9);
        } while (!bVar12);
        *puVar9 = uVar8 - 2;
        DataMemoryBarrier(0x1b);
LAB_420faff0:
        bVar12 = uVar8 == uVar5;
        uVar8 = uVar5;
        if (bVar12) {
          uVar13 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
          uVar6 = (uint)((uVar13 >> 1) >> 0x20);
          bVar12 = uVar6 <= uVar4;
          if (uVar4 == uVar6) {
            bVar12 = (uint)(uVar13 >> 1) <= uVar3;
          }
          if ((!bVar12) && ((~(uint)uVar13 & 1) == uVar7)) {
            uVar3 = (&(__cond->__data).__broadcast_seq)[uVar7];
            goto LAB_420fb1aa;
          }
          break;
        }
joined_r0x420faffa:
      } while (-1 < (int)(uVar8 << 0x1f));
    }
LAB_420fb0b8:
    FUN_420fa9d0(__cond,uVar10);
    iVar1 = FUN_420f901c(__mutex);
    if (iVar1 == 0) {
      iVar1 = local_58;
    }
  }
  else {
    FUN_420faac4(__cond,uVar7,uVar3,uVar4,uVar7,uVar10);
    FUN_420fa9d0(__cond,uVar10);
  }
  return iVar1;
LAB_420fb1aa:
  uVar14 = FUN_420faa84(&(__cond->__data).__total_seq,__cond->__size + 0xc);
  if (uVar13 != uVar14) goto LAB_420fb0b8;
  if ((uVar3 & 1) != 0) {
LAB_420fb1e6:
    uVar3 = FUN_420ffc30(puVar9,uVar10 ^ 0x81,1,0);
    if ((0xfffff000 < uVar3) && ((uVar3 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fb12a:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    goto LAB_420fb0b8;
  }
  do {
    ExclusiveAccess(puVar9);
    uVar4 = *puVar9;
    if (uVar4 != uVar3) goto LAB_420fb1a4;
    bVar12 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar12);
  *puVar9 = uVar3 + 2;
  DataMemoryBarrier(0x1b);
LAB_420fb1a4:
  if (uVar3 == uVar4) goto LAB_420fb1e6;
  uVar3 = uVar4;
  goto LAB_420fb1aa;
}



/* FUNCTION pthread_cond_clockwait @ 420fb214 */

int pthread_cond_clockwait(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int local_58;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  int local_38;
  undefined4 local_34;
  uint uStack_30;
  
  if (((uint)param_4[1] < 1000000000) && (param_3 < 2)) {
    uVar13 = FUN_420fac5c();
    puVar5 = (uint *)(param_1 + 0x24);
    uVar8 = (uint)uVar13 & 1;
    uVar1 = (uint)(uVar13 >> 1);
    uVar4 = (uint)((uVar13 >> 1) >> 0x20);
    DataMemoryBarrier(0x1b);
    do {
      uVar9 = *(uint *)(param_1 + 0x24);
      do {
        ExclusiveAccess(puVar5);
        bVar12 = *puVar5 == uVar9;
        if (!bVar12) goto LAB_420fb278;
        bVar12 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar12);
      *puVar5 = uVar9 + 8;
      DataMemoryBarrier(0x1b);
      bVar12 = true;
LAB_420fb278:
    } while (!bVar12);
    uVar10 = 0;
    if ((uVar9 & 1) != 0) {
      uVar10 = 0x80;
    }
    iVar2 = FUN_420f8af8(param_2,0);
    if (iVar2 == 0) {
      iVar2 = param_1 + 0x28;
      puVar5 = (uint *)(iVar2 + uVar8 * 4);
      uVar9 = *(uint *)(iVar2 + uVar8 * 4);
      DataMemoryBarrier(0x1b);
      local_58 = 0;
      if (-1 < (int)(uVar9 << 0x1f)) {
        piVar11 = (int *)(param_1 + 0x10 + uVar8 * 4);
        if (param_3 == 0) {
          uVar6 = 0x100;
        }
        else {
          uVar6 = 0;
        }
        do {
          if (uVar9 == 0) {
            do {
              do {
                ExclusiveAccess(piVar11);
                bVar12 = *piVar11 == *piVar11;
                if (!bVar12) goto LAB_420fb312;
                bVar12 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar12);
              *piVar11 = *piVar11 + 2;
              DataMemoryBarrier(0x1b);
              bVar12 = true;
LAB_420fb312:
            } while (!bVar12);
            DataMemoryBarrier(0x1b);
            if ((*puVar5 & 1) == 0) {
              uVar14 = FUN_420faa84(param_1 + 8,param_1 + 0xc);
              uVar9 = (uint)((uVar14 >> 1) >> 0x20);
              bVar12 = uVar9 <= uVar4;
              if (uVar4 == uVar9) {
                bVar12 = (uint)(uVar14 >> 1) <= uVar1;
              }
              if (bVar12) {
                local_38 = param_1;
                local_34 = param_2;
                uStack_30 = uVar10;
                local_40 = uVar13;
                _pthread_cleanup_push(auStack_50,0x420fabe5,&local_40);
                if (-1 < *param_4) {
                  uVar3 = FUN_420fd9d0();
                  uVar9 = FUN_420ffc30(puVar5,(uVar6 | 0x89) ^ uVar10,0,param_4);
                  if (uVar9 < 0xfffff001) {
                    FUN_420fda40(uVar3);
                    _pthread_cleanup_pop(auStack_50,0);
                  }
                  else {
                    FUN_420fda40(uVar3);
                    if ((uVar9 != 0xfffffff5) && (uVar9 != 0xfffffffc)) {
                      if (uVar9 == 0xffffff92) goto LAB_420fb3d6;
                      goto LAB_420fb420;
                    }
                    _pthread_cleanup_pop(auStack_50,0);
                  }
                  FUN_420fa95c(param_1,uVar8,uVar10);
                  DataMemoryBarrier(0x1b);
                  uVar9 = *puVar5;
                  goto joined_r0x420fb2f0;
                }
LAB_420fb3d6:
                _pthread_cleanup_pop(auStack_50,0);
                local_58 = 0x6e;
                FUN_420fa95c(param_1,uVar8,uVar10);
                FUN_420faac4(param_1,extraout_r1,uVar1,uVar4,uVar8,uVar10);
                break;
              }
            }
            FUN_420fa95c(param_1,uVar8,uVar10);
            break;
          }
          do {
            ExclusiveAccess(puVar5);
            uVar7 = *puVar5;
            if (uVar7 != uVar9) goto LAB_420fb2e6;
            bVar12 = (bool)hasExclusiveAccess(puVar5);
          } while (!bVar12);
          *puVar5 = uVar9 - 2;
          DataMemoryBarrier(0x1b);
LAB_420fb2e6:
          bVar12 = uVar9 == uVar7;
          uVar9 = uVar7;
          if (bVar12) {
            uVar13 = FUN_420faa84(param_1 + 8,param_1 + 0xc);
            uVar9 = (uint)((uVar13 >> 1) >> 0x20);
            bVar12 = uVar9 <= uVar4;
            if (uVar4 == uVar9) {
              bVar12 = (uint)(uVar13 >> 1) <= uVar1;
            }
            if ((!bVar12) && ((~(uint)uVar13 & 1) == uVar8)) {
              uVar1 = *(uint *)(iVar2 + uVar8 * 4);
              goto LAB_420fb4a0;
            }
            break;
          }
joined_r0x420fb2f0:
        } while (-1 < (int)(uVar9 << 0x1f));
      }
LAB_420fb3ae:
      FUN_420fa9d0(param_1,uVar10);
      iVar2 = FUN_420f901c(param_2);
      if (iVar2 == 0) {
        iVar2 = local_58;
      }
      return iVar2;
    }
    FUN_420faac4(param_1,uVar8,uVar1,uVar4,uVar8,uVar10);
    FUN_420fa9d0(param_1,uVar10);
  }
  else {
    iVar2 = 0x16;
  }
  return iVar2;
LAB_420fb4a0:
  uVar14 = FUN_420faa84(param_1 + 8,param_1 + 0xc);
  if (uVar13 != uVar14) goto LAB_420fb3ae;
  if ((uVar1 & 1) != 0) {
LAB_420fb4dc:
    uVar1 = FUN_420ffc30(puVar5,uVar10 ^ 0x81,1,0);
    if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fb420:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    goto LAB_420fb3ae;
  }
  do {
    ExclusiveAccess(puVar5);
    uVar4 = *puVar5;
    if (uVar4 != uVar1) goto LAB_420fb49a;
    bVar12 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar12);
  *puVar5 = uVar1 + 2;
  DataMemoryBarrier(0x1b);
LAB_420fb49a:
  if (uVar1 == uVar4) goto LAB_420fb4dc;
  uVar1 = uVar4;
  goto LAB_420fb4a0;
}



/* FUNCTION FUN_420fb50c @ 420fb50c */

undefined8 FUN_420fb50c(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *param_2;
  do {
    DataMemoryBarrier(0x1b);
    uVar1 = *param_1;
    DataMemoryBarrier(0x1b);
    uVar3 = *param_2;
    bVar4 = uVar2 != uVar3;
    uVar2 = uVar3;
  } while (bVar4);
  if ((int)(uVar1 & uVar3) < 0) {
    uVar1 = uVar1 + 0x80000000;
  }
  return CONCAT44((uVar3 >> 1 & 0x3fffffff) + (uint)CARRY4(uVar3 * -0x80000000,uVar1),
                  uVar3 * -0x80000000 + uVar1);
}



/* FUNCTION pthread_cond_signal @ 420fb54c */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  
  if ((__cond->__data).__nwaiters >> 3 == 0) {
    return 0;
  }
  ppvVar1 = &(__cond->__data).__mutex;
  pvVar9 = *ppvVar1;
  uVar14 = 0;
  if (((__cond->__data).__nwaiters & 1) != 0) {
    uVar14 = 0x80;
  }
  while (uVar2 = (uint)pvVar9 & 3, uVar2 == 0) {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar6 = *ppvVar1;
      if (pvVar6 != pvVar9) goto LAB_420fb584;
      bVar18 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar18);
    *ppvVar1 = (void *)((uint)pvVar9 | 1);
    DataMemoryBarrier(0x1b);
LAB_420fb584:
    if (pvVar9 == pvVar6) goto LAB_420fb5ea;
    pvVar9 = pvVar6;
  }
  uVar5 = uVar14 ^ 0x80;
LAB_420fb5b6:
  if (uVar2 == 2) {
    pvVar6 = pvVar9;
LAB_420fb5c6:
    uVar20 = FUN_420ffc30(ppvVar1,uVar5,(uint)pvVar6 & 0xfffffffc | 2,0);
    uVar5 = (uint)((ulonglong)uVar20 >> 0x20);
    uVar2 = (uint)uVar20;
    if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc)) goto LAB_420fb8b4;
    pvVar6 = (__cond->__data).__mutex;
LAB_420fb5b0:
    uVar2 = (uint)pvVar6 & 3;
    pvVar9 = pvVar6;
    goto LAB_420fb5b6;
  }
  do {
    ExclusiveAccess(ppvVar1);
    pvVar6 = *ppvVar1;
    if (pvVar6 != pvVar9) goto LAB_420fb5ac;
    bVar18 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar18);
  *ppvVar1 = (void *)((uint)pvVar9 & 0xfffffffc | 2);
  DataMemoryBarrier(0x1b);
LAB_420fb5ac:
  if (pvVar9 != pvVar6) goto LAB_420fb5b0;
  if (uVar2 != 0) goto LAB_420fb5c6;
LAB_420fb5ea:
  uVar20 = FUN_420fb50c(__cond,&(__cond->__data).__futex);
  uVar2 = ~(uint)uVar20 & 1;
  uVar22 = 0;
  uVar5 = uVar2;
  if (*(int *)((int)&(__cond->__data).__woken_seq + uVar2 * 4) == 0) {
    piVar17 = (int *)((int)__cond + 8);
    uVar10 = (uint)(__cond->__data).__mutex >> 2;
    uVar21 = FUN_420fb50c(piVar17,__cond->__size + 0xc);
    uVar7 = uVar5 ^ 1;
    uVar3 = (uint)uVar21 >> 1 | (int)((ulonglong)uVar21 >> 0x20) << 0x1f;
    bVar18 = false;
    if (uVar3 != (((uint)uVar20 >> 1 | (int)((ulonglong)uVar20 >> 0x20) << 0x1f) +
                 *(int *)((int)&(__cond->__data).__woken_seq + uVar7 * 4)) - uVar10) {
      puVar16 = &(__cond->__data).__broadcast_seq + uVar5;
      do {
        do {
          ExclusiveAccess(puVar16);
          bVar18 = *puVar16 == *puVar16;
          if (!bVar18) goto LAB_420fb720;
          bVar18 = (bool)hasExclusiveAccess(puVar16);
        } while (!bVar18);
        *puVar16 = *puVar16 | 1;
        DataMemoryBarrier(0x1b);
        bVar18 = true;
LAB_420fb720:
      } while (!bVar18);
      DataMemoryBarrier(0x1b);
      puVar15 = (uint *)((int)&(__cond->__data).__wakeup_seq + uVar5 * 4);
      do {
        uVar11 = *puVar15;
        do {
          ExclusiveAccess(puVar15);
          bVar18 = *puVar15 == uVar11;
          if (!bVar18) goto LAB_420fb744;
          bVar18 = (bool)hasExclusiveAccess(puVar15);
        } while (!bVar18);
        *puVar15 = uVar11;
        DataMemoryBarrier(0x1b);
        bVar18 = true;
LAB_420fb744:
      } while (!bVar18);
      if (uVar11 >> 1 != 0) {
        uVar12 = *(uint *)((int)&(__cond->__data).__wakeup_seq + uVar5 * 4);
        uVar11 = uVar14 ^ 0x80;
LAB_420fb754:
        do {
          do {
            ExclusiveAccess(puVar15);
            bVar18 = *puVar15 == uVar12;
            if (!bVar18) goto LAB_420fb76e;
            bVar18 = (bool)hasExclusiveAccess(puVar15);
          } while (!bVar18);
          *puVar15 = uVar12 | 1;
          DataMemoryBarrier(0x1b);
          bVar18 = true;
LAB_420fb76e:
          if (!bVar18) {
            uVar12 = *puVar15;
            goto LAB_420fb754;
          }
          if (uVar12 >> 1 != 0) {
            uVar20 = FUN_420ffc30(puVar15,uVar11,uVar12 | 1,0,uVar5,uVar22);
            uVar11 = (uint)((ulonglong)uVar20 >> 0x20);
            uVar12 = (uint)uVar20;
            if (((0xfffff000 < uVar12) && (uVar12 != 0xfffffff5)) && (uVar12 != 0xfffffffc))
            goto LAB_420fb8b4;
          }
          uVar12 = *puVar15;
        } while (uVar12 >> 1 != 0);
      }
      DataMemoryBarrier(0x1b);
      if (uVar5 != 1) {
        uVar2 = 0xffffffff;
      }
      do {
        iVar13 = (int)(__cond->__data).__total_seq;
        iVar8 = uVar2 + uVar10 * 2 + iVar13;
        do {
          ExclusiveAccess(piVar17);
          bVar18 = *piVar17 == iVar13;
          if (!bVar18) goto LAB_420fb7c6;
          bVar18 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar18);
        *piVar17 = iVar8;
        DataMemoryBarrier(0x1b);
        bVar18 = true;
LAB_420fb7c6:
      } while (!bVar18);
      if (iVar8 < 0) {
        uVar2 = *(int *)((int)&(__cond->__data).__total_seq + 4) + 1;
        DataMemoryBarrier(0x1b);
        *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar2 | 0x80000000;
        DataMemoryBarrier(0x1b);
        *(int *)&(__cond->__data).__total_seq = iVar8 + -0x80000000;
        DataMemoryBarrier(0x1b);
        *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar2;
      }
      DataMemoryBarrier(0x1b);
      *puVar16 = 0;
      uVar2 = (__cond->__data).__futex;
      do {
        DataMemoryBarrier(0x1b);
        uVar12 = (__cond->__data).__lock;
        DataMemoryBarrier(0x1b);
        uVar11 = (__cond->__data).__futex;
        bVar18 = uVar2 != uVar11;
        uVar2 = uVar11;
      } while (bVar18);
      if ((int)(uVar12 & ~uVar11) < 0) {
        uVar11 = uVar11 + 1;
      }
      uVar11 = uVar11 & 0x7fffffff;
      uVar2 = (__cond->__data).__lock;
      do {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(__cond);
          uVar4 = (__cond->__data).__lock;
          if (uVar4 != uVar2) goto LAB_420fb81e;
          bVar18 = (bool)hasExclusiveAccess(__cond);
        } while (!bVar18);
        (__cond->__data).__lock = uVar2 ^ 1;
LAB_420fb81e:
        if (uVar2 == uVar4) goto code_r0x420fb822;
        uVar2 = uVar4;
      } while( true );
    }
    goto LAB_420fb644;
  }
LAB_420fb618:
  puVar16 = &(__cond->__data).__broadcast_seq + uVar2;
  do {
    do {
      ExclusiveAccess(puVar16);
      bVar18 = *puVar16 == *puVar16;
      if (!bVar18) goto LAB_420fb638;
      bVar18 = (bool)hasExclusiveAccess(puVar16);
    } while (!bVar18);
    *puVar16 = *puVar16 + 2;
    DataMemoryBarrier(0x1b);
    bVar18 = true;
LAB_420fb638:
  } while (!bVar18);
  bVar18 = true;
  *(int *)((int)&(__cond->__data).__woken_seq + uVar2 * 4) =
       *(int *)((int)&(__cond->__data).__woken_seq + uVar2 * 4) + -1;
LAB_420fb644:
  DataMemoryBarrier(0x1b);
  do {
    pvVar9 = (__cond->__data).__mutex;
    do {
      ExclusiveAccess(ppvVar1);
      bVar19 = *ppvVar1 == pvVar9;
      if (!bVar19) goto LAB_420fb662;
      bVar19 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar19);
    *ppvVar1 = (void *)((uint)pvVar9 & 0xfffffffc);
    DataMemoryBarrier(0x1b);
    bVar19 = true;
LAB_420fb662:
  } while (!bVar19);
  if ((((((uint)pvVar9 & 3) != 2) ||
       (uVar3 = FUN_420ffc30(ppvVar1,uVar14 ^ 0x81,1,0,uVar5,uVar22), uVar3 < 0xfffff001)) ||
      ((uVar3 + 0x16 & 0xfffffff7) == 0)) &&
     (((!bVar18 ||
       (uVar14 = FUN_420ffc30(&(__cond->__data).__broadcast_seq + uVar2,uVar14 ^ 0x81,1,0,uVar5,
                              uVar22), uVar14 < 0xfffff001)) || ((uVar14 + 0x16 & 0xfffffff7) == 0))
     )) {
    return 0;
  }
LAB_420fb8b4:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
code_r0x420fb822:
  uVar2 = uVar2 & 0x7fffffff;
  if (uVar2 < (uVar12 & 0x7fffffff)) {
    uVar11 = uVar11 + 1;
  }
  iVar8 = (uVar11 * -0x80000000 + uVar2 >> 1 |
          ((uVar11 >> 1) + (uint)CARRY4(uVar11 * -0x80000000,uVar2)) * -0x80000000) -
          (uVar10 + uVar3);
  uVar2 = iVar8 * 4;
  pvVar9 = (void *)((uint)(__cond->__data).__mutex & 3 | uVar2);
  do {
    ExclusiveAccess(ppvVar1);
    pvVar6 = *ppvVar1;
    bVar18 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar18);
  *ppvVar1 = pvVar9;
  DataMemoryBarrier(0x1b);
  if ((((uint)pvVar9 ^ (uint)pvVar6) & 3) != 0) {
    (__cond->__data).__mutex = (void *)(uVar2 | 2);
  }
  iVar8 = *(int *)((int)&(__cond->__data).__woken_seq + uVar7 * 4) + iVar8;
  *(int *)((int)&(__cond->__data).__woken_seq + uVar7 * 4) = iVar8;
  uVar2 = uVar7;
  if (iVar8 == 0) {
    bVar18 = false;
    goto LAB_420fb644;
  }
  goto LAB_420fb618;
}



/* FUNCTION FUN_420fb8ec @ 420fb8ec */

undefined8 FUN_420fb8ec(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = *param_2;
  do {
    DataMemoryBarrier(0x1b);
    uVar1 = *param_1;
    DataMemoryBarrier(0x1b);
    uVar3 = *param_2;
    bVar4 = uVar2 != uVar3;
    uVar2 = uVar3;
  } while (bVar4);
  if ((int)(uVar1 & uVar3) < 0) {
    uVar1 = uVar1 + 0x80000000;
  }
  return CONCAT44((uVar3 >> 1 & 0x3fffffff) + (uint)CARRY4(uVar3 * -0x80000000,uVar1),
                  uVar3 * -0x80000000 + uVar1);
}



/* FUNCTION pthread_cond_broadcast @ 420fb92c */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint *puVar23;
  undefined4 uVar25;
  ulonglong uVar24;
  
  if ((__cond->__data).__nwaiters >> 3 == 0) {
    return 0;
  }
  ppvVar1 = &(__cond->__data).__mutex;
  pvVar6 = *ppvVar1;
  uVar12 = 0;
  if (((__cond->__data).__nwaiters & 1) != 0) {
    uVar12 = 0x80;
  }
  while (uVar2 = (uint)pvVar6 & 3, uVar2 == 0) {
    do {
      ExclusiveAccess(ppvVar1);
      pvVar5 = *ppvVar1;
      if (pvVar5 != pvVar6) goto LAB_420fb964;
      bVar16 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar16);
    *ppvVar1 = (void *)((uint)pvVar6 | 1);
    DataMemoryBarrier(0x1b);
LAB_420fb964:
    if (pvVar6 == pvVar5) goto LAB_420fb9c8;
    pvVar6 = pvVar5;
  }
  uVar4 = uVar12 ^ 0x80;
LAB_420fb994:
  if (uVar2 == 2) {
    pvVar5 = pvVar6;
LAB_420fb9a4:
    uVar18 = FUN_420ffc30(ppvVar1,uVar4,(uint)pvVar5 & 0xfffffffc | 2,0);
    uVar4 = (uint)((ulonglong)uVar18 >> 0x20);
    uVar2 = (uint)uVar18;
    if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc)) goto LAB_420fbcf6;
    pvVar5 = (__cond->__data).__mutex;
LAB_420fb98e:
    uVar2 = (uint)pvVar5 & 3;
    pvVar6 = pvVar5;
    goto LAB_420fb994;
  }
  do {
    ExclusiveAccess(ppvVar1);
    pvVar5 = *ppvVar1;
    if (pvVar5 != pvVar6) goto LAB_420fb98a;
    bVar16 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar16);
  *ppvVar1 = (void *)((uint)pvVar6 & 0xfffffffc | 2);
  DataMemoryBarrier(0x1b);
LAB_420fb98a:
  if (pvVar6 != pvVar5) goto LAB_420fb98e;
  if (uVar2 != 0) goto LAB_420fb9a4;
LAB_420fb9c8:
  uVar19 = FUN_420fb8ec(__cond,&(__cond->__data).__futex);
  uVar2 = ~(uint)uVar19 & 1;
  iVar15 = uVar2 * 4;
  uVar24 = uVar19 >> 1;
  iVar7 = *(int *)((int)&(__cond->__data).__woken_seq + iVar15);
  if (iVar7 != 0) {
    puVar23 = &(__cond->__data).__broadcast_seq + uVar2;
    do {
      do {
        ExclusiveAccess(puVar23);
        bVar16 = *puVar23 == *puVar23;
        if (!bVar16) goto LAB_420fba20;
        bVar16 = (bool)hasExclusiveAccess(puVar23);
      } while (!bVar16);
      *puVar23 = iVar7 * 2 + *puVar23;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fba20:
    } while (!bVar16);
    *(undefined4 *)((int)&(__cond->__data).__woken_seq + iVar15) = 0;
    uVar4 = FUN_420ffc30(puVar23,uVar12 ^ 0x81,0x7fffffff,0,uVar19,uVar24);
    if ((0xfffff000 < uVar4) && ((uVar4 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fbcf6;
  }
  pvVar6 = (__cond->__data).__mutex;
  piVar13 = (int *)((int)__cond + 8);
  uVar20 = FUN_420fb8ec(piVar13,__cond->__size + 0xc);
  uVar25 = (undefined4)(uVar24 >> 0x20);
  uVar22 = (undefined4)(uVar19 >> 0x20);
  uVar4 = (uint)uVar19 & 1;
  uVar14 = (uint)pvVar6 >> 2;
  iVar7 = uVar4 * 4;
  uVar20 = uVar20 >> 1;
  if ((int)uVar20 != (int)uVar24 + (*(int *)((int)&(__cond->__data).__woken_seq + iVar7) - uVar14))
  {
    puVar23 = &(__cond->__data).__broadcast_seq;
    puVar8 = puVar23 + uVar2;
    do {
      do {
        ExclusiveAccess(puVar8);
        bVar16 = *puVar8 == *puVar8;
        if (!bVar16) goto LAB_420fbaae;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = *puVar8 | 1;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbaae:
    } while (!bVar16);
    DataMemoryBarrier(0x1b);
    puVar8 = (uint *)((int)&(__cond->__data).__wakeup_seq + iVar15);
    do {
      uVar9 = *puVar8;
      do {
        ExclusiveAccess(puVar8);
        bVar16 = *puVar8 == uVar9;
        if (!bVar16) goto LAB_420fbad4;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = uVar9;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbad4:
    } while (!bVar16);
    uVar21 = uVar4;
    if (uVar9 >> 1 != 0) {
      uVar9 = uVar12 ^ 0x80;
      uVar10 = *(uint *)((int)&(__cond->__data).__wakeup_seq + iVar15);
LAB_420fbae4:
      do {
        do {
          ExclusiveAccess(puVar8);
          bVar16 = *puVar8 == uVar10;
          if (!bVar16) goto LAB_420fbafe;
          bVar16 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar16);
        *puVar8 = uVar10 | 1;
        DataMemoryBarrier(0x1b);
        bVar16 = true;
LAB_420fbafe:
        if (!bVar16) {
          uVar10 = *puVar8;
          goto LAB_420fbae4;
        }
        if (uVar10 >> 1 != 0) {
          uVar18 = FUN_420ffc30(puVar8,uVar9,uVar10 | 1,0,uVar21,uVar22,puVar23,uVar25,uVar20);
          uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
          uVar10 = (uint)uVar18;
          if (((0xfffff000 < uVar10) && (uVar10 != 0xfffffff5)) && (uVar10 != 0xfffffffc))
          goto LAB_420fbcf6;
        }
        uVar10 = *puVar8;
      } while (uVar10 >> 1 != 0);
    }
    uVar24 = CONCAT44(uVar25,puVar23);
    DataMemoryBarrier(0x1b);
    uVar9 = uVar2;
    if (uVar2 == 0) {
      uVar9 = 0xffffffff;
    }
    do {
      iVar11 = (int)(__cond->__data).__total_seq;
      iVar15 = uVar9 + uVar14 * 2 + iVar11;
      do {
        ExclusiveAccess(piVar13);
        bVar16 = *piVar13 == iVar11;
        if (!bVar16) goto LAB_420fbb54;
        bVar16 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar16);
      *piVar13 = iVar15;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbb54:
    } while (!bVar16);
    if (iVar15 < 0) {
      uVar9 = *(int *)((int)&(__cond->__data).__total_seq + 4) + 1;
      DataMemoryBarrier(0x1b);
      *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar9 | 0x80000000;
      DataMemoryBarrier(0x1b);
      *(int *)&(__cond->__data).__total_seq = iVar15 + -0x80000000;
      DataMemoryBarrier(0x1b);
      *(uint *)((int)&(__cond->__data).__total_seq + 4) = uVar9;
    }
    DataMemoryBarrier(0x1b);
    puVar23[uVar2] = 0;
    uVar2 = (__cond->__data).__futex;
    do {
      DataMemoryBarrier(0x1b);
      uVar10 = (__cond->__data).__lock;
      DataMemoryBarrier(0x1b);
      uVar9 = (__cond->__data).__futex;
      bVar16 = uVar2 != uVar9;
      uVar2 = uVar9;
    } while (bVar16);
    if ((int)(uVar10 & ~uVar9) < 0) {
      uVar9 = uVar9 + 1;
    }
    uVar9 = uVar9 & 0x7fffffff;
    uVar2 = (__cond->__data).__lock;
    do {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__cond);
        uVar3 = (__cond->__data).__lock;
        if (uVar3 != uVar2) goto LAB_420fbbac;
        bVar16 = (bool)hasExclusiveAccess(__cond);
      } while (!bVar16);
      (__cond->__data).__lock = uVar2 ^ 1;
LAB_420fbbac:
      if (uVar2 == uVar3) goto code_r0x420fbbb2;
      uVar2 = uVar3;
    } while( true );
  }
  bVar16 = false;
LAB_420fbc36:
  DataMemoryBarrier(0x1b);
  do {
    pvVar6 = (__cond->__data).__mutex;
    do {
      ExclusiveAccess(ppvVar1);
      bVar17 = *ppvVar1 == pvVar6;
      if (!bVar17) goto LAB_420fbc54;
      bVar17 = (bool)hasExclusiveAccess(ppvVar1);
    } while (!bVar17);
    *ppvVar1 = (void *)((uint)pvVar6 & 0xfffffffc);
    DataMemoryBarrier(0x1b);
    bVar17 = true;
LAB_420fbc54:
  } while (!bVar17);
  if ((((((uint)pvVar6 & 3) != 2) ||
       (uVar4 = FUN_420ffc30(ppvVar1,uVar12 ^ 0x81,1,0,uVar2,uVar22,uVar24,uVar20),
       uVar4 < 0xfffff001)) || ((uVar4 + 0x16 & 0xfffffff7) == 0)) &&
     (((!bVar16 ||
       (uVar12 = FUN_420ffc30(&(__cond->__data).__broadcast_seq + uVar2,uVar12 ^ 0x81,0x7fffffff,0),
       uVar12 < 0xfffff001)) || ((uVar12 + 0x16 & 0xfffffff7) == 0)))) {
    return 0;
  }
LAB_420fbcf6:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
code_r0x420fbbb2:
  uVar2 = uVar2 & 0x7fffffff;
  if (uVar2 < (uVar10 & 0x7fffffff)) {
    uVar9 = uVar9 + 1;
  }
  iVar15 = (uVar9 * -0x80000000 + uVar2 >> 1 |
           ((uVar9 >> 1) + (uint)CARRY4(uVar9 * -0x80000000,uVar2)) * -0x80000000) -
           (uVar14 + (int)uVar20);
  uVar2 = iVar15 * 4;
  pvVar6 = (void *)((uint)(__cond->__data).__mutex & 3 | uVar2);
  do {
    ExclusiveAccess(ppvVar1);
    pvVar5 = *ppvVar1;
    bVar16 = (bool)hasExclusiveAccess(ppvVar1);
  } while (!bVar16);
  *ppvVar1 = pvVar6;
  DataMemoryBarrier(0x1b);
  if ((((uint)pvVar6 ^ (uint)pvVar5) & 3) != 0) {
    (__cond->__data).__mutex = (void *)(uVar2 | 2);
  }
  iVar15 = iVar15 + *(int *)((int)&(__cond->__data).__woken_seq + iVar7);
  *(int *)((int)&(__cond->__data).__woken_seq + iVar7) = iVar15;
  uVar2 = uVar21;
  if (iVar15 == 0) {
    bVar16 = false;
  }
  else {
    puVar8 = puVar23 + uVar4;
    do {
      do {
        ExclusiveAccess(puVar8);
        bVar16 = *puVar8 == *puVar8;
        if (!bVar16) goto LAB_420fbc2e;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = iVar15 * 2 + *puVar8;
      DataMemoryBarrier(0x1b);
      bVar16 = true;
LAB_420fbc2e:
    } while (!bVar16);
    *(undefined4 *)((int)&(__cond->__data).__woken_seq + iVar7) = 0;
    bVar16 = true;
    uVar24 = CONCAT44(uVar25,puVar23);
  }
  goto LAB_420fbc36;
}



/* FUNCTION pthread_condattr_init @ 420fbd1c */

int pthread_condattr_init(pthread_condattr_t *__attr)

{
  __attr->__align = 0;
  return 0;
}



/* FUNCTION pthread_condattr_destroy @ 420fbd28 */

int pthread_condattr_destroy(pthread_condattr_t *__attr)

{
  return 0;
}



/* FUNCTION pthread_condattr_getpshared @ 420fbd2c */

int pthread_condattr_getpshared(pthread_condattr_t *__attr,int *__pshared)

{
  *__pshared = __attr->__align & 1;
  return 0;
}



/* FUNCTION pthread_condattr_setpshared @ 420fbd38 */

int pthread_condattr_setpshared(pthread_condattr_t *__attr,int __pshared)

{
  int iVar1;
  
  if ((uint)__pshared < 2) {
    iVar1 = 0;
    __attr->__align = __pshared | __attr->__align & 0xfffffffeU;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_condattr_getclock @ 420fbd50 */

int pthread_condattr_getclock(pthread_condattr_t *__attr,__clockid_t *__clock_id)

{
  *__clock_id = (__attr->__align & 3U) >> 1;
  return 0;
}



/* FUNCTION pthread_condattr_setclock @ 420fbd5c */

int pthread_condattr_setclock(pthread_condattr_t *__attr,__clockid_t __clock_id)

{
  int iVar1;
  
  if ((uint)__clock_id < 2) {
    iVar1 = 0;
    __attr->__align = __attr->__align & 0xfffffffdU | __clock_id << 1;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_spin_init @ 420fbd78 */

int pthread_spin_init(pthread_spinlock_t *__lock,int __pshared)

{
  *__lock = 0;
  return 0;
}



/* FUNCTION pthread_spin_destroy @ 420fbd84 */

int pthread_spin_destroy(pthread_spinlock_t *__lock)

{
  return 0;
}



/* FUNCTION pthread_spin_lock @ 420fbd88 */

int pthread_spin_lock(pthread_spinlock_t *__lock)

{
  int iVar1;
  bool bVar2;
  int local_10;
  
  local_10 = 0;
  do {
    ExclusiveAccess(__lock);
    iVar1 = *__lock;
    bVar2 = iVar1 == 0;
    if (!bVar2) goto LAB_420fbda8;
    bVar2 = (bool)hasExclusiveAccess(__lock);
  } while (!bVar2);
  *__lock = 1;
  DataMemoryBarrier(0x1b);
  bVar2 = true;
LAB_420fbda8:
  if (!bVar2) {
    local_10 = iVar1;
  }
  do {
    if (local_10 == 0) {
      return 0;
    }
    do {
    } while (*__lock != 0);
    do {
      ExclusiveAccess(__lock);
      iVar1 = *__lock;
      bVar2 = iVar1 == 0;
      if (!bVar2) goto LAB_420fbdde;
      bVar2 = (bool)hasExclusiveAccess(__lock);
    } while (!bVar2);
    *__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_420fbdde:
    local_10 = 0;
    if (!bVar2) {
      local_10 = iVar1;
    }
  } while( true );
}



/* FUNCTION pthread_spin_trylock @ 420fbdec */

int pthread_spin_trylock(pthread_spinlock_t *__lock)

{
  int iVar1;
  bool bVar2;
  int local_c;
  
  do {
    local_c = 0;
    do {
      ExclusiveAccess(__lock);
      iVar1 = *__lock;
      bVar2 = iVar1 == 0;
      if (!bVar2) goto LAB_420fbe18;
      bVar2 = (bool)hasExclusiveAccess(__lock);
    } while (!bVar2);
    *__lock = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_420fbe18:
    if (!bVar2) {
      local_c = iVar1;
    }
    if (local_c == 0) {
      return 0;
    }
    if (*__lock != 0) {
      return 0x10;
    }
  } while( true );
}



/* FUNCTION pthread_spin_unlock @ 420fbe30 */

int pthread_spin_unlock(pthread_spinlock_t *__lock)

{
  DataMemoryBarrier(0x1b);
  *__lock = 0;
  return 0;
}



/* FUNCTION pthread_barrier_init @ 420fbe40 */

int pthread_barrier_init(pthread_barrier_t *__barrier,pthread_barrierattr_t *__attr,uint __count)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0x7ffffffd < __count - 1) {
    return 0x16;
  }
  if (__attr == (pthread_barrierattr_t *)0x0) {
    __barrier->__align = 0;
    __barrier->__size[0x10] = '\0';
    __barrier->__size[0x11] = '\0';
    __barrier->__size[0x12] = '\0';
    __barrier->__size[0x13] = '\0';
    __barrier->__size[4] = '\0';
    __barrier->__size[5] = '\0';
    __barrier->__size[6] = '\0';
    __barrier->__size[7] = '\0';
    *(uint *)((int)__barrier + 8) = __count;
    uVar2 = 0;
  }
  else {
    iVar1 = __attr->__align;
    *(uint *)((int)__barrier + 8) = __count;
    __barrier->__align = 0;
    __barrier->__size[0x10] = '\0';
    __barrier->__size[0x11] = '\0';
    __barrier->__size[0x12] = '\0';
    __barrier->__size[0x13] = '\0';
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x80;
    }
    __barrier->__size[4] = '\0';
    __barrier->__size[5] = '\0';
    __barrier->__size[6] = '\0';
    __barrier->__size[7] = '\0';
  }
  *(undefined4 *)(__barrier->__size + 0xc) = uVar2;
  return 0;
}



/* FUNCTION pthread_barrier_destroy @ 420fbe84 */

int pthread_barrier_destroy(pthread_barrier_t *__barrier)

{
  int extraout_r1;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  
  puVar3 = (uint *)((int)__barrier + 0x10);
  uVar1 = __barrier->__align;
  FUN_420ffefc(0x7fffffff,*(undefined4 *)(__barrier->__size + 8));
  do {
    uVar2 = *(uint *)((int)__barrier + 0x10);
    do {
      ExclusiveAccess(puVar3);
      bVar4 = *puVar3 == uVar2;
      if (!bVar4) goto LAB_420fbebe;
      bVar4 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar4);
    *puVar3 = ((0x7fffffff - extraout_r1) - uVar1) + uVar2;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fbebe:
    if (bVar4) {
      if (uVar2 < uVar1) {
        while (uVar1 != 0) {
          uVar1 = FUN_420ffc30(__barrier,*(uint *)((int)__barrier + 0xc) ^ 0x80,uVar1,0);
          if (((0xfffff000 < uVar1) && (uVar1 != 0xfffffff5)) && (uVar1 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("The futex facility returned an unexpected error code.\n");
          }
          uVar1 = __barrier->__align;
        }
      }
      DataMemoryBarrier(0x1b);
      return 0;
    }
  } while( true );
}



/* FUNCTION pthread_barrier_wait @ 420fbf04 */

int pthread_barrier_wait(pthread_barrier_t *__barrier)

{
  uint uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  do {
    DataMemoryBarrier(0x1b);
    do {
      uVar4 = *(int *)__barrier + 1;
      do {
        ExclusiveAccess(__barrier);
        bVar8 = __barrier->__align == *(int *)__barrier;
        if (!bVar8) goto LAB_420fbf2a;
        bVar8 = (bool)hasExclusiveAccess(__barrier);
      } while (!bVar8);
      *(uint *)__barrier = uVar4;
      DataMemoryBarrier(0x1b);
      bVar8 = true;
LAB_420fbf2a:
    } while (!bVar8);
    iVar7 = *(int *)((int)__barrier + 8);
    FUN_420ffefc(0x7fffffff,iVar7);
    uVar5 = 0x7fffffff - extraout_r1;
    if (uVar4 <= uVar5) {
      puVar2 = (uint *)((int)__barrier + 4);
      uVar1 = *puVar2;
      break;
    }
    do {
      uVar4 = FUN_420ffc30(__barrier,*(uint *)((int)__barrier + 0xc) ^ 0x80,uVar4,0);
      if (((0xfffff000 < uVar4) && (uVar4 != 0xfffffff5)) && (uVar4 != 0xfffffffc))
      goto LAB_420fc072;
      uVar4 = __barrier->__align;
    } while (uVar5 < uVar4);
  } while( true );
LAB_420fbf9c:
  if (uVar4 < iVar7 + uVar1) goto code_r0x420fbfa4;
  FUN_420ffefc(uVar4,iVar7);
  DataMemoryBarrier(0x1b);
  uVar6 = uVar4 - extraout_r1_00;
  do {
    ExclusiveAccess(puVar2);
    uVar3 = *puVar2;
    if (uVar3 != uVar1) goto LAB_420fbf96;
    bVar8 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar8);
  *puVar2 = uVar6;
LAB_420fbf96:
  if (uVar3 == uVar1) {
    uVar1 = FUN_420ffc30(puVar2,*(uint *)((int)__barrier + 0xc) ^ 0x81,0x7fffffff,0);
    if ((0xfffff000 < uVar1) && ((uVar1 + 0x16 & 0xfffffff7) != 0)) goto LAB_420fc072;
    if (uVar4 <= uVar6) goto LAB_420fbfe4;
    goto LAB_420fbfb6;
  }
  uVar1 = uVar3;
  goto LAB_420fbf9c;
code_r0x420fbfa4:
  if (uVar1 < uVar4) {
    uVar6 = uVar1;
LAB_420fbfb6:
    do {
      uVar1 = FUN_420ffc30(__barrier->__size + 4,*(uint *)((int)__barrier + 0xc) ^ 0x80,uVar6,0);
      if ((uVar1 < 0xfffff001) || (uVar1 == 0xfffffff5)) {
        uVar6 = *(uint *)((int)__barrier + 4);
        if (uVar4 <= uVar6) break;
        goto LAB_420fbfb6;
      }
      if (uVar1 != 0xfffffffc) goto LAB_420fc072;
      uVar6 = *(uint *)((int)__barrier + 4);
    } while (uVar6 < uVar4);
  }
  DataMemoryBarrier(0x1b);
LAB_420fbfe4:
  puVar2 = (uint *)((int)__barrier + 0x10);
  do {
    uVar1 = *(uint *)((int)__barrier + 0x10) + 1;
    do {
      ExclusiveAccess(puVar2);
      bVar8 = *puVar2 == *(uint *)((int)__barrier + 0x10);
      if (!bVar8) goto LAB_420fc000;
      bVar8 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar8);
    *puVar2 = uVar1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_420fc000:
  } while (!bVar8);
  if (uVar1 == uVar5) {
    DataMemoryBarrier(0x1b);
    __barrier->__size[4] = '\0';
    __barrier->__size[5] = '\0';
    __barrier->__size[6] = '\0';
    __barrier->__size[7] = '\0';
    __barrier->__size[0x10] = '\0';
    __barrier->__size[0x11] = '\0';
    __barrier->__size[0x12] = '\0';
    __barrier->__size[0x13] = '\0';
    DataMemoryBarrier(0x1b);
    __barrier->__align = 0;
    uVar5 = FUN_420ffc30(__barrier,*(uint *)((int)__barrier + 0xc) ^ 0x81,0x7fffffff);
    if ((0xfffff000 < uVar5) && ((uVar5 + 0x16 & 0xfffffff7) != 0)) {
LAB_420fc072:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
  }
  FUN_420ffefc(uVar4,iVar7);
  return -(uint)(extraout_r1_01 == 0);
}



/* FUNCTION pthread_barrierattr_init @ 420fc088 */

int pthread_barrierattr_init(pthread_barrierattr_t *__attr)

{
  __attr->__align = 0;
  return 0;
}



/* FUNCTION pthread_barrierattr_destroy @ 420fc094 */

int pthread_barrierattr_destroy(pthread_barrierattr_t *__attr)

{
  return 0;
}



/* FUNCTION pthread_barrierattr_getpshared @ 420fc098 */

int pthread_barrierattr_getpshared(pthread_barrierattr_t *__attr,int *__pshared)

{
  *__pshared = __attr->__align;
  return 0;
}



/* FUNCTION pthread_barrierattr_setpshared @ 420fc0a0 */

int pthread_barrierattr_setpshared(pthread_barrierattr_t *__attr,int __pshared)

{
  int iVar1;
  
  if ((uint)__pshared < 2) {
    __attr->__align = __pshared;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_key_create @ 420fc0ac */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  uint uVar1;
  pthread_key_t pVar2;
  uint *puVar3;
  bool bVar4;
  
  pVar2 = 0;
  do {
    uVar1 = (&DAT_421122d8)[pVar2 * 2];
    puVar3 = &DAT_421122d8 + pVar2 * 2;
    if (((uint)(uVar1 != 0xfffffffe) & ~uVar1) != 0) {
      do {
        ExclusiveAccess(puVar3);
        bVar4 = *puVar3 == uVar1;
        if (!bVar4) goto LAB_420fc0ee;
        bVar4 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar4);
      *puVar3 = uVar1 + 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420fc0ee:
      if (bVar4) {
        (&DAT_421122dc)[pVar2 * 2] = __destr_function;
        *__key = pVar2;
        return 0;
      }
    }
    pVar2 = pVar2 + 1;
    if (pVar2 == 0x400) {
      return 0xb;
    }
  } while( true );
}



/* FUNCTION pthread_key_delete @ 420fc100 */

int pthread_key_delete(pthread_key_t __key)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((__key < 0x400) && (iVar2 = (&DAT_421122d8)[__key * 2], iVar2 << 0x1f < 0)) {
    piVar1 = &DAT_421122d8 + __key * 2;
    do {
      ExclusiveAccess(piVar1);
      bVar3 = *piVar1 == iVar2;
      if (!bVar3) goto LAB_420fc12e;
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = iVar2 + 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fc12e:
    if (bVar3) {
      return 0;
    }
  }
  return 0x16;
}



/* FUNCTION pthread_getspecific @ 420fc13c */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (__key < 0x20) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar3 = (int *)(iVar2 + __key * 8 + -0x434);
  }
  else {
    if (0x3ff < __key) {
      return (void *)0x0;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *(int *)(iVar2 + (__key >> 5) * 4 + -0x334);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
    piVar3 = (int *)(iVar2 + (__key & 0x1f) * 8);
  }
  pvVar1 = (void *)piVar3[1];
  if ((pvVar1 != (void *)0x0) && ((&DAT_421122d8)[__key * 2] != *piVar3)) {
    pvVar1 = (void *)0x0;
    piVar3[1] = 0;
  }
  return pvVar1;
}



/* FUNCTION pthread_setspecific @ 420fc198 */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (__key < 0x20) {
    iVar4 = (&DAT_421122d8)[__key * 2];
    if (-1 < iVar4 << 0x1f) {
      return 0x16;
    }
    piVar2 = (int *)(iVar3 + __key * 8 + -0x434);
    if (__pointer == (void *)0x0) goto LAB_420fc1c6;
  }
  else {
    if (0x3ff < __key) {
      return 0x16;
    }
    iVar4 = (&DAT_421122d8)[__key * 2];
    if (-1 < iVar4 << 0x1f) {
      return 0x16;
    }
    piVar2 = (int *)(iVar3 + (__key >> 5) * 4 + -0x334);
    pvVar1 = (void *)*piVar2;
    if (pvVar1 == (void *)0x0) {
      if (__pointer == (void *)0x0) {
        return 0;
      }
      pvVar1 = calloc(0x20,8);
      if (pvVar1 == (void *)0x0) {
        return 0xc;
      }
      *piVar2 = (int)pvVar1;
    }
    piVar2 = (int *)((int)pvVar1 + (__key & 0x1f) * 8);
  }
  *(undefined1 *)(iVar3 + -0x2b4) = 1;
LAB_420fc1c6:
  *piVar2 = iVar4;
  piVar2[1] = (int)__pointer;
  return 0;
}



/* FUNCTION pthread_sigmask @ 420fc22c */

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;
  uint uVar2;
  uint local_90;
  uint local_8c;
  
  if ((__newmask != (__sigset_t *)0x0) &&
     ((uVar2 = __newmask->__val[0], (int)uVar2 < 0 || ((int)(__newmask->__val[1] << 0x1f) < 0)))) {
    __newmask = memcpy(&local_90,__newmask,0x80);
    local_8c = local_8c & 0xfffffffe;
    local_90 = uVar2 & 0x7fffffff;
  }
  uVar2 = FUN_420ffc30(__how,__newmask,__oldmask,8);
  if (uVar2 < 0xfffff001) {
    iVar1 = 0;
  }
  else {
    iVar1 = -uVar2;
  }
  return iVar1;
}



/* FUNCTION pthread_kill @ 420fc27c */

int pthread_kill(pthread_t __threadid,int __signo)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(__threadid + 0x68);
  if (iVar3 < 1) {
    return 3;
  }
  if (__signo - 0x20U < 2) {
    iVar3 = 0x16;
  }
  else {
    uVar1 = __getpid();
    uVar2 = FUN_420ffc30(uVar1,iVar3,__signo);
    if (uVar2 < 0xfffff001) {
      iVar3 = 0;
    }
    else {
      iVar3 = -uVar2;
    }
  }
  return iVar3;
}



/* FUNCTION pthread_sigqueue @ 420fc2b4 */

int pthread_sigqueue(pthread_t __threadid,int __signo,sigval __value)

{
  __pid_t _Var1;
  uint uVar2;
  int iVar3;
  int local_98;
  undefined1 auStack_94 [4];
  undefined4 local_90;
  __pid_t local_8c;
  __uid_t local_88;
  sigval local_84;
  
  iVar3 = *(int *)(__threadid + 0x68);
  if (iVar3 < 1) {
    return 3;
  }
  if (__signo - 0x20U < 2) {
    iVar3 = 0x16;
  }
  else {
    _Var1 = getpid();
    memset(auStack_94,0,0x7c);
    local_90 = 0xffffffff;
    local_98 = __signo;
    local_8c = _Var1;
    local_88 = getuid();
    local_84.sival_int = __value.sival_int;
    uVar2 = FUN_420ffc30(_Var1,iVar3,__signo,&local_98);
    if (uVar2 < 0xfffff001) {
      iVar3 = 0;
    }
    else {
      iVar3 = -uVar2;
    }
  }
  return iVar3;
}



/* FUNCTION pthread_cancel @ 420fc318 */

int pthread_cancel(pthread_t __th)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (*(int *)(__th + 0x68) < 1) {
    return 3;
  }
  FUN_420fee54();
  uVar6 = *(uint *)(__th + 0x84);
  uVar4 = uVar6 | 0xc;
  if (uVar6 != uVar4) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar2 = (uint *)(__th + 0x84);
    do {
      puVar1 = DAT_42114330;
      if ((uVar4 & 0xffffffbb) == 10) {
        do {
          ExclusiveAccess(puVar2);
          bVar7 = *puVar2 == uVar6;
          if (!bVar7) goto LAB_420fc3ae;
          bVar7 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar7);
        *puVar2 = uVar6 | 4;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_420fc3ae:
        if (bVar7) {
          uVar3 = __getpid();
          uVar4 = FUN_420ffc30(uVar3,*(undefined4 *)(__th + 0x68),0x20);
          if (uVar4 < 0xfffff001) {
            return 0;
          }
          return -uVar4;
        }
      }
      else {
        *(undefined4 *)(iVar5 + -0x4c0) = 1;
        *puVar1 = 1;
        DAT_42114338 = 1;
        do {
          ExclusiveAccess(puVar2);
          bVar7 = *puVar2 == uVar6;
          if (!bVar7) goto LAB_420fc378;
          bVar7 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar7);
        *puVar2 = uVar4;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_420fc378:
        if (bVar7) {
          return 0;
        }
      }
      uVar6 = *(uint *)(__th + 0x84);
      uVar4 = uVar6 | 0xc;
    } while (uVar6 != uVar4);
  }
  return 0;
}



/* FUNCTION pthread_testcancel @ 420fc3e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_testcancel(void)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(iVar1 + -0x43c) & 0xffffffb9) != 8) {
    return;
  }
  puVar2 = (uint *)(iVar1 + -0x43c);
  *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
  do {
    do {
      ExclusiveAccess(puVar2);
      bVar3 = *puVar2 == *puVar2;
      if (!bVar3) goto LAB_420fc420;
      bVar3 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar3);
    *puVar2 = *puVar2 | 0x10;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fc420:
    if (bVar3) {
                    /* WARNING: Subroutine does not return */
      __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
    }
  } while( true );
}



/* FUNCTION pthread_setcancelstate @ 420fc42c */

int pthread_setcancelstate(int __state,int *__oldstate)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_1c;
  
  if (1 < (uint)__state) {
    return 0x16;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (uint *)(iVar1 + -0x43c);
  uVar3 = *(uint *)(iVar1 + -0x43c);
  do {
    if (__state == 1) {
      uVar4 = uVar3 | 1;
    }
    else {
      uVar4 = uVar3 & 0xfffffffe;
    }
    if (__oldstate != (int *)0x0) {
      *__oldstate = uVar3 & 1;
    }
    if (uVar3 == uVar4) {
      return 0;
    }
    do {
      ExclusiveAccess(puVar2);
      uVar5 = *puVar2;
      bVar6 = uVar5 == uVar3;
      if (!bVar6) goto LAB_420fc476;
      bVar6 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar6);
    *puVar2 = uVar4;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_420fc476:
    local_1c = uVar3;
    if (!bVar6) {
      local_1c = uVar5;
    }
    if (uVar3 == local_1c) {
      if ((uVar4 & 0xffffffbb) != 10) {
        return 0;
      }
      do {
        do {
          ExclusiveAccess(puVar2);
          bVar6 = *puVar2 == *puVar2;
          if (!bVar6) goto LAB_420fc4b0;
          bVar6 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar6);
        *puVar2 = *puVar2 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420fc4b0:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
        }
      } while( true );
    }
    uVar3 = local_1c;
  } while( true );
}



/* FUNCTION pthread_setcanceltype @ 420fc4bc */

int pthread_setcanceltype(int __type,int *__oldtype)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_1c;
  
  if (1 < (uint)__type) {
    return 0x16;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (uint *)(iVar1 + -0x43c);
  uVar3 = *(uint *)(iVar1 + -0x43c);
  do {
    if (__type == 1) {
      uVar4 = uVar3 | 2;
    }
    else {
      uVar4 = uVar3 & 0xfffffffd;
    }
    if (__oldtype != (int *)0x0) {
      *__oldtype = (uVar3 & 3) >> 1;
    }
    if (uVar3 == uVar4) {
      return 0;
    }
    do {
      ExclusiveAccess(puVar2);
      uVar5 = *puVar2;
      bVar6 = uVar5 == uVar3;
      if (!bVar6) goto LAB_420fc506;
      bVar6 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar6);
    *puVar2 = uVar4;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_420fc506:
    local_1c = uVar3;
    if (!bVar6) {
      local_1c = uVar5;
    }
    if (uVar3 == local_1c) {
      if ((uVar4 & 0xffffffbb) != 10) {
        return 0;
      }
      *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
      do {
        do {
          ExclusiveAccess(puVar2);
          bVar6 = *puVar2 == *puVar2;
          if (!bVar6) goto LAB_420fc548;
          bVar6 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar6);
        *puVar2 = *puVar2 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420fc548:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
        }
      } while( true );
    }
    uVar3 = local_1c;
  } while( true );
}



/* FUNCTION pthread_once @ 420fc644 */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [20];
  
  DataMemoryBarrier(0x1b);
  if (*__once_control << 0x1e < 0) {
    return 0;
  }
LAB_420fc590:
  DataMemoryBarrier(0x1b);
  uVar4 = *__once_control;
  do {
    if ((uVar4 & 2) != 0) {
      return 0;
    }
    uVar3 = DAT_4211436c | 1;
    do {
      ExclusiveAccess(__once_control);
      uVar2 = *__once_control;
      if (uVar2 != uVar4) goto LAB_420fc5bc;
      bVar1 = (bool)hasExclusiveAccess(__once_control);
    } while (!bVar1);
    *__once_control = uVar3;
    DataMemoryBarrier(0x1b);
LAB_420fc5bc:
    if (uVar2 == uVar4) break;
    uVar4 = uVar2;
  } while( true );
  if (uVar3 == uVar4) {
    uVar4 = uVar4 & 1;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    _pthread_cleanup_push(auStack_28,&LAB_420fc554_1,__once_control);
    (*__init_routine)();
    _pthread_cleanup_pop(auStack_28,0);
    DataMemoryBarrier(0x1b);
    *__once_control = 2;
    uVar4 = FUN_420ffc30(__once_control,0x81,0x7fffffff,0);
    if ((uVar4 < 0xfffff001) || ((uVar4 + 0x16 & 0xfffffff7) == 0)) {
      return 0;
    }
    goto LAB_420fc5e8;
  }
  uVar4 = FUN_420ffc30(__once_control,0x80);
  if (((0xfffff000 < uVar4) && (uVar4 != 0xfffffff5)) && (uVar4 != 0xfffffffc)) {
LAB_420fc5e8:
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  goto LAB_420fc590;
}



/* FUNCTION pthread_getcpuclockid @ 420fc654 */

int pthread_getcpuclockid(pthread_t __thread_id,__clockid_t *__clock_id)

{
  int iVar1;
  
  if ((int)*(uint *)(__thread_id + 0x68) < 1) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0;
    *__clock_id = ~*(uint *)(__thread_id + 0x68) << 3 | 6;
  }
  return iVar1;
}



/* FUNCTION FUN_420fc66c @ 420fc66c */

void FUN_420fc66c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  void *__dest;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 auStack_280 [24];
  int local_268 [16];
  undefined1 auStack_228 [516];
  
  iVar1 = __statfs("/dev/shm/",local_268);
  if ((iVar1 == 0) && (local_268[0] == -0x7a7ba70a || local_268[0] == 0x1021994)) {
    DAT_42114304 = "/dev/shm/";
    DAT_42114308 = 9;
    return;
  }
  iVar1 = __setmntent("/proc/mounts",&DAT_421006dc);
  if ((iVar1 != 0) || (iVar1 = __setmntent("/etc/fstab",&DAT_421006dc), iVar1 != 0)) {
    do {
      do {
        iVar2 = __getmntent_r(iVar1,auStack_280,auStack_228,0x200);
        if (iVar2 == 0) goto LAB_420fc75a;
        pcVar6 = *(char **)(iVar2 + 8);
        iVar3 = strcmp(pcVar6,"tmpfs");
      } while ((((iVar3 != 0) && (iVar3 = strcmp(pcVar6,"shm"), iVar3 != 0)) ||
               (iVar3 = __statfs(*(undefined4 *)(iVar2 + 4),local_268), iVar3 != 0)) ||
              (local_268[0] != 0x1021994 && local_268[0] != -0x7a7ba70a));
      pcVar6 = *(char **)(iVar2 + 4);
      __n = strlen(pcVar6);
    } while (__n == 0);
    __dest = malloc(__n + 2);
    DAT_42114304 = __dest;
    if (__dest != (void *)0x0) {
      puVar4 = __mempcpy(__dest,pcVar6,__n);
      puVar5 = puVar4;
      if (puVar4[-1] != '/') {
        puVar5 = puVar4 + 1;
        *puVar4 = 0x2f;
      }
      DAT_42114308 = (int)puVar5 - (int)__dest;
      *puVar5 = 0;
    }
LAB_420fc75a:
    __endmntent(iVar1);
  }
  return;
}



/* FUNCTION __shm_directory @ 420fc7b0 */

void __shm_directory(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pthread_once((pthread_once_t *)&DAT_4211430c,FUN_420fc66c + 1);
  if (DAT_42114304 == 0) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x26;
    return;
  }
  *param_1 = DAT_42114308;
  return;
}



/* FUNCTION FUN_420fc7ec @ 420fc7ec */

void FUN_420fc7ec(void)

{
  if (DAT_42114304 == "/dev/shm/") {
    return;
  }
  free(DAT_42114304);
  return;
}



/* FUNCTION sem_init @ 420fc808 */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((int)__value < 0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x16;
    return -1;
  }
  uVar1 = 0;
  if (__pshared != 0) {
    uVar1 = 0x80;
  }
  __sem->__size[8] = '\0';
  __sem->__size[9] = '\0';
  __sem->__size[10] = '\0';
  __sem->__size[0xb] = '\0';
  __sem->__size[0xc] = '\0';
  __sem->__size[0xd] = '\0';
  __sem->__size[0xe] = '\0';
  __sem->__size[0xf] = '\0';
  __sem->__align = __value << 1;
  *(undefined4 *)(__sem->__size + 4) = uVar1;
  return 0;
}



/* FUNCTION sem_destroy @ 420fc848 */

int sem_destroy(sem_t *__sem)

{
  return 0;
}



/* FUNCTION FUN_420fc84c @ 420fc84c */

void * FUN_420fc84c(void *param_1,size_t param_2,int param_3,void *param_4)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  __dev_t *__ptr;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_90;
  __off_t _Stack_8c;
  stat64 local_88;
  
  iVar3 = __fxstat64(3,param_3,&local_88);
  if (iVar3 != 0) {
    pvVar5 = (void *)0x0;
    if (param_4 == (void *)0x0 || 0xfffffffc < (int)param_4 - 1U && param_4 != (void *)0xfffffffe) {
      return (void *)0x0;
    }
    goto LAB_420fc918;
  }
  do {
    ExclusiveAccess(0x42114310);
    bVar8 = DAT_42114310 == 0;
    if (!bVar8) goto LAB_420fc884;
    bVar8 = (bool)hasExclusiveAccess(0x42114310);
  } while (!bVar8);
  DAT_42114310 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_420fc884:
  if (!bVar8) {
    FUN_420fdabc();
  }
  iVar3 = -(param_2 + 0x1f & 0xfffffff8);
  memcpy((void *)((int)&local_88 + iVar3 + 0x14),param_1,param_2);
  uVar7 = (undefined4)local_88.st_ino;
  *(__dev_t *)((int)&local_88 + iVar3) = local_88.st_dev;
  *(undefined4 *)((int)&local_88 + iVar3 + 8) = uVar7;
  piVar4 = (int *)__tfind((__dev_t *)((int)&local_88 + iVar3),&DAT_42114370,&LAB_420fca04_1);
  if (piVar4 == (int *)0x0) {
    __ptr = malloc(param_2 + 0x18);
    pvVar2 = (void *)0x0;
    if (__ptr == (__dev_t *)0x0) goto LAB_420fc8cc;
    pvVar5 = param_4;
    if (param_4 == (void *)0x0) {
      *(undefined4 *)((int)&_Stack_8c + iVar3) = 0;
      *(int *)((int)&iStack_90 + iVar3) = param_3;
      pvVar5 = mmap((void *)0x0,0x10,3,1,*(int *)((int)&iStack_90 + iVar3),
                    *(__off_t *)((int)&_Stack_8c + iVar3));
    }
    *(undefined4 *)((int)__ptr + 0xc) = 1;
    *(void **)(__ptr + 2) = pvVar5;
    *(undefined4 *)(__ptr + 1) = (undefined4)local_88.st_ino;
    *__ptr = local_88.st_dev;
    memcpy((void *)((int)__ptr + 0x14),param_1,param_2);
    param_4 = pvVar5;
    if ((pvVar5 == (void *)0xffffffff) ||
       (iVar3 = __tsearch(__ptr,&DAT_42114370,&LAB_420fca04_1), iVar3 == 0)) {
      free(__ptr);
      goto LAB_420fc8cc;
    }
    bVar8 = false;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42114310);
      bVar1 = (bool)hasExclusiveAccess(0x42114310);
    } while (!bVar1);
    if (DAT_42114310 < 2) {
      DAT_42114310 = 0;
      return pvVar5;
    }
LAB_420fc9a2:
    DAT_42114310 = 0;
    FUN_420ffc30(&DAT_42114310,0x81,1,0);
  }
  else {
    iVar3 = *piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    pvVar2 = *(void **)(iVar3 + 0x10);
LAB_420fc8cc:
    pvVar5 = pvVar2;
    iVar3 = DAT_42114310;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42114310);
      bVar8 = (bool)hasExclusiveAccess(0x42114310);
    } while (!bVar8);
    DAT_42114310 = 0;
    bVar8 = ((int)param_4 - 1U < 0xfffffffd || param_4 == (void *)0xfffffffe) && param_4 != pvVar5;
    if (1 < iVar3) goto LAB_420fc9a2;
  }
  if (!bVar8) {
    return pvVar5;
  }
LAB_420fc918:
  puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar6;
  munmap(param_4,0x10);
  *puVar6 = uVar7;
  return pvVar5;
}



/* FUNCTION sem_open @ 420fca44 */

sem_t * sem_open(char *__name,int __oflag,...)

{
  char cVar1;
  void *__src;
  size_t sVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  ssize_t sVar6;
  sem_t *psVar7;
  int iVar8;
  sem_t *in_r2;
  int *piVar9;
  int in_r3;
  int iVar10;
  sem_t *psVar11;
  uint __n;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_70 [8];
  sem_t *local_68;
  uint local_64;
  void *pvStack_60;
  sem_t *local_5c;
  char *local_58;
  int *local_54;
  size_t local_4c;
  int local_48;
  sem_t **local_44;
  int local_40 [4];
  sem_t *local_8;
  int local_4;
  
  local_8 = in_r2;
  local_4 = in_r3;
  __src = (void *)__shm_directory(&local_4c);
  if (__src == (void *)0x0) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x26;
    psVar11 = (sem_t *)0x0;
  }
  else {
    cVar1 = *__name;
    while (cVar1 == '/') {
      __name = __name + 1;
      cVar1 = *__name;
    }
    sVar2 = strlen(__name);
    __n = sVar2 + 1;
    if ((sVar2 == 0 || 0xfe < __n) || (pcVar3 = strchr(__name,0x2f), pcVar3 != (char *)0x0)) {
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      psVar11 = (sem_t *)0x0;
      *puVar4 = 0x16;
    }
    else {
      iVar5 = -(local_4c + __n + 0xb & 0xfffffff8);
      puVar12 = auStack_70 + iVar5;
      local_58 = auStack_70 + iVar5 + 8;
      puVar4 = __mempcpy(local_58,__src,local_4c);
      *puVar4 = 0x2e6d6573;
      memcpy(puVar4 + 1,__name,__n);
      pthread_setcancelstate(1,&local_48);
      psVar11 = (sem_t *)0x0;
      puVar13 = auStack_70 + iVar5;
      if ((__oflag & 0xc0U) == 0xc0) goto LAB_420fcb18;
LAB_420fcae4:
      iVar5 = open(local_58,__oflag & 0xffff7fbcU | 0x8002);
      if (iVar5 == -1) {
        if ((__oflag << 0x19 < 0) &&
           (piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), puVar13 = puVar12,
           *piVar9 == 2)) {
LAB_420fcb18:
          local_44 = &local_8;
          local_5c = local_8;
          if (-1 < local_4) {
            local_40[0] = local_4 << 1;
            iVar8 = -(local_4c + 0x12 & 0xfffffff8);
            puVar12 = puVar13 + iVar8;
            pcVar3 = puVar13 + iVar8 + 8;
            local_54 = &DAT_4210071c;
            local_40[2] = 0;
            local_40[3] = 0;
            local_40[1] = 0x80;
            puVar4 = __mempcpy(pcVar3,__src,local_4c);
            psVar7 = local_5c;
            iVar10 = 0x32;
            local_68 = (sem_t *)__name;
            local_64 = __n;
            pvStack_60 = __src;
            local_5c = psVar11;
            do {
              *puVar4 = 0x58585858;
              piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              *(undefined2 *)(puVar4 + 1) = 0x5858;
              *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)((int)local_54 + 6);
              iVar5 = __mktemp(pcVar3);
              if (iVar5 == 0) {
LAB_420fcbb2:
                psVar11 = local_5c;
                goto LAB_420fcc06;
              }
              iVar5 = open(pcVar3,0xc2,psVar7);
              psVar11 = local_5c;
              __src = pvStack_60;
              __n = local_64;
              if (iVar5 != -1) goto LAB_420fcc32;
              if (*piVar9 != 0x11) goto LAB_420fcbb2;
              iVar10 = iVar10 + -1;
              if (iVar10 == 0) {
                *piVar9 = 0xb;
                goto LAB_420fcc06;
              }
            } while( true );
          }
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 0x16;
        }
        goto LAB_420fcc06;
      }
      psVar11 = (sem_t *)FUN_420fc84c(__name,__n,iVar5,0);
      local_54 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_420fcbe8:
      if (psVar11 == (sem_t *)0xffffffff) {
        psVar11 = (sem_t *)0x0;
      }
LAB_420fcbee:
      piVar9 = local_54;
      iVar8 = *local_54;
      close(iVar5);
      *piVar9 = iVar8;
LAB_420fcc06:
      pthread_setcancelstate(local_48,(int *)0x0);
    }
  }
  return psVar11;
LAB_420fcc32:
  piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_5c = local_68;
  local_54 = piVar9;
  while (sVar6 = write(iVar5,local_40,0x10), __name = (char *)local_5c, sVar6 == -1) {
    if (*piVar9 != 4) goto LAB_420fccb6;
  }
  if (sVar6 == 0x10) {
    *(undefined4 *)(puVar13 + iVar8 + 4) = 0;
    *(int *)(puVar13 + iVar8) = iVar5;
    psVar7 = mmap((void *)0x0,0x10,3,1,*(int *)(puVar13 + iVar8),*(__off_t *)(puVar13 + iVar8 + 4));
    if (psVar7 != (sem_t *)0xffffffff) {
      local_5c = psVar7;
      iVar8 = link(pcVar3,local_58);
      if (iVar8 == 0) {
        psVar11 = (sem_t *)FUN_420fc84c(__name,__n,iVar5);
        unlink(pcVar3);
        goto LAB_420fcbe8;
      }
      munmap(local_5c,0x10);
      if (((__oflag & 0x80U) == 0) && (*local_54 == 0x11)) {
        unlink(pcVar3);
        close(iVar5);
        goto LAB_420fcae4;
      }
    }
  }
LAB_420fccb6:
  psVar11 = (sem_t *)0x0;
  unlink(pcVar3);
  goto LAB_420fcbee;
}



/* FUNCTION sem_close @ 420fcd34 */

int sem_close(sem_t *__sem)

{
  void *__ptr;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sem_t *local_18;
  void *local_14;
  
  do {
    ExclusiveAccess(0x42114310);
    bVar4 = DAT_42114310 == 0;
    if (!bVar4) goto LAB_420fcd54;
    bVar4 = (bool)hasExclusiveAccess(0x42114310);
  } while (!bVar4);
  DAT_42114310 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_420fcd54:
  if (!bVar4) {
    FUN_420fdabc(&DAT_42114310);
  }
  iVar3 = 0;
  local_14 = (void *)0x0;
  local_18 = __sem;
  __twalk_r(DAT_42114370,&LAB_420fcd24_1,&local_18);
  __ptr = local_14;
  if (local_14 == (void *)0x0) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = -1;
    *puVar1 = 0x16;
  }
  else {
    iVar2 = *(int *)((int)local_14 + 0xc) + -1;
    *(int *)((int)local_14 + 0xc) = iVar2;
    if (iVar2 == 0) {
      __tdelete(local_14,&DAT_42114370,&LAB_420fca04_1);
      iVar3 = munmap(*(void **)((int)__ptr + 0x10),0x10);
      free(__ptr);
    }
  }
  iVar2 = DAT_42114310;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x42114310);
    bVar4 = (bool)hasExclusiveAccess(0x42114310);
  } while (!bVar4);
  DAT_42114310 = 0;
  if (iVar2 < 2) {
    return iVar3;
  }
  FUN_420ffc30(&DAT_42114310,0x81,1);
  return iVar3;
}



/* FUNCTION sem_unlink @ 420fcdfc */

int sem_unlink(char *__name)

{
  char cVar1;
  void *__src;
  size_t sVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint __n;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_20 [4];
  size_t local_1c;
  
  __src = (void *)__shm_directory(&local_1c);
  if (__src == (void *)0x0) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x26;
    return -1;
  }
  cVar1 = *__name;
  while (cVar1 == '/') {
    __name = __name + 1;
    cVar1 = *__name;
  }
  sVar2 = strlen(__name);
  __n = sVar2 + 1;
  if ((sVar2 == 0 || 0xfe < __n) || (pcVar3 = strchr(__name,0x2f), pcVar3 != (char *)0x0)) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar5 = -1;
    *puVar4 = 2;
  }
  else {
    iVar5 = -(local_1c + __n + 0xb & 0xfffffff8);
    puVar4 = __mempcpy(acStack_20 + iVar5,__src,local_1c);
    *puVar4 = 0x2e6d6573;
    memcpy(puVar4 + 1,__name,__n);
    iVar5 = unlink(acStack_20 + iVar5);
    if ((iVar5 < 0) &&
       (piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar6 == 1)) {
      *piVar6 = 0xd;
      return iVar5;
    }
  }
  return iVar5;
}



/* FUNCTION sem_getvalue @ 420fceec */

int sem_getvalue(sem_t *__sem,int *__sval)

{
  *__sval = (uint)__sem->__align >> 1;
  return 0;
}



/* FUNCTION FUN_420fcef8 @ 420fcef8 */

void FUN_420fcef8(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_1[3];
  uVar2 = uVar3;
  if (uVar3 == 1) {
    do {
      do {
        ExclusiveAccess(param_1);
        bVar4 = *param_1 == *param_1;
        if (!bVar4) goto LAB_420fcf82;
        bVar4 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar4);
      *param_1 = *param_1 & 0xfffffffe;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420fcf82:
    } while (!bVar4);
    uVar2 = param_1[3];
  }
  puVar1 = param_1 + 3;
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar4 = *puVar1 == uVar2;
      if (!bVar4) goto LAB_420fcf1e;
      bVar4 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar4);
    *puVar1 = uVar2 - 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fcf1e:
    if (bVar4) {
      if (uVar3 == 1 && 1 < uVar2) {
        do {
          uVar2 = *param_1;
          do {
            ExclusiveAccess(param_1);
            bVar4 = *param_1 == uVar2;
            if (!bVar4) goto LAB_420fcf4a;
            bVar4 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar4);
          *param_1 = uVar2 | 1;
          DataMemoryBarrier(0x1b);
          bVar4 = true;
LAB_420fcf4a:
        } while (!bVar4);
        if (((uVar2 >> 1 != 0) &&
            (uVar2 = FUN_420ffc30(param_1,param_1[1] ^ 0x81,uVar2 >> 1,0,param_4),
            0xfffff000 < uVar2)) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
      }
      return;
    }
    uVar2 = param_1[3];
  } while( true );
}



/* FUNCTION FUN_420fcfa4 @ 420fcfa4 */

int FUN_420fcfa4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(param_1,uVar2 ^ 0x189,1);
  if (uVar2 < 0xfffff001) {
    FUN_420fda40(uVar1);
    return 0;
  }
  FUN_420fda40(uVar1);
  if (((uVar2 != 0xfffffff5) && (uVar2 != 0xfffffffc)) && (uVar2 != 0xffffff92)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  return -uVar2;
}



/* FUNCTION sem_wait @ 420fd0c8 */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_20 [20];
  
  pthread_testcancel();
  uVar4 = __sem->__align;
  if (uVar4 >> 1 != 0) {
    do {
      ExclusiveAccess(__sem);
      uVar3 = __sem->__align;
      if (uVar3 != uVar4) goto LAB_420fd0ee;
      bVar6 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar6);
    __sem->__align = uVar4 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd0ee:
    if (uVar4 == uVar3) {
      return 0;
    }
  }
  piVar2 = (int *)((int)__sem + 0xc);
  do {
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == *(int *)((int)__sem + 0xc);
      if (!bVar6) goto LAB_420fd02a;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = *(int *)((int)__sem + 0xc) + 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_420fd02a:
  } while (!bVar6);
  _pthread_cleanup_push(auStack_20,&LAB_420fcfa0_1,__sem);
  uVar4 = __sem->__align;
LAB_420fd03c:
  do {
    if ((uVar4 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__sem);
        uVar3 = __sem->__align;
        if (uVar3 != uVar4) goto LAB_420fd05a;
        bVar6 = (bool)hasExclusiveAccess(__sem);
      } while (!bVar6);
      __sem->__align = uVar4 | 1;
LAB_420fd05a:
      if (uVar4 != uVar3) {
        uVar4 = uVar3;
        goto LAB_420fd03c;
      }
    }
    uVar3 = uVar4;
    if (uVar4 >> 1 == 0) {
      iVar1 = FUN_420fcfa4(__sem);
      if (iVar1 == 4 || iVar1 == 0x6e) {
        piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar5 = -1;
        *piVar2 = iVar1;
        goto LAB_420fd084;
      }
      uVar4 = __sem->__align;
      uVar3 = uVar4;
      if (uVar4 >> 1 == 0) goto LAB_420fd03c;
    }
    do {
      ExclusiveAccess(__sem);
      uVar4 = __sem->__align;
      if (uVar4 != uVar3) goto LAB_420fd07c;
      bVar6 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar6);
    __sem->__align = uVar3 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd07c:
    if (uVar3 == uVar4) {
      iVar5 = 0;
LAB_420fd084:
      _pthread_cleanup_pop(auStack_20,0);
      FUN_420fcef8(__sem);
      return iVar5;
    }
  } while( true );
}



/* FUNCTION sem_trywait @ 420fd100 */

int sem_trywait(sem_t *__sem)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar3 = __sem->__align;
  do {
    if (uVar3 >> 1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0xb;
      return -1;
    }
    do {
      ExclusiveAccess(__sem);
      uVar1 = __sem->__align;
      if (uVar1 != uVar3) goto LAB_420fd11a;
      bVar4 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar4);
    __sem->__align = uVar3 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd11a:
    bVar4 = uVar3 == uVar1;
    uVar3 = uVar1;
    if (bVar4) {
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_420fd144 @ 420fd144 */

void FUN_420fd144(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_1[3];
  uVar2 = uVar3;
  if (uVar3 == 1) {
    do {
      do {
        ExclusiveAccess(param_1);
        bVar4 = *param_1 == *param_1;
        if (!bVar4) goto LAB_420fd1ce;
        bVar4 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar4);
      *param_1 = *param_1 & 0xfffffffe;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420fd1ce:
    } while (!bVar4);
    uVar2 = param_1[3];
  }
  puVar1 = param_1 + 3;
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar4 = *puVar1 == uVar2;
      if (!bVar4) goto LAB_420fd16a;
      bVar4 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar4);
    *puVar1 = uVar2 - 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fd16a:
    if (bVar4) {
      if (uVar3 == 1 && 1 < uVar2) {
        do {
          uVar2 = *param_1;
          do {
            ExclusiveAccess(param_1);
            bVar4 = *param_1 == uVar2;
            if (!bVar4) goto LAB_420fd196;
            bVar4 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar4);
          *param_1 = uVar2 | 1;
          DataMemoryBarrier(0x1b);
          bVar4 = true;
LAB_420fd196:
        } while (!bVar4);
        if (((uVar2 >> 1 != 0) &&
            (uVar2 = FUN_420ffc30(param_1,param_1[1] ^ 0x81,uVar2 >> 1,0,param_4),
            0xfffff000 < uVar2)) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
      }
      return;
    }
    uVar2 = param_1[3];
  } while( true );
}



/* FUNCTION FUN_420fd1f0 @ 420fd1f0 */

int FUN_420fd1f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((param_2 != (int *)0x0) && (*param_2 < 0)) {
    return 0x6e;
  }
  uVar1 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(param_1,uVar2 ^ 0x189,1,param_2);
  if (uVar2 < 0xfffff001) {
    FUN_420fda40(uVar1);
    return 0;
  }
  FUN_420fda40(uVar1);
  if (((uVar2 != 0xfffffff5) && (uVar2 != 0xfffffffc)) && (uVar2 != 0xffffff92)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  return -uVar2;
}



/* FUNCTION sem_timedwait @ 420fd320 */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_20 [20];
  
  if (999999999 < (uint)__abstime->tv_nsec) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x16;
    return -1;
  }
  pthread_testcancel();
  uVar5 = __sem->__align;
  if (uVar5 >> 1 != 0) {
    do {
      ExclusiveAccess(__sem);
      uVar3 = __sem->__align;
      if (uVar3 != uVar5) goto LAB_420fd356;
      bVar7 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar7);
    __sem->__align = uVar5 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd356:
    if (uVar5 == uVar3) {
      return 0;
    }
  }
  piVar2 = (int *)((int)__sem + 0xc);
  do {
    do {
      ExclusiveAccess(piVar2);
      bVar7 = *piVar2 == *(int *)((int)__sem + 0xc);
      if (!bVar7) goto LAB_420fd280;
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = *(int *)((int)__sem + 0xc) + 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_420fd280:
  } while (!bVar7);
  _pthread_cleanup_push(auStack_20,&LAB_420fd1ec_1,__sem);
  uVar5 = __sem->__align;
LAB_420fd292:
  do {
    if ((uVar5 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(__sem);
        uVar3 = __sem->__align;
        if (uVar3 != uVar5) goto LAB_420fd2b0;
        bVar7 = (bool)hasExclusiveAccess(__sem);
      } while (!bVar7);
      __sem->__align = uVar5 | 1;
LAB_420fd2b0:
      if (uVar5 != uVar3) {
        uVar5 = uVar3;
        goto LAB_420fd292;
      }
    }
    uVar3 = uVar5;
    if (uVar5 >> 1 == 0) {
      iVar1 = FUN_420fd1f0(__sem,__abstime);
      if (iVar1 == 4 || iVar1 == 0x6e) {
        piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar6 = -1;
        *piVar2 = iVar1;
        goto LAB_420fd2da;
      }
      uVar5 = __sem->__align;
      uVar3 = uVar5;
      if (uVar5 >> 1 == 0) goto LAB_420fd292;
    }
    do {
      ExclusiveAccess(__sem);
      uVar5 = __sem->__align;
      if (uVar5 != uVar3) goto LAB_420fd2d2;
      bVar7 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar7);
    __sem->__align = uVar3 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd2d2:
    if (uVar3 == uVar5) {
      iVar6 = 0;
LAB_420fd2da:
      _pthread_cleanup_pop(auStack_20,0);
      FUN_420fd144(__sem);
      return iVar6;
    }
  } while( true );
}



/* FUNCTION FUN_420fd380 @ 420fd380 */

int FUN_420fd380(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 4);
  if ((param_3 == (int *)0x0) || (-1 < *param_3)) {
    uVar1 = FUN_420fd9d0();
    if (1 < param_2) {
      FUN_420fda40();
LAB_420fd39e:
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    uVar3 = 0x189;
    if (param_2 != 0) {
      uVar3 = 0x89;
    }
    uVar4 = FUN_420ffc30(param_1,uVar4 ^ uVar3,1,param_3);
    if (uVar4 < 0xfffff001) {
      FUN_420fda40(uVar1);
      iVar2 = 0;
    }
    else {
      FUN_420fda40(uVar1);
      if (((uVar4 != 0xfffffff5) && (uVar4 != 0xfffffffc)) && (uVar4 != 0xffffff92))
      goto LAB_420fd39e;
      iVar2 = -uVar4;
    }
  }
  else {
    iVar2 = 0x6e;
  }
  return iVar2;
}



/* FUNCTION FUN_420fd404 @ 420fd404 */

void FUN_420fd404(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_1[3];
  uVar2 = uVar3;
  if (uVar3 == 1) {
    do {
      do {
        ExclusiveAccess(param_1);
        bVar4 = *param_1 == *param_1;
        if (!bVar4) goto LAB_420fd48e;
        bVar4 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar4);
      *param_1 = *param_1 & 0xfffffffe;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420fd48e:
    } while (!bVar4);
    uVar2 = param_1[3];
  }
  puVar1 = param_1 + 3;
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar4 = *puVar1 == uVar2;
      if (!bVar4) goto LAB_420fd42a;
      bVar4 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar4);
    *puVar1 = uVar2 - 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fd42a:
    if (bVar4) {
      if (uVar3 == 1 && 1 < uVar2) {
        do {
          uVar2 = *param_1;
          do {
            ExclusiveAccess(param_1);
            bVar4 = *param_1 == uVar2;
            if (!bVar4) goto LAB_420fd456;
            bVar4 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar4);
          *param_1 = uVar2 | 1;
          DataMemoryBarrier(0x1b);
          bVar4 = true;
LAB_420fd456:
        } while (!bVar4);
        if (((uVar2 >> 1 != 0) &&
            (uVar2 = FUN_420ffc30(param_1,param_1[1] ^ 0x81,uVar2 >> 1,0,param_4),
            0xfffff000 < uVar2)) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
      }
      return;
    }
    uVar2 = param_1[3];
  } while( true );
}



/* FUNCTION sem_clockwait @ 420fd578 */

undefined4 sem_clockwait(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_28 [28];
  
  if ((1 < param_2) || (999999999 < *(uint *)(param_3 + 4))) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x16;
    return 0xffffffff;
  }
  uVar5 = *param_1;
  if (uVar5 >> 1 != 0) {
    do {
      ExclusiveAccess(param_1);
      uVar6 = *param_1;
      if (uVar6 != uVar5) goto LAB_420fd5ac;
      bVar8 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar8);
    *param_1 = uVar5 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd5ac:
    if (uVar5 == uVar6) {
      return 0;
    }
  }
  puVar1 = param_1 + 3;
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar8 = *puVar1 == param_1[3];
      if (!bVar8) goto LAB_420fd4d4;
      bVar8 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar8);
    *puVar1 = param_1[3] + 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_420fd4d4:
  } while (!bVar8);
  _pthread_cleanup_push(auStack_28,&LAB_420fd4ac_1,param_1);
  uVar5 = *param_1;
LAB_420fd4e6:
  do {
    if ((uVar5 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar6 = *param_1;
        if (uVar6 != uVar5) goto LAB_420fd504;
        bVar8 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar8);
      *param_1 = uVar5 | 1;
LAB_420fd504:
      if (uVar6 != uVar5) {
        uVar5 = uVar6;
        goto LAB_420fd4e6;
      }
    }
    uVar6 = uVar5;
    if (uVar5 >> 1 == 0) {
      iVar2 = FUN_420fd380(param_1,param_2,param_3);
      if (iVar2 == 4 || iVar2 == 0x6e) {
        piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar7 = 0xffffffff;
        *piVar3 = iVar2;
        goto LAB_420fd52e;
      }
      uVar5 = *param_1;
      uVar6 = uVar5;
      if (uVar5 >> 1 == 0) goto LAB_420fd4e6;
    }
    do {
      ExclusiveAccess(param_1);
      uVar5 = *param_1;
      if (uVar5 != uVar6) goto LAB_420fd526;
      bVar8 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar8);
    *param_1 = uVar6 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd526:
    if (uVar5 == uVar6) {
      uVar7 = 0;
LAB_420fd52e:
      _pthread_cleanup_pop(auStack_28,0);
      FUN_420fd404(param_1);
      return uVar7;
    }
  } while( true );
}



/* FUNCTION sem_post @ 420fd5d4 */

int sem_post(sem_t *__sem)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = __sem->__align;
  do {
    if (uVar2 >> 1 == 0x7fffffff) {
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar4 = 0x4b;
      return -1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(__sem);
      uVar3 = __sem->__align;
      if (uVar3 != uVar2) goto LAB_420fd5f8;
      bVar1 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar1);
    __sem->__align = uVar2 + 2;
LAB_420fd5f8:
    if (uVar3 == uVar2) {
      if ((-1 < (int)(uVar2 << 0x1f)) ||
         (uVar2 = FUN_420ffc30(__sem,*(uint *)((int)__sem + 4) ^ 0x81,1,0), uVar2 < 0xfffff001)) {
        return 0;
      }
      if ((uVar2 + 0x16 & 0xfffffff7) != 0) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return 0;
    }
    uVar2 = uVar3;
  } while( true );
}



/* FUNCTION __pthread_register_cancel @ 420fd650 */

void __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)(iVar2 + -0x444);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0] = *(int *)(iVar2 + -0x440);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[1] = iVar1;
  *(__pthread_unwind_buf_t **)(iVar2 + -0x440) = __buf;
  return;
}



/* FUNCTION __pthread_unregister_cancel @ 420fd668 */

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(iVar1 + -0x440) = __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0];
  return;
}



/* FUNCTION __pthread_register_cancel_defer @ 420fd67c */

void __pthread_register_cancel_defer(__pthread_unwind_buf_t *__buf)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(iVar2 + -0x444);
  uVar4 = *(uint *)(iVar2 + -0x43c);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0] = *(int *)(iVar2 + -0x440);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[1] = iVar5;
  if (-1 < (int)(uVar4 << 0x1e)) {
LAB_420fd69e:
    __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[2] = (uVar4 & 3) >> 1;
    *(__pthread_unwind_buf_t **)(iVar2 + -0x440) = __buf;
    return;
  }
  puVar3 = (uint *)(iVar2 + -0x43c);
  uVar6 = uVar4;
  do {
    do {
      ExclusiveAccess(puVar3);
      uVar4 = *puVar3;
      if (uVar4 != uVar6) goto LAB_420fd6ca;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = uVar6 & 0xfffffffd;
    DataMemoryBarrier(0x1b);
LAB_420fd6ca:
    if (uVar6 == uVar4) goto LAB_420fd69e;
    uVar6 = uVar4;
  } while( true );
}



/* FUNCTION __pthread_unregister_cancel_restore @ 420fd6d4 */

void __pthread_unregister_cancel_restore(__pthread_unwind_buf_t *__buf)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[2];
  *(int *)(iVar4 + -0x440) = __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0];
  if ((iVar2 == 0) || ((int)(*(uint *)(iVar4 + -0x43c) << 0x1e) < 0)) {
    return;
  }
  puVar5 = (uint *)(iVar4 + -0x43c);
  uVar3 = *(uint *)(iVar4 + -0x43c);
  do {
    do {
      ExclusiveAccess(puVar5);
      uVar1 = *puVar5;
      if (uVar1 != uVar3) goto LAB_420fd714;
      bVar6 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar6);
    *puVar5 = uVar3 | 2;
    DataMemoryBarrier(0x1b);
LAB_420fd714:
    if (uVar3 == uVar1) {
      if ((*(uint *)(iVar4 + -0x43c) & 0xffffffb9) != 8) {
        return;
      }
      *(undefined4 *)(iVar4 + -0x2a0) = 0xffffffff;
      do {
        do {
          ExclusiveAccess(puVar5);
          bVar6 = *puVar5 == *puVar5;
          if (!bVar6) goto LAB_420fd74a;
          bVar6 = (bool)hasExclusiveAccess(puVar5);
        } while (!bVar6);
        *puVar5 = *puVar5 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420fd74a:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar4 + -0x440));
        }
      } while( true );
    }
    uVar3 = uVar1;
  } while( true );
}



/* FUNCTION _pthread_cleanup_push @ 420fd758 */

void _pthread_cleanup_push(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = *(undefined4 *)(iVar1 + -0x444);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = uVar2;
  *(undefined4 **)(iVar1 + -0x444) = param_1;
  return;
}



/* FUNCTION _pthread_cleanup_pop @ 420fd774 */

void _pthread_cleanup_pop(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar1 + -0x444) = param_1[3];
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420fd786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1[1]);
  return;
}



/* FUNCTION _pthread_cleanup_push_defer @ 420fd78c */

void _pthread_cleanup_push_defer(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = puVar3[-0x10f];
  uVar5 = puVar3[-0x111];
  param_1[1] = param_3;
  bVar6 = (int)(uVar2 << 0x1e) < 0;
  puVar4 = puVar3;
  if (bVar6) {
    puVar4 = puVar3 + -0x10f;
  }
  *param_1 = param_2;
  uVar1 = uVar2 << 0x1e;
  if (bVar6) {
    uVar1 = uVar2;
  }
  param_1[3] = uVar5;
  if (bVar6) {
    do {
      do {
        ExclusiveAccess(puVar4);
        uVar2 = *puVar4;
        if (uVar2 != uVar1) goto LAB_420fd7d6;
        bVar6 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar6);
      *puVar4 = uVar1 & 0xfffffffd;
      DataMemoryBarrier(0x1b);
LAB_420fd7d6:
      if (uVar1 == uVar2) break;
      uVar1 = uVar2;
    } while( true );
  }
  param_1[2] = (uVar2 & 3) >> 1;
  puVar3[-0x111] = (uint)param_1;
  return;
}



/* FUNCTION _pthread_cleanup_pop_restore @ 420fd7e0 */

void _pthread_cleanup_pop_restore(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = param_1[2];
  *(undefined4 *)(iVar1 + -0x444) = param_1[3];
  if ((iVar3 != 0) && (-1 < (int)(*(uint *)(iVar1 + -0x43c) << 0x1e))) {
    puVar2 = (uint *)(iVar1 + -0x43c);
    uVar4 = *(uint *)(iVar1 + -0x43c);
    do {
      do {
        ExclusiveAccess(puVar2);
        uVar5 = *puVar2;
        if (uVar5 != uVar4) goto LAB_420fd828;
        bVar6 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar6);
      *puVar2 = uVar4 | 2;
      DataMemoryBarrier(0x1b);
LAB_420fd828:
      if (uVar4 == uVar5) goto code_r0x420fd82c;
      uVar4 = uVar5;
    } while( true );
  }
LAB_420fd7f2:
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420fd7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1[1]);
  return;
code_r0x420fd82c:
  if ((*(uint *)(iVar1 + -0x43c) & 0xffffffb9) == 8) {
    *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
    do {
      do {
        ExclusiveAccess(puVar2);
        bVar6 = *puVar2 == *puVar2;
        if (!bVar6) goto LAB_420fd85a;
        bVar6 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar6);
      *puVar2 = *puVar2 | 0x10;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_420fd85a:
      if (bVar6) {
                    /* WARNING: Subroutine does not return */
        __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
      }
    } while( true );
  }
  goto LAB_420fd7f2;
}



/* FUNCTION FUN_420fd868 @ 420fd868 */

undefined4
FUN_420fd868(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  ppuVar5 = &__DT_PLTGOT;
  ppuVar4 = *(undefined ***)(iVar3 + -0x444);
  iVar6 = *(int *)(iVar3 + -0x220) + *(int *)(iVar3 + -0x21c);
  if (((param_2 & 0x10) == 0) &&
     (iVar2 = FUN_420fefbc(param_5),
     (uint)(iVar2 - iVar6) < (*param_6 ^ __pointer_chk_guard) - iVar6)) {
    if (ppuVar4 == (undefined **)0x0) {
      return 0;
    }
    ppuVar7 = (undefined **)param_6[0x43];
    iVar2 = FUN_420fefbc(param_5);
    if (ppuVar4 == ppuVar7) {
      return 0;
    }
    if ((uint)(iVar2 - iVar6) < (uint)((int)ppuVar4 - iVar6)) {
      return 0;
    }
    bVar1 = false;
  }
  else {
    if (ppuVar4 == (undefined **)0x0) goto LAB_420fd8ea;
    ppuVar7 = (undefined **)param_6[0x43];
    iVar2 = FUN_420fefbc(param_5);
    if (ppuVar4 == ppuVar7) goto LAB_420fd8ea;
    bVar1 = true;
  }
  while( true ) {
    ppuVar5 = (undefined **)ppuVar4[3];
    (*(code *)*ppuVar4)(ppuVar4[1]);
    if (ppuVar7 == ppuVar5) break;
    if ((!bVar1) && ((uint)(iVar2 - iVar6) < (uint)((int)ppuVar5 - iVar6))) goto LAB_420fd8f2;
    ppuVar4 = ppuVar5;
  }
  *(undefined ***)(iVar3 + -0x444) = ppuVar7;
  if (!bVar1) {
    return 0;
  }
LAB_420fd8ea:
  __libc_longjmp(param_6,1);
LAB_420fd8f2:
  *(undefined ***)(iVar3 + -0x444) = ppuVar5;
  return 0;
}



/* FUNCTION __pthread_unwind @ 420fd92c */

void __pthread_unwind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined8 *)(iVar1 + -0x278) = 0;
  *(undefined **)(iVar1 + -0x270) = &DAT_420fd91d;
  FUN_420fef70(iVar1 + -0x278,0x420fd869,param_1,&DAT_420fd91d,param_4);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __pthread_unwind_next @ 420fd960 */

void __pthread_unwind_next(__pthread_unwind_buf_t *__buf)

{
                    /* WARNING: Subroutine does not return */
  __pthread_unwind(__buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0]);
}



/* FUNCTION longjmp @ 420fd96c */

void longjmp(__jmp_buf_tag *__env,int __val)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar4;
  
  uVar4 = __libc_longjmp(__env);
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar3 + -0x220) + *(int *)(iVar3 + -0x21c);
  for (puVar1 = *(undefined4 **)(iVar3 + -0x444); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(uint *)uVar4 ^ __pointer_chk_guard) - iVar2 <= (uint)((int)puVar1 - iVar2)) {
      *(undefined4 **)(iVar3 + -0x444) = puVar1;
                    /* WARNING: Could not recover jumptable at 0x420fd9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(longjmp + 7))();
      return;
    }
    if ((uint)((int)puVar1 - iVar2) <= (uint)((int)((ulonglong)uVar4 >> 0x20) - iVar2)) break;
    (*(code *)*puVar1)(puVar1[1]);
  }
  *(undefined4 *)(iVar3 + -0x444) = 0;
                    /* WARNING: Could not recover jumptable at 0x420fd9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(longjmp + 7))();
  return;
}



/* FUNCTION FUN_420fd9d0 @ 420fd9d0 */

uint FUN_420fd9d0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar4 = (uint *)(iVar3 + -0x43c);
  uVar2 = *(uint *)(iVar3 + -0x43c);
  do {
    uVar1 = uVar2 | 2;
    if (uVar2 == uVar1) {
      return uVar1;
    }
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4;
      if (uVar5 != uVar2) goto LAB_420fda00;
      bVar6 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar6);
    *puVar4 = uVar1;
    DataMemoryBarrier(0x1b);
LAB_420fda00:
    if (uVar2 == uVar5) {
      if ((uVar2 & 0xffffffbb | 2) != 10) {
        return uVar5;
      }
      *(undefined4 *)(iVar3 + -0x2a0) = 0xffffffff;
      do {
        do {
          ExclusiveAccess(puVar4);
          bVar6 = *puVar4 == *puVar4;
          if (!bVar6) goto LAB_420fda36;
          bVar6 = (bool)hasExclusiveAccess(puVar4);
        } while (!bVar6);
        *puVar4 = *puVar4 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420fda36:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar3 + -0x440));
        }
      } while( true );
    }
    uVar2 = uVar5;
  } while( true );
}



/* FUNCTION FUN_420fda40 @ 420fda40 */

void FUN_420fda40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
      if (uVar3 != uVar2) goto LAB_420fda6e;
      bVar1 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar1);
    *puVar6 = uVar4;
    DataMemoryBarrier(0x1b);
LAB_420fda6e:
    if (uVar2 == uVar3) {
      if ((uVar2 & 0xc) != 4) {
        return;
      }
      while (((uVar2 = FUN_420ffc30(puVar6,0x80,uVar4,0,param_4), uVar2 < 0xfffff001 ||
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



/* FUNCTION FUN_420fdabc @ 420fdabc */

void FUN_420fdabc(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*param_1 == 2) goto LAB_420fdada;
  while( true ) {
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 2;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) break;
LAB_420fdada:
    FUN_420ffc30(param_1,0x80,2,0);
  }
  return;
}



/* FUNCTION FUN_420fdaf0 @ 420fdaf0 */

void FUN_420fdaf0(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  
  if (*param_1 == 2) goto LAB_420fdb10;
  while( true ) {
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 2;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) break;
LAB_420fdb10:
    FUN_420ffc30(param_1,param_2 ^ 0x80,2,0);
  }
  return;
}



/* FUNCTION FUN_420fdb28 @ 420fdb28 */

undefined4 FUN_420fdb28(int *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if ((uint)param_3[1] < 1000000000) {
    while( true ) {
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = 2;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = __clock_gettime(param_2,&local_38);
      if (iVar2 != 0) break;
      local_30 = *param_3 - local_38;
      iVar2 = param_3[1] - local_34;
      local_2c = iVar2 + 1000000000;
      if (iVar2 < 0) {
        local_30 = local_30 + -1;
      }
      else {
        local_2c = iVar2;
      }
      if (local_30 < 0) {
        return 0x6e;
      }
      FUN_420ffc30(param_1,param_4 ^ 0x80,2,&local_30);
    }
  }
  return 0x16;
}



/* FUNCTION fork @ 420fdbc0 */

void fork(void)

{
  __libc_fork();
  return;
}



/* FUNCTION fcntl @ 420fdbc4 */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  undefined4 in_r2;
  
  iVar1 = __libc_fcntl64(__fd,__cmd,in_r2);
  return iVar1;
}



/* FUNCTION write @ 420fdbe4 */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__n,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION read @ 420fdc5c */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__nbytes,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION close @ 420fdcd4 */

int close(int __fd)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar3 = iVar1;
    }
    return uVar2;
  }
  FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar3 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION accept @ 420fdd44 */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__addr,__addr_len,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION connect @ 420fddbc */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__addr,__len,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION recv @ 420fde34 */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iVar4;
  
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar1 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar1) {
      iVar4 = -uVar1;
      uVar1 = 0xffffffff;
      *piVar3 = iVar4;
    }
    return uVar1;
  }
  iVar4 = __flags;
  uVar2 = FUN_420fd9d0();
  uVar1 = FUN_420ffc30(__fd,__buf,__n,__flags,iVar4);
  if (0xfffff000 < uVar1) {
    iVar4 = -uVar1;
    uVar1 = 0xffffffff;
    *piVar3 = iVar4;
  }
  FUN_420fda40(uVar2);
  return uVar1;
}



/* FUNCTION recvfrom @ 420fdeb4 */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__n,__flags);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION send @ 420fdf3c */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iVar4;
  
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar1 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar1) {
      iVar4 = -uVar1;
      uVar1 = 0xffffffff;
      *piVar3 = iVar4;
    }
    return uVar1;
  }
  iVar4 = __flags;
  uVar2 = FUN_420fd9d0();
  uVar1 = FUN_420ffc30(__fd,__buf,__n,__flags,iVar4);
  if (0xfffff000 < uVar1) {
    iVar4 = -uVar1;
    uVar1 = 0xffffffff;
    *piVar3 = iVar4;
  }
  FUN_420fda40(uVar2);
  return uVar1;
}



/* FUNCTION sendto @ 420fdfbc */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__n,__flags);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION fsync @ 420fe044 */

int fsync(int __fd)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar3 = iVar1;
    }
    return uVar2;
  }
  FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar3 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION lseek @ 420fe0b4 */

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_20;
  int iStack_1c;
  
  uVar1 = FUN_420ffc30(__fd,__offset >> 0x1f,__offset,&local_20);
  if (0xfffff000 < uVar1) {
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *piVar2 = -uVar1;
    return -1;
  }
  if ((uVar1 == 0) && (uVar1 = local_20, iStack_1c != (int)local_20 >> 0x1f)) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 0x4b;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION lseek64 @ 420fe118 */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_10;
  int iStack_c;
  
  uVar1 = FUN_420ffc30(__fd,(int)((ulonglong)__offset >> 0x20),(int)__offset,&local_10);
  if (0xfffff000 < uVar1) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *piVar3 = -uVar1;
    return -1;
  }
  iVar2 = (int)uVar1 >> 0x1f;
  if (uVar1 == 0) {
    uVar1 = local_10;
    iVar2 = iStack_c;
  }
  return CONCAT44(iVar2,uVar1);
}



/* FUNCTION msync @ 420fe15c */

int msync(void *__addr,size_t __len,int __flags)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__addr);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__addr,__len,__flags,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION nanosleep @ 420fe1d4 */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__requested_time);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar3 = iVar1;
    }
    return uVar2;
  }
  FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__requested_time,__remaining);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar3 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION open @ 420fe248 */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r2;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (((__oflag & 0x40U) == 0) && ((~__oflag & 0x404000U) != 0)) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = piVar4[-0x130];
    in_r2 = 0;
  }
  else {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = piVar4[-0x130];
  }
  if (iVar1 == 0) {
    uVar2 = FUN_420ffc30(0xffffff9c);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
  }
  else {
    uVar3 = FUN_420fd9d0();
    uVar2 = FUN_420ffc30(0xffffff9c,__file,__oflag,in_r2);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    FUN_420fda40(uVar3);
  }
  return uVar2;
}



/* FUNCTION open64 @ 420fe2fc */

int open64(char *__file,int __oflag,...)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (((__oflag & 0x40U) == 0) && ((~__oflag & 0x404000U) != 0)) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = piVar4[-0x130];
    in_r2 = 0;
  }
  else {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = piVar4[-0x130];
  }
  if (iVar3 == 0) {
    uVar1 = FUN_420ffc30(0xffffff9c,__file,__oflag | 0x20000);
    if (0xfffff000 < uVar1) {
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *piVar4 = iVar3;
    }
  }
  else {
    uVar2 = FUN_420fd9d0();
    uVar1 = FUN_420ffc30(0xffffff9c,__file,__oflag | 0x20000,in_r2);
    if (0xfffff000 < uVar1) {
      iVar3 = -uVar1;
      uVar1 = 0xffffffff;
      *piVar4 = iVar3;
    }
    FUN_420fda40(uVar2);
  }
  return uVar1;
}



/* FUNCTION pause @ 420fe3b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r3;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar3[-0x130] == 0) {
    uVar2 = FUN_420ffc30();
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar3 = iVar1;
    }
    return uVar2;
  }
  FUN_420fd9d0();
  uVar2 = FUN_420ffc30();
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar3 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION pread @ 420fe420 */

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd,__buf,__nbytes,0,__offset);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__nbytes,0,__offset);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION pread64 @ 420fe4a8 */

ssize_t pread64(int __fd,void *__buf,size_t __nbytes,__off64_t __offset)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__nbytes,0);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION pwrite @ 420fe530 */

ssize_t pwrite(int __fd,void *__buf,size_t __n,__off_t __offset)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd,__buf,__n,0,__offset);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__n,0,__offset);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION pwrite64 @ 420fe5b8 */

ssize_t pwrite64(int __fd,void *__buf,size_t __n,__off64_t __offset)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__buf,__n,0);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION tcdrain @ 420fe640 */

int tcdrain(int __fd)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd,0x5409,1);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,0x5409,1,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION wait @ 420fe6bc */

__pid_t wait(void *__stat_loc)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(0xffffffff,__stat_loc,0,0);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0(__stat_loc,__stat_loc);
  uVar2 = FUN_420ffc30(0xffffffff,__stat_loc,0,0);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION waitpid @ 420fe740 */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__pid);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__pid,__stat_loc,__options,0);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION FUN_420fe7c0 @ 420fe7c0 */

uint FUN_420fe7c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar5;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30();
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar5 = param_4;
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(param_1,param_2,param_3,param_4,uVar5);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(uVar3);
  return uVar2;
}



/* FUNCTION sigwait @ 420fe8c4 */

int sigwait(sigset_t *__set,int *__sig)

{
  int iVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_98 [33];
  
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    iVar1 = __sigtimedwait(__set,local_98,0);
    if (-1 < iVar1) {
      *__sig = local_98[0];
      return 0;
    }
  } while (*piVar2 == 4);
  return *piVar2;
}



/* FUNCTION recvmsg @ 420fe970 */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__message,__flags,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION sendmsg @ 420fe9e8 */

ssize_t sendmsg(int __fd,msghdr *__message,int __flags)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar4[-0x130] == 0) {
    uVar2 = FUN_420ffc30(__fd);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *piVar4 = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_420fd9d0();
  uVar2 = FUN_420ffc30(__fd,__message,__flags,uVar3);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *piVar4 = iVar1;
  }
  FUN_420fda40(extraout_r3);
  return uVar2;
}



/* FUNCTION raise @ 420fea60 */

int raise(int __sig)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_110 [128];
  undefined4 local_90;
  undefined4 local_8c;
  
  pvVar2 = memcpy(&local_90,&DAT_42100744,0x80);
  local_90 = 0x7fffffff;
  local_8c = 0xfffffffe;
  FUN_420ffc30(0,pvVar2,auStack_110,8);
  FUN_420ffc30();
  uVar3 = FUN_420ffc30();
  uVar4 = FUN_420ffc30(extraout_r3,uVar3,__sig);
  if (0xfffff000 < uVar4) {
    piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -uVar4;
    uVar4 = 0xffffffff;
    *piVar5 = iVar1;
  }
  FUN_420ffc30(2,auStack_110,0,8);
  return uVar4;
}



/* FUNCTION system @ 420feaf0 */

void system(void)

{
  __libc_system();
  return;
}



/* FUNCTION flockfile @ 420feaf4 */

void flockfile(_IO_FILE *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = param_1->_lock;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = piVar1[2];
  param_1->_flags2 = param_1->_flags2 | 0x80;
  if (iVar2 != iVar3 + -0x4c0) {
    do {
      ExclusiveAccess(piVar1);
      bVar4 = *piVar1 == 0;
      if (!bVar4) goto LAB_420feb26;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420feb26:
    if (!bVar4) {
      FUN_420fdabc();
    }
    piVar1 = param_1->_lock;
    piVar1[2] = iVar3 + -0x4c0;
  }
  piVar1[1] = piVar1[1] + 1;
  return;
}



/* FUNCTION ftrylockfile @ 420feb3c */

int ftrylockfile(_IO_FILE *param_1)

{
  int iVar1;
  int *piVar2;
  _IO_lock_t *p_Var3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar2 = param_1->_lock;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (piVar2[2] == iVar4 + -0x4c0) {
    piVar2[1] = piVar2[1] + 1;
    return 0;
  }
  do {
    ExclusiveAccess(piVar2);
    bVar5 = *piVar2 == 0;
    if (!bVar5) goto LAB_420feb66;
    bVar5 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar5);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_420feb66:
  if (bVar5) {
    p_Var3 = param_1->_lock;
    iVar1 = 0;
    *(undefined4 *)((int)p_Var3 + 4) = 1;
    *(int *)((int)p_Var3 + 8) = iVar4 + -0x4c0;
  }
  else {
    iVar1 = 0x10;
  }
  return iVar1;
}



/* FUNCTION funlockfile @ 420feb84 */

void funlockfile(_IO_FILE *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1->_lock;
  iVar3 = piVar2[1];
  piVar2[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    piVar2[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = 0;
    if (1 < iVar3) {
      FUN_420ffc30(piVar2,0x81,1);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_420febb8 @ 420febb8 */

uint FUN_420febb8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_130;
  uint local_12c;
  code *local_128;
  undefined1 auStack_124 [128];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [128];
  
  puVar2 = &local_130;
  puVar3 = param_3;
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
      puVar2 = (undefined4 *)0x0;
    }
  }
  else {
    local_130 = *param_2;
    memcpy(auStack_124,param_2 + 1,0x80);
    local_12c = param_2[0x21];
    if ((int)(local_12c << 5) < 0) {
      local_128 = (code *)param_2[0x22];
    }
    else {
      if ((int)(local_12c << 0x1d) < 0) {
        local_128 = __default_rt_sa_restorer;
      }
      else {
        local_128 = __default_sa_restorer;
      }
      local_12c = local_12c | 0x4000000;
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
    }
  }
  uVar1 = FUN_420ffc30(param_1,puVar2,puVar3,8);
  if (0xfffff000 < uVar1) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *piVar4 = -uVar1;
    return 0xffffffff;
  }
  uVar5 = ~uVar1 >> 0x1f;
  if (param_3 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    *param_3 = local_a4;
    memcpy(param_3 + 1,auStack_98,0x80);
    param_3[0x21] = local_a0;
    param_3[0x22] = uStack_9c;
  }
  return uVar1;
}



/* FUNCTION sigaction @ 420fec88 */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((__sig - 1U < 0x40) && (1 < __sig - 0x20U)) {
    iVar1 = FUN_420febb8();
    return iVar1;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x16;
  return -1;
}



/* FUNCTION __h_errno_location @ 420fecbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __h_errno_location(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return piVar1;
}



/* FUNCTION __res_state @ 420fecd0 */

undefined4 __res_state(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *puVar1;
}



/* FUNCTION __libc_current_sigrtmin @ 420fece4 */

void __libc_current_sigrtmin(void)

{
  __libc_current_sigrtmin_private();
  return;
}



/* FUNCTION __libc_current_sigrtmax @ 420fece8 */

void __libc_current_sigrtmax(void)

{
  __libc_current_sigrtmax_private();
  return;
}



/* FUNCTION __libc_allocate_rtsig @ 420fecec */

void __libc_allocate_rtsig(void)

{
  __libc_allocate_rtsig_private();
  return;
}



/* FUNCTION pthread_kill_other_threads_np @ 420fecf0 */

void pthread_kill_other_threads_np(void)

{
  return;
}



/* FUNCTION pthread_getaffinity_np @ 420fecf4 */

int pthread_getaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  uint uVar1;
  int extraout_r2;
  int extraout_r3;
  
  if ((int)__cpusetsize < 0) {
    __cpusetsize = 0x7fffffff;
  }
  uVar1 = FUN_420ffc30(*(undefined4 *)(__th + 0x68),__cpusetsize);
  if (uVar1 < 0xfffff001) {
    memset((void *)(uVar1 + extraout_r2),0,extraout_r3 - uVar1);
    return 0;
  }
  return -uVar1;
}



/* FUNCTION pthread_setaffinity_np @ 420fed28 */

int pthread_setaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_420ffc30(*(undefined4 *)(__th + 0x68));
  if (uVar1 < 0xfffff001) {
    iVar2 = 0;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}



/* FUNCTION pthread_attr_getaffinity_np @ 420fed44 */

int pthread_attr_getaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  uint __n;
  char *pcVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)((int)__attr + 0x18);
  if (pvVar2 == (void *)0x0) {
    memset(__cpuset,-1,__cpusetsize);
    return 0;
  }
  __n = *(uint *)((int)__attr + 0x1c);
  if (__cpusetsize < __n) {
    pcVar1 = (char *)((__cpusetsize - 1) + (int)pvVar2);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != '\0') {
        return 0x16;
      }
    } while (pcVar1 != (char *)((__n - 1) + (int)pvVar2));
  }
  if (__cpusetsize <= __n) {
    __n = __cpusetsize;
  }
  pvVar2 = __mempcpy(__cpuset,pvVar2,__n);
  if (*(uint *)((int)__attr + 0x1c) < __cpusetsize) {
    memset(pvVar2,0,__cpusetsize - *(uint *)((int)__attr + 0x1c));
    return 0;
  }
  return 0;
}



/* FUNCTION pthread_attr_setaffinity_np @ 420fedac */

int pthread_attr_setaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  void *__ptr;
  
  if (__cpusetsize == 0 || __cpuset == (cpu_set_t *)0x0) {
    free(*(void **)((int)__attr + 0x18));
    __attr->__size[0x18] = '\0';
    __attr->__size[0x19] = '\0';
    __attr->__size[0x1a] = '\0';
    __attr->__size[0x1b] = '\0';
    __attr->__size[0x1c] = '\0';
    __attr->__size[0x1d] = '\0';
    __attr->__size[0x1e] = '\0';
    __attr->__size[0x1f] = '\0';
    return 0;
  }
  __ptr = *(void **)((int)__attr + 0x18);
  if (*(size_t *)(__attr->__size + 0x1c) != __cpusetsize) {
    __ptr = realloc(__ptr,__cpusetsize);
    if (__ptr == (void *)0x0) {
      return 0xc;
    }
    *(void **)((int)__attr + 0x18) = __ptr;
    *(size_t *)((int)__attr + 0x1c) = __cpusetsize;
  }
  memcpy(__ptr,__cpuset,__cpusetsize);
  return 0;
}



/* FUNCTION pthread_mutexattr_getrobust_np @ 420fedf0 */

int pthread_mutexattr_getrobust_np(pthread_mutexattr_t *__attr,int *__robustness)

{
  *__robustness = (__attr->__align & 0x7fffffffU) >> 0x1e;
  return 0;
}



/* FUNCTION pthread_mutexattr_setrobust @ 420fedfc */

int pthread_mutexattr_setrobust(pthread_mutexattr_t *__attr,int __robustness)

{
  if (__robustness == 0) {
    __attr->__align = __attr->__align & 0xbfffffff;
    return 0;
  }
  if (__robustness == 1) {
    __attr->__align = __attr->__align | 0x40000000;
    return 0;
  }
  return 0x16;
}



/* FUNCTION pthread_mutex_consistent @ 420fee20 */

int pthread_mutex_consistent(pthread_mutex_t *__mutex)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (((__mutex->__data).__kind << 0x1b < 0) && ((__mutex->__data).__owner == 0x7fffffff)) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (__mutex->__data).__owner = *(int *)(iVar1 + -0x458);
    return 0;
  }
  return 0x16;
}



/* FUNCTION __pthread_cleanup_routine @ 420fee48 */

void __pthread_cleanup_routine(undefined4 *param_1)

{
  if (param_1[2] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420fee50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1[1]);
  return;
}



/* FUNCTION FUN_420fee54 @ 420fee54 */

void FUN_420fee54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_42114314 == 0) {
    iVar1 = __libc_dlopen_mode("libgcc_s.so.1",0x80000002,param_3,0,param_4);
    if ((((iVar1 == 0) || (uVar2 = __libc_dlsym(iVar1,"_Unwind_Resume"), uVar2 == 0)) ||
        (uVar3 = __libc_dlsym(iVar1,"__gcc_personality_v0"), uVar3 == 0)) ||
       ((uVar4 = __libc_dlsym(iVar1,"_Unwind_ForcedUnwind"), uVar4 == 0 ||
        (uVar5 = __libc_dlsym(iVar1,"_Unwind_GetCFA"), uVar5 == 0)))) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("libgcc_s.so.1 must be installed for pthread_cancel to work\n");
    }
    DAT_42114374 = uVar2 ^ __pointer_chk_guard;
    DAT_42114318 = uVar3 ^ __pointer_chk_guard;
    DAT_4211431c = uVar4 ^ __pointer_chk_guard;
    DAT_42114320 = uVar5 ^ __pointer_chk_guard;
    DataMemoryBarrier(0x1b);
    DAT_42114314 = iVar1;
  }
  return;
}



/* FUNCTION FUN_420fef70 @ 420fef70 */

void FUN_420fef70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_42114314 == 0) {
    FUN_420fee54();
  }
  else {
    DataMemoryBarrier(0x1b);
  }
                    /* WARNING: Could not recover jumptable at 0x420fef98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_4211431c ^ __pointer_chk_guard))(param_1,param_2,param_3);
  return;
}



/* FUNCTION FUN_420fefbc @ 420fefbc */

void FUN_420fefbc(undefined4 param_1)

{
  if (DAT_42114314 == 0) {
    FUN_420fee54();
  }
  else {
    DataMemoryBarrier(0x1b);
  }
                    /* WARNING: Could not recover jumptable at 0x420fefe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_42114320 ^ __pointer_chk_guard))(param_1);
  return;
}



/* FUNCTION pthread_mutexattr_getprotocol @ 420ff000 */

int pthread_mutexattr_getprotocol(pthread_mutexattr_t *__attr,int *__protocol)

{
  *__protocol = (__attr->__align & 0x3fffffffU) >> 0x1c;
  return 0;
}



/* FUNCTION pthread_mutexattr_setprotocol @ 420ff00c */

int pthread_mutexattr_setprotocol(pthread_mutexattr_t *__attr,int __protocol)

{
  int iVar1;
  
  if ((uint)__protocol < 3) {
    iVar1 = 0;
    __attr->__align = __attr->__align & 0xcfffffffU | __protocol << 0x1c;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_mutexattr_getprioceiling @ 420ff028 */

int pthread_mutexattr_getprioceiling(pthread_mutexattr_t *__attr,int *__prioceiling)

{
  uint uVar1;
  
  uVar1 = (__attr->__align & 0xffffffU) >> 0xc;
  if (uVar1 == 0) {
    if (DAT_421122cc == 0xffffffff) {
      FUN_420ff0c0();
    }
    if (0 < (int)DAT_421122cc) {
      uVar1 = DAT_421122cc;
    }
  }
  *__prioceiling = uVar1;
  return 0;
}



/* FUNCTION pthread_mutexattr_setprioceiling @ 420ff058 */

int pthread_mutexattr_setprioceiling(pthread_mutexattr_t *__attr,int __prioceiling)

{
  if ((DAT_421122cc == -1) || (DAT_421122c8 == -1)) {
    FUN_420ff0c0();
  }
  if (((__prioceiling < DAT_421122cc) || (DAT_421122c8 < __prioceiling)) ||
     ((__prioceiling & 0xfffU) != __prioceiling)) {
    return 0x16;
  }
  __attr->__align = __attr->__align & 0xff000fffU | __prioceiling << 0xc;
  return 0;
}



/* FUNCTION FUN_420ff0c0 @ 420ff0c0 */

void FUN_420ff0c0(void)

{
  DAT_421122c8 = __sched_get_priority_max(1);
  DAT_421122cc = __sched_get_priority_min(1);
  return;
}



/* FUNCTION FUN_420ff0e0 @ 420ff0e0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_420ff0e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c [2];
  
  piVar8 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar7 = (int *)piVar8[-0x84];
  iVar2 = DAT_421122cc;
  iVar1 = DAT_421122c8;
  if (piVar7 == (int *)0x0) {
    if (DAT_421122c8 == -1 || DAT_421122cc == -1) {
      FUN_420ff0c0();
    }
    iVar2 = DAT_421122cc;
    iVar1 = DAT_421122c8;
    piVar7 = calloc(((DAT_421122c8 - DAT_421122cc) + 2) * 4,1);
    if (piVar7 == (int *)0x0) {
      return 0xc;
    }
    piVar8[-0x84] = (int)piVar7;
    *piVar7 = iVar2 + -1;
  }
  if (param_2 == -1) {
    if (param_1 == -1) {
      return 0;
    }
    if (iVar1 < param_1 || param_1 < iVar2) {
LAB_420ff358:
                    /* WARNING: Subroutine does not return */
      __assert_fail("previous_prio == -1 || (previous_prio >= fifo_min_prio && previous_prio <= fifo_max_prio)"
                    ,"tpp.c",0x55,"__pthread_tpp_change_priority");
    }
    iVar3 = param_1 - iVar2;
    iVar9 = *piVar7;
    iVar1 = piVar7[iVar3 + 1];
    piVar7[iVar3 + 1] = iVar1 + -1;
    if (iVar1 + -1 != 0) {
      return 0;
    }
    bVar10 = param_1 == 0;
    if (-1 < param_1) {
      bVar10 = param_1 == iVar9;
    }
    if (!bVar10) {
      return 0;
    }
LAB_420ff242:
    iVar6 = param_1 + -1;
    if (iVar2 <= iVar6) {
      piVar5 = piVar7 + iVar3 + 1;
      do {
        piVar5 = piVar5 + -1;
        if (*piVar5 != 0) break;
        iVar6 = iVar6 + -1;
      } while (iVar2 <= iVar6);
      goto LAB_420ff16e;
    }
  }
  else {
    if (iVar1 < param_2 || param_2 < iVar2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("new_prio == -1 || (new_prio >= fifo_min_prio && new_prio <= fifo_max_prio)",
                    "tpp.c",0x52,"__pthread_tpp_change_priority");
    }
    iVar6 = param_2;
    if (param_1 == -1) {
      iVar9 = *piVar7;
      if (piVar7[(param_2 - iVar2) + 1] == -1) {
        return 0xb;
      }
      piVar7[(param_2 - iVar2) + 1] = piVar7[(param_2 - iVar2) + 1] + 1;
      if (param_2 < iVar9) {
        iVar6 = iVar9;
      }
    }
    else {
      if (iVar1 < param_1 || param_1 < iVar2) goto LAB_420ff358;
      iVar9 = *piVar7;
      if (piVar7[(param_2 - iVar2) + 1] == -1) {
        return 0xb;
      }
      iVar3 = param_1 - iVar2;
      piVar7[(param_2 - iVar2) + 1] = piVar7[(param_2 - iVar2) + 1] + 1;
      if (param_2 < iVar9) {
        iVar6 = iVar9;
      }
      iVar1 = piVar7[iVar3 + 1];
      piVar7[iVar3 + 1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (param_2 < param_1 && param_1 == iVar9)) goto LAB_420ff242;
    }
LAB_420ff16e:
    if (iVar6 == iVar9) {
      return 0;
    }
  }
  piVar5 = piVar8 + -0xab;
  do {
    ExclusiveAccess(piVar5);
    bVar10 = *piVar5 == 0;
    if (!bVar10) goto LAB_420ff18e;
    bVar10 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar10);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_420ff18e:
  if (!bVar10) {
    FUN_420fdabc(piVar5);
  }
  uVar4 = piVar8[-0x10e];
  *piVar7 = iVar6;
  if ((int)(uVar4 << 0x1a) < 0) {
joined_r0x420ff2be:
    if (-1 < (int)(uVar4 << 0x19)) {
      iVar1 = 0;
LAB_420ff2c4:
      iVar2 = __sched_getscheduler(piVar8[-0x116]);
      piVar8[-0xa6] = iVar2;
      if (iVar2 == -1) {
        iVar1 = *piVar8;
      }
      else {
        piVar8[-0x10e] = piVar8[-0x10e] | 0x40;
      }
      goto joined_r0x420ff2ac;
    }
  }
  else {
    iVar1 = __sched_getparam(piVar8[-0x116],piVar8 + -0xa7);
    if (iVar1 == 0) {
      uVar4 = piVar8[-0x10e];
      piVar8[-0x10e] = uVar4 | 0x20;
      goto joined_r0x420ff2be;
    }
    iVar1 = *piVar8;
    if (-1 < piVar8[-0x10e] << 0x19) goto LAB_420ff2c4;
joined_r0x420ff2ac:
    if (iVar1 != 0) goto LAB_420ff1c6;
  }
  local_2c[0] = piVar8[-0xa7];
  if (local_2c[0] < iVar6) {
    local_2c[0] = iVar6;
LAB_420ff1b0:
    iVar1 = __sched_setscheduler(piVar8[-0x116],piVar8[-0xa6],local_2c);
    if (iVar1 < 0) {
      iVar1 = *piVar8;
      goto LAB_420ff1c6;
    }
  }
  else if (local_2c[0] < iVar9) goto LAB_420ff1b0;
  iVar1 = 0;
LAB_420ff1c6:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar10 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar10);
  *piVar5 = 0;
  if (1 < iVar2) {
    FUN_420ffc30(piVar5,0x81,1);
  }
  return iVar1;
}



/* FUNCTION FUN_420ff3a8 @ 420ff3a8 */

undefined4 FUN_420ff3a8(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(iVar4 + -0x438) & 0x60) == 0x60) {
    return *(undefined4 *)(iVar4 + -0x29c);
  }
  piVar3 = (int *)(iVar4 + -0x2ac);
  do {
    ExclusiveAccess(piVar3);
    bVar6 = *piVar3 == 0;
    if (!bVar6) goto LAB_420ff3de;
    bVar6 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar6);
  *piVar3 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_420ff3de:
  if (!bVar6) {
    FUN_420fdabc(piVar3);
  }
  uVar2 = *(uint *)(iVar4 + -0x438);
  if ((int)(uVar2 << 0x1a) < 0) {
LAB_420ff3e8:
    if (-1 < (int)(uVar2 << 0x19)) {
      iVar1 = __sched_getscheduler(*(undefined4 *)(iVar4 + -0x458));
      *(int *)(iVar4 + -0x298) = iVar1;
      if (iVar1 == -1) goto LAB_420ff418;
      *(uint *)(iVar4 + -0x438) = *(uint *)(iVar4 + -0x438) | 0x40;
    }
    uVar5 = *(undefined4 *)(iVar4 + -0x29c);
  }
  else {
    iVar1 = __sched_getparam(*(undefined4 *)(iVar4 + -0x458),iVar4 + -0x29c);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(iVar4 + -0x438) | 0x20;
      *(uint *)(iVar4 + -0x438) = uVar2;
      goto LAB_420ff3e8;
    }
    if (-1 < (int)(*(uint *)(iVar4 + -0x438) << 0x19)) {
      iVar1 = __sched_getscheduler(*(undefined4 *)(iVar4 + -0x458));
      *(int *)(iVar4 + -0x298) = iVar1;
      if (iVar1 != -1) {
        uVar5 = 0xffffffff;
        *(uint *)(iVar4 + -0x438) = *(uint *)(iVar4 + -0x438) | 0x40;
        goto LAB_420ff3f0;
      }
    }
LAB_420ff418:
    uVar5 = 0xffffffff;
  }
LAB_420ff3f0:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar6 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar6);
  *piVar3 = 0;
  if (1 < iVar4) {
    FUN_420ffc30(piVar3,0x81,1);
  }
  return uVar5;
}



/* FUNCTION pthread_mutex_getprioceiling @ 420ff484 */

int pthread_mutex_getprioceiling(pthread_mutex_t *__mutex,int *__prioceiling)

{
  int iVar1;
  
  if ((__mutex->__data).__kind << 0x19 < 0) {
    iVar1 = 0;
    *__prioceiling = (uint)(__mutex->__data).__lock >> 0x13;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}



/* FUNCTION pthread_mutex_setprioceiling @ 420ff498 */

int pthread_mutex_setprioceiling(pthread_mutex_t *__mutex,int __prioceiling,int *__old_ceiling)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (-1 < (__mutex->__data).__kind << 0x19) {
    return 0x16;
  }
  if ((DAT_421122cc == -1) || (DAT_421122c8 == -1)) {
    FUN_420ff0c0();
  }
  if (__prioceiling < DAT_421122cc) {
    return 0x16;
  }
  if (DAT_421122c8 < __prioceiling) {
    return 0x16;
  }
  if ((__prioceiling & 0xfffU) != __prioceiling) {
    return 0x16;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((__mutex->__data).__owner == *(int *)(iVar2 + -0x458)) {
    uVar4 = (__mutex->__data).__kind & 0x7f;
    if (uVar4 == 0x42) {
      return 0x23;
    }
    if (uVar4 == 0x41) {
      uVar4 = (uint)(__mutex->__data).__lock >> 0x13;
      iVar2 = FUN_420ff0e0(uVar4,__prioceiling);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (__old_ceiling != (int *)0x0) {
        *__old_ceiling = uVar4;
      }
      uVar4 = (__mutex->__data).__lock & 0x7ffff;
      goto LAB_420ff57a;
    }
  }
  uVar4 = (__mutex->__data).__lock & 0xfff80000;
  do {
    ExclusiveAccess(__mutex);
    uVar5 = (__mutex->__data).__lock;
    if (uVar5 != uVar4) goto LAB_420ff50e;
    bVar1 = (bool)hasExclusiveAccess(__mutex);
  } while (!bVar1);
  (__mutex->__data).__lock = uVar4 | 1;
  DataMemoryBarrier(0x1b);
LAB_420ff50e:
  if (uVar4 != uVar5) {
    uVar6 = uVar4 | 2;
LAB_420ff546:
    do {
      ExclusiveAccess(__mutex);
      uVar5 = (__mutex->__data).__lock;
      if (uVar5 == (uVar4 | 1)) {
        bVar1 = (bool)hasExclusiveAccess(__mutex);
        if (!bVar1) goto LAB_420ff546;
        (__mutex->__data).__lock = uVar6;
        DataMemoryBarrier(0x1b);
      }
      if ((uVar5 & 0xfff80000) != uVar4) break;
      if (uVar4 != uVar5) {
        FUN_420ffc30(__mutex,~(__mutex->__data).__kind & 0x80,uVar6,0);
      }
      do {
        ExclusiveAccess(__mutex);
        uVar3 = (__mutex->__data).__lock;
        if (uVar3 != uVar4) goto LAB_420ff542;
        bVar1 = (bool)hasExclusiveAccess(__mutex);
      } while (!bVar1);
      (__mutex->__data).__lock = uVar6;
      DataMemoryBarrier(0x1b);
LAB_420ff542:
    } while (uVar4 != uVar3);
  }
  uVar4 = 0;
  if (__old_ceiling != (int *)0x0) {
    uVar4 = 0;
    *__old_ceiling = uVar5 >> 0x13;
  }
LAB_420ff57a:
  (__mutex->__data).__lock = uVar4 | __prioceiling << 0x13;
  DataMemoryBarrier(0x1b);
  FUN_420ffc30(__mutex,(__mutex->__data).__kind & 0x80U ^ 0x81,0x7fffffff,0);
  return extraout_r3;
}



/* FUNCTION pthread_setname_np @ 420ff5f8 */

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_38 [32];
  
  sVar1 = strlen(__name);
  if (sVar1 < 0x10) {
    piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if ((int *)__target_thread == piVar5 + -0x130) {
      iVar2 = prctl(0xf,__name);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = *piVar5;
      }
    }
    else {
      sprintf(acStack_38,"/proc/self/task/%u/comm",*(uint *)(__target_thread + 0x68));
      iVar2 = __open64_nocancel(acStack_38,2);
      if (iVar2 == -1) {
        return *piVar5;
      }
      do {
        sVar3 = __write_nocancel(iVar2,__name,sVar1);
        if (sVar3 != 0xffffffff) {
          if (sVar3 == sVar1) {
            iVar4 = 0;
          }
          else {
            iVar4 = 5;
          }
          if ((int)sVar3 < 0) {
            iVar4 = *piVar5;
          }
          break;
        }
        iVar4 = *piVar5;
      } while (iVar4 == 4);
      __close_nocancel(iVar2);
    }
  }
  else {
    iVar4 = 0x22;
  }
  return iVar4;
}



/* FUNCTION pthread_getname_np @ 420ff6b8 */

int pthread_getname_np(pthread_t __target_thread,char *__buf,size_t __buflen)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_38 [32];
  
  pcVar3 = acStack_38;
  if (__buflen < 0x10) {
    pcVar3 = (undefined1 *)0x22;
  }
  else {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if ((int *)__target_thread == piVar4 + -0x130) {
      iVar1 = prctl(0x10);
      pcVar3 = (undefined1 *)0x0;
      if (iVar1 != 0) {
        pcVar3 = (char *)*piVar4;
      }
    }
    else {
      sprintf(acStack_38,"/proc/self/task/%u/comm",*(uint *)(__target_thread + 0x68));
      iVar1 = __open64_nocancel(acStack_38,0);
      if (iVar1 == -1) {
        return *piVar4;
      }
      do {
        sVar2 = __read_nocancel(iVar1,__buf,__buflen);
        if (sVar2 != 0xffffffff) {
          if ((int)sVar2 < 0) {
            pcVar3 = (char *)*piVar4;
          }
          else {
            if (__buf[sVar2 - 1] == '\n') {
              pcVar3 = (undefined1 *)0x0;
            }
            if (__buf[sVar2 - 1] == '\n') {
              __buf[sVar2 - 1] = (char)pcVar3;
            }
            else {
              if (sVar2 == __buflen) {
                pcVar3 = (undefined1 *)0x22;
              }
              else {
                pcVar3 = (undefined1 *)0x0;
              }
              if (sVar2 != __buflen) {
                __buf[sVar2] = (char)pcVar3;
              }
            }
          }
          break;
        }
        pcVar3 = (char *)*piVar4;
      } while (pcVar3 == (undefined1 *)0x4);
      __close_nocancel(iVar1);
    }
  }
  return (int)pcVar3;
}



/* FUNCTION pthread_setattr_default_np @ 420ff77c */

undefined4 pthread_setattr_default_np(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  void *__dest;
  size_t __n;
  bool bVar9;
  
  uVar6 = param_1[1];
  if (2 < uVar6) {
    return 0x16;
  }
  iVar7 = *param_1;
  if (0 < iVar7) {
    iVar1 = __sched_get_priority_min(uVar6);
    iVar2 = __sched_get_priority_max(uVar6);
    if (iVar2 < 0 || iVar1 < 0) {
      return 0x16;
    }
    if (iVar2 < iVar7 || iVar7 < iVar1) {
      return 0x16;
    }
  }
  iVar7 = param_1[5];
  if (iVar7 - 1U < 0x3fff) {
    return 0x16;
  }
  if ((param_1[2] & 8U) != 0) {
    return 0x16;
  }
  iVar1 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  iVar5 = param_1[3];
  __dest = (void *)param_1[6];
  __n = param_1[7];
  iVar2 = param_1[4];
  do {
    ExclusiveAccess(0x421142d8);
    bVar9 = DAT_421142d8 == 0;
    if (!bVar9) goto LAB_420ff7ea;
    bVar9 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar9);
  DAT_421142d8 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_420ff7ea:
  if (bVar9) {
    if (__n != 0) goto LAB_420ff7f2;
LAB_420ff890:
    free(DAT_42114358);
  }
  else {
    FUN_420fdabc();
    if (__n == 0) goto LAB_420ff890;
LAB_420ff7f2:
    __dest = DAT_42114358;
    if (DAT_4211435c == __n) {
      memcpy(DAT_42114358,(void *)param_1[6],__n);
    }
    else {
      __dest = realloc(DAT_42114358,__n);
      if (__dest == (void *)0x0) {
        uVar8 = 0xc;
        goto LAB_420ff83a;
      }
      memcpy(__dest,(void *)param_1[6],__n);
    }
  }
  if (iVar7 == 0) {
    iVar7 = DAT_42114354;
  }
  uVar8 = 0;
  DAT_42114340 = iVar1;
  DAT_42114344 = iVar3;
  DAT_42114348 = iVar4;
  DAT_4211434c = iVar5;
  DAT_42114350 = iVar2;
  DAT_42114354 = iVar7;
  DAT_42114358 = __dest;
  DAT_4211435c = __n;
LAB_420ff83a:
  iVar7 = DAT_421142d8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar9 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar9);
  DAT_421142d8 = 0;
  if (iVar7 < 2) {
    DAT_421142d8 = 0;
    return uVar8;
  }
  FUN_420ffc30(&DAT_421142d8,0x81,1);
  return uVar8;
}



/* FUNCTION pthread_getattr_default_np @ 420ff8d4 */

undefined4
pthread_getattr_default_np
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  do {
    ExclusiveAccess(0x421142d8);
    bVar5 = DAT_421142d8 == 0;
    if (!bVar5) goto LAB_420ff8f2;
    bVar5 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar5);
  DAT_421142d8 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_420ff8f2:
  if (!bVar5) {
    FUN_420fdabc();
  }
  uVar4 = DAT_4211434c;
  uVar3 = DAT_42114348;
  uVar2 = DAT_42114344;
  *param_1 = DAT_42114340;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar4 = DAT_4211435c;
  uVar3 = DAT_42114358;
  uVar2 = DAT_42114354;
  param_1[4] = DAT_42114350;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  iVar1 = DAT_421142d8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142d8);
    bVar5 = (bool)hasExclusiveAccess(0x421142d8);
  } while (!bVar5);
  DAT_421142d8 = 0;
  if (iVar1 < 2) {
    return 0;
  }
  FUN_420ffc30(&DAT_421142d8,0x81,1,0,param_4);
  return 0;
}



/* FUNCTION thrd_create @ 420ff948 */

undefined4 thrd_create(pthread_t *param_1,__start_routine *param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_create(param_1,(pthread_attr_t *)0xffffffff,param_2,param_3);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION thrd_detach @ 420ff978 */

undefined4 thrd_detach(pthread_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_detach(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION thrd_exit @ 420ff9a0 */

void thrd_exit(void *param_1)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(param_1);
}



/* FUNCTION thrd_join @ 420ff9a8 */

undefined4 thrd_join(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  iVar1 = FUN_420f6c1c(param_1,&local_c,0,1);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_c;
  }
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION mtx_destroy @ 420ff9e4 */

int mtx_destroy(pthread_mutex_t *__mutex)

{
  if (((__mutex->__data).__kind << 0x1b < 0) || ((__mutex->__data).__nusers == 0)) {
    (__mutex->__data).__kind = -1;
    return 0;
  }
  return 0x10;
}



/* FUNCTION mtx_init @ 420ff9e8 */

undefined4 mtx_init(pthread_mutex_t *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutexattr_t pStack_14;
  
  pthread_mutexattr_init(&pStack_14);
  pthread_mutexattr_setkind_np(&pStack_14,(uint)((param_2 & 0xfffffffd) == 1));
  iVar1 = pthread_mutex_init(param_1,&pStack_14);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION mtx_lock @ 420ffa34 */

undefined4 mtx_lock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION mtx_timedlock @ 420ffa5c */

undefined4 mtx_timedlock(pthread_mutex_t *param_1,timespec *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_timedlock(param_1,param_2);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION mtx_trylock @ 420ffa84 */

undefined4 mtx_trylock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_trylock(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION mtx_unlock @ 420ffaac */

undefined4 mtx_unlock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_unlock(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION call_once @ 420ffad4 */

int call_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [20];
  
  DataMemoryBarrier(0x1b);
  if (*__once_control << 0x1e < 0) {
    return 0;
  }
LAB_420fc590:
  DataMemoryBarrier(0x1b);
  uVar4 = *__once_control;
  do {
    if ((uVar4 & 2) != 0) {
      return 0;
    }
    uVar3 = DAT_4211436c | 1;
    do {
      ExclusiveAccess(__once_control);
      uVar2 = *__once_control;
      if (uVar2 != uVar4) goto LAB_420fc5bc;
      bVar1 = (bool)hasExclusiveAccess(__once_control);
    } while (!bVar1);
    *__once_control = uVar3;
    DataMemoryBarrier(0x1b);
LAB_420fc5bc:
    if (uVar2 == uVar4) break;
    uVar4 = uVar2;
  } while( true );
  if (uVar3 == uVar4) {
    uVar4 = uVar4 & 1;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    _pthread_cleanup_push(auStack_28,&LAB_420fc554_1,__once_control);
    (*__init_routine)();
    _pthread_cleanup_pop(auStack_28,0);
    DataMemoryBarrier(0x1b);
    *__once_control = 2;
    uVar4 = FUN_420ffc30(__once_control,0x81,0x7fffffff,0);
    if ((uVar4 < 0xfffff001) || ((uVar4 + 0x16 & 0xfffffff7) == 0)) {
      return 0;
    }
    goto LAB_420fc5e8;
  }
  uVar4 = FUN_420ffc30(__once_control,0x80);
  if (((0xfffff000 < uVar4) && (uVar4 != 0xfffffff5)) && (uVar4 != 0xfffffffc)) {
LAB_420fc5e8:
                    /* WARNING: Subroutine does not return */
    __libc_fatal("The futex facility returned an unexpected error code.\n");
  }
  goto LAB_420fc590;
}



/* FUNCTION cnd_broadcast @ 420ffad8 */

undefined4 cnd_broadcast(pthread_cond_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_cond_broadcast(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION cnd_destroy @ 420ffb00 */

int cnd_destroy(pthread_cond_t *__cond)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  undefined8 uVar5;
  
  puVar3 = &(__cond->__data).__nwaiters;
  do {
    uVar2 = (__cond->__data).__nwaiters;
    do {
      ExclusiveAccess(puVar3);
      bVar4 = *puVar3 == uVar2;
      if (!bVar4) goto LAB_420fa912;
      bVar4 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar4);
    *puVar3 = uVar2 | 4;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fa912:
    if (bVar4) {
      uVar1 = 0;
      if ((uVar2 & 1) != 0) {
        uVar1 = 0x80;
      }
      if (uVar2 >> 3 != 0) {
        uVar1 = uVar1 ^ 0x80;
        do {
          uVar5 = FUN_420ffc30(puVar3,uVar1,uVar2,0);
          uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
          uVar2 = (uint)uVar5;
          if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc)) {
                    /* WARNING: Subroutine does not return */
            __libc_fatal("The futex facility returned an unexpected error code.\n");
          }
          uVar2 = (__cond->__data).__nwaiters;
          DataMemoryBarrier(0x1b);
        } while (uVar2 >> 3 != 0);
      }
      return 0;
    }
  } while( true );
}



/* FUNCTION cnd_init @ 420ffb04 */

undefined4 cnd_init(pthread_cond_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_cond_init(param_1,(pthread_condattr_t *)0x0);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION cnd_signal @ 420ffb2c */

undefined4 cnd_signal(pthread_cond_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_cond_signal(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION cnd_timedwait @ 420ffb54 */

undefined4 cnd_timedwait(pthread_cond_t *param_1,pthread_mutex_t *param_2,timespec *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_cond_timedwait(param_1,param_2,param_3);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION cnd_wait @ 420ffb7c */

undefined4 cnd_wait(pthread_cond_t *param_1,pthread_mutex_t *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_cond_wait(param_1,param_2);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION tss_create @ 420ffba4 */

undefined4 tss_create(pthread_key_t *param_1,__destr_function *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_key_create(param_1,param_2);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION tss_delete @ 420ffbcc */

int tss_delete(pthread_key_t __key)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((__key < 0x400) && (iVar2 = (&DAT_421122d8)[__key * 2], iVar2 << 0x1f < 0)) {
    piVar1 = &DAT_421122d8 + __key * 2;
    do {
      ExclusiveAccess(piVar1);
      bVar3 = *piVar1 == iVar2;
      if (!bVar3) goto LAB_420fc12e;
      bVar3 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar3);
    *piVar1 = iVar2 + 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fc12e:
    if (bVar3) {
      return 0;
    }
  }
  return 0x16;
}



/* FUNCTION tss_get @ 420ffbd0 */

void * tss_get(pthread_key_t __key)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (__key < 0x20) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar3 = (int *)(iVar2 + __key * 8 + -0x434);
  }
  else {
    if (0x3ff < __key) {
      return (void *)0x0;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *(int *)(iVar2 + (__key >> 5) * 4 + -0x334);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
    piVar3 = (int *)(iVar2 + (__key & 0x1f) * 8);
  }
  pvVar1 = (void *)piVar3[1];
  if ((pvVar1 != (void *)0x0) && ((&DAT_421122d8)[__key * 2] != *piVar3)) {
    pvVar1 = (void *)0x0;
    piVar3[1] = 0;
  }
  return pvVar1;
}



/* FUNCTION tss_set @ 420ffbd4 */

undefined4 tss_set(pthread_key_t param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_setspecific(param_1,param_2);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}



/* FUNCTION FUN_420ffc0c @ 420ffc0c */

void FUN_420ffc0c(void)

{
  undefined1 auStack_c [8];
  
  __tunable_get_val(0xf,auStack_c,&LAB_420ffbfc_1);
  return;
}



/* FUNCTION FUN_420ffc30 @ 420ffc30 */

void FUN_420ffc30(void)

{
  software_interrupt(0);
  return;
}



/* FUNCTION __errno_location @ 420ffc38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return piVar1;
}



/* FUNCTION FUN_420ffca0 @ 420ffca0 */

ulonglong FUN_420ffca0(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x420ffcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_420ffcd8 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_420ffefc @ 420ffefc */

void FUN_420ffefc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_420ffca0();
  return;
}



/* FUNCTION _DT_FINI @ 420fff24 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION calloc @ 42115000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tsearch @ 42115004 */

/* WARNING: Control flow encountered bad instruction data */

void __tsearch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __getdelim @ 42115008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t __getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __getrlimit @ 4211500c */

/* WARNING: Control flow encountered bad instruction data */

void __getrlimit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 42115010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 42115014 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 42115018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gettimeofday @ 4211501c */

/* WARNING: Control flow encountered bad instruction data */

void __gettimeofday(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_dlclose @ 42115020 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_dlclose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 42115024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getuid @ 42115028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _setjmp @ 4211502c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setjmp(__jmp_buf_tag *__env)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_fatal @ 42115030 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 42115034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _exit @ 42115038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 4211503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mempcpy @ 42115040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __mempcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_setscheduler @ 42115044 */

/* WARNING: Control flow encountered bad instruction data */

void __sched_setscheduler(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sigtimedwait @ 42115048 */

/* WARNING: Control flow encountered bad instruction data */

void __sigtimedwait(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mmap @ 4211504c */

/* WARNING: Control flow encountered bad instruction data */

void __mmap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_getparam @ 42115050 */

/* WARNING: Control flow encountered bad instruction data */

void __sched_getparam(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_system @ 42115054 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_system(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION unlink @ 42115058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int unlink(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 4211505c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getrlimit @ 42115060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __munmap @ 42115064 */

/* WARNING: Control flow encountered bad instruction data */

void __munmap(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __getpagesize @ 4211506c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __getpagesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 42115070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_fork @ 42115074 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_fork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_get_priority_min @ 42115078 */

/* WARNING: Control flow encountered bad instruction data */

void __sched_get_priority_min(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _IO_enable_locks @ 4211507c */

/* WARNING: Control flow encountered bad instruction data */

void _IO_enable_locks(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __write_nocancel @ 42115080 */

/* WARNING: Control flow encountered bad instruction data */

void __write_nocancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_yield @ 42115084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _dl_deallocate_tls @ 42115088 */

/* WARNING: Control flow encountered bad instruction data */

void _dl_deallocate_tls(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __call_tls_dtors @ 4211508c */

/* WARNING: Control flow encountered bad instruction data */

void __call_tls_dtors(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __default_rt_sa_restorer @ 42115090 */

/* WARNING: Control flow encountered bad instruction data */

void __default_rt_sa_restorer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 42115094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __twalk_r @ 42115098 */

/* WARNING: Control flow encountered bad instruction data */

void __twalk_r(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __setmntent @ 4211509c */

/* WARNING: Control flow encountered bad instruction data */

void __setmntent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_thread_freeres @ 421150a0 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_thread_freeres(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __getmntent_r @ 421150a4 */

/* WARNING: Control flow encountered bad instruction data */

void __getmntent_r(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 421150a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 421150ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mprotect @ 421150b0 */

/* WARNING: Control flow encountered bad instruction data */

void __mprotect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clock_gettime @ 421150b8 */

/* WARNING: Control flow encountered bad instruction data */

void __clock_gettime(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_fcntl64 @ 421150bc */

/* WARNING: Control flow encountered bad instruction data */

void __libc_fcntl64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __nanosleep_nocancel @ 421150c0 */

/* WARNING: Control flow encountered bad instruction data */

void __nanosleep_nocancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 421150c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap @ 421150c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 421150cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_current_sigrtmax_private @ 421150d0 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_current_sigrtmax_private(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tdelete @ 421150d4 */

/* WARNING: Control flow encountered bad instruction data */

void __tdelete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __default_sa_restorer @ 421150d8 */

/* WARNING: Control flow encountered bad instruction data */

void __default_sa_restorer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_dlopen_mode @ 421150dc */

/* WARNING: Control flow encountered bad instruction data */

void __libc_dlopen_mode(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __read_nocancel @ 421150e0 */

/* WARNING: Control flow encountered bad instruction data */

void __read_nocancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _dl_make_stack_executable @ 421150e4 */

/* WARNING: Control flow encountered bad instruction data */

void _dl_make_stack_executable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 421150e8 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_pthread_init @ 421150ec */

/* WARNING: Control flow encountered bad instruction data */

void __libc_pthread_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 421150f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_init @ 421150f4 */

/* WARNING: Control flow encountered bad instruction data */

void __ctype_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 421150f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION link @ 421150fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int link(char *__from,char *__to)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_dlsym @ 42115100 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 42115104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tfind @ 42115108 */

/* WARNING: Control flow encountered bad instruction data */

void __tfind(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 4211510c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __open64_nocancel @ 42115110 */

/* WARNING: Control flow encountered bad instruction data */

void __open64_nocancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_current_sigrtmin_private @ 42115114 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_current_sigrtmin_private(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sched_setparam @ 42115118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setparam(__pid_t __pid,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __madvise @ 4211511c */

/* WARNING: Control flow encountered bad instruction data */

void __madvise(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pause_nocancel @ 42115120 */

/* WARNING: Control flow encountered bad instruction data */

void __pause_nocancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mktemp @ 42115124 */

/* WARNING: Control flow encountered bad instruction data */

void __mktemp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __clone @ 42115128 */

/* WARNING: Control flow encountered bad instruction data */

void __clone(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 4211512c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_getscheduler @ 42115130 */

/* WARNING: Control flow encountered bad instruction data */

void __sched_getscheduler(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _dl_allocate_tls @ 42115134 */

/* WARNING: Control flow encountered bad instruction data */

void _dl_allocate_tls(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tunable_get_val @ 42115138 */

/* WARNING: Control flow encountered bad instruction data */

void __tunable_get_val(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _dl_get_tls_static_info @ 4211513c */

/* WARNING: Control flow encountered bad instruction data */

void _dl_get_tls_static_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 42115140 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_alloca_cutoff @ 42115144 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_alloca_cutoff(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _dl_allocate_tls_init @ 42115148 */

/* WARNING: Control flow encountered bad instruction data */

void _dl_allocate_tls_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __endmntent @ 4211514c */

/* WARNING: Control flow encountered bad instruction data */

void __endmntent(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __close_nocancel @ 42115150 */

/* WARNING: Control flow encountered bad instruction data */

void __close_nocancel(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_allocate_rtsig_private @ 42115158 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_allocate_rtsig_private(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_longjmp @ 4211515c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_longjmp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 42115160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __getpid @ 42115168 */

/* WARNING: Control flow encountered bad instruction data */

void __getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 4211516c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __statfs @ 42115170 */

/* WARNING: Control flow encountered bad instruction data */

void __statfs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_get_priority_max @ 42115174 */

/* WARNING: Control flow encountered bad instruction data */

void __sched_get_priority_max(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


