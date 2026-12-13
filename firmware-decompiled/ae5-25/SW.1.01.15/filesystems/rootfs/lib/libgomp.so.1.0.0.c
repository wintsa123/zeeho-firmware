/* Ghidra decompilation; not original vendor source. */
/* Program: libgomp.so.1.0.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00017824 */

void _DT_INIT(void)

{
  FUN_00019cb8();
  return;
}



/* FUNCTION calloc @ 00017844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 00017850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION __getdelim @ 0001785c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t __getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
  __ssize_t _Var1;
  
  _Var1 = __getdelim(__lineptr,__n,__delimiter,__stream);
  return _Var1;
}



/* FUNCTION strcmp @ 00017868 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00017874 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strtol @ 00017880 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION acc_create_async @ 0001788c */

void acc_create_async(void)

{
  acc_create_async();
  return;
}



/* FUNCTION acc_wait_all @ 0001789c */

void acc_wait_all(void)

{
  acc_wait_all();
  return;
}



/* FUNCTION fopen @ 000178a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION secure_getenv @ 000178b4 */

void secure_getenv(void)

{
  secure_getenv();
  return;
}



/* FUNCTION pthread_attr_destroy @ 000178c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}



/* FUNCTION acc_on_device @ 000178cc */

void acc_on_device(void)

{
  acc_on_device();
  return;
}



/* FUNCTION memmove @ 000178dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION acc_get_device_type @ 000178e8 */

void acc_get_device_type(void)

{
  acc_get_device_type();
  return;
}



/* FUNCTION free @ 000178f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION acc_copyout_finalize @ 00017904 */

void acc_copyout_finalize(void)

{
  acc_copyout_finalize();
  return;
}



/* FUNCTION pthread_detach @ 00017910 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
  int iVar1;
  
  iVar1 = pthread_detach(__th);
  return iVar1;
}



/* FUNCTION clock_gettime @ 0001791c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION pthread_self @ 00017928 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = pthread_self();
  return pVar1;
}



/* FUNCTION acc_copyin @ 00017934 */

void acc_copyin(void)

{
  acc_copyin();
  return;
}



/* FUNCTION memcpy @ 00017944 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION acc_delete_finalize @ 00017950 */

void acc_delete_finalize(void)

{
  acc_delete_finalize();
  return;
}



/* FUNCTION __sched_cpucount @ 00017960 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __sched_cpucount(size_t __setsize,cpu_set_t *__setp)

{
  int iVar1;
  
  iVar1 = __sched_cpucount(__setsize,__setp);
  return iVar1;
}



/* FUNCTION memcmp @ 0001796c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION pthread_attr_setstacksize @ 00017978 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;
  
  iVar1 = pthread_attr_setstacksize(__attr,__stacksize);
  return iVar1;
}



/* FUNCTION acc_create @ 00017984 */

void acc_create(void)

{
  acc_create();
  return;
}



/* FUNCTION strdup @ 00017990 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION acc_unmap_data @ 0001799c */

void acc_unmap_data(void)

{
  acc_unmap_data();
  return;
}



/* FUNCTION acc_wait_async @ 000179a8 */

void acc_wait_async(void)

{
  acc_wait_async();
  return;
}



/* FUNCTION pthread_key_create @ 000179b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}



/* FUNCTION sysconf @ 000179c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = sysconf(__name);
  return lVar1;
}



/* FUNCTION acc_async_test @ 000179d0 */

void acc_async_test(void)

{
  acc_async_test();
  return;
}



/* FUNCTION acc_get_device_num @ 000179dc */

void acc_get_device_num(void)

{
  acc_get_device_num();
  return;
}



/* FUNCTION realloc @ 000179e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION acc_delete_async @ 000179f4 */

void acc_delete_async(void)

{
  acc_delete_async();
  return;
}



/* FUNCTION acc_shutdown @ 00017a00 */

void acc_shutdown(void)

{
  acc_shutdown();
  return;
}



/* FUNCTION strcasecmp @ 00017a0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION pthread_setaffinity_np @ 00017a18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;
  
  iVar1 = pthread_setaffinity_np(__th,__cpusetsize,__cpuset);
  return iVar1;
}



/* FUNCTION fwrite @ 00017a28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION acc_create @ 00017a34 */

void acc_create(void)

{
  acc_create();
  return;
}



/* FUNCTION pthread_create @ 00017a40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION gethostname @ 00017a4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = gethostname(__name,__len);
  return iVar1;
}



/* FUNCTION acc_is_present @ 00017a58 */

void acc_is_present(void)

{
  acc_is_present();
  return;
}



/* FUNCTION getenv @ 00017a64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 00017a74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strerror @ 00017a80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION pthread_once @ 00017a90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}



/* FUNCTION __ctype_tolower_loc @ 00017a9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}



/* FUNCTION __ctype_b_loc @ 00017ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION getpid @ 00017ac0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION exit @ 00017acc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION syscall @ 00017adc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = syscall(__sysno);
  return lVar1;
}



/* FUNCTION strtoul @ 00017ae8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 00017af4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00017b00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION acc_update_self_async @ 00017b0c */

void acc_update_self_async(void)

{
  acc_update_self_async();
  return;
}



/* FUNCTION fprintf @ 00017b1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION pthread_attr_init @ 00017b38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}



/* FUNCTION __errno_location @ 00017b44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION strncasecmp @ 00017b50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION acc_wait_all_async @ 00017b70 */

void acc_wait_all_async(void)

{
  acc_wait_all_async();
  return;
}



/* FUNCTION acc_deviceptr @ 00017b7c */

void acc_deviceptr(void)

{
  acc_deviceptr();
  return;
}



/* FUNCTION clock_getres @ 00017b98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_getres(clockid_t __clock_id,timespec *__res)

{
  int iVar1;
  
  iVar1 = clock_getres(__clock_id,__res);
  return iVar1;
}



/* FUNCTION memset @ 00017ba8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION acc_delete @ 00017bb4 */

void acc_delete(void)

{
  acc_delete();
  return;
}



/* FUNCTION strtoull @ 00017bc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;
  
  uVar1 = strtoull(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION pthread_attr_getstacksize @ 00017bcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getstacksize(pthread_attr_t *__attr,size_t *__stacksize)

{
  int iVar1;
  
  iVar1 = pthread_attr_getstacksize(__attr,__stacksize);
  return iVar1;
}



/* FUNCTION acc_set_device_type @ 00017be8 */

void acc_set_device_type(void)

{
  acc_set_device_type();
  return;
}



/* FUNCTION acc_init @ 00017bf8 */

void acc_init(void)

{
  acc_init();
  return;
}



/* FUNCTION acc_copyout @ 00017c04 */

void acc_copyout(void)

{
  acc_copyout();
  return;
}



/* FUNCTION fclose @ 00017c10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION acc_async_wait @ 00017c1c */

void acc_async_wait(void)

{
  acc_async_wait();
  return;
}



/* FUNCTION pthread_exit @ 00017c28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}



/* FUNCTION getloadavg @ 00017c34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getloadavg(double *__loadavg,int __nelem)

{
  int iVar1;
  
  iVar1 = getloadavg(__loadavg,__nelem);
  return iVar1;
}



/* FUNCTION acc_update_self @ 00017c40 */

void acc_update_self(void)

{
  acc_update_self();
  return;
}



/* FUNCTION pthread_setspecific @ 00017c50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}



/* FUNCTION vfprintf @ 00017c60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}



/* FUNCTION acc_copyout_async @ 00017c6c */

void acc_copyout_async(void)

{
  acc_copyout_async();
  return;
}



/* FUNCTION acc_set_device_num @ 00017c78 */

void acc_set_device_num(void)

{
  acc_set_device_num();
  return;
}



/* FUNCTION pthread_join @ 00017c84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION GOACC_enter_exit_data @ 00017ca0 */

void GOACC_enter_exit_data(void)

{
  GOACC_enter_exit_data();
  return;
}



/* FUNCTION fputc @ 00017cb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION acc_update_device_async @ 00017cbc */

void acc_update_device_async(void)

{
  acc_update_device_async();
  return;
}



/* FUNCTION acc_copyin_async @ 00017cc8 */

void acc_copyin_async(void)

{
  acc_copyin_async();
  return;
}



/* FUNCTION omp_get_team_num @ 00017cd4 */

void omp_get_team_num(void)

{
  omp_get_team_num();
  return;
}



/* FUNCTION sprintf @ 00017ce0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION pthread_getaffinity_np @ 00017cec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;
  
  iVar1 = pthread_getaffinity_np(__th,__cpusetsize,__cpuset);
  return iVar1;
}



/* FUNCTION omp_get_num_teams @ 00017cf8 */

void omp_get_num_teams(void)

{
  omp_get_num_teams();
  return;
}



/* FUNCTION acc_get_num_devices @ 00017d04 */

void acc_get_num_devices(void)

{
  acc_get_num_devices();
  return;
}



/* FUNCTION aligned_alloc @ 00017d10 */

void aligned_alloc(void)

{
  aligned_alloc();
  return;
}



/* FUNCTION acc_copyin @ 00017d1c */

void acc_copyin(void)

{
  acc_copyin();
  return;
}



/* FUNCTION fputs @ 00017d28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION strncmp @ 00017d34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00017d40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION acc_update_device @ 00017d4c */

void acc_update_device(void)

{
  acc_update_device();
  return;
}



/* FUNCTION __assert_fail @ 00017d58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION acc_async_test_all @ 00017d64 */

void acc_async_test_all(void)

{
  acc_async_test_all();
  return;
}



/* FUNCTION entry @ 00017d70 */

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(void)

{
  int in_r3;
  bool in_NG;
  bool in_OV;
  undefined4 in_cr15;
  
  if (in_NG) {
    software_interrupt(0xf0e92d);
  }
  if (!in_OV) {
    coprocessor_store(5,in_cr15,in_r3 + -0x2b4);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _FINI_1 @ 00017e14 */

void _FINI_1(void)

{
  (*(code *)&LAB_00017b2c)(DAT_00042490);
  return;
}



/* FUNCTION FUN_00017e28 @ 00017e28 */

void FUN_00017e28(char *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  ushort *puVar8;
  
  pbVar2 = (byte *)getenv(param_1);
  if (pbVar2 != (byte *)0x0) {
    ppuVar3 = __ctype_b_loc();
    puVar8 = *ppuVar3;
    do {
      pbVar7 = pbVar2;
      pbVar2 = pbVar7 + 1;
    } while ((int)((uint)puVar8[*pbVar7] << 0x12) < 0);
    iVar4 = strncasecmp((char *)pbVar7,"true",4);
    if (iVar4 == 0) {
      pbVar7 = pbVar7 + 4;
      *param_2 = 1;
    }
    else {
      iVar4 = strncasecmp((char *)pbVar7,"false",5);
      if (iVar4 == 0) {
        pbVar7 = pbVar7 + 5;
        *param_2 = 0;
      }
      else {
        pbVar7 = &DAT_00030048;
      }
    }
    uVar6 = (uint)*pbVar7;
    uVar5 = (uint)puVar8[uVar6];
    uVar1 = uVar5 << 0x12;
    while ((int)uVar1 < 0) {
      pbVar7 = pbVar7 + 1;
      uVar6 = (uint)*pbVar7;
      uVar5 = (uint)puVar8[uVar6] << 0x12;
      uVar1 = uVar5;
    }
    if (uVar6 != 0) {
      FUN_00019fb0("Invalid value for environment variable %s",param_1,uVar5,param_4);
      return;
    }
  }
  return;
}



/* FUNCTION FUN_00017eb4 @ 00017eb4 */

undefined4 FUN_00017eb4(char *param_1,ulong *param_2,int param_3,int param_4)

{
  ushort uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  byte *__nptr;
  byte *local_24;
  
  if (param_4 == 0) {
    pbVar2 = (byte *)getenv(param_1);
  }
  else {
    pbVar2 = (byte *)secure_getenv();
  }
  if (pbVar2 != (byte *)0x0) {
    ppuVar3 = __ctype_b_loc();
    do {
      __nptr = pbVar2;
      uVar1 = (*ppuVar3)[*__nptr];
      pbVar2 = __nptr + 1;
    } while ((uVar1 & 0x2000) != 0);
    if (*__nptr != 0) {
      puVar4 = (uint *)__errno_location();
      *puVar4 = uVar1 & 0x2000;
      uVar5 = strtoul((char *)__nptr,(char **)&local_24,10);
      if ((*puVar4 == 0) && (-param_3 < (int)uVar5)) {
        uVar6 = (uint)*local_24;
        uVar1 = (*ppuVar3)[uVar6];
        while ((int)((uint)uVar1 << 0x12) < 0) {
          local_24 = local_24 + 1;
          uVar6 = (uint)*local_24;
          uVar1 = (*ppuVar3)[uVar6];
        }
        if (uVar6 == 0) {
          *param_2 = uVar5;
          return 1;
        }
      }
    }
    FUN_00019fb0("Invalid value for environment variable %s",param_1);
  }
  return 0;
}



/* FUNCTION FUN_00017f50 @ 00017f50 */

undefined4 FUN_00017f50(undefined4 *param_1,char *param_2,ulong *param_3,ulong *param_4)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  ushort **ppuVar4;
  int *piVar5;
  ulong uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  ushort *puVar14;
  int iVar15;
  int local_54;
  int local_50;
  byte *local_2c [2];
  
  pbVar13 = (byte *)*param_1;
  local_50 = DAT_0004243c;
  if (DAT_0004243c != 0) {
    local_50 = *(int *)(DAT_0004243c + DAT_00042460 * 4);
  }
  *param_2 = '\0';
  local_2c[0] = pbVar13;
  ppuVar4 = __ctype_b_loc();
  puVar14 = *ppuVar4;
  do {
    pbVar7 = pbVar13;
    uVar8 = (uint)*pbVar7;
    pbVar13 = pbVar7 + 1;
  } while ((int)((uint)puVar14[uVar8] << 0x12) < 0);
  if (uVar8 == 0x21) {
    *param_2 = '\x01';
    uVar8 = (uint)pbVar7[1];
    pbVar7 = pbVar13;
    if ((puVar14[uVar8] & 0x2000) != 0) {
      do {
        pbVar13 = pbVar13 + 1;
        uVar8 = (uint)*pbVar13;
        pbVar7 = pbVar13;
      } while ((int)((uint)puVar14[uVar8] << 0x12) < 0);
    }
  }
  if (uVar8 != 0x7b) {
    return 0;
  }
  pbVar13 = pbVar7 + 1;
  uVar2 = puVar14[pbVar7[1]];
  while ((int)((uint)uVar2 << 0x12) < 0) {
    pbVar13 = pbVar13 + 1;
    uVar2 = puVar14[*pbVar13];
  }
  bVar3 = false;
  local_54 = 0;
LAB_00017fda:
  local_2c[0] = pbVar13;
  piVar5 = __errno_location();
  pbVar7 = pbVar13;
  do {
    bVar1 = *pbVar7;
    if (bVar1 == 0x21) {
      iVar15 = 1;
      pbVar11 = pbVar7 + 1;
      uVar2 = (*ppuVar4)[pbVar7[1]];
      pbVar7 = pbVar11;
      if (DAT_0004243c != 0) {
        bVar3 = true;
      }
      while (local_2c[0] = pbVar7, (int)((uint)uVar2 << 0x12) < 0) {
        uVar2 = (*ppuVar4)[pbVar7[1]];
        pbVar7 = pbVar7 + 1;
      }
    }
    else {
      iVar15 = 0;
    }
    *piVar5 = 0;
    uVar6 = strtoul((char *)pbVar7,(char **)local_2c,10);
    if (*piVar5 != 0) {
      return 0;
    }
    puVar14 = *ppuVar4;
    uVar8 = (uint)*local_2c[0];
    uVar2 = puVar14[uVar8];
    while ((int)((uint)uVar2 << 0x12) < 0) {
      local_2c[0] = local_2c[0] + 1;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
    }
    if (uVar8 == 0x3a) {
      uVar2 = puVar14[local_2c[0][1]];
      local_2c[0] = local_2c[0] + 1;
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar2 = puVar14[*local_2c[0]];
      }
      *piVar5 = 0;
      uVar12 = strtoul((char *)local_2c[0],(char **)local_2c,10);
      if (*piVar5 != 0 || uVar12 == 0) {
        return 0;
      }
      puVar14 = *ppuVar4;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar8 = (uint)*local_2c[0];
        uVar2 = puVar14[uVar8];
      }
      if (uVar8 == 0x3a) {
        uVar2 = puVar14[local_2c[0][1]];
        local_2c[0] = local_2c[0] + 1;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = puVar14[*local_2c[0]];
        }
        *piVar5 = 0;
        uVar10 = strtol((char *)local_2c[0],(char **)local_2c,10);
        if (*piVar5 != 0) {
          return 0;
        }
        uVar2 = (*ppuVar4)[*local_2c[0]];
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = (*ppuVar4)[*local_2c[0]];
        }
      }
      else {
        uVar10 = 1;
      }
      if (uVar12 == 1) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar15;
      }
      if (iVar9 != 0) {
        return 0;
      }
    }
    else {
      uVar10 = 1;
      uVar12 = uVar10;
    }
    if ((DAT_0004243c == 0) || (local_54 != iVar15)) {
LAB_0001803e:
      bVar1 = *local_2c[0];
    }
    else {
      if (bVar1 == 0x21) {
        iVar15 = FUN_00027210(local_50,uVar6,local_54,uVar10);
        if (iVar15 == 0) {
          return 0;
        }
        goto LAB_0001803e;
      }
      iVar15 = FUN_00026e7c(local_50,uVar6,uVar12,uVar10,0);
      if (iVar15 == 0) {
        return 0;
      }
      bVar1 = *local_2c[0];
    }
    if (bVar1 == 0x7d) break;
    if (bVar1 != 0x2c) {
      return 0;
    }
    pbVar7 = local_2c[0] + 1;
    local_2c[0] = pbVar7;
  } while( true );
  if ((!bVar3) || (local_54 != 0)) {
    puVar14 = *ppuVar4;
    uVar8 = (uint)local_2c[0][1];
    uVar2 = puVar14[uVar8];
    local_2c[0] = local_2c[0] + 1;
    while ((int)((uint)uVar2 << 0x12) < 0) {
      local_2c[0] = local_2c[0] + 1;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
    }
    if (uVar8 == 0x3a) {
      pbVar13 = local_2c[0] + 1;
      uVar2 = puVar14[local_2c[0][1]];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        pbVar13 = pbVar13 + 1;
        uVar2 = puVar14[*pbVar13];
      }
      local_2c[0] = pbVar13;
      piVar5 = __errno_location();
      *piVar5 = 0;
      uVar6 = strtoul((char *)pbVar13,(char **)local_2c,10);
      if (*piVar5 != 0) {
        return 0;
      }
      if (0xfffe < uVar6 - 1) {
        return 0;
      }
      puVar14 = *ppuVar4;
      uVar8 = (uint)*local_2c[0];
      uVar2 = puVar14[uVar8];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar8 = (uint)*local_2c[0];
        uVar2 = puVar14[uVar8];
      }
      if (uVar8 == 0x3a) {
        uVar2 = puVar14[local_2c[0][1]];
        local_2c[0] = local_2c[0] + 1;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = puVar14[*local_2c[0]];
        }
        *piVar5 = 0;
        uVar12 = strtol((char *)local_2c[0],(char **)local_2c,10);
        if (*piVar5 != 0) {
          return 0;
        }
        uVar2 = (*ppuVar4)[*local_2c[0]];
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_2c[0] = local_2c[0] + 1;
          uVar2 = (*ppuVar4)[*local_2c[0]];
        }
      }
      else {
        uVar12 = 1;
      }
      if ((*param_2 != '\0') && (uVar6 != 1)) {
        return 0;
      }
    }
    else {
      uVar12 = 1;
      uVar6 = uVar12;
    }
    *param_1 = local_2c[0];
    *param_3 = uVar6;
    *param_4 = uVar12;
    return 1;
  }
  local_54 = 1;
  goto LAB_00017fda;
}



/* FUNCTION FUN_000182e0 @ 000182e0 */

undefined4 FUN_000182e0(char *param_1,uint *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  uint *puVar4;
  ulong uVar5;
  int iVar6;
  __int32_t **pp_Var7;
  byte *__nptr;
  uint uVar8;
  ushort *puVar9;
  byte *local_24 [2];
  
  pbVar2 = (byte *)getenv(param_1);
  if (pbVar2 == (byte *)0x0) {
    return 0;
  }
  ppuVar3 = __ctype_b_loc();
  do {
    __nptr = pbVar2;
    uVar1 = (*ppuVar3)[*__nptr];
    pbVar2 = __nptr + 1;
  } while ((uVar1 & 0x2000) != 0);
  if (*__nptr != 0) {
    puVar4 = (uint *)__errno_location();
    *puVar4 = uVar1 & 0x2000;
    uVar5 = strtoul((char *)__nptr,(char **)local_24,10);
    if (*puVar4 == 0) {
      puVar9 = *ppuVar3;
      uVar8 = (uint)*local_24[0];
      uVar1 = puVar9[uVar8];
      pbVar2 = local_24[0];
      while ((int)((uint)uVar1 << 0x12) < 0) {
        pbVar2 = pbVar2 + 1;
        uVar8 = (uint)*pbVar2;
        uVar1 = puVar9[uVar8];
      }
      local_24[0] = pbVar2;
      if (uVar8 == 0) {
        iVar6 = 10;
      }
      else {
        pp_Var7 = __ctype_tolower_loc();
        switch((*pp_Var7)[uVar8]) {
        case 0x62:
          iVar6 = 0;
          break;
        default:
          goto switchD_00018388_caseD_63;
        case 0x67:
          iVar6 = 0x1e;
          break;
        case 0x6b:
          iVar6 = 10;
          break;
        case 0x6d:
          iVar6 = 0x14;
        }
        local_24[0] = pbVar2 + 1;
        uVar8 = (uint)pbVar2[1];
        uVar1 = puVar9[uVar8];
        while ((int)((uint)uVar1 << 0x12) < 0) {
          local_24[0] = local_24[0] + 1;
          uVar8 = (uint)*local_24[0];
          uVar1 = puVar9[uVar8];
        }
        if (uVar8 != 0) goto switchD_00018388_caseD_63;
      }
      if ((uVar5 << iVar6) >> iVar6 == uVar5) {
        *param_2 = uVar5 << iVar6;
        return 1;
      }
    }
  }
switchD_00018388_caseD_63:
  FUN_00019fb0("Invalid value for environment variable %s",param_1);
  return 0;
}



/* FUNCTION FUN_000183f4 @ 000183f4 */

int FUN_000183f4(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int local_14 [2];
  
  iVar1 = FUN_00017eb4(param_1,local_14,1,param_3);
  if (iVar1 != 0) {
    if (local_14[0] < 0) {
      FUN_00019fb0("Invalid value for environment variable %s",param_1);
      iVar1 = 0;
    }
    else {
      *param_2 = local_14[0];
    }
  }
  return iVar1;
}



/* FUNCTION _INIT_1 @ 00018428 */

/* WARNING: Removing unreachable block (ram,0x00018f4c) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_1(void)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  size_t sVar13;
  __int32_t **pp_Var14;
  uint uVar15;
  void *__dest;
  uint uVar16;
  int iVar17;
  byte bVar18;
  ushort uVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  ulong uVar24;
  byte *__ptr;
  ushort uVar25;
  ushort *puVar26;
  ulong uVar27;
  byte *__s1;
  ulong *__ptr_00;
  ulong *puVar28;
  uint uVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  ulonglong uVar33;
  uint local_60;
  byte local_41;
  uint local_40;
  size_t local_3c;
  byte *local_38;
  byte *local_34;
  int local_30;
  byte *local_2c [2];
  
  local_3c = 0;
  pbVar4 = (byte *)getenv("OMP_SCHEDULE");
  if (pbVar4 != (byte *)0x0) {
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      uVar21 = puVar26[*pbVar20] & 0x2000;
      pbVar4 = pbVar20 + 1;
    } while ((puVar26[*pbVar20] & 0x2000) != 0);
    iVar6 = strncasecmp((char *)pbVar20,"monotonic",9);
    if (iVar6 == 0) {
      pbVar4 = pbVar20 + 9;
      uVar21 = 1;
LAB_00018490:
      uVar16 = (uint)*pbVar4;
      uVar25 = puVar26[uVar16];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar4 = pbVar4 + 1;
        uVar16 = (uint)*pbVar4;
        uVar25 = puVar26[uVar16];
      }
      if (uVar16 == 0x3a) {
        pbVar20 = pbVar4 + 1;
        uVar25 = puVar26[pbVar4[1]];
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar20 = pbVar20 + 1;
          uVar25 = puVar26[*pbVar20];
        }
        goto LAB_000184c6;
      }
LAB_00018c32:
      FUN_00019fb0("Unknown value for environment variable OMP_SCHEDULE");
    }
    else {
      iVar6 = strncasecmp((char *)pbVar20,"nonmonotonic",0xc);
      if (iVar6 == 0) {
        pbVar4 = pbVar20 + 0xc;
        uVar21 = 0xffffffff;
        goto LAB_00018490;
      }
LAB_000184c6:
      iVar6 = strncasecmp((char *)pbVar20,"static",6);
      if (iVar6 == 0) {
        pbVar20 = pbVar20 + 6;
        DAT_000421d4 = 1;
      }
      else {
        iVar6 = strncasecmp((char *)pbVar20,"dynamic",7);
        if (iVar6 == 0) {
          pbVar20 = pbVar20 + 7;
          DAT_000421d4 = 2;
        }
        else {
          iVar6 = strncasecmp((char *)pbVar20,"guided",6);
          if (iVar6 == 0) {
            pbVar20 = pbVar20 + 6;
            DAT_000421d4 = 3;
          }
          else {
            iVar6 = strncasecmp((char *)pbVar20,"auto",4);
            if (iVar6 != 0) goto LAB_00018c32;
            pbVar20 = pbVar20 + 4;
            DAT_000421d4 = 4;
          }
        }
      }
      if ((uVar21 == 1) || ((uVar21 == 0 && (DAT_000421d4 == 1)))) {
        DAT_000421d4 = DAT_000421d4 | 0x80000000;
      }
      uVar21 = (uint)*pbVar20;
      uVar25 = puVar26[uVar21];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar20 = pbVar20 + 1;
        uVar21 = (uint)*pbVar20;
        uVar25 = puVar26[uVar21];
      }
      if (uVar21 == 0) {
        DAT_000421d8 = (ulong)((DAT_000421d4 & 0x7fffffff) != 1);
      }
      else {
        if (uVar21 != 0x2c) goto LAB_00018c32;
        uVar21 = (uint)pbVar20[1];
        pbVar20 = pbVar20 + 1;
        uVar25 = puVar26[uVar21];
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar20 = pbVar20 + 1;
          uVar21 = (uint)*pbVar20;
          uVar25 = puVar26[uVar21];
        }
        if (uVar21 != 0) {
          piVar7 = __errno_location();
          *piVar7 = 0;
          uVar8 = strtoul((char *)pbVar20,(char **)local_2c,10);
          if (*piVar7 == 0) {
            while( true ) {
              if (-1 < (int)((uint)(*ppuVar5)[*local_2c[0]] << 0x12)) break;
              local_2c[0] = local_2c[0] + 1;
            }
            if (*local_2c[0] == 0) {
              if ((uVar8 == 0) && (uVar8 = 0, (DAT_000421d4 & 0x7fffffff) != 1)) {
                uVar8 = 1;
              }
              DAT_000421d8 = uVar8;
              goto LAB_00018588;
            }
          }
        }
        FUN_00019fb0("Invalid value for chunk size in environment variable OMP_SCHEDULE");
      }
    }
  }
LAB_00018588:
  FUN_00017e28("OMP_DYNAMIC",&DAT_000421e4);
  FUN_00017e28("OMP_NESTED",&DAT_000421e5);
  FUN_00017e28("OMP_CANCELLATION",&DAT_000423bc);
  FUN_00017e28("OMP_DISPLAY_AFFINITY",&DAT_00042420);
  FUN_000183f4("OMP_DEFAULT_DEVICE",&DAT_000421dc,0);
  FUN_000183f4("OMP_MAX_TASK_PRIORITY",&DAT_000423c0,0);
  FUN_00017eb4("OMP_MAX_ACTIVE_LEVELS",&DAT_000421ec,1,0);
  iVar6 = FUN_00017eb4("OMP_THREAD_LIMIT",&local_40,0);
  if (iVar6 != 0) {
    DAT_000421e0 = local_40 | (int)local_40 >> 0x1f;
  }
  FUN_000183f4("GOMP_DEBUG",&DAT_00042428,1);
  FUN_00025b24();
  DAT_000421f0 = DAT_000421d0;
  pbVar4 = (byte *)getenv("OMP_NUM_THREADS");
  if (pbVar4 == (byte *)0x0) {
LAB_0001867e:
    DAT_000421d0 = DAT_000421f0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    do {
      pbVar20 = pbVar4;
      uVar25 = (*ppuVar5)[*pbVar20];
      pbVar4 = pbVar20 + 1;
    } while ((uVar25 & 0x2000) != 0);
    if (*pbVar20 == 0) {
LAB_00018664:
      __ptr_00 = (ulong *)0x0;
LAB_00018668:
      free(__ptr_00);
      FUN_00019fb0("Invalid value for environment variable %s","OMP_NUM_THREADS");
      goto LAB_0001867e;
    }
    puVar9 = (uint *)__errno_location();
    *puVar9 = uVar25 & 0x2000;
    uVar8 = strtoul((char *)pbVar20,(char **)local_2c,10);
    if ((*puVar9 != 0) || ((int)uVar8 < 1)) goto LAB_00018664;
    puVar26 = *ppuVar5;
    uVar21 = (uint)*local_2c[0];
    uVar25 = puVar26[uVar21];
    while ((int)((uint)uVar25 << 0x12) < 0) {
      local_2c[0] = local_2c[0] + 1;
      uVar21 = (uint)*local_2c[0];
      uVar25 = puVar26[uVar21];
    }
    if (uVar21 != 0) {
      if (uVar21 == 0x2c) {
        uVar16 = 0;
        uVar21 = 0;
        puVar28 = (ulong *)0x0;
        do {
          pbVar20 = local_2c[0];
          pbVar4 = local_2c[0] + 1;
          uVar15 = uVar21;
          __ptr_00 = puVar28;
          if (uVar21 == uVar16) {
            if (uVar21 == 0) {
              __ptr_00 = realloc(puVar28,0x40);
              if (__ptr_00 == (ulong *)0x0) goto LAB_00019ad0;
              puVar26 = *ppuVar5;
              uVar16 = 0x10;
              uVar15 = 1;
              *__ptr_00 = uVar8;
            }
            else {
              __ptr_00 = realloc(puVar28,uVar21 << 3);
              uVar16 = uVar21 << 1;
              if (__ptr_00 == (ulong *)0x0) {
LAB_00019ad0:
                free(puVar28);
                FUN_00019fb0("Out of memory while trying to parse environment variable %s",
                             "OMP_NUM_THREADS");
                goto LAB_0001867e;
              }
              puVar26 = *ppuVar5;
            }
          }
          uVar21 = (uint)pbVar20[1];
          uVar25 = puVar26[uVar21];
          while ((int)((uint)uVar25 << 0x12) < 0) {
            pbVar4 = pbVar4 + 1;
            uVar21 = (uint)*pbVar4;
            uVar25 = puVar26[uVar21];
          }
          if (uVar21 == 0) goto LAB_00018668;
          *puVar9 = 0;
          uVar8 = strtoul((char *)pbVar4,(char **)local_2c,10);
          if ((*puVar9 != 0) || ((int)uVar8 < 1)) goto LAB_00018668;
          uVar21 = uVar15 + 1;
          __ptr_00[uVar15] = uVar8;
          puVar26 = *ppuVar5;
          uVar15 = (uint)*local_2c[0];
          uVar25 = puVar26[uVar15];
          while ((int)((uint)uVar25 << 0x12) < 0) {
            local_2c[0] = local_2c[0] + 1;
            uVar15 = (uint)*local_2c[0];
            uVar25 = puVar26[uVar15];
          }
          if (uVar15 == 0) {
            DAT_000421d0 = *__ptr_00;
            DAT_00042418 = __ptr_00;
            DAT_00042468 = uVar21;
            goto LAB_00018688;
          }
          if (uVar15 != 0x2c) goto LAB_00018668;
          puVar28 = __ptr_00;
        } while( true );
      }
      goto LAB_00018664;
    }
    DAT_000421d0 = uVar8;
  }
LAB_00018688:
  pbVar4 = (byte *)getenv("OMP_PROC_BIND");
  if (pbVar4 == (byte *)0x0) {
    local_60 = 0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      uVar21 = puVar26[*pbVar20] & 0x2000;
      pbVar4 = pbVar20 + 1;
    } while ((puVar26[*pbVar20] & 0x2000) != 0);
    pbVar4 = (byte *)0x0;
    if (*pbVar20 != 0) {
      pcVar12 = s_false_000421f4;
LAB_000186be:
      uVar16 = (uint)(byte)pcVar12[7];
      iVar6 = strncasecmp((char *)pbVar20,pcVar12,uVar16);
      if (iVar6 != 0) goto code_r0x000186d4;
      uVar15 = (uint)pbVar20[uVar16];
      pbVar20 = pbVar20 + uVar16;
      bVar18 = (&DAT_000421fc)[uVar21 * 0xc];
      uVar25 = puVar26[uVar15];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar20 = pbVar20 + 1;
        uVar15 = (uint)*pbVar20;
        uVar25 = puVar26[uVar15];
      }
      if (uVar15 == 0) {
        DAT_000421e6 = bVar18;
LAB_0001944e:
        local_60 = (uint)(DAT_000421e6 == 0);
        goto LAB_000186f6;
      }
      if (uVar15 == 0x2c && 1 < bVar18) {
        __s1 = pbVar20 + 1;
        uVar21 = 0;
        uVar16 = 0;
        __ptr = (byte *)0x0;
        do {
          if (uVar16 == 0) {
            pbVar4 = realloc(__ptr,0x10);
            if (pbVar4 == (byte *)0x0) {
LAB_00019ae6:
              free(__ptr);
              FUN_00019fb0("Out of memory while trying to parse environment variable %s",
                           "OMP_PROC_BIND");
              local_60 = 0;
              goto LAB_000186f6;
            }
            uVar16 = 0x10;
            uVar15 = 1;
            *pbVar4 = bVar18;
          }
          else {
            uVar16 = uVar16 << 1;
            pbVar4 = realloc(__ptr,uVar16);
            if (pbVar4 == (byte *)0x0) goto LAB_00019ae6;
            uVar15 = uVar21;
          }
          while( true ) {
            uVar21 = (uint)pbVar20[1];
            uVar25 = puVar26[uVar21];
            while ((int)((uint)uVar25 << 0x12) < 0) {
              __s1 = __s1 + 1;
              uVar21 = (uint)*__s1;
              uVar25 = puVar26[uVar21];
            }
            if (uVar21 == 0) goto LAB_000186dc;
            iVar6 = 2;
            pcVar12 = s_master_0004220c;
            while( true ) {
              uVar29 = (uint)(byte)pcVar12[7];
              iVar17 = strncasecmp((char *)__s1,pcVar12,uVar29);
              if (iVar17 == 0) break;
              iVar6 = iVar6 + 1;
              pcVar12 = pcVar12 + 0xc;
              if (iVar6 == 5) goto LAB_000186dc;
            }
            pbVar20 = __s1 + uVar29;
            uVar21 = uVar15 + 1;
            bVar18 = (&DAT_000421fc)[iVar6 * 0xc];
            pbVar4[uVar15] = bVar18;
            uVar15 = (uint)__s1[uVar29];
            uVar25 = puVar26[uVar15];
            while ((int)((uint)uVar25 << 0x12) < 0) {
              pbVar20 = pbVar20 + 1;
              uVar15 = (uint)*pbVar20;
              uVar25 = puVar26[uVar15];
            }
            if (uVar15 == 0) {
              DAT_000421e6 = *pbVar4;
              DAT_00042424 = uVar21;
              DAT_0004242c = pbVar4;
              goto LAB_0001944e;
            }
            if (uVar15 != 0x2c) goto LAB_000186dc;
            __s1 = pbVar20 + 1;
            __ptr = pbVar4;
            if (uVar21 == uVar16) break;
            uVar15 = uVar21;
          }
        } while( true );
      }
LAB_000186da:
      pbVar4 = (byte *)0x0;
    }
LAB_000186dc:
    local_60 = 0;
    free(pbVar4);
    FUN_00019fb0("Invalid value for environment variable %s","OMP_PROC_BIND");
  }
LAB_000186f6:
  pbVar4 = (byte *)getenv("OMP_PLACES");
  local_38 = pbVar4;
  if (pbVar4 == (byte *)0x0) goto LAB_00018800;
  ppuVar5 = __ctype_b_loc();
  puVar26 = *ppuVar5;
  while( true ) {
    pbVar20 = pbVar4 + 1;
    uVar21 = puVar26[*pbVar4] & 0x2000;
    if ((puVar26[*pbVar4] & 0x2000) == 0) break;
    pbVar4 = pbVar20;
    local_38 = pbVar20;
  }
  if (*pbVar4 == 0) {
LAB_000187d8:
    free(DAT_0004243c);
    DAT_0004243c = (void *)0x0;
    DAT_00042460 = 0;
    FUN_00019fb0("Invalid value for environment variable %s","OMP_PLACES");
  }
  else {
    iVar6 = strncasecmp((char *)pbVar4,"threads",7);
    if (iVar6 == 0) {
      uVar23 = 1;
      local_38 = pbVar4 + 7;
    }
    else {
      iVar6 = strncasecmp((char *)pbVar4,"cores",5);
      if (iVar6 == 0) {
        local_38 = pbVar4 + 5;
        uVar23 = 2;
      }
      else {
        iVar6 = strncasecmp((char *)pbVar4,"sockets",7);
        if (iVar6 != 0) {
          uVar16 = uVar21;
          local_34 = pbVar4;
          while (iVar6 = FUN_00017f50(&local_34,&local_41,&local_30,local_2c), iVar6 != 0) {
            uVar15 = (uint)local_41;
            if (uVar15 == 0) {
              uVar21 = uVar21 + local_30;
              uVar15 = uVar16;
LAB_0001985c:
              uVar16 = uVar15;
              if (0x10000 < uVar21) break;
            }
            else if (uVar16 == 0) {
              uVar21 = uVar21 + 1;
              goto LAB_0001985c;
            }
            if (*local_34 == 0) {
              if (local_60 != 0) goto LAB_00019410;
              DAT_00042460 = local_60;
              DAT_0004243c = (void *)FUN_00026e00(uVar21,0);
              if (DAT_0004243c == (void *)0x0) goto LAB_00018800;
              goto LAB_0001999e;
            }
            if (*local_34 != 0x2c) break;
            local_34 = local_34 + 1;
          }
          goto LAB_000187d8;
        }
        local_38 = pbVar4 + 7;
        uVar23 = 3;
      }
    }
    uVar21 = (uint)*local_38;
    uVar25 = puVar26[uVar21];
    pbVar4 = local_38;
    while ((int)((uint)uVar25 << 0x12) < 0) {
      pbVar4 = pbVar4 + 1;
      uVar21 = (uint)*pbVar4;
      uVar25 = puVar26[uVar21];
    }
    if (uVar21 != 0) {
      local_38 = pbVar4 + 1;
      if (*pbVar4 == 0x28) {
        uVar25 = puVar26[pbVar4[1]];
        pbVar4 = local_38;
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar4 = pbVar4 + 1;
          uVar25 = puVar26[*pbVar4];
        }
        local_38 = pbVar4;
        piVar7 = __errno_location();
        *piVar7 = 0;
        uVar8 = strtoul((char *)pbVar4,(char **)&local_34,10);
        if (*piVar7 == 0) {
          local_38 = local_34;
          while ((int)((uint)(*ppuVar5)[*local_38] << 0x12) < 0) {
            local_38 = local_38 + 1;
          }
          if (*local_38 == 0x29) {
            do {
              local_38 = local_38 + 1;
            } while ((int)((uint)(*ppuVar5)[*local_38] << 0x12) < 0);
            if (*local_38 == 0) goto LAB_00019408;
          }
        }
      }
      goto LAB_000187d8;
    }
    uVar8 = 0xffffffff;
    local_38 = pbVar4;
LAB_00019408:
    if (local_60 == 0) {
      local_60 = FUN_00027408(uVar23,uVar8,0);
      if (local_60 != 0) {
LAB_000195a6:
        if (DAT_000421e6 != 0) goto LAB_00019410;
        DAT_000421e6 = 1;
        local_60 = 1;
      }
    }
    else {
LAB_00019410:
      local_60 = 1;
    }
  }
LAB_00018800:
  pbVar4 = (byte *)getenv("GOMP_CPU_AFFINITY");
  if (pbVar4 != (byte *)0x0) {
    ppuVar5 = __ctype_b_loc();
    iVar6 = 0;
    puVar9 = (uint *)__errno_location();
    bVar32 = false;
    do {
      puVar26 = *ppuVar5;
      pbVar20 = pbVar4;
      do {
        while (uVar21 = puVar26[*pbVar20] & 0x2000, (puVar26[*pbVar20] & 0x2000) != 0) {
LAB_00018958:
          pbVar20 = pbVar20 + 1;
        }
        *puVar9 = uVar21;
        uVar8 = strtoul((char *)pbVar20,(char **)local_2c,uVar21);
        if (*puVar9 != 0 || 0xffff < uVar8) {
LAB_00018b00:
          FUN_00019fb0("Invalid value for enviroment variable GOMP_CPU_AFFINITY");
          goto LAB_0001896a;
        }
        uVar21 = (uint)*local_2c[0];
        if (uVar21 == 0x2d) {
          uVar24 = strtoul((char *)(local_2c[0] + 1),(char **)local_2c,0);
          if (*puVar9 == 0) {
            bVar31 = uVar24 <= uVar8;
            bVar30 = uVar8 == uVar24;
            if (!bVar31 || bVar30) {
              bVar31 = 0xfffe < uVar24;
              bVar30 = uVar24 == 0xffff;
            }
            if (!bVar31 || bVar30) {
              if (*local_2c[0] == 0x3a) {
                uVar27 = strtoul((char *)(local_2c[0] + 1),(char **)local_2c,0);
                if ((*puVar9 != 0) || (0xfffe < uVar27 - 1)) goto LAB_00018b00;
              }
              else {
                uVar27 = 1;
              }
              pbVar20 = local_2c[0];
              iVar11 = FUN_0002f990(uVar24 - uVar8,uVar27);
              iVar17 = iVar11 + 1;
              if (bVar32) goto joined_r0x000188d4;
              uVar21 = (uint)*pbVar20;
              goto LAB_00018888;
            }
          }
          goto LAB_00018b00;
        }
        uVar27 = 1;
        iVar22 = 0;
        pbVar20 = local_2c[0];
        if (bVar32) {
          do {
            uVar23 = *(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4);
            FUN_00026e6c();
            uVar24 = uVar8 + uVar27;
            iVar10 = FUN_00026e7c(uVar23,uVar8,1,0,1);
            uVar8 = uVar24;
            iVar11 = iVar22 + -1;
            iVar17 = iVar22;
            if (iVar10 != 0) {
              DAT_00042460 = DAT_00042460 + 1;
            }
joined_r0x000188d4:
            iVar22 = iVar11;
          } while (iVar17 != 0);
          uVar21 = (uint)*pbVar20;
        }
        else {
          iVar17 = 1;
LAB_00018888:
          iVar6 = iVar6 + iVar17;
        }
        puVar26 = *ppuVar5;
        uVar25 = puVar26[uVar21];
        while ((int)((uint)uVar25 << 0x12) < 0) {
          pbVar20 = pbVar20 + 1;
          uVar21 = (uint)*pbVar20;
          uVar25 = puVar26[uVar21];
        }
        if (uVar21 == 0x2c) goto LAB_00018958;
      } while (uVar21 != 0);
      if (bVar32) {
        if (DAT_00042460 != 0) {
          if (DAT_000421e6 == 0) {
            DAT_000421e6 = 1;
          }
          goto LAB_000188ce;
        }
        free(DAT_0004243c);
        DAT_0004243c = (void *)0x0;
        break;
      }
      if (local_60 != 0) break;
      bVar32 = true;
      DAT_00042460 = local_60;
      DAT_0004243c = (void *)FUN_00026e00(iVar6);
    } while (DAT_0004243c != (void *)0x0);
  }
LAB_0001896a:
  if (DAT_000421e6 != 0) {
LAB_000188ce:
    FUN_000274f8();
  }
  pcVar12 = getenv("OMP_AFFINITY_FORMAT");
  if (pcVar12 != (char *)0x0) {
    sVar13 = strlen(pcVar12);
    FUN_0002e584(pcVar12,sVar13);
  }
  pbVar4 = (byte *)getenv("OMP_WAIT_POLICY");
  if (pbVar4 == (byte *)0x0) {
    pbVar4 = (byte *)getenv("GOMP_SPINCOUNT");
    if (pbVar4 == (byte *)0x0) goto LAB_00019742;
LAB_00018a1c:
    iVar6 = -1;
LAB_00018a20:
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      uVar25 = puVar26[*pbVar20];
      pbVar4 = pbVar20 + 1;
    } while ((uVar25 & 0x2000) != 0);
    if (*pbVar20 == 0) {
switchD_00019510_caseD_68:
      FUN_00019fb0("Invalid value for environment variable %s","GOMP_SPINCOUNT");
      goto LAB_00018c4e;
    }
    iVar17 = strncasecmp((char *)pbVar20,"infinite",8);
    if ((iVar17 == 0) || (iVar17 = strncasecmp((char *)pbVar20,"infinity",8), iVar17 == 0)) {
      local_2c[0] = pbVar20 + 8;
      uVar16 = 1;
      uVar33 = 0xffffffffffffffff;
      uVar21 = 0;
LAB_00018a78:
      uVar29 = (uint)(uVar33 >> 0x20);
      uVar15 = (uint)*local_2c[0];
      uVar25 = puVar26[uVar15];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        local_2c[0] = local_2c[0] + 1;
        uVar15 = (uint)*local_2c[0];
        uVar25 = puVar26[uVar15];
      }
      if (uVar15 != 0) goto switchD_00019510_caseD_68;
      bVar32 = false;
      if (uVar29 == 0) {
        if (uVar21 != 0) {
          uVar15 = (uint)uVar33;
          uVar29 = uVar21;
LAB_0001989c:
          if ((int)((ulonglong)uVar29 * (ulonglong)uVar15 +
                    ((uVar33 & 0xffffffff) * (ulonglong)uVar16 >> 0x20) >> 0x20) != 0)
          goto LAB_000198ae;
        }
      }
      else {
        if (uVar21 == 0) {
          uVar15 = uVar16;
          goto LAB_0001989c;
        }
LAB_000198ae:
        bVar32 = true;
      }
      if (!bVar32) goto LAB_00019578;
      lVar2 = -1;
    }
    else {
      puVar9 = (uint *)__errno_location();
      *puVar9 = uVar25 & 0x2000;
      uVar33 = strtoull((char *)pbVar20,(char **)local_2c,10);
      if (*puVar9 != 0) goto switchD_00019510_caseD_68;
      puVar26 = *ppuVar5;
      uVar21 = (uint)*local_2c[0];
      uVar25 = puVar26[uVar21];
      pbVar4 = local_2c[0];
      while ((int)((uint)uVar25 << 0x12) < 0) {
        pbVar4 = pbVar4 + 1;
        uVar21 = (uint)*pbVar4;
        uVar25 = puVar26[uVar21];
      }
      local_2c[0] = pbVar4;
      if (uVar21 != 0) {
        pp_Var14 = __ctype_tolower_loc();
        switch((*pp_Var14)[uVar21]) {
        case 0x67:
          uVar21 = 0;
          uVar16 = 1000000000;
          break;
        default:
          goto switchD_00019510_caseD_68;
        case 0x6b:
          uVar16 = 1000;
          uVar21 = 0;
          break;
        case 0x6d:
          uVar21 = 0;
          uVar16 = 1000000;
          break;
        case 0x74:
          uVar16 = 0xd4a51000;
          uVar21 = 0xe8;
        }
        local_2c[0] = pbVar4 + 1;
        goto LAB_00018a78;
      }
      uVar16 = 1;
      uVar21 = 0;
LAB_00019578:
      lVar2 = uVar33 * CONCAT44(uVar21,uVar16);
    }
    if (iVar6 == 1) goto LAB_00018c66;
    iVar17 = 0;
    if (iVar6 == 0) goto LAB_00018c78;
LAB_00018ace:
    iVar17 = -1;
    DAT_00042458 = 100;
    DAT_0004245c = 0;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    puVar26 = *ppuVar5;
    do {
      pbVar20 = pbVar4;
      pbVar4 = pbVar20 + 1;
    } while ((int)((uint)puVar26[*pbVar20] << 0x12) < 0);
    iVar6 = strncasecmp((char *)pbVar20,"active",6);
    if (iVar6 == 0) {
      pbVar20 = pbVar20 + 6;
      iVar6 = 1;
    }
    else {
      iVar6 = strncasecmp((char *)pbVar20,"passive",7);
      if (iVar6 == 0) {
        pbVar20 = pbVar20 + 7;
        iVar6 = 0;
      }
      else {
        iVar6 = -1;
        pbVar20 = &DAT_00030048;
      }
    }
    uVar21 = (uint)*pbVar20;
    uVar25 = puVar26[uVar21];
    while ((int)((uint)uVar25 << 0x12) < 0) {
      pbVar20 = pbVar20 + 1;
      uVar21 = (uint)*pbVar20;
      uVar25 = puVar26[uVar21];
    }
    if (uVar21 != 0) {
      FUN_00019fb0("Invalid value for environment variable OMP_WAIT_POLICY");
      pbVar4 = (byte *)getenv("GOMP_SPINCOUNT");
      if (pbVar4 != (byte *)0x0) goto LAB_00018a1c;
LAB_00019742:
      lVar2 = 300000;
      goto LAB_00018ace;
    }
    pbVar4 = (byte *)getenv("GOMP_SPINCOUNT");
    if (pbVar4 != (byte *)0x0) goto LAB_00018a20;
LAB_00018c4e:
    lVar2 = CONCAT44(DAT_0004244c,DAT_00042448);
    if (iVar6 == 1) {
      lVar2 = 30000000000;
LAB_00018c66:
      iVar17 = 1;
      DAT_00042458 = 1000;
      DAT_0004245c = 0;
    }
    else {
      iVar17 = 0;
      if (iVar6 != 0) goto LAB_00019742;
    }
  }
LAB_00018c78:
  DAT_0004244c = (uint)((ulonglong)lVar2 >> 0x20);
  DAT_00042448 = (uint)lVar2;
  bVar32 = DAT_0004245c <= DAT_0004244c;
  if (DAT_0004244c == DAT_0004245c) {
    bVar32 = DAT_00042458 <= DAT_00042448;
  }
  lVar3 = CONCAT44(DAT_0004245c,DAT_00042458);
  if (!bVar32) {
    lVar3 = lVar2;
  }
  DAT_0004245c = (uint)((ulonglong)lVar3 >> 0x20);
  DAT_00042458 = (uint)lVar3;
  pthread_attr_init((pthread_attr_t *)&DAT_0004246c);
  iVar6 = FUN_000182e0("OMP_STACKSIZE",&local_3c);
  if ((iVar6 != 0) || (iVar6 = FUN_000182e0("GOMP_STACKSIZE",&local_3c), iVar6 != 0)) {
    iVar6 = pthread_attr_setstacksize((pthread_attr_t *)&DAT_0004246c,local_3c);
    if (iVar6 == 0x16) {
      if (local_3c < 0x4000) {
        FUN_00019fb0("Stack size less than minimum of %luk",0x10);
      }
      else {
        FUN_00019fb0("Stack size larger than system limit");
      }
    }
    else if (iVar6 != 0) {
      pcVar12 = strerror(iVar6);
      FUN_00019fb0("Stack size change failed: %s",pcVar12);
    }
  }
  sVar13 = local_3c;
  pbVar4 = (byte *)getenv("OMP_DISPLAY_ENV");
  if (pbVar4 == (byte *)0x0) goto LAB_00018e52;
  ppuVar5 = __ctype_b_loc();
  puVar26 = *ppuVar5;
  do {
    pbVar20 = pbVar4;
    uVar25 = puVar26[*pbVar20] & 0x2000;
    pbVar4 = pbVar20 + 1;
  } while ((puVar26[*pbVar20] & 0x2000) != 0);
  iVar6 = strncasecmp((char *)pbVar20,"true",4);
  if (iVar6 == 0) {
    pbVar20 = pbVar20 + 4;
    uVar25 = 0;
    uVar19 = 1;
  }
  else {
    iVar6 = strncasecmp((char *)pbVar20,"false",5);
    if (iVar6 == 0) {
      pbVar20 = pbVar20 + 5;
      uVar25 = 0;
      uVar19 = 0;
    }
    else {
      iVar6 = strncasecmp((char *)pbVar20,"verbose",7);
      if (iVar6 == 0) {
        uVar25 = 1;
        pbVar20 = pbVar20 + 7;
        uVar19 = 1;
      }
      else {
        pbVar20 = &DAT_00030048;
        uVar19 = uVar25;
      }
    }
  }
  uVar21 = (uint)*pbVar20;
  uVar1 = puVar26[uVar21];
  while ((int)((uint)uVar1 << 0x12) < 0) {
    pbVar20 = pbVar20 + 1;
    uVar21 = (uint)*pbVar20;
    uVar1 = puVar26[uVar21];
  }
  if (uVar21 != 0) {
    FUN_00019fb0("Invalid value for environment variable OMP_DISPLAY_ENV");
  }
  if (uVar19 == 0) goto LAB_00018e52;
  fwrite("\nOPENMP DISPLAY ENVIRONMENT BEGIN\n",1,0x22,stderr);
  fwrite("  _OPENMP = \'201511\'\n",1,0x15,stderr);
  if (DAT_000421e4 == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_DYNAMIC = \'%s\'\n",pcVar12);
  if (DAT_000421e5 == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_NESTED = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_NUM_THREADS = \'%lu",DAT_000421d0);
  if (1 < DAT_00042468) {
    uVar21 = 1;
    do {
      puVar28 = DAT_00042418 + uVar21;
      uVar21 = uVar21 + 1;
      fprintf(stderr,",%lu",*puVar28);
    } while (uVar21 < DAT_00042468);
  }
  fwrite("\'\n",1,2,stderr);
  fwrite("  OMP_SCHEDULE = \'",1,0x12,stderr);
  if ((int)DAT_000421d4 < 0) {
    if (DAT_000421d4 != 0x80000001) {
      fwrite("MONOTONIC:",1,10,stderr);
      goto LAB_00018e26;
    }
    fwrite("STATIC",1,6,stderr);
    if (DAT_000421d8 != 0) {
      fprintf(stderr,",%d");
    }
  }
  else {
    if (DAT_000421d4 == 1) {
      fwrite("NONMONOTONIC:",1,0xd,stderr);
    }
LAB_00018e26:
    if ((DAT_000421d4 & 0x7fffffff) < 5) {
                    /* WARNING: Could not recover jumptable at 0x00018e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00018e3a + (uint)*(ushort *)(&UNK_00018e3a + DAT_000421d4 * 2) * 2))();
      return;
    }
  }
  fwrite("\'\n",1,2,stderr);
  fwrite("  OMP_PROC_BIND = \'",1,0x13,stderr);
  switch(DAT_000421e6) {
  case 0:
    fwrite("FALSE",1,5,stderr);
    break;
  case 1:
    fwrite(&DAT_00030088,1,4,stderr);
    break;
  case 2:
    fwrite("MASTER",1,6,stderr);
    break;
  case 3:
    fwrite("CLOSE",1,5,stderr);
    break;
  case 4:
    fwrite("SPREAD",1,6,stderr);
  }
  if (1 < DAT_00042424) {
    uVar21 = 1;
    do {
      bVar18 = DAT_0004242c[uVar21];
      if (bVar18 == 3) {
        fwrite(",CLOSE",1,6,stderr);
      }
      else if (bVar18 == 4) {
        fwrite(",SPREAD",1,7,stderr);
      }
      else if (bVar18 == 2) {
        fwrite(",MASTER",1,7,stderr);
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < DAT_00042424);
  }
  fwrite("\'\n",1,2,stderr);
  fwrite("  OMP_PLACES = \'",1,0x10,stderr);
  if (DAT_00042460 != 0) {
    uVar21 = 0;
    do {
      fputc(0x7b,stderr);
      iVar6 = uVar21 * 4;
      uVar21 = uVar21 + 1;
      FUN_0002756c(*(undefined4 *)((int)DAT_0004243c + iVar6));
      pcVar12 = "},";
      if (DAT_00042460 == uVar21) {
        pcVar12 = "}";
      }
      fputs(pcVar12,stderr);
    } while (uVar21 < DAT_00042460);
  }
  fwrite("\'\n",1,2,stderr);
  fprintf(stderr,"  OMP_STACKSIZE = \'%lu\'\n",sVar13);
  if (iVar17 == 1) {
    pcVar12 = "ACTIVE";
  }
  else {
    pcVar12 = "PASSIVE";
  }
  fprintf(stderr,"  OMP_WAIT_POLICY = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_THREAD_LIMIT = \'%u\'\n",DAT_000421e0);
  fprintf(stderr,"  OMP_MAX_ACTIVE_LEVELS = \'%lu\'\n",DAT_000421ec);
  if (DAT_000423bc == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_CANCELLATION = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_DEFAULT_DEVICE = \'%d\'\n",DAT_000421dc);
  fprintf(stderr,"  OMP_MAX_TASK_PRIORITY = \'%d\'\n",DAT_000423c0);
  if (DAT_00042420 == '\0') {
    pcVar12 = "FALSE";
  }
  else {
    pcVar12 = "TRUE";
  }
  fprintf(stderr,"  OMP_DISPLAY_AFFINITY = \'%s\'\n",pcVar12);
  fprintf(stderr,"  OMP_AFFINITY_FORMAT = \'%s\'\n",DAT_00042234);
  if (uVar25 != 0) {
    fwrite("  GOMP_CPU_AFFINITY = \'\'\n",1,0x19,stderr);
    fprintf(stderr,"  GOMP_STACKSIZE = \'%lu\'\n",sVar13);
    fprintf(stderr,"  GOMP_SPINCOUNT = \'%llu\'\n",CONCAT44(DAT_0004244c,DAT_00042448));
  }
  fwrite("OPENMP DISPLAY ENVIRONMENT END\n",1,0x1f,stderr);
LAB_00018e52:
  iVar6 = FUN_000183f4("ACC_DEVICE_NUM",&DAT_00042464,0);
  if (iVar6 == 0) {
    DAT_00042464 = 0;
  }
  pcVar12 = getenv("ACC_DEVICE_TYPE");
  if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
    DAT_0004241c = (char *)0x0;
  }
  else {
    DAT_0004241c = strdup(pcVar12);
  }
  pbVar4 = (byte *)getenv("GOMP_OPENACC_DIM");
  if ((pbVar4 == (byte *)0x0) || (*pbVar4 == 0)) {
LAB_00018ede:
    FUN_0002cef8();
    return;
  }
  iVar6 = 0;
  do {
    pbVar20 = pbVar4;
    if (*pbVar4 != 0x3a) {
      piVar7 = __errno_location();
      *piVar7 = 0;
      uVar21 = strtol((char *)pbVar4,(char **)local_2c,10);
      uVar16 = uVar21 >> 0x1f;
      if (*piVar7 != 0) {
        uVar16 = 1;
      }
      if (uVar16 != 0) goto LAB_00018ede;
      (&DAT_00042430)[iVar6] = uVar21;
      pbVar20 = local_2c[0];
    }
    iVar6 = iVar6 + 1;
    pbVar4 = pbVar20 + 1;
    if ((*pbVar20 == 0 || iVar6 == 3) || (*pbVar20 != 0x3a)) goto LAB_00018ede;
  } while( true );
code_r0x000186d4:
  uVar21 = uVar21 + 1;
  pcVar12 = pcVar12 + 0xc;
  if (uVar21 == 5) goto LAB_000186da;
  goto LAB_000186be;
LAB_0001999e:
  FUN_00026e6c(*(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4));
  iVar6 = FUN_00017f50(&local_38,&local_41,&local_30,local_2c);
  if (iVar6 == 0) goto LAB_000187d8;
  if (local_41 == 0) {
    uVar21 = 0;
    if (local_30 == 1) {
      DAT_00042460 = DAT_00042460 + 1;
    }
    else {
      while (uVar21 < local_30 - 1U) {
        iVar6 = DAT_00042460 + uVar21;
        uVar21 = uVar21 + 1;
        iVar6 = FUN_00027270(*(undefined4 *)((int)DAT_0004243c + (iVar6 + 1) * 4),
                             *(undefined4 *)((int)DAT_0004243c + iVar6 * 4),local_2c[0]);
        if (iVar6 == 0) goto LAB_000187d8;
      }
      DAT_00042460 = local_30 + DAT_00042460;
    }
  }
  else {
    uVar21 = 0;
    while ((uVar21 < DAT_00042460 &&
           (iVar6 = FUN_00027310(*(undefined4 *)((int)DAT_0004243c + uVar21 * 4),
                                 *(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4)), iVar6 == 0)
           )) {
      uVar21 = uVar21 + 1;
    }
    if (uVar21 == DAT_00042460) {
      FUN_00019fb0("Trying to remove a non-existing place from list of places");
      goto LAB_000187d8;
    }
    __dest = (void *)((int)DAT_0004243c + uVar21 * 4);
    uVar23 = *(undefined4 *)((int)DAT_0004243c + uVar21 * 4);
    memmove(__dest,(void *)((int)__dest + 4),((DAT_00042460 - 1) - uVar21) * 4);
    DAT_00042460 = DAT_00042460 - 1;
    *(undefined4 *)((int)DAT_0004243c + DAT_00042460 * 4) = uVar23;
  }
  if (*local_38 == 0) {
    if (DAT_00042460 == 0) {
      FUN_00019fb0("All places have been removed");
    }
    else {
      iVar6 = FUN_00027328();
      if (iVar6 != 0) goto LAB_000195a6;
    }
    goto LAB_000187d8;
  }
  local_38 = local_38 + 1;
  goto LAB_0001999e;
}



/* FUNCTION _INIT_2 @ 00019c90 */

void _INIT_2(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00042490,FUN_0002514c + 1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("could not create thread pool destructor.");
  }
  return;
}



/* FUNCTION FUN_00019cb8 @ 00019cb8 */

/* WARNING: Removing unreachable block (ram,0x00019ccc) */

void FUN_00019cb8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00019cdc @ 00019cdc */

/* WARNING: Removing unreachable block (ram,0x00019cec) */
/* WARNING: Removing unreachable block (ram,0x00019cf2) */

void FUN_00019cdc(void)

{
  return;
}



/* FUNCTION FUN_00019d08 @ 00019d08 */

/* WARNING: Removing unreachable block (ram,0x00019d20) */
/* WARNING: Removing unreachable block (ram,0x00019d26) */

void FUN_00019d08(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00019d3c */

void _FINI_0(void)

{
  if (DAT_000423b0 == '\0') {
    __cxa_finalize(DAT_000421cc);
    FUN_00019cdc();
    DAT_000423b0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00019d7c */

/* WARNING: Removing unreachable block (ram,0x00019d20) */
/* WARNING: Removing unreachable block (ram,0x00019d26) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00019d80 @ 00019d80 */

void FUN_00019d80(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_1);
  }
  return;
}



/* FUNCTION FUN_00019d9c @ 00019d9c */

void FUN_00019d9c(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = calloc(1,param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_1);
  }
  return;
}



/* FUNCTION FUN_00019dbc @ 00019dbc */

void FUN_00019dbc(void *param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = realloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_2);
  }
  return;
}



/* FUNCTION FUN_00019dd8 @ 00019dd8 */

void FUN_00019dd8(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 < 4) {
    param_1 = 4;
  }
  iVar1 = aligned_alloc(param_1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_2);
  }
  return;
}



/* FUNCTION FUN_00019df8 @ 00019df8 */

void FUN_00019df8(void *param_1)

{
  free(param_1);
  return;
}



/* FUNCTION GOMP_atomic_start @ 00019dfc */

void GOMP_atomic_start(void)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(0x423b4);
    bVar1 = DAT_000423b4 == 0;
    if (!bVar1) goto LAB_00019e16;
    bVar1 = (bool)hasExclusiveAccess(0x423b4);
  } while (!bVar1);
  DAT_000423b4 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_00019e16:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}



/* FUNCTION GOMP_atomic_end @ 00019e24 */

void GOMP_atomic_end(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = DAT_000423b4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423b4);
    bVar1 = (bool)hasExclusiveAccess(0x423b4);
  } while (!bVar1);
  DAT_000423b4 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION GOMP_barrier @ 00019e48 */

void GOMP_barrier(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 8) == 0) {
    return;
  }
  FUN_000262d0(*(int *)(iVar1 + 8) + 0x80);
  return;
}



/* FUNCTION GOMP_barrier_cancel @ 00019e64 */

undefined4 GOMP_barrier_cancel(void)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(iVar5 + 8);
  piVar7 = (int *)(iVar5 + 0xc0);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar2 = *(uint *)(iVar5 + 0x84) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar7);
    iVar4 = *piVar7;
    bVar10 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar10);
  *piVar7 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 + -1 == 0) {
    uVar2 = uVar2 | 1;
  }
  uVar9 = uVar2;
  if ((int)(uVar2 << 0x1f) < 0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar5 + 0xc0) = *(undefined4 *)(iVar5 + 0x80);
    iVar4 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar4 + 0x520) = 0;
    if (*(int *)(iVar4 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar5 + 0x84) = uVar2 + 7;
      lVar1 = syscall(0xf0,iVar5 + 0x84,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return 0;
      }
      piVar7 = __errno_location();
      if (*piVar7 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,iVar5 + 0x84,DAT_0004223c,0x7fffffff);
        return 0;
      }
      return 0;
    }
    uVar9 = uVar2 & 0xfffffffe;
    FUN_00020694(uVar2);
  }
  if ((int)(uVar9 << 0x1d) < 0) {
    return 1;
  }
  puVar8 = (uint *)(iVar5 + 0x84);
  uVar2 = uVar9;
  do {
    uVar6 = DAT_00042448;
    iVar5 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar5 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar5 != 0) {
      uVar3 = 0;
      iVar4 = 0;
      do {
        if (uVar2 != *puVar8) goto LAB_0002638e;
        bVar10 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + (uint)bVar10;
      } while (iVar4 != iVar5 || uVar3 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar8,DAT_00042238,uVar2,0);
    if ((lVar1 < 0) && (piVar7 = __errno_location(), *piVar7 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar8,DAT_00042238,uVar2,0);
    }
LAB_0002638e:
    uVar6 = *puVar8;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1d) < 0) {
      return 1;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar9);
      uVar6 = *puVar8;
      DataMemoryBarrier(0x1b);
    }
    uVar2 = uVar2 | uVar6 & 2;
    if (uVar9 + 8 == uVar6) {
      return 0;
    }
  } while( true );
}



/* FUNCTION GOMP_critical_start @ 00019e7c */

void GOMP_critical_start(void)

{
  bool bVar1;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423b8);
    bVar1 = DAT_000423b8 == 0;
    if (!bVar1) goto LAB_00019e9a;
    bVar1 = (bool)hasExclusiveAccess(0x423b8);
  } while (!bVar1);
  DAT_000423b8 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_00019e9a:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}



/* FUNCTION GOMP_critical_end @ 00019ea8 */

void GOMP_critical_end(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = DAT_000423b8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423b8);
    bVar1 = (bool)hasExclusiveAccess(0x423b8);
  } while (!bVar1);
  DAT_000423b8 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION GOMP_critical_name_start @ 00019ecc */

void GOMP_critical_name_start(int *param_1)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(param_1);
    bVar1 = *param_1 == 0;
    if (!bVar1) goto LAB_00019ee2;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_00019ee2:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}



/* FUNCTION GOMP_critical_name_end @ 00019eec */

void GOMP_critical_name_end(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION FUN_00019f08 @ 00019f08 */

void FUN_00019f08(undefined4 param_1,char *param_2,__gnuc_va_list param_3)

{
  if (DAT_00042428 == 0) {
    return;
  }
  vfprintf(stderr,param_2,param_3);
  return;
}



/* FUNCTION FUN_00019f2c @ 00019f2c */

void FUN_00019f2c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00042428 == 0) {
    return;
  }
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_2,&uStack_8);
  return;
}



/* FUNCTION FUN_00019f70 @ 00019f70 */

void FUN_00019f70(char *param_1,__gnuc_va_list param_2)

{
  fwrite("\nlibgomp: ",1,10,stderr);
  vfprintf(stderr,param_1,param_2);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00019fb0 @ 00019fb0 */

void FUN_00019fb0(undefined4 param_1)

{
  FUN_00019f70(param_1);
  return;
}



/* FUNCTION FUN_00019fcc @ 00019fcc */

void FUN_00019fcc(void)

{
  FUN_00019f70();
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_00019fd8 @ 00019fd8 */

void FUN_00019fd8(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00019fcc(param_1);
}



/* FUNCTION omp_set_num_threads @ 00019fec */

void omp_set_num_threads(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 0x30) == 0) {
    piVar1 = (int *)FUN_00025344();
    if (param_1 < 1) {
      param_1 = 1;
    }
    *piVar1 = param_1;
    return;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  *(int *)(*(int *)(iVar2 + 0x30) + 0x48) = param_1;
  return;
}



/* FUNCTION omp_set_dynamic @ 0001a020 */

void omp_set_dynamic(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
    *(bool *)(iVar1 + 0x14) = param_1 != 0;
    return;
  }
  *(bool *)(*(int *)(iVar1 + 0x30) + 0x5c) = param_1 != 0;
  return;
}



/* FUNCTION omp_get_dynamic @ 0001a054 */

undefined1 omp_get_dynamic(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421e4;
  }
  return *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x5c);
}



/* FUNCTION omp_set_nested @ 0001a07c */

void omp_set_nested(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
  }
  *(bool *)(iVar1 + 0x15) = param_1 != 0;
  return;
}



/* FUNCTION omp_get_nested @ 0001a0ac */

undefined1 omp_get_nested(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421e5;
  }
  return *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x5d);
}



/* FUNCTION omp_set_schedule @ 0001a0d4 */

void omp_set_schedule(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
  }
  if ((param_1 & 0x7ffffffc) == 0) {
    if ((param_1 & 0x7ffffffe) == 0) {
      if ((param_1 & 0x7fffffff) == 1) {
        *(uint *)(iVar1 + 4) = param_1;
        *(uint *)(iVar1 + 8) = param_2 & ~((int)param_2 >> 0x1f);
      }
    }
    else {
      *(uint *)(iVar1 + 4) = param_1;
      if ((int)param_2 < 1) {
        param_2 = 1;
      }
      *(uint *)(iVar1 + 8) = param_2;
    }
  }
  else if ((param_1 & 0x7fffffff) == 4) {
    *(uint *)(iVar1 + 4) = param_1;
  }
  return;
}



/* FUNCTION omp_get_schedule @ 0001a12c */

void omp_get_schedule(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  *param_1 = puVar2[1];
  *param_2 = puVar2[2];
  return;
}



/* FUNCTION omp_get_max_threads @ 0001a158 */

undefined4 omp_get_max_threads(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421d0;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
}



/* FUNCTION omp_get_thread_limit @ 0001a180 */

int omp_get_thread_limit(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = DAT_000421e0;
    if (DAT_000421e0 < 0) {
      iVar1 = 0x7fffffff;
    }
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + 0x58);
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}



/* FUNCTION omp_set_max_active_levels @ 0001a1b8 */

void omp_set_max_active_levels(int param_1)

{
  if (-1 < param_1) {
    DAT_000421ec = param_1;
  }
  return;
}



/* FUNCTION omp_get_max_active_levels @ 0001a1c8 */

undefined4 omp_get_max_active_levels(void)

{
  return DAT_000421ec;
}



/* FUNCTION omp_get_cancellation @ 0001a1d4 */

undefined1 omp_get_cancellation(void)

{
  return DAT_000423bc;
}



/* FUNCTION omp_get_max_task_priority @ 0001a1e0 */

undefined4 omp_get_max_task_priority(void)

{
  return DAT_000423c0;
}



/* FUNCTION omp_get_proc_bind @ 0001a1ec */

undefined1 omp_get_proc_bind(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421e6;
  }
  return *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x5e);
}



/* FUNCTION omp_get_initial_device @ 0001a214 */

undefined4 omp_get_initial_device(void)

{
  return 0xfffffffe;
}



/* FUNCTION omp_get_num_places @ 0001a21c */

undefined4 omp_get_num_places(void)

{
  return DAT_00042460;
}



/* FUNCTION omp_get_place_num @ 0001a228 */

int omp_get_place_num(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_0004243c == 0) {
    return -1;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x38) == 0) {
    FUN_000274f8();
    return *(int *)(iVar1 + 0x38) + -1;
  }
  return *(int *)(iVar1 + 0x38) + -1;
}



/* FUNCTION omp_get_partition_num_places @ 0001a26c */

undefined4 omp_get_partition_num_places(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_0004243c == 0) {
    return 0;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x38) == 0) {
    FUN_000274f8();
  }
  return *(undefined4 *)(iVar1 + 0x24);
}



/* FUNCTION omp_get_partition_place_nums @ 0001a2a8 */

void omp_get_partition_place_nums(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_0004243c != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 0x38) == 0) {
      FUN_000274f8();
    }
    if (*(int *)(iVar2 + 0x24) != 0) {
      uVar1 = 0;
      do {
        *param_1 = *(int *)(iVar2 + 0x20) + uVar1;
        uVar1 = uVar1 + 1;
        param_1 = param_1 + 1;
      } while (uVar1 < *(uint *)(iVar2 + 0x24));
    }
  }
  return;
}



/* FUNCTION omp_set_default_device @ 0001a314 */

void omp_set_default_device(uint param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
    *(uint *)(iVar1 + 0xc) = param_1 & ~((int)param_1 >> 0x1f);
    return;
  }
  *(uint *)(*(int *)(iVar1 + 0x30) + 0x54) = param_1 & ~((int)param_1 >> 0x1f);
  return;
}



/* FUNCTION omp_get_default_device @ 0001a344 */

undefined4 omp_get_default_device(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421dc;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x54);
}



/* FUNCTION omp_get_num_devices @ 0001a36c */

undefined4 omp_get_num_devices(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return DAT_000423cc;
}



/* FUNCTION omp_is_initial_device @ 0001a370 */

undefined4 omp_is_initial_device(void)

{
  return 1;
}



/* FUNCTION FUN_0001a374 @ 0001a374 */

uint FUN_0001a374(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulonglong uVar14;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar6 + 0xc);
  if (*(int **)(iVar6 + 8) == (int *)0x0) {
    uVar1 = *(uint *)(iVar6 + 0x2c);
    if (uVar1 != 0xffffffff) {
LAB_0001a4a6:
      *param_1 = *(int *)(iVar3 + 0x48);
      iVar12 = *(int *)(iVar3 + 0xc);
      *param_2 = iVar12;
      iVar3 = *(int *)(iVar3 + 0x48);
      *(undefined4 *)(iVar6 + 0x2c) = 0xffffffff;
      return (uint)(iVar3 == iVar12);
    }
  }
  else {
    iVar12 = *(int *)(iVar6 + 0x2c);
    if (iVar12 == -1) {
      uVar1 = 0xffffffff;
    }
    else {
      iVar9 = **(int **)(iVar6 + 8);
      if (iVar9 == 1) goto LAB_0001a4a6;
      iVar7 = *(int *)(iVar3 + 8);
      if (iVar7 == 0) {
        if (iVar12 != 0) {
          return 1;
        }
        iVar12 = *(int *)(iVar3 + 0x10);
        iVar7 = *(int *)(iVar3 + 0x48);
        if (iVar12 < 1) {
          iVar4 = 1;
        }
        else {
          iVar4 = -1;
        }
        uVar1 = FUN_0002fc08((*(int *)(iVar3 + 0xc) - iVar7) + iVar4 + iVar12,iVar12,iVar3,
                             iVar4 + iVar12,param_4);
        uVar13 = *(uint *)(iVar6 + 0x14);
        uVar14 = FUN_0002fbec(uVar1,iVar9);
        if (uVar13 < (uint)(uVar14 >> 0x20)) {
          uVar14 = (ulonglong)((int)uVar14 + 1);
        }
        uVar2 = uVar13 * (int)uVar14 + (int)(uVar14 >> 0x20);
        uVar13 = (int)uVar14 + uVar2;
        if (uVar2 < uVar13) {
          if (uVar1 == uVar13) {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = 1;
          }
          *param_1 = iVar12 * uVar2 + iVar7;
          *param_2 = iVar12 * uVar13 + iVar7;
          *(undefined4 *)(iVar6 + 0x2c) = uVar10;
          return 0;
        }
        uVar1 = 1;
        *(undefined4 *)(iVar6 + 0x2c) = 1;
      }
      else {
        iVar11 = *(int *)(iVar3 + 0x10);
        iVar4 = *(int *)(iVar3 + 0x48);
        if (iVar11 < 1) {
          iVar5 = 1;
        }
        else {
          iVar5 = -1;
        }
        uVar1 = FUN_0002fc08((*(int *)(iVar3 + 0xc) - iVar4) + iVar5 + iVar11,iVar11,iVar3,
                             iVar5 + iVar11,param_4);
        uVar13 = iVar7 * (iVar9 * iVar12 + *(int *)(iVar6 + 0x14));
        if (uVar1 <= uVar13) {
          return 1;
        }
        uVar8 = iVar7 + uVar13;
        uVar2 = uVar1;
        if (uVar8 <= uVar1) {
          uVar2 = uVar8;
        }
        *param_1 = iVar11 * uVar13 + iVar4;
        *param_2 = iVar11 * uVar2 + iVar4;
        if (uVar8 < uVar1) {
          *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
          return 0;
        }
        uVar1 = 0;
        *(undefined4 *)(iVar6 + 0x2c) = 0xffffffff;
      }
    }
  }
  return uVar1;
}



/* FUNCTION FUN_0001a538 @ 0001a538 */

undefined4 FUN_0001a538(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar4 = *(int *)(iVar2 + 0x48);
  if (*(int *)(iVar2 + 0xc) == iVar4) {
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
    iVar5 = *(int *)(iVar2 + 0xc) - iVar4;
    if (*(int *)(iVar2 + 0x10) < 0) {
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
    }
    else if (iVar5 <= iVar3) {
      iVar3 = iVar5;
    }
    uVar1 = 1;
    *(int *)(iVar2 + 0x48) = iVar3 + iVar4;
    *param_1 = iVar4;
    *param_2 = iVar3 + iVar4;
  }
  return uVar1;
}



/* FUNCTION FUN_0001a580 @ 0001a580 */

undefined4 FUN_0001a580(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)(iVar3 + 0xc);
  iVar3 = *(int *)(iVar4 + 8);
  iVar6 = *(int *)(iVar4 + 0xc);
  if (*(int *)(iVar4 + 4) == 0) {
    piVar5 = (int *)(iVar4 + 0x48);
    iVar2 = *(int *)(iVar4 + 0x48);
    while (iVar7 = iVar6 - iVar2, iVar2 != iVar6) {
      if (*(int *)(iVar4 + 0x10) < 0) {
        if (iVar3 < iVar7) {
          iVar3 = iVar7;
        }
      }
      else if (iVar7 <= iVar3) {
        iVar3 = iVar7;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        if (iVar7 != iVar2) goto LAB_0001a616;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + iVar3;
LAB_0001a616:
      DataMemoryBarrier(0x1b);
      if (iVar2 == iVar7) {
        *param_1 = iVar2;
        *param_2 = iVar2 + iVar3;
        return 1;
      }
      iVar2 = iVar7;
    }
  }
  else {
    piVar5 = (int *)(iVar4 + 0x48);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + iVar3;
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar4 + 0x10) < 1) {
      if (iVar6 < iVar2) {
        *param_1 = iVar2;
        iVar4 = iVar3 + iVar2;
        if (iVar3 + iVar2 < iVar6) {
          iVar4 = iVar6;
        }
        *param_2 = iVar4;
        return 1;
      }
    }
    else if (iVar2 < iVar6) {
      *param_1 = iVar2;
      iVar4 = iVar3 + iVar2;
      if (iVar6 <= iVar3 + iVar2) {
        iVar4 = iVar6;
      }
      *param_2 = iVar4;
      return 1;
    }
  }
  return 0;
}



/* FUNCTION FUN_0001a638 @ 0001a638 */

undefined4 FUN_0001a638(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar4 = *(int **)(iVar5 + 8);
  iVar9 = 1;
  iVar6 = *(int *)(iVar5 + 0xc);
  if (piVar4 != (int *)0x0) {
    iVar9 = *piVar4;
  }
  iVar8 = *(int *)(iVar6 + 0x48);
  iVar7 = *(int *)(iVar6 + 0xc);
  if (iVar8 == iVar7) {
    uVar1 = 0;
  }
  else {
    iVar10 = *(int *)(iVar6 + 0x10);
    uVar2 = FUN_0002fc08(iVar7 - iVar8,iVar10,piVar4,iVar5,param_4);
    uVar3 = FUN_0002f990((uVar2 - 1) + iVar9,iVar9);
    if (uVar3 < *(uint *)(iVar6 + 8)) {
      uVar3 = *(uint *)(iVar6 + 8);
    }
    if (uVar3 <= uVar2) {
      iVar7 = uVar3 * iVar10 + iVar8;
    }
    uVar1 = 1;
    *(int *)(iVar6 + 0x48) = iVar7;
    *param_1 = iVar8;
    *param_2 = iVar7;
  }
  return uVar1;
}



/* FUNCTION FUN_0001a758 @ 0001a758 */

uint FUN_0001a758(undefined4 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r2;
  int extraout_r3;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint local_38;
  int iStack_34;
  uint local_30;
  uint uStack_2c;
  
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar10 = *(int *)(iVar8 + 0xc);
  if (*(uint **)(iVar8 + 8) == (uint *)0x0) {
    if (*(int *)(iVar8 + 0x2c) == -1) {
      return 0xffffffff;
    }
  }
  else {
    uVar9 = *(uint *)(iVar8 + 0x2c);
    if (uVar9 == 0xffffffff) {
      return 0xffffffff;
    }
    uVar12 = **(uint **)(iVar8 + 8);
    if (uVar12 != 1) {
      uVar14 = *(uint *)(iVar10 + 8);
      lVar17 = *(longlong *)(iVar10 + 8);
      if (uVar14 == 0 && *(int *)(iVar10 + 0xc) == 0) {
        if (uVar9 == 0) {
          if (*(int *)(iVar10 + 4) == 0) {
            uVar14 = *(uint *)(iVar10 + 0x18);
            local_38 = *(uint *)(iVar10 + 0x48);
            iStack_34 = *(int *)(iVar10 + 0x4c);
            iVar3 = *(uint *)(iVar10 + 0x10) + uVar14;
            uVar9 = iVar3 - 1;
            lVar17 = FUN_0002feb8(uVar9 - local_38,
                                  ((*(int *)(iVar10 + 0x14) +
                                    *(int *)(iVar10 + 0x1c) +
                                    (uint)CARRY4(*(uint *)(iVar10 + 0x10),uVar14) + -1 +
                                   (uint)(iVar3 != 0)) - iStack_34) - (uint)(uVar9 < local_38),
                                  uVar14,*(int *)(iVar10 + 0x1c));
          }
          else {
            local_38 = *(uint *)(iVar10 + 0x48);
            iStack_34 = *(int *)(iVar10 + 0x4c);
            uVar14 = *(uint *)(iVar10 + 0x18);
            uVar9 = (local_38 - 1) - *(uint *)(iVar10 + 0x10);
            lVar17 = FUN_0002feb8(uVar9 - uVar14,
                                  ((((iStack_34 + -1 + (uint)(local_38 != 0)) -
                                    *(int *)(iVar10 + 0x14)) -
                                   (uint)(local_38 - 1 < *(uint *)(iVar10 + 0x10))) -
                                  *(int *)(iVar10 + 0x1c)) - (uint)(uVar9 < uVar14),-uVar14,
                                  -*(int *)(iVar10 + 0x1c) - (uint)(uVar14 != 0));
          }
          uStack_2c = (uint)((ulonglong)lVar17 >> 0x20);
          local_30 = (uint)lVar17;
          uVar18 = FUN_0002feb8(local_30,uStack_2c,uVar12,0);
          uVar9 = *(uint *)(iVar8 + 0x14);
          bVar15 = extraout_r3 == 0;
          if (extraout_r3 == 0) {
            bVar15 = extraout_r2 <= uVar9;
          }
          uVar12 = extraout_r2;
          iVar3 = extraout_r3;
          if (!bVar15) {
            uVar12 = 0;
            uVar18 = uVar18 + 1;
            iVar3 = 0;
          }
          lVar16 = (uVar18 & 0xffffffff) * (ulonglong)uVar9;
          uVar14 = (uint)lVar16;
          uVar4 = uVar14 + uVar12;
          uVar9 = uVar9 * (int)(uVar18 >> 0x20) + (int)((ulonglong)lVar16 >> 0x20) +
                  iVar3 + (uint)CARRY4(uVar14,uVar12);
          lVar16 = uVar18 + CONCAT44(uVar9,uVar4);
          uVar12 = (uint)((ulonglong)lVar16 >> 0x20);
          bVar15 = uVar12 <= uVar9;
          if (uVar9 == uVar12) {
            bVar15 = (uint)lVar16 <= uVar4;
          }
          if (bVar15) {
            *(undefined4 *)(iVar8 + 0x2c) = 1;
            return 1;
          }
          uVar12 = *(uint *)(iVar10 + 0x18);
          lVar2 = *(longlong *)(iVar10 + 0x18);
          lVar1 = (ulonglong)uVar12 * (ulonglong)uVar4 +
                  CONCAT44(*(int *)(iVar10 + 0x1c) * uVar4 + uVar12 * uVar9,local_38);
          *param_1 = (int)lVar1;
          param_1[1] = iStack_34 + (int)((ulonglong)lVar1 >> 0x20);
          if (lVar17 == uVar18 + CONCAT44(uVar9,uVar4)) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = 1;
          }
          *param_2 = lVar16 * lVar2 + CONCAT44(iStack_34,local_38);
          *(undefined4 *)(iVar8 + 0x2c) = uVar7;
          return 0;
        }
      }
      else {
        if (*(int *)(iVar10 + 4) == 0) {
          local_38 = *(uint *)(iVar10 + 0x48);
          iStack_34 = *(int *)(iVar10 + 0x4c);
          uVar13 = *(uint *)(iVar10 + 0x18);
          iVar3 = *(uint *)(iVar10 + 0x10) + uVar13;
          uVar4 = iVar3 - 1;
          lVar16 = FUN_0002feb8(uVar4 - local_38,
                                ((*(int *)(iVar10 + 0x14) +
                                  *(int *)(iVar10 + 0x1c) +
                                  (uint)CARRY4(*(uint *)(iVar10 + 0x10),uVar13) + -1 +
                                 (uint)(iVar3 != 0)) - iStack_34) - (uint)(uVar4 < local_38),uVar13,
                                *(int *)(iVar10 + 0x1c));
        }
        else {
          local_38 = *(uint *)(iVar10 + 0x48);
          iStack_34 = *(int *)(iVar10 + 0x4c);
          uVar13 = *(uint *)(iVar10 + 0x18);
          uVar4 = (local_38 - 1) - *(uint *)(iVar10 + 0x10);
          lVar16 = FUN_0002feb8(uVar4 - uVar13,
                                ((((iStack_34 + -1 + (uint)(local_38 != 0)) -
                                  *(int *)(iVar10 + 0x14)) -
                                 (uint)(local_38 - 1 < *(uint *)(iVar10 + 0x10))) -
                                *(int *)(iVar10 + 0x1c)) - (uint)(uVar4 < uVar13),-uVar13,
                                -*(int *)(iVar10 + 0x1c) - (uint)(uVar13 != 0));
        }
        uVar13 = (uint)((ulonglong)lVar16 >> 0x20);
        uVar4 = (uint)lVar16;
        uVar18 = (ulonglong)uVar12 * (ulonglong)uVar9 + (ulonglong)*(uint *)(iVar8 + 0x14);
        lVar1 = uVar18 * lVar17;
        uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
        bVar15 = uVar13 <= uVar12;
        if (uVar12 == uVar13) {
          bVar15 = uVar4 <= (uint)lVar1;
        }
        if (!bVar15) {
          uVar5 = *(uint *)(iVar10 + 0x18);
          lVar17 = lVar1 + lVar17;
          lVar2 = *(longlong *)(iVar10 + 0x18);
          lVar1 = (ulonglong)uVar5 * ((uVar18 & 0xffffffff) * (ulonglong)uVar14 & 0xffffffff) +
                  CONCAT44(*(int *)(iVar10 + 0x1c) * (uint)lVar1 + uVar5 * uVar12,local_38);
          *param_1 = (int)lVar1;
          param_1[1] = iStack_34 + (int)((ulonglong)lVar1 >> 0x20);
          local_30 = (uint)lVar17;
          uStack_2c = (uint)((ulonglong)lVar17 >> 0x20);
          bVar15 = uVar13 <= uStack_2c;
          if (uStack_2c == uVar13) {
            bVar15 = uVar4 <= local_30;
          }
          if (!bVar15) {
            lVar16 = lVar17;
          }
          *param_2 = lVar16 * lVar2 + CONCAT44(iStack_34,local_38);
          bVar15 = uVar13 <= uStack_2c;
          if (uStack_2c == uVar13) {
            bVar15 = uVar4 <= local_30;
          }
          if (bVar15) {
            *(undefined4 *)(iVar8 + 0x2c) = 0xffffffff;
            return 0;
          }
          *(uint *)(iVar8 + 0x2c) = uVar9 + 1;
          return 0;
        }
      }
      return 1;
    }
  }
  uVar7 = *(undefined4 *)(iVar10 + 0x4c);
  *param_1 = *(undefined4 *)(iVar10 + 0x48);
  param_1[1] = uVar7;
  iVar3 = *(int *)(iVar10 + 0x10);
  iVar6 = *(int *)(iVar10 + 0x14);
  *(int *)param_2 = iVar3;
  *(int *)((int)param_2 + 4) = iVar6;
  iVar11 = *(int *)(iVar10 + 0x48);
  iVar10 = *(int *)(iVar10 + 0x4c);
  *(undefined4 *)(iVar8 + 0x2c) = 0xffffffff;
  return (uint)(iVar10 == iVar6 && iVar11 == iVar3);
}



/* FUNCTION FUN_0001aab0 @ 0001aab0 */

undefined4 FUN_0001aab0(uint *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar3 + 0xc);
  uVar7 = *(uint *)(iVar3 + 0x48);
  uVar8 = *(uint *)(iVar3 + 0x4c);
  uVar5 = *(uint *)(iVar3 + 0x10);
  if (*(uint *)(iVar3 + 0x14) == uVar8 && uVar5 == uVar7) {
    uVar1 = 0;
  }
  else {
    uVar9 = *(uint *)(iVar3 + 8);
    uVar2 = *(uint *)(iVar3 + 0xc);
    uVar6 = uVar5 - uVar7;
    uVar5 = (*(uint *)(iVar3 + 0x14) - uVar8) - (uint)(uVar5 < uVar7);
    if ((*(uint *)(iVar3 + 4) & 2) == 0) {
      bVar10 = uVar2 <= uVar5;
      if (uVar5 == uVar2) {
        bVar10 = uVar9 <= uVar6;
      }
    }
    else {
      bVar10 = uVar5 <= uVar2;
      if (uVar2 == uVar5) {
        bVar10 = uVar6 <= uVar9;
      }
    }
    if (!bVar10) {
      uVar9 = uVar6;
      uVar2 = uVar5;
    }
    uVar1 = 1;
    iVar4 = uVar2 + uVar8 + CARRY4(uVar9,uVar7);
    *(uint *)(iVar3 + 0x48) = uVar9 + uVar7;
    *(int *)(iVar3 + 0x4c) = iVar4;
    *param_1 = uVar7;
    param_1[1] = uVar8;
    *param_2 = uVar9 + uVar7;
    param_2[1] = iVar4;
  }
  return uVar1;
}



/* FUNCTION FUN_0001ab28 @ 0001ab28 */

undefined4 FUN_0001ab28(uint *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar12;
  uint local_38;
  uint uStack_34;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *(int *)(iVar5 + 0xc);
  if (*(int **)(iVar5 + 8) == (int *)0x0) {
    iVar5 = 1;
  }
  else {
    iVar5 = **(int **)(iVar5 + 8);
  }
  uVar7 = *(uint *)(iVar6 + 0x48);
  uVar8 = *(uint *)(iVar6 + 0x4c);
  lVar3 = *(longlong *)(iVar6 + 0x48);
  uVar9 = *(uint *)(iVar6 + 0x10);
  uVar10 = *(uint *)(iVar6 + 0x14);
  lVar2 = *(longlong *)(iVar6 + 0x10);
  if (uVar8 == uVar10 && uVar7 == uVar9) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(iVar6 + 4) == 0) {
      lVar12 = FUN_0002feb8(uVar9 - uVar7,(uVar10 - uVar8) - (uint)(uVar9 < uVar7),
                            *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c));
    }
    else {
      lVar12 = FUN_0002feb8(uVar7 - uVar9,(uVar8 - uVar10) - (uint)(uVar7 < uVar9),
                            -*(int *)(iVar6 + 0x18),
                            -*(int *)(iVar6 + 0x1c) - (uint)(*(int *)(iVar6 + 0x18) != 0));
    }
    uStack_34 = (uint)((ulonglong)lVar12 >> 0x20);
    local_38 = (uint)lVar12;
    lVar12 = lVar12 + CONCAT44((iVar5 != 0) - 1,iVar5 + -1);
    lVar12 = FUN_0002feb8((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),iVar5,0);
    uVar9 = (uint)((ulonglong)lVar12 >> 0x20);
    bVar11 = uVar9 <= *(uint *)(iVar6 + 0xc);
    if (*(uint *)(iVar6 + 0xc) == uVar9) {
      bVar11 = (uint)lVar12 <= *(uint *)(iVar6 + 8);
    }
    lVar1 = *(longlong *)(iVar6 + 8);
    if (!bVar11) {
      lVar1 = lVar12;
    }
    uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar11 = uVar9 <= uStack_34;
    if (uStack_34 == uVar9) {
      bVar11 = (uint)lVar1 <= local_38;
    }
    if (bVar11) {
      lVar2 = lVar1 * *(longlong *)(iVar6 + 0x18) + lVar3;
    }
    uVar4 = 1;
    *(longlong *)(iVar6 + 0x48) = lVar2;
    *param_1 = uVar7;
    param_1[1] = uVar8;
    *param_2 = lVar2;
  }
  return uVar4;
}



/* FUNCTION FUN_0001ac1c @ 0001ac1c */

uint FUN_0001ac1c(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = param_1 & 0x7fffffff;
  if ((param_1 & 0x7ffffffc) == 0) {
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  else if (uVar2 != 4) goto LAB_0001ac5a;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    puVar4 = &DAT_000421d0;
    uVar2 = DAT_000421d4;
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x4c);
    puVar4 = (undefined4 *)(iVar3 + 0x48);
  }
  uVar1 = uVar2 & 0x7fffffff;
  if ((uVar2 & 0x7ffffffc) == 0) {
    if (uVar1 != 0) {
      *param_2 = puVar4[2];
      return uVar1;
    }
  }
  else if (uVar1 == 4) {
    *param_2 = 0;
    return 1;
  }
LAB_0001ac5a:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_0001ac88 @ 0001ac88 */

void FUN_0001ac88(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,int param_7,int param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_0001e4f4(param_3,0);
  iVar2 = FUN_000242b4();
  bVar7 = param_6 == 0;
  uVar5 = param_6;
  if (0 < (int)param_6) {
    uVar5 = param_4 - param_5;
    bVar7 = param_4 == param_5;
  }
  bVar6 = 0 < (int)param_6 && SBORROW4(param_4,param_5);
  if (!bVar7 && (int)uVar5 < 0 == bVar6) {
    param_5 = param_4;
  }
  *(int *)(iVar2 + 0x100) = param_7;
  *(int *)(iVar2 + 0x108) = param_8;
  if ((bVar7 || (int)uVar5 < 0 != bVar6) && (((uint)(param_4 < param_5) & param_6 >> 0x1f) != 0)) {
    param_5 = param_4;
  }
  *(int *)(iVar2 + 0x10c) = param_5;
  *(uint *)(iVar2 + 0x110) = param_6;
  *(int *)(iVar2 + 0x148) = param_4;
  if (param_7 == 2) {
    uVar5 = param_8 * param_6;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)(iVar2 + 0x108) = uVar5;
    uVar3 = 1;
    if (*(uint **)(iVar4 + 8) != (uint *)0x0) {
      uVar3 = **(uint **)(iVar4 + 8);
    }
    if ((int)param_6 < 1) {
      uVar5 = -uVar5;
      if ((uVar3 | uVar5) < 0x8000) {
        *(uint *)(iVar2 + 0x104) = (uint)((int)(uVar3 * uVar5 + uVar5 + -0x7ffffffe) <= param_5);
        goto LAB_0001ace0;
      }
    }
    else if ((uVar5 | uVar3) < 0x8000) {
      *(uint *)(iVar2 + 0x104) = (uint)(param_5 < (int)(0x7fffffff - (uVar3 * uVar5 + uVar5)));
      goto LAB_0001ace0;
    }
    *(undefined4 *)(iVar2 + 0x104) = 0;
  }
LAB_0001ace0:
  FUN_000243c0(param_1,param_2,uVar1,param_9);
  return;
}



/* FUNCTION GOMP_loop_static_start @ 0001ad6c */

bool GOMP_loop_static_start
               (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar1 = FUN_000253f4(0);
  if (iVar1 != 0) {
    bVar7 = param_3 == 0;
    uVar3 = param_3;
    if (0 < (int)param_3) {
      uVar3 = param_1 - param_2;
      bVar7 = param_1 == param_2;
    }
    bVar6 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar7 && (int)uVar3 < 0 == bVar6) {
      param_2 = param_1;
    }
    puVar4 = *(undefined4 **)(iVar5 + 0xc);
    puVar4[2] = param_4;
    *puVar4 = 1;
    if (bVar7 || (int)uVar3 < 0 != bVar6) {
      uVar3 = (uint)(param_1 < param_2);
      if (param_1 < param_2) {
        uVar3 = 1;
      }
      if ((uVar3 & param_3 >> 0x1f) != 0) {
        param_2 = param_1;
      }
    }
    puVar4[3] = param_2;
    puVar4[4] = param_3;
    puVar4[0x12] = param_1;
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar1 = *piVar2;
        bVar7 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar7);
      *piVar2 = (int)puVar4;
      if (iVar1 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar1 = FUN_0001a374(param_5,param_6);
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_dynamic_start @ 0001ae14 */

void GOMP_loop_dynamic_start
               (int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) goto LAB_0001ae2c;
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  bVar7 = param_3 == 0;
  uVar5 = param_3;
  if (0 < (int)param_3) {
    uVar5 = param_1 - param_2;
    bVar7 = param_1 == param_2;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0xc);
  puVar3[2] = param_4;
  *puVar3 = 2;
  uVar6 = param_4 * param_3;
  if (bVar7 || (int)uVar5 < 0 != (0 < (int)param_3 && SBORROW4(param_1,param_2))) {
    puVar3[4] = param_3;
    puVar3[0x12] = param_1;
    if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
      param_2 = param_1;
    }
    puVar3[2] = uVar6;
    puVar3[3] = param_2;
    puVar4 = *(uint **)(iVar1 + 8);
    param_1 = param_2;
    if (puVar4 == (uint *)0x0) {
      uVar5 = 1;
    }
    else {
LAB_0001ae80:
      uVar5 = *puVar4;
      param_2 = param_1;
    }
    param_1 = param_2;
    if (0 < (int)param_3) goto LAB_0001ae86;
    uVar6 = -uVar6;
    if (0x7fff < (uVar5 | uVar6)) goto LAB_0001aef8;
    puVar3[1] = (uint)((int)(uVar5 * uVar6 + uVar6 + -0x7ffffffe) <= param_2);
  }
  else {
    puVar3[3] = param_1;
    puVar3[4] = param_3;
    puVar3[0x12] = param_1;
    puVar3[2] = uVar6;
    puVar4 = *(uint **)(iVar1 + 8);
    if (puVar4 != (uint *)0x0) goto LAB_0001ae80;
    uVar5 = 1;
LAB_0001ae86:
    if ((uVar6 | uVar5) < 0x8000) {
      puVar3[1] = (uint)(param_1 < (int)(0x7fffffff - (uVar5 * uVar6 + uVar6)));
    }
    else {
LAB_0001aef8:
      puVar3[1] = 0;
    }
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = (int)puVar3;
    if (iVar1 != 1) {
      FUN_000266a4();
      FUN_0001a580(param_5,param_6);
      return;
    }
  }
LAB_0001ae2c:
  FUN_0001a580(param_5,param_6);
  return;
}



/* FUNCTION GOMP_loop_guided_start @ 0001af30 */

undefined4
GOMP_loop_guided_start
          (int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = FUN_000253f4(0);
  if (iVar5 != 0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar14 = param_3 == 0;
    uVar12 = param_3;
    if (0 < (int)param_3) {
      uVar12 = param_1 - param_2;
      bVar14 = param_1 == param_2;
    }
    bVar13 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar14 && (int)uVar12 < 0 == bVar13) {
      param_2 = param_1;
    }
    puVar8 = *(undefined4 **)(iVar5 + 0xc);
    puVar8[2] = param_4;
    *puVar8 = 3;
    if ((bVar14 || (int)uVar12 < 0 != bVar13) &&
       (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0)) {
      param_2 = param_1;
    }
    puVar8[3] = param_2;
    puVar8[4] = param_3;
    puVar8[0x12] = param_1;
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar6 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar14 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar14);
      *piVar6 = (int)puVar8;
      if (iVar5 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = 1;
  iVar5 = *(int *)(iVar7 + 0xc);
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar11 = **(int **)(iVar7 + 8);
  }
  piVar6 = (int *)(iVar5 + 0x48);
  iVar10 = *(int *)(iVar5 + 0xc);
  iVar7 = *(int *)(iVar5 + 0x10);
  uVar12 = *(uint *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 0x48);
  do {
    if (iVar5 == iVar10) {
      return 0;
    }
    uVar2 = FUN_0002fc08(iVar10 - iVar5,iVar7);
    uVar3 = FUN_0002f990(uVar2 + iVar11 + -1,iVar11);
    DataMemoryBarrier(0x1b);
    if (uVar3 < uVar12) {
      uVar3 = uVar12;
    }
    iVar4 = uVar3 * iVar7 + iVar5;
    iVar9 = iVar10;
    iVar1 = iVar10;
    if (uVar3 <= uVar2) {
      iVar9 = iVar4;
      iVar1 = iVar4;
    }
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      if (iVar4 != iVar5) goto LAB_0001a72e;
      bVar14 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar14);
    *piVar6 = iVar1;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar5 == iVar4) {
      *param_5 = iVar5;
      *param_6 = iVar9;
      return 1;
    }
    iVar5 = iVar4;
  } while( true );
}



/* FUNCTION GOMP_loop_nonmonotonic_runtime_start @ 0001afbc */

void GOMP_loop_nonmonotonic_runtime_start(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_static_start();
    return;
  case 2:
    GOMP_loop_dynamic_start();
    return;
  case 3:
    GOMP_loop_guided_start();
    return;
  case 4:
    GOMP_loop_static_start();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_loop_ordered_static_start @ 0001b034 */

bool GOMP_loop_ordered_static_start
               (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar1 = FUN_000253f4(1);
  if (iVar1 != 0) {
    bVar7 = param_3 == 0;
    uVar3 = param_3;
    if (0 < (int)param_3) {
      uVar3 = param_1 - param_2;
      bVar7 = param_1 == param_2;
    }
    bVar6 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar7 && (int)uVar3 < 0 == bVar6) {
      param_2 = param_1;
    }
    puVar4 = *(undefined4 **)(iVar5 + 0xc);
    puVar4[2] = param_4;
    *puVar4 = 1;
    if (bVar7 || (int)uVar3 < 0 != bVar6) {
      uVar3 = (uint)(param_1 < param_2);
      if (param_1 < param_2) {
        uVar3 = 1;
      }
      if ((uVar3 & param_3 >> 0x1f) != 0) {
        param_2 = param_1;
      }
    }
    puVar4[3] = param_2;
    puVar4[4] = param_3;
    puVar4[0x12] = param_1;
    FUN_0001daa8();
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar1 = *piVar2;
        bVar7 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar7);
      *piVar2 = *(int *)(iVar5 + 0xc);
      if (iVar1 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar1 = FUN_0001a374(param_5,param_6);
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_ordered_dynamic_start @ 0001b0e8 */

int GOMP_loop_ordered_dynamic_start
              (int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_000253f4(1);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar2);
      bVar8 = *piVar2 == 0;
      if (!bVar8) goto LAB_0001b122;
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_0001b122:
    if (!bVar8) {
      FUN_000258e4();
    }
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar8 = param_3 == 0;
    uVar7 = param_3;
    if (0 < (int)param_3) {
      uVar7 = param_1 - param_2;
      bVar8 = param_1 == param_2;
    }
    puVar4 = *(undefined4 **)(iVar1 + 0xc);
    *puVar4 = 2;
    puVar4[2] = param_4;
    uVar5 = param_4 * param_3;
    if (bVar8 || (int)uVar7 < 0 != (0 < (int)param_3 && SBORROW4(param_1,param_2))) {
      puVar4[4] = param_3;
      puVar4[0x12] = param_1;
      if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
        param_2 = param_1;
      }
      puVar4[2] = uVar5;
      puVar4[3] = param_2;
      puVar6 = *(uint **)(iVar1 + 8);
      param_1 = param_2;
      if (puVar6 == (uint *)0x0) {
        uVar7 = 1;
      }
      else {
LAB_0001b1a6:
        uVar7 = *puVar6;
        param_2 = param_1;
      }
      param_1 = param_2;
      if (0 < (int)param_3) goto LAB_0001b1ac;
      uVar5 = -uVar5;
      if (0x7fff < (uVar7 | uVar5)) goto LAB_0001b256;
      puVar4[1] = (uint)((int)(uVar7 * uVar5 + uVar5 + -0x7ffffffe) <= param_2);
    }
    else {
      puVar4[3] = param_1;
      puVar4[4] = param_3;
      puVar4[0x12] = param_1;
      puVar4[2] = uVar5;
      puVar6 = *(uint **)(iVar1 + 8);
      if (puVar6 != (uint *)0x0) goto LAB_0001b1a6;
      uVar7 = 1;
LAB_0001b1ac:
      if ((uVar5 | uVar7) < 0x8000) {
        puVar4[1] = (uint)(param_1 < (int)(0x7fffffff - (uVar7 * uVar5 + uVar5)));
      }
      else {
LAB_0001b256:
        puVar4[1] = 0;
      }
    }
    piVar2 = puVar4 + 0x10;
    do {
      ExclusiveAccess(piVar2);
      bVar8 = *piVar2 == 0;
      if (!bVar8) goto LAB_0001b1e2;
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_0001b1e2:
    if (!bVar8) {
      FUN_000258e4();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar8 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar8);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar3 != 1) {
        FUN_000266a4();
        iVar3 = FUN_0001a538(param_5,param_6);
        goto joined_r0x0001b222;
      }
    }
  }
  iVar3 = FUN_0001a538(param_5,param_6);
joined_r0x0001b222:
  if (iVar3 != 0) {
    FUN_0001d8bc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar8 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar8);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return iVar3;
  }
  return iVar3;
}



/* FUNCTION GOMP_loop_ordered_guided_start @ 0001b2a8 */

int GOMP_loop_ordered_guided_start
              (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = FUN_000253f4(1);
  if (iVar2 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar3 = (int *)(*(int *)(iVar2 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar3);
      bVar7 = *piVar3 == 0;
      if (!bVar7) goto LAB_0001b38e;
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0001b38e:
    if (!bVar7) {
      FUN_000258e4();
    }
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar7 = param_3 == 0;
    uVar1 = param_3;
    if (0 < (int)param_3) {
      uVar1 = param_1 - param_2;
      bVar7 = param_1 == param_2;
    }
    bVar6 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar7 && (int)uVar1 < 0 == bVar6) {
      param_2 = param_1;
    }
    puVar4 = *(undefined4 **)(iVar2 + 0xc);
    puVar4[2] = param_4;
    *puVar4 = 3;
    if ((bVar7 || (int)uVar1 < 0 != bVar6) && (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0))
    {
      param_2 = param_1;
    }
    piVar3 = puVar4 + 0x10;
    puVar4[3] = param_2;
    puVar4[4] = param_3;
    puVar4[0x12] = param_1;
    do {
      ExclusiveAccess(piVar3);
      bVar7 = *piVar3 == 0;
      if (!bVar7) goto LAB_0001b302;
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0001b302:
    if (!bVar7) {
      FUN_000258e4();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = *(int *)(iVar2 + 0xc);
      if (iVar5 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar5 = FUN_0001a638(param_5,param_6);
  if (iVar5 != 0) {
    FUN_0001d8bc();
  }
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(*(int *)(iVar2 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar7 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar7);
  *piVar3 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return iVar5;
  }
  return iVar5;
}



/* FUNCTION GOMP_loop_ordered_runtime_start @ 0001b3d4 */

void GOMP_loop_ordered_runtime_start(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_ordered_static_start();
    return;
  case 2:
    GOMP_loop_ordered_dynamic_start();
    return;
  case 3:
    GOMP_loop_ordered_guided_start();
    return;
  case 4:
    GOMP_loop_ordered_static_start();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_loop_ordered_start @ 0001b44c */

uint GOMP_loop_ordered_start
               (int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,int param_8,uint *param_9)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar1 = param_9;
  iVar5 = param_8;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar7 + 0x2c) = 0;
  if (param_8 != 0) {
    FUN_0002407c();
  }
  iVar2 = 1;
  if (puVar1 != (uint *)0x0) {
    iVar2 = *puVar1 + 1;
  }
  iVar2 = FUN_000253f4(iVar2);
  if (iVar2 == 0) {
    if (iVar5 != 0) {
      FUN_00023f58(iVar5,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x54));
    }
    piVar3 = *(int **)(iVar7 + 0xc);
    iVar2 = *piVar3;
    if (iVar2 != 1) {
      piVar3 = piVar3 + 0x10;
      do {
        ExclusiveAccess(piVar3);
        bVar9 = *piVar3 == 0;
        if (!bVar9) goto LAB_0001b4c8;
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_0001b4c8:
      if (!bVar9) {
        FUN_000258e4();
      }
      goto LAB_0001b4cc;
    }
    if (puVar1 != (uint *)0x0) goto LAB_0001b4d8;
switchD_0001b500_caseD_1:
    iVar5 = FUN_0001a374(param_6,param_7);
    uVar6 = (uint)(iVar5 == 0);
  }
  else {
    iVar2 = FUN_0001ac1c(param_4,&param_5);
    bVar9 = param_3 == 0;
    uVar6 = param_3;
    if (0 < (int)param_3) {
      uVar6 = param_1 - param_2;
      bVar9 = param_1 == param_2;
    }
    bVar8 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar9 && (int)uVar6 < 0 == bVar8) {
      param_2 = param_1;
    }
    piVar3 = *(int **)(iVar7 + 0xc);
    *piVar3 = iVar2;
    piVar3[2] = param_5;
    if (bVar9 || (int)uVar6 < 0 != bVar8) {
      piVar3[0x12] = param_1;
      if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
        param_2 = param_1;
      }
      piVar3[3] = param_2;
      piVar3[4] = param_3;
      if (iVar2 == 2) goto LAB_0001b646;
LAB_0001b59c:
      if (iVar5 != 0) {
LAB_0001b5a2:
        GOMP_taskgroup_reduction_register(iVar5);
        *(undefined1 *)(*(int *)(*(int *)(iVar7 + 0x30) + 0x14) + 0x1a) = 1;
        *(int *)(*(int *)(iVar7 + 0xc) + 0x54) = iVar5;
      }
      if (iVar2 != 1) {
        piVar3 = *(int **)(iVar7 + 0xc);
        goto LAB_0001b5d4;
      }
      FUN_0001daa8();
    }
    else {
      piVar3[3] = param_2;
      piVar3[4] = param_3;
      piVar3[0x12] = param_1;
      if (iVar2 != 2) goto LAB_0001b59c;
LAB_0001b646:
      uVar6 = param_3 * param_5;
      uVar4 = 1;
      piVar3[2] = uVar6;
      if (*(uint **)(iVar7 + 8) != (uint *)0x0) {
        uVar4 = **(uint **)(iVar7 + 8);
      }
      if ((int)param_3 < 1) {
        uVar6 = -uVar6;
        if (0x7fff < (uVar4 | uVar6)) goto LAB_0001b694;
        piVar3[1] = (uint)((int)(uVar4 * uVar6 + uVar6 + -0x7ffffffe) <= param_2);
joined_r0x0001b69c:
        if (iVar5 == 0) goto LAB_0001b5d4;
        goto LAB_0001b5a2;
      }
      if (0x7fff < (uVar6 | uVar4)) {
LAB_0001b694:
        piVar3[1] = 0;
        goto joined_r0x0001b69c;
      }
      piVar3[1] = (uint)(param_2 < (int)(0x7fffffff - (uVar4 * uVar6 + uVar6)));
      if (iVar5 != 0) goto LAB_0001b5a2;
LAB_0001b5d4:
      piVar3 = piVar3 + 0x10;
      do {
        ExclusiveAccess(piVar3);
        bVar9 = *piVar3 == 0;
        if (!bVar9) goto LAB_0001b5ec;
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_0001b5ec:
      if (!bVar9) {
        FUN_000258e4();
      }
    }
    if (*(int *)(iVar7 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar7 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar9 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar9);
      *piVar3 = *(int *)(iVar7 + 0xc);
      if (iVar5 != 1) {
        FUN_000266a4();
      }
    }
LAB_0001b4cc:
    if (puVar1 != (uint *)0x0) {
      piVar3 = *(int **)(iVar7 + 0xc);
LAB_0001b4d8:
      if (*(int **)(iVar7 + 8) == (int *)0x0) {
        iVar5 = 4;
      }
      else {
        iVar5 = **(int **)(iVar7 + 8) << 2;
      }
      *puVar1 = piVar3[8] + iVar5 + 7U & 0xfffffff8;
    }
    switch(iVar2) {
    case 1:
    case 4:
      goto switchD_0001b500_caseD_1;
    case 2:
      uVar6 = FUN_0001a538(param_6,param_7);
      break;
    case 3:
      uVar6 = FUN_0001a638(param_6,param_7);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar6 != 0) {
      FUN_0001d8bc();
    }
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(*(int *)(iVar7 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar9 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar9);
    *piVar3 = 0;
    if (iVar5 < 0) {
      FUN_00025a80();
    }
  }
  return uVar6;
}



/* FUNCTION GOMP_loop_doacross_static_start @ 0001b708 */

bool GOMP_loop_doacross_static_start
               (undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  iVar2 = FUN_000253f4(0);
  if (iVar2 != 0) {
    uVar4 = *param_2;
    puVar5 = *(undefined4 **)(iVar6 + 0xc);
    puVar5[2] = param_3;
    puVar5[3] = uVar4 & ~((int)uVar4 >> 0x1f);
    puVar5[0x12] = 0;
    *puVar5 = 1;
    puVar5[4] = 1;
    FUN_0001dc00(param_1,param_2,param_3,0);
    if (*(int *)(iVar6 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar6 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *(int *)(iVar6 + 0xc);
      if (iVar2 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar2 = FUN_0001a374(param_4,param_5);
  return iVar2 == 0;
}



/* FUNCTION GOMP_loop_doacross_dynamic_start @ 0001b7b4 */

void GOMP_loop_doacross_dynamic_start
               (undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = FUN_000253f4(0);
  if (iVar2 != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = *param_2 & ~((int)*param_2 >> 0x1f);
    uVar5 = 1;
    puVar7 = *(undefined4 **)(iVar2 + 0xc);
    puVar7[2] = param_3;
    puVar7[3] = uVar3;
    *puVar7 = 2;
    puVar7[0x12] = 0;
    puVar7[4] = 1;
    if (*(uint **)(iVar2 + 8) != (uint *)0x0) {
      uVar5 = **(uint **)(iVar2 + 8);
    }
    if ((param_3 | uVar5) < 0x8000) {
      if ((int)uVar3 < (int)(0x7fffffff - (uVar5 * param_3 + param_3))) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0;
    }
    puVar7[1] = uVar6;
    FUN_0001dc00(param_1,param_2,param_3,0);
    if (*(int *)(iVar2 + 0x10) != 0) {
      piVar4 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar8 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *(int *)(iVar2 + 0xc);
      if (iVar8 != 1) {
        FUN_000266a4();
        FUN_0001a580(param_4,param_5);
        return;
      }
    }
  }
  FUN_0001a580(param_4,param_5);
  return;
}



/* FUNCTION GOMP_loop_doacross_guided_start @ 0001b890 */

undefined4
GOMP_loop_doacross_guided_start
          (undefined4 param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar11 = param_4;
  iVar6 = FUN_000253f4(0);
  if (iVar6 != 0) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar13 = *param_2;
    puVar9 = *(undefined4 **)(iVar6 + 0xc);
    puVar9[2] = param_3;
    puVar9[3] = uVar13 & ~((int)uVar13 >> 0x1f);
    puVar9[0x12] = 0;
    *puVar9 = 3;
    puVar9[4] = 1;
    FUN_0001dc00(param_1,param_2,param_3,0,piVar11);
    if (*(int *)(iVar6 + 0x10) != 0) {
      piVar11 = (int *)(*(int *)(iVar6 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar7 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = *(int *)(iVar6 + 0xc);
      if (iVar7 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar12 = 1;
  iVar6 = *(int *)(iVar7 + 0xc);
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar12 = **(int **)(iVar7 + 8);
  }
  piVar11 = (int *)(iVar6 + 0x48);
  iVar10 = *(int *)(iVar6 + 0xc);
  iVar7 = *(int *)(iVar6 + 0x10);
  uVar13 = *(uint *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0x48);
  do {
    if (iVar6 == iVar10) {
      return 0;
    }
    uVar3 = FUN_0002fc08(iVar10 - iVar6,iVar7);
    uVar4 = FUN_0002f990(uVar3 + iVar12 + -1,iVar12);
    DataMemoryBarrier(0x1b);
    if (uVar4 < uVar13) {
      uVar4 = uVar13;
    }
    iVar5 = uVar4 * iVar7 + iVar6;
    iVar8 = iVar10;
    iVar2 = iVar10;
    if (uVar4 <= uVar3) {
      iVar8 = iVar5;
      iVar2 = iVar5;
    }
    do {
      ExclusiveAccess(piVar11);
      iVar5 = *piVar11;
      if (iVar5 != iVar6) goto LAB_0001a72e;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar2;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar6 == iVar5) {
      *param_4 = iVar6;
      *param_5 = iVar8;
      return 1;
    }
    iVar6 = iVar5;
  } while( true );
}



/* FUNCTION GOMP_loop_doacross_runtime_start @ 0001b934 */

void GOMP_loop_doacross_runtime_start
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_doacross_static_start(param_1,param_2,puVar2[2],param_3,param_4);
    return;
  case 2:
    GOMP_loop_doacross_dynamic_start(param_1,param_2,puVar2[2],param_3,param_4);
    return;
  case 3:
    GOMP_loop_doacross_guided_start(param_1,param_2,puVar2[2],param_3,param_4);
    return;
  case 4:
    GOMP_loop_doacross_static_start(param_1,param_2,0,param_3,param_4);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_loop_static_next @ 0001b9ac */

bool GOMP_loop_static_next(void)

{
  int iVar1;
  
  iVar1 = FUN_0001a374();
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_dynamic_next @ 0001b9bc */

undefined4 GOMP_loop_dynamic_next(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)(iVar3 + 0xc);
  iVar3 = *(int *)(iVar4 + 8);
  iVar6 = *(int *)(iVar4 + 0xc);
  if (*(int *)(iVar4 + 4) == 0) {
    piVar5 = (int *)(iVar4 + 0x48);
    iVar2 = *(int *)(iVar4 + 0x48);
    while (iVar7 = iVar6 - iVar2, iVar2 != iVar6) {
      if (*(int *)(iVar4 + 0x10) < 0) {
        if (iVar3 < iVar7) {
          iVar3 = iVar7;
        }
      }
      else if (iVar7 <= iVar3) {
        iVar3 = iVar7;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar7 = *piVar5;
        if (iVar7 != iVar2) goto LAB_0001a616;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + iVar3;
LAB_0001a616:
      DataMemoryBarrier(0x1b);
      if (iVar2 == iVar7) {
        *param_1 = iVar2;
        *param_2 = iVar2 + iVar3;
        return 1;
      }
      iVar2 = iVar7;
    }
  }
  else {
    piVar5 = (int *)(iVar4 + 0x48);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + iVar3;
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar4 + 0x10) < 1) {
      if (iVar6 < iVar2) {
        *param_1 = iVar2;
        iVar4 = iVar3 + iVar2;
        if (iVar3 + iVar2 < iVar6) {
          iVar4 = iVar6;
        }
        *param_2 = iVar4;
        return 1;
      }
    }
    else if (iVar2 < iVar6) {
      *param_1 = iVar2;
      iVar4 = iVar3 + iVar2;
      if (iVar6 <= iVar3 + iVar2) {
        iVar4 = iVar6;
      }
      *param_2 = iVar4;
      return 1;
    }
  }
  return 0;
}



/* FUNCTION GOMP_loop_guided_next @ 0001b9c0 */

undefined4 GOMP_loop_guided_next(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = 1;
  iVar6 = *(int *)(iVar7 + 0xc);
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar11 = **(int **)(iVar7 + 8);
  }
  piVar10 = (int *)(iVar6 + 0x48);
  iVar9 = *(int *)(iVar6 + 0xc);
  iVar7 = *(int *)(iVar6 + 0x10);
  uVar12 = *(uint *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0x48);
  do {
    if (iVar6 == iVar9) {
      return 0;
    }
    uVar3 = FUN_0002fc08(iVar9 - iVar6,iVar7);
    uVar4 = FUN_0002f990(uVar3 + iVar11 + -1,iVar11);
    DataMemoryBarrier(0x1b);
    if (uVar4 < uVar12) {
      uVar4 = uVar12;
    }
    iVar5 = uVar4 * iVar7 + iVar6;
    iVar8 = iVar9;
    iVar2 = iVar9;
    if (uVar4 <= uVar3) {
      iVar8 = iVar5;
      iVar2 = iVar5;
    }
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      if (iVar5 != iVar6) goto LAB_0001a72e;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar2;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar6 == iVar5) {
      *param_1 = iVar6;
      *param_2 = iVar8;
      return 1;
    }
    iVar6 = iVar5;
  } while( true );
}



/* FUNCTION GOMP_loop_maybe_nonmonotonic_runtime_next @ 0001b9c4 */

uint GOMP_loop_maybe_nonmonotonic_runtime_next(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  switch(**(undefined4 **)(iVar7 + 0xc)) {
  case 1:
  case 4:
    iVar7 = FUN_0001a374();
    return (uint)(iVar7 == 0);
  case 2:
    uVar12 = FUN_0001a580();
    return uVar12;
  case 3:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = 1;
  iVar7 = *(int *)(iVar6 + 0xc);
  if (*(int **)(iVar6 + 8) != (int *)0x0) {
    iVar11 = **(int **)(iVar6 + 8);
  }
  piVar10 = (int *)(iVar7 + 0x48);
  iVar9 = *(int *)(iVar7 + 0xc);
  iVar6 = *(int *)(iVar7 + 0x10);
  uVar12 = *(uint *)(iVar7 + 8);
  iVar7 = *(int *)(iVar7 + 0x48);
  do {
    if (iVar7 == iVar9) {
      return 0;
    }
    uVar3 = FUN_0002fc08(iVar9 - iVar7,iVar6);
    uVar4 = FUN_0002f990(uVar3 + iVar11 + -1,iVar11);
    DataMemoryBarrier(0x1b);
    if (uVar4 < uVar12) {
      uVar4 = uVar12;
    }
    iVar5 = uVar4 * iVar6 + iVar7;
    iVar8 = iVar9;
    iVar2 = iVar9;
    if (uVar4 <= uVar3) {
      iVar8 = iVar5;
      iVar2 = iVar5;
    }
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      if (iVar5 != iVar7) goto LAB_0001a72e;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar2;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar7 == iVar5) {
      *param_1 = iVar7;
      *param_2 = iVar8;
      return 1;
    }
    iVar7 = iVar5;
  } while( true );
}



/* FUNCTION GOMP_loop_start @ 0001ba08 */

undefined4
GOMP_loop_start(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
               undefined4 param_7,int param_8,size_t *param_9)

{
  int iVar1;
  size_t *psVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  psVar2 = param_9;
  iVar11 = param_8;
  iVar1 = param_6;
  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar10 + 0x2c) = 0;
  if (param_8 == 0) {
    iVar3 = FUN_000253f4(0);
    if (iVar3 != 0) goto LAB_0001ba80;
  }
  else {
    FUN_0002407c();
    iVar3 = FUN_000253f4(0);
    if (iVar3 != 0) {
LAB_0001ba80:
      iVar3 = FUN_0001ac1c(param_4,&param_5);
      bVar13 = param_3 == 0;
      uVar8 = param_3;
      if (0 < (int)param_3) {
        uVar8 = param_1 - param_2;
        bVar13 = param_1 == param_2;
      }
      bVar12 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
      if (!bVar13 && (int)uVar8 < 0 == bVar12) {
        param_2 = param_1;
      }
      piVar9 = *(int **)(iVar10 + 0xc);
      piVar9[2] = param_5;
      *piVar9 = iVar3;
      if (bVar13 || (int)uVar8 < 0 != bVar12) {
        piVar9[0x12] = param_1;
        if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
          param_2 = param_1;
        }
        piVar9[3] = param_2;
        piVar9[4] = param_3;
      }
      else {
        piVar9[3] = param_2;
        piVar9[4] = param_3;
        piVar9[0x12] = param_1;
      }
      if (iVar3 == 2) {
        uVar8 = param_3 * param_5;
        uVar6 = 1;
        piVar9[2] = uVar8;
        if (*(uint **)(iVar10 + 8) != (uint *)0x0) {
          uVar6 = **(uint **)(iVar10 + 8);
        }
        if ((int)param_3 < 1) {
          uVar8 = -uVar8;
          if (0x7fff < (uVar6 | uVar8)) goto LAB_0001bbc8;
          piVar9[1] = (uint)((int)(uVar6 * uVar8 + uVar8 + -0x7ffffffe) <= param_2);
        }
        else if ((uVar8 | uVar6) < 0x8000) {
          piVar9[1] = (uint)(param_2 < (int)(0x7fffffff - (uVar6 * uVar8 + uVar8)));
        }
        else {
LAB_0001bbc8:
          piVar9[1] = 0;
        }
      }
      if (iVar11 != 0) {
        GOMP_taskgroup_reduction_register(iVar11);
        *(undefined1 *)(*(int *)(*(int *)(iVar10 + 0x30) + 0x14) + 0x1a) = 1;
        *(int *)(*(int *)(iVar10 + 0xc) + 0x54) = iVar11;
      }
      if (psVar2 != (size_t *)0x0) {
        sVar7 = *psVar2;
        if (sVar7 < 0x29) {
          pvVar5 = memset((void *)(*(int *)(iVar10 + 0xc) + 0x58),0,sVar7);
          *psVar2 = (size_t)pvVar5;
        }
        else {
          iVar11 = *(int *)(iVar10 + 0xc);
          sVar7 = FUN_00019d9c(sVar7);
          *(size_t *)(iVar11 + 0x20) = sVar7;
          *psVar2 = sVar7;
        }
      }
      if (*(int *)(iVar10 + 0x10) != 0) {
        piVar9 = (int *)(*(int *)(iVar10 + 0x10) + 0x50);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar11 = *piVar9;
          bVar13 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar13);
        *piVar9 = *(int *)(iVar10 + 0xc);
        if (iVar11 != 1) {
          FUN_000266a4();
        }
      }
      goto LAB_0001ba62;
    }
    FUN_00023f58(iVar11,*(undefined4 *)(*(int *)(iVar10 + 0xc) + 0x54));
  }
  if (psVar2 != (size_t *)0x0) {
    *psVar2 = *(size_t *)(*(int *)(iVar10 + 0xc) + 0x20);
  }
LAB_0001ba62:
  uVar4 = 1;
  if (iVar1 != 0) {
    uVar4 = GOMP_loop_maybe_nonmonotonic_runtime_next(iVar1,param_7);
  }
  return uVar4;
}



/* FUNCTION GOMP_loop_doacross_start @ 0001bc04 */

void GOMP_loop_doacross_start
               (undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
               undefined4 param_6,int param_7,undefined4 *param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_24;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar6 + 0x2c) = 0;
  local_24 = param_4;
  if (param_7 == 0) {
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) goto LAB_0001bcd6;
  }
  else {
    FUN_0002407c();
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) {
      FUN_00023f58(param_7,*(undefined4 *)(*(int *)(iVar6 + 0xc) + 0x54));
      goto LAB_0001bcd6;
    }
  }
  uVar7 = 0;
  if (param_8 != (undefined4 *)0x0) {
    uVar7 = *param_8;
  }
  iVar2 = FUN_0001ac1c(param_3,&local_24);
  uVar5 = *param_2 & ~((int)*param_2 >> 0x1f);
  piVar4 = *(int **)(iVar6 + 0xc);
  piVar4[3] = uVar5;
  piVar4[0x12] = 0;
  piVar4[2] = local_24;
  piVar4[4] = 1;
  *piVar4 = iVar2;
  if (iVar2 == 2) {
    if (*(uint **)(iVar6 + 8) == (uint *)0x0) {
      uVar3 = 1;
    }
    else {
      uVar3 = **(uint **)(iVar6 + 8);
    }
    if (0x7fff < (local_24 | uVar3)) {
      piVar4[1] = 0;
      goto LAB_0001bc78;
    }
    piVar4[1] = (uint)((int)uVar5 < (int)(0x7fffffff - (uVar3 * local_24 + local_24)));
    FUN_0001dc00(param_1,param_2,local_24,uVar7);
  }
  else {
LAB_0001bc78:
    FUN_0001dc00(param_1,param_2,local_24,uVar7);
  }
  if (param_7 != 0) {
    GOMP_taskgroup_reduction_register(param_7);
    *(undefined1 *)(*(int *)(*(int *)(iVar6 + 0x30) + 0x14) + 0x1a) = 1;
    *(int *)(*(int *)(iVar6 + 0xc) + 0x54) = param_7;
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    piVar4 = (int *)(*(int *)(iVar6 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *(int *)(iVar6 + 0xc);
    if (iVar2 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001bcd6:
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0xc) + 0x20) + 0x28);
  }
  GOMP_loop_maybe_nonmonotonic_runtime_next(param_5,param_6);
  return;
}



/* FUNCTION GOMP_loop_ordered_static_next @ 0001bd88 */

bool GOMP_loop_ordered_static_next(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  GOMP_ordered_start();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001bdb8;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001bdb8:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = FUN_0001a374(param_1,param_2);
  if (-1 < iVar1) {
    FUN_0001daf0();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return iVar1 == 0;
  }
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_ordered_dynamic_next @ 0001be10 */

int GOMP_loop_ordered_dynamic_next(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  GOMP_ordered_start();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001be40;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001be40:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = FUN_0001a538(param_1,param_2);
  if (iVar1 == 0) {
    FUN_0001d944();
  }
  else {
    FUN_0001d9cc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION GOMP_loop_ordered_guided_next @ 0001be98 */

int GOMP_loop_ordered_guided_next(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  GOMP_ordered_start();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001bec8;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001bec8:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = FUN_0001a638(param_1,param_2);
  if (iVar1 == 0) {
    FUN_0001d944();
  }
  else {
    FUN_0001d9cc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION GOMP_loop_ordered_runtime_next @ 0001bf20 */

void GOMP_loop_ordered_runtime_next(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  switch(**(undefined4 **)(iVar1 + 0xc)) {
  case 1:
  case 4:
    GOMP_loop_ordered_static_next();
    return;
  case 2:
    GOMP_loop_ordered_dynamic_next();
    return;
  case 3:
    GOMP_loop_ordered_guided_next();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_parallel_loop_static_start @ 0001bf5c */

void GOMP_parallel_loop_static_start(void)

{
  FUN_0001ac88();
  return;
}



/* FUNCTION GOMP_parallel_loop_dynamic_start @ 0001bf7c */

void GOMP_parallel_loop_dynamic_start(void)

{
  FUN_0001ac88();
  return;
}



/* FUNCTION GOMP_parallel_loop_guided_start @ 0001bf9c */

void GOMP_parallel_loop_guided_start(void)

{
  FUN_0001ac88();
  return;
}



/* FUNCTION GOMP_parallel_loop_runtime_start @ 0001bfbc */

void GOMP_parallel_loop_runtime_start(void)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0001ac88();
  return;
}



/* FUNCTION GOMP_parallel_loop_static @ 0001c000 */

void GOMP_parallel_loop_static(code *param_1,undefined4 param_2)

{
  FUN_0001ac88();
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}



/* FUNCTION GOMP_parallel_loop_nonmonotonic_dynamic @ 0001c030 */

void GOMP_parallel_loop_nonmonotonic_dynamic(code *param_1,undefined4 param_2)

{
  FUN_0001ac88();
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}



/* FUNCTION GOMP_parallel_loop_nonmonotonic_guided @ 0001c060 */

void GOMP_parallel_loop_nonmonotonic_guided(code *param_1,undefined4 param_2)

{
  FUN_0001ac88();
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}



/* FUNCTION GOMP_parallel_loop_maybe_nonmonotonic_runtime @ 0001c090 */

void GOMP_parallel_loop_maybe_nonmonotonic_runtime
               (code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  FUN_0001ac88(param_1,param_2,param_3,param_4,param_5,param_6,puVar2[1] & 0x7fffffff,puVar2[2],
               param_7);
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}



/* FUNCTION GOMP_loop_end @ 0001c0ec */

void GOMP_loop_end(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *(int *)(iVar5 + 8);
  if (iVar6 == 0) {
    pvVar1 = *(void **)(iVar5 + 0xc);
    if (*(void **)((int)pvVar1 + 0x20) != (void *)((int)pvVar1 + 0x58)) {
      free(*(void **)((int)pvVar1 + 0x20));
    }
    free(pvVar1);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return;
  }
  piVar4 = (int *)(iVar6 + 0xc0);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar6 + 0x84) & 0xfffffffc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar8 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar8);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar5 + 0x10), iVar2 != 0)) {
    pvVar1 = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar5 + 0xc);
    if (pvVar1 != (void *)(iVar2 + 0x58)) {
      free(pvVar1);
    }
    piVar4 = (int *)(iVar6 + 0x40);
    do {
      iVar3 = *(int *)(iVar6 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar8 = *piVar4 == iVar3;
        if (!bVar8) goto LAB_00025590;
        bVar8 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar8);
      *piVar4 = iVar2;
      bVar8 = true;
LAB_00025590:
      DataMemoryBarrier(0x1b);
    } while (!bVar8);
  }
  FUN_00026148(iVar6 + 0x80,uVar7);
  *(undefined4 *)(iVar5 + 0x10) = 0;
  return;
}



/* FUNCTION GOMP_loop_end_cancel @ 0001c0f0 */

undefined4 GOMP_loop_end_cancel(void)

{
  void *__ptr;
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar10 = *(int *)(iVar9 + 8);
  piVar5 = (int *)(iVar10 + 0xc0);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar10 + 0x84) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar12 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar12);
  *piVar5 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar9 + 0x10), iVar2 != 0)) {
    __ptr = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(iVar9 + 0xc);
    if (__ptr != (void *)(iVar2 + 0x58)) {
      free(__ptr);
    }
    piVar5 = (int *)(iVar10 + 0x40);
    do {
      iVar3 = *(int *)(iVar10 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        bVar12 = *piVar5 == iVar3;
        if (!bVar12) goto LAB_0002567c;
        bVar12 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar12);
      *piVar5 = iVar2;
      bVar12 = true;
LAB_0002567c:
      DataMemoryBarrier(0x1b);
    } while (!bVar12);
  }
  *(undefined4 *)(iVar9 + 0x10) = 0;
  uVar11 = uVar7;
  if ((int)(uVar7 << 0x1f) < 0) {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar10 + 0xc0) = *(undefined4 *)(iVar10 + 0x80);
    iVar9 = *(int *)(iVar9 + 8);
    *(undefined4 *)(iVar9 + 0x520) = 0;
    if (*(int *)(iVar9 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar10 + 0x84) = uVar7 + 7;
      lVar1 = syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return 0;
      }
      piVar5 = __errno_location();
      if (*piVar5 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
        return 0;
      }
      return 0;
    }
    uVar11 = uVar7 & 0xfffffffe;
    FUN_00020694(uVar7);
  }
  if ((int)(uVar11 << 0x1d) < 0) {
    return 1;
  }
  puVar8 = (uint *)(iVar10 + 0x84);
  uVar7 = uVar11;
  do {
    uVar6 = DAT_00042448;
    iVar9 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar9 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar9 != 0) {
      uVar4 = 0;
      iVar10 = 0;
      do {
        if (uVar7 != *puVar8) goto LAB_0002638e;
        bVar12 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar10 = iVar10 + (uint)bVar12;
      } while (iVar10 != iVar9 || uVar4 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    if ((lVar1 < 0) && (piVar5 = __errno_location(), *piVar5 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    }
LAB_0002638e:
    uVar6 = *puVar8;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1d) < 0) {
      return 1;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar11);
      uVar6 = *puVar8;
      DataMemoryBarrier(0x1b);
    }
    uVar7 = uVar7 | uVar6 & 2;
    if (uVar11 + 8 == uVar6) {
      return 0;
    }
  } while( true );
}



/* FUNCTION GOMP_loop_end_nowait @ 0001c0f4 */

void GOMP_loop_end_nowait(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar4 + 8);
  __ptr = *(void **)(iVar4 + 0xc);
  if (piVar5 == (int *)0x0) {
    if (*(void **)((int)__ptr + 0x20) != (void *)((int)__ptr + 0x58)) {
      free(*(void **)((int)__ptr + 0x20));
    }
    free(__ptr);
    *(undefined4 *)(iVar4 + 0xc) = 0;
    return;
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    piVar1 = (int *)((int)__ptr + 0x44);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar6 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar6);
    *piVar1 = iVar3 + 1;
    DataMemoryBarrier(0x1b);
    if (*piVar5 == iVar3 + 1) {
      piVar5[0xe] = *(int *)(iVar4 + 0xc);
      iVar3 = *(int *)(iVar4 + 0x10);
      if (*(void **)(iVar3 + 0x20) != (void *)(iVar3 + 0x58)) {
        free(*(void **)(iVar3 + 0x20));
      }
      piVar1 = piVar5 + 0x10;
      do {
        iVar2 = piVar5[0x10];
        *(int *)(iVar3 + 0x50) = iVar2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          bVar6 = *piVar1 == iVar2;
          if (!bVar6) goto LAB_00025744;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar3;
        bVar6 = true;
LAB_00025744:
        DataMemoryBarrier(0x1b);
      } while (!bVar6);
    }
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  return;
}



/* FUNCTION FUN_0001c0f8 @ 0001c0f8 */

uint FUN_0001c0f8(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = param_1 & 0x7fffffff;
  if ((param_1 & 0x7ffffffc) == 0) {
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  else if (uVar2 != 4) goto LAB_0001c13a;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    puVar4 = &DAT_000421d0;
    uVar2 = DAT_000421d4;
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x4c);
    puVar4 = (undefined4 *)(iVar3 + 0x48);
  }
  uVar1 = uVar2 & 0x7fffffff;
  if ((uVar2 & 0x7ffffffc) == 0) {
    if (uVar1 != 0) {
      iVar3 = puVar4[2];
      *param_2 = iVar3;
      param_2[1] = iVar3 >> 0x1f;
      return uVar1;
    }
  }
  else if (uVar1 == 4) {
    param_2[0] = 0;
    param_2[1] = 0;
    return 1;
  }
LAB_0001c13a:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION GOMP_loop_ull_static_start @ 0001c16c */

bool GOMP_loop_ull_static_start
               (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
               undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) goto LAB_0001c1f4;
  bVar6 = param_4 <= param_6;
  if (param_6 == param_4) {
    bVar6 = param_3 <= param_5;
  }
  uVar3 = param_1 & 1;
  puVar4 = *(undefined4 **)(iVar5 + 0xc);
  if (bVar6) {
    uVar3 = 0;
  }
  puVar4[2] = param_9;
  puVar4[3] = param_10;
  *puVar4 = 1;
  if (uVar3 == 0) {
    bVar6 = param_6 <= param_4;
    if (param_4 == param_6) {
      bVar6 = param_5 <= param_3;
    }
    uVar3 = (param_1 ^ 1) & 1;
    if (bVar6) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[1] = 0;
      puVar4[4] = param_5;
      puVar4[5] = param_6;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
      if (param_1 != 0) goto LAB_0001c1cc;
    }
    else {
      puVar4[4] = param_3;
      puVar4[5] = param_4;
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
    }
    puVar4[1] = 2;
  }
  else {
    puVar4[4] = param_3;
    puVar4[5] = param_4;
    puVar4[0x12] = param_3;
    puVar4[0x13] = param_4;
    puVar4[6] = param_7;
    puVar4[7] = param_8;
    puVar4[1] = 0;
  }
LAB_0001c1cc:
  if (*(int *)(iVar5 + 0x10) != 0) {
    piVar2 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = (int)puVar4;
    if (iVar1 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001c1f4:
  iVar1 = FUN_0001a758(param_11,param_12);
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_ull_dynamic_start @ 0001c25c */

undefined4
GOMP_loop_ull_dynamic_start
          (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7,int param_8,uint param_9,int param_10,undefined4 param_11,undefined4 param_12
          )

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 *puVar6;
  int *extraout_r3;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint uVar8;
  
  uVar8 = param_4;
  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar6 = *(undefined4 **)(iVar1 + 0xc);
    goto LAB_0001c284;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  bVar7 = param_4 <= param_6;
  if (param_6 == param_4) {
    bVar7 = param_3 <= param_5;
  }
  uVar4 = param_1 & 1;
  puVar6 = *(undefined4 **)(iVar1 + 0xc);
  if (bVar7) {
    uVar4 = 0;
  }
  *puVar6 = 2;
  if (uVar4 == 0) {
    bVar7 = param_6 <= param_4;
    if (param_4 == param_6) {
      bVar7 = param_5 <= param_3;
    }
    uVar4 = (param_1 ^ 1) & 1;
    if (bVar7) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      puVar6[6] = param_7;
      puVar6[4] = param_5;
      puVar6[5] = param_6;
      puVar6[7] = param_8;
      puVar6[0x12] = param_3;
      puVar6[0x13] = param_4;
      puVar6[1] = 0;
      puVar6[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
      puVar6[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                  param_9 * param_8 + param_7 * param_10;
      if (param_1 != 0) goto LAB_0001c320;
    }
    else {
      puVar6[4] = param_3;
      puVar6[5] = param_4;
      puVar6[6] = param_7;
      puVar6[7] = param_8;
      puVar6[0x12] = param_3;
      puVar6[0x13] = param_4;
      puVar6[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
      puVar6[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                  param_9 * param_8 + param_7 * param_10;
    }
    puVar6[1] = 2;
  }
  else {
    puVar6[4] = param_3;
    puVar6[5] = param_4;
    puVar6[6] = param_7;
    puVar6[7] = param_8;
    puVar6[0x12] = param_3;
    puVar6[0x13] = param_4;
    puVar6[1] = 0;
    puVar6[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
    puVar6[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                param_9 * param_8 + param_7 * param_10;
  }
LAB_0001c320:
  if (*(int *)(iVar1 + 0x10) != 0) {
    piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = (int)puVar6;
    if (iVar5 == 1) {
      puVar6 = *(undefined4 **)(iVar1 + 0xc);
    }
    else {
      FUN_000266a4();
      puVar6 = *(undefined4 **)(iVar1 + 0xc);
    }
  }
LAB_0001c284:
  piVar2 = puVar6 + 0x10;
  uVar3 = 1;
  do {
    ExclusiveAccess(piVar2);
    bVar7 = *piVar2 == 0;
    if (!bVar7) goto LAB_0001c29c;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0001c29c:
  if (!bVar7) {
    FUN_000258e4(piVar2);
    uVar3 = extraout_r2;
    piVar2 = extraout_r3;
  }
  uVar3 = FUN_0001aab0(param_11,param_12,uVar3,piVar2,uVar8);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return uVar3;
  }
  return uVar3;
}



/* FUNCTION GOMP_loop_ull_nonmonotonic_guided_start @ 0001c3f8 */

undefined4
GOMP_loop_ull_nonmonotonic_guided_start
          (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
          undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar6 = *(undefined4 **)(iVar1 + 0xc);
    goto LAB_0001c418;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  bVar7 = param_4 <= param_6;
  if (param_6 == param_4) {
    bVar7 = param_3 <= param_5;
  }
  uVar4 = param_1 & 1;
  puVar6 = *(undefined4 **)(iVar1 + 0xc);
  if (bVar7) {
    uVar4 = 0;
  }
  puVar6[2] = param_9;
  puVar6[3] = param_10;
  *puVar6 = 3;
  if (uVar4 == 0) {
    bVar7 = param_6 <= param_4;
    if (param_4 == param_6) {
      bVar7 = param_5 <= param_3;
    }
    uVar4 = (param_1 ^ 1) & 1;
    if (bVar7) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      puVar6[0x12] = param_3;
      puVar6[0x13] = param_4;
      puVar6[1] = 0;
      puVar6[4] = param_5;
      puVar6[5] = param_6;
      puVar6[6] = param_7;
      puVar6[7] = param_8;
      if (param_1 != 0) goto LAB_0001c4aa;
    }
    else {
      puVar6[4] = param_3;
      puVar6[5] = param_4;
      puVar6[0x12] = param_3;
      puVar6[0x13] = param_4;
      puVar6[6] = param_7;
      puVar6[7] = param_8;
    }
    puVar6[1] = 2;
  }
  else {
    puVar6[4] = param_3;
    puVar6[5] = param_4;
    puVar6[0x12] = param_3;
    puVar6[0x13] = param_4;
    puVar6[6] = param_7;
    puVar6[7] = param_8;
    puVar6[1] = 0;
  }
LAB_0001c4aa:
  if (*(int *)(iVar1 + 0x10) != 0) {
    piVar3 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = (int)puVar6;
    if (iVar5 == 1) {
      puVar6 = *(undefined4 **)(iVar1 + 0xc);
    }
    else {
      FUN_000266a4();
      puVar6 = *(undefined4 **)(iVar1 + 0xc);
    }
  }
LAB_0001c418:
  piVar3 = puVar6 + 0x10;
  do {
    ExclusiveAccess(piVar3);
    bVar7 = *piVar3 == 0;
    if (!bVar7) goto LAB_0001c430;
    bVar7 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar7);
  *piVar3 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0001c430:
  if (!bVar7) {
    FUN_000258e4(piVar3);
  }
  uVar2 = FUN_0001ab28(param_11,param_12);
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar3);
    iVar1 = *piVar3;
    bVar7 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar7);
  *piVar3 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return uVar2;
  }
  return uVar2;
}



/* FUNCTION GOMP_loop_ull_runtime_start @ 0001c560 */

void GOMP_loop_ull_runtime_start(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_ull_static_start();
    return;
  case 2:
    GOMP_loop_ull_dynamic_start();
    return;
  case 3:
    GOMP_loop_ull_nonmonotonic_guided_start();
    return;
  case 4:
    GOMP_loop_ull_static_start();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_loop_ull_ordered_static_start @ 0001c624 */

bool GOMP_loop_ull_ordered_static_start
               (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
               undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar1 = FUN_000253f4(1);
  if (iVar1 == 0) goto LAB_0001c6c0;
  bVar6 = param_4 <= param_6;
  if (param_6 == param_4) {
    bVar6 = param_3 <= param_5;
  }
  uVar3 = param_1 & 1;
  puVar4 = *(undefined4 **)(iVar5 + 0xc);
  if (bVar6) {
    uVar3 = 0;
  }
  puVar4[2] = param_9;
  puVar4[3] = param_10;
  *puVar4 = 1;
  if (uVar3 == 0) {
    bVar6 = param_6 <= param_4;
    if (param_4 == param_6) {
      bVar6 = param_5 <= param_3;
    }
    uVar3 = (param_1 ^ 1) & 1;
    if (bVar6) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[1] = 0;
      puVar4[4] = param_5;
      puVar4[5] = param_6;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
      if (param_1 != 0) goto LAB_0001c68c;
    }
    else {
      puVar4[4] = param_3;
      puVar4[5] = param_4;
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
    }
    puVar4[1] = 2;
  }
  else {
    puVar4[4] = param_3;
    puVar4[5] = param_4;
    puVar4[0x12] = param_3;
    puVar4[0x13] = param_4;
    puVar4[6] = param_7;
    puVar4[7] = param_8;
    puVar4[1] = 0;
  }
LAB_0001c68c:
  FUN_0001daa8();
  if (*(int *)(iVar5 + 0x10) != 0) {
    piVar2 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = *(int *)(iVar5 + 0xc);
    if (iVar1 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001c6c0:
  iVar1 = FUN_0001a758(param_11,param_12);
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_ull_ordered_dynamic_start @ 0001c72c */

int GOMP_loop_ull_ordered_dynamic_start
              (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
              uint param_7,int param_8,uint param_9,int param_10,undefined4 param_11,
              undefined4 param_12)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_000253f4(1);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == 0;
      if (!bVar6) goto LAB_0001c81c;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0001c81c:
    if (!bVar6) {
      FUN_000258e4();
    }
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar6 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar6 = param_3 <= param_5;
    }
    uVar3 = param_1 & 1;
    puVar4 = *(undefined4 **)(iVar1 + 0xc);
    if (bVar6) {
      uVar3 = 0;
    }
    *puVar4 = 2;
    if (uVar3 == 0) {
      bVar6 = param_6 <= param_4;
      if (param_4 == param_6) {
        bVar6 = param_5 <= param_3;
      }
      uVar3 = (param_1 ^ 1) & 1;
      if (bVar6) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        puVar4[6] = param_7;
        puVar4[4] = param_5;
        puVar4[5] = param_6;
        puVar4[7] = param_8;
        puVar4[0x12] = param_3;
        puVar4[0x13] = param_4;
        puVar4[1] = 0;
        puVar4[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
        puVar4[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                    param_9 * param_8 + param_7 * param_10;
        if (param_1 != 0) goto LAB_0001c798;
      }
      else {
        puVar4[4] = param_3;
        puVar4[5] = param_4;
        puVar4[6] = param_7;
        puVar4[7] = param_8;
        puVar4[0x12] = param_3;
        puVar4[0x13] = param_4;
        puVar4[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
        puVar4[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                    param_9 * param_8 + param_7 * param_10;
      }
      puVar4[1] = 2;
    }
    else {
      puVar4[4] = param_3;
      puVar4[5] = param_4;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[1] = 0;
      puVar4[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
      puVar4[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                  param_9 * param_8 + param_7 * param_10;
    }
LAB_0001c798:
    piVar2 = puVar4 + 0x10;
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == 0;
      if (!bVar6) goto LAB_0001c7b0;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0001c7b0:
    if (!bVar6) {
      FUN_000258e4(piVar2);
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar5 != 1) {
        FUN_000266a4();
        iVar5 = FUN_0001aab0(param_11,param_12);
        goto joined_r0x0001c82a;
      }
    }
  }
  iVar5 = FUN_0001aab0(param_11,param_12);
joined_r0x0001c82a:
  if (iVar5 != 0) {
    FUN_0001d8bc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar6 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar6);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return iVar5;
  }
  return iVar5;
}



/* FUNCTION GOMP_loop_ull_ordered_guided_start @ 0001c8f0 */

int GOMP_loop_ull_ordered_guided_start
              (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
              undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
              undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_000253f4(1);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == 0;
      if (!bVar6) goto LAB_0001c9ca;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0001c9ca:
    if (!bVar6) {
      FUN_000258e4();
    }
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar6 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar6 = param_3 <= param_5;
    }
    uVar3 = param_1 & 1;
    puVar4 = *(undefined4 **)(iVar1 + 0xc);
    if (bVar6) {
      uVar3 = 0;
    }
    puVar4[2] = param_9;
    puVar4[3] = param_10;
    *puVar4 = 3;
    if (uVar3 == 0) {
      uVar3 = (param_1 ^ 1) & 1;
      bVar6 = param_6 <= param_4;
      if (param_4 == param_6) {
        bVar6 = param_5 <= param_3;
      }
      if (bVar6) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        puVar4[4] = param_5;
        puVar4[5] = param_6;
        puVar4[0x12] = param_3;
        puVar4[0x13] = param_4;
        puVar4[1] = 0;
        puVar4[6] = param_7;
        puVar4[7] = param_8;
        if (param_1 != 0) goto LAB_0001c948;
      }
      else {
        puVar4[4] = param_3;
        puVar4[5] = param_4;
        puVar4[0x12] = param_3;
        puVar4[0x13] = param_4;
        puVar4[6] = param_7;
        puVar4[7] = param_8;
      }
      puVar4[1] = 2;
    }
    else {
      puVar4[4] = param_3;
      puVar4[5] = param_4;
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
      puVar4[1] = 0;
    }
LAB_0001c948:
    piVar2 = puVar4 + 0x10;
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == 0;
      if (!bVar6) goto LAB_0001c960;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0001c960:
    if (!bVar6) {
      FUN_000258e4(piVar2);
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar5 != 1) {
        FUN_000266a4();
        iVar5 = FUN_0001ab28(param_11,param_12);
        goto joined_r0x0001c9d8;
      }
    }
  }
  iVar5 = FUN_0001ab28(param_11,param_12);
joined_r0x0001c9d8:
  if (iVar5 != 0) {
    FUN_0001d8bc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar6 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar6);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return iVar5;
  }
  return iVar5;
}



/* FUNCTION GOMP_loop_ull_ordered_runtime_start @ 0001ca74 */

void GOMP_loop_ull_ordered_runtime_start(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_ull_ordered_static_start();
    return;
  case 2:
    GOMP_loop_ull_ordered_dynamic_start();
    return;
  case 3:
    GOMP_loop_ull_ordered_guided_start();
    return;
  case 4:
    GOMP_loop_ull_ordered_static_start();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_loop_ull_ordered_start @ 0001cb38 */

uint GOMP_loop_ull_ordered_start
               (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               uint param_7,int param_8,undefined4 param_9,undefined4 param_10,uint param_11,
               int param_12,undefined4 param_13,undefined4 param_14,int param_15,uint *param_16)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar1 = param_16;
  iVar4 = param_15;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  if (param_15 != 0) {
    FUN_0002407c();
  }
  iVar2 = 1;
  if (puVar1 != (uint *)0x0) {
    iVar2 = *puVar1 + 1;
  }
  iVar2 = FUN_000253f4(iVar2);
  if (iVar2 == 0) {
    if (iVar4 != 0) {
      FUN_00023f58(iVar4,*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x54));
    }
    piVar3 = *(int **)(iVar5 + 0xc);
    iVar2 = *piVar3;
    if (iVar2 != 1) {
      piVar3 = piVar3 + 0x10;
      do {
        ExclusiveAccess(piVar3);
        bVar7 = *piVar3 == 0;
        if (!bVar7) goto LAB_0001cbb8;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_0001cbb8:
      if (!bVar7) {
        FUN_000258e4();
      }
      goto LAB_0001cbbc;
    }
    if (puVar1 != (uint *)0x0) goto LAB_0001cbc8;
switchD_0001cbf0_caseD_1:
    iVar4 = FUN_0001a758(param_13,param_14);
    uVar6 = (uint)(iVar4 == 0);
  }
  else {
    iVar2 = FUN_0001c0f8(param_9,&param_11);
    uVar6 = param_1 & 1;
    bVar7 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar7 = param_3 <= param_5;
    }
    if (bVar7) {
      uVar6 = 0;
    }
    piVar3 = *(int **)(iVar5 + 0xc);
    *piVar3 = iVar2;
    piVar3[2] = param_11;
    piVar3[3] = param_12;
    if (uVar6 == 0) {
      bVar7 = param_6 <= param_4;
      if (param_4 == param_6) {
        bVar7 = param_5 <= param_3;
      }
      uVar6 = (param_1 ^ 1) & 1;
      if (bVar7) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        piVar3[6] = param_7;
        piVar3[7] = param_8;
        piVar3[0x12] = param_3;
        piVar3[0x13] = param_4;
        piVar3[4] = param_5;
        piVar3[5] = param_6;
        piVar3[1] = 0;
        if (iVar2 == 2) {
LAB_0001cd80:
          piVar3[2] = (int)((ulonglong)param_11 * (ulonglong)param_7);
          piVar3[3] = (int)((ulonglong)param_11 * (ulonglong)param_7 >> 0x20) +
                      param_7 * param_12 + param_11 * param_8;
        }
        if (param_1 != 0) goto LAB_0001ccd4;
      }
      else {
        piVar3[4] = param_3;
        piVar3[5] = param_4;
        piVar3[6] = param_7;
        piVar3[7] = param_8;
        piVar3[0x12] = param_3;
        piVar3[0x13] = param_4;
        piVar3[1] = 0;
        if (iVar2 == 2) goto LAB_0001cd80;
      }
      piVar3[1] = 2;
    }
    else {
      piVar3[4] = param_3;
      piVar3[5] = param_4;
      piVar3[6] = param_7;
      piVar3[7] = param_8;
      piVar3[0x12] = param_3;
      piVar3[0x13] = param_4;
      piVar3[1] = 0;
      if (iVar2 == 2) goto LAB_0001cd80;
    }
LAB_0001ccd4:
    if (iVar4 != 0) {
      GOMP_taskgroup_reduction_register(iVar4);
      *(undefined1 *)(*(int *)(*(int *)(iVar5 + 0x30) + 0x14) + 0x1a) = 1;
      *(int *)(*(int *)(iVar5 + 0xc) + 0x54) = iVar4;
    }
    if (iVar2 == 1) {
      FUN_0001daa8();
    }
    else {
      piVar3 = (int *)(*(int *)(iVar5 + 0xc) + 0x40);
      do {
        ExclusiveAccess(piVar3);
        bVar7 = *piVar3 == 0;
        if (!bVar7) goto LAB_0001cd28;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_0001cd28:
      if (!bVar7) {
        FUN_000258e4();
      }
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = *(int *)(iVar5 + 0xc);
      if (iVar4 != 1) {
        FUN_000266a4();
      }
    }
LAB_0001cbbc:
    if (puVar1 != (uint *)0x0) {
      piVar3 = *(int **)(iVar5 + 0xc);
LAB_0001cbc8:
      if (*(int **)(iVar5 + 8) == (int *)0x0) {
        iVar4 = 4;
      }
      else {
        iVar4 = **(int **)(iVar5 + 8) << 2;
      }
      *puVar1 = piVar3[8] + iVar4 + 7U & 0xfffffff8;
    }
    switch(iVar2) {
    case 1:
    case 4:
      goto switchD_0001cbf0_caseD_1;
    case 2:
      uVar6 = FUN_0001aab0(param_13,param_14);
      break;
    case 3:
      uVar6 = FUN_0001ab28(param_13,param_14);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar6 != 0) {
      FUN_0001d8bc();
    }
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(*(int *)(iVar5 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = 0;
    if (iVar4 < 0) {
      FUN_00025a80();
    }
  }
  return uVar6;
}



/* FUNCTION GOMP_loop_ull_doacross_static_start @ 0001ce00 */

bool GOMP_loop_ull_doacross_static_start
               (undefined4 param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar6;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar2 = FUN_000253f4(0);
  if (iVar2 != 0) {
    uVar6 = *param_2;
    puVar4 = *(undefined4 **)(iVar5 + 0xc);
    puVar4[2] = param_3;
    puVar4[3] = param_4;
    *(undefined8 *)(puVar4 + 4) = uVar6;
    *puVar4 = 1;
    puVar4[1] = 0;
    puVar4[6] = 1;
    puVar4[7] = 0;
    *(undefined8 *)(puVar4 + 0x12) = 0;
    FUN_0001dfb8(param_1,param_2,param_3,param_4,0);
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *(int *)(iVar5 + 0xc);
      if (iVar2 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar2 = FUN_0001a758(param_5,param_6);
  return iVar2 == 0;
}



/* FUNCTION GOMP_loop_ull_doacross_dynamic_start @ 0001cebc */

undefined4
GOMP_loop_ull_doacross_dynamic_start
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = *param_2;
    uVar6 = param_2[1];
    puVar5 = *(undefined4 **)(iVar1 + 0xc);
    puVar5[2] = param_3;
    puVar5[3] = param_4;
    *(undefined8 *)(puVar5 + 0x12) = 0;
    *puVar5 = 2;
    puVar5[4] = uVar3;
    puVar5[5] = uVar6;
    puVar5[6] = 1;
    puVar5[7] = 0;
    puVar5[1] = 0;
    FUN_0001dfb8(param_1,param_2,param_3,param_4,0);
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar7 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar7);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar4 != 1) {
        FUN_000266a4();
      }
    }
  }
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar7 = *piVar2 == 0;
    if (!bVar7) goto LAB_0001cef8;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0001cef8:
  if (!bVar7) {
    FUN_000258e4();
  }
  uVar3 = FUN_0001aab0(param_5,param_6);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return uVar3;
  }
  return uVar3;
}



/* FUNCTION GOMP_loop_ull_doacross_guided_start @ 0001cfcc */

undefined4
GOMP_loop_ull_doacross_guided_start
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = *param_2;
    uVar6 = param_2[1];
    puVar5 = *(undefined4 **)(iVar1 + 0xc);
    puVar5[2] = param_3;
    puVar5[3] = param_4;
    *(undefined8 *)(puVar5 + 0x12) = 0;
    *puVar5 = 3;
    puVar5[4] = uVar3;
    puVar5[5] = uVar6;
    puVar5[6] = 1;
    puVar5[7] = 0;
    puVar5[1] = 0;
    FUN_0001dfb8(param_1,param_2,param_3,param_4,0);
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar7 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar7);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar4 != 1) {
        FUN_000266a4();
      }
    }
  }
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar7 = *piVar2 == 0;
    if (!bVar7) goto LAB_0001d008;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0001d008:
  if (!bVar7) {
    FUN_000258e4();
  }
  uVar3 = FUN_0001ab28(param_5,param_6);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return uVar3;
  }
  return uVar3;
}



/* FUNCTION GOMP_loop_ull_doacross_runtime_start @ 0001d0dc */

void GOMP_loop_ull_doacross_runtime_start
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  switch(puVar2[1] & 0x7fffffff) {
  case 1:
    GOMP_loop_ull_doacross_static_start
              (param_1,param_2,puVar2[2],(int)puVar2[2] >> 0x1f,param_3,param_4);
    return;
  case 2:
    GOMP_loop_ull_doacross_dynamic_start
              (param_1,param_2,puVar2[2],(int)puVar2[2] >> 0x1f,param_3,param_4);
    return;
  case 3:
    GOMP_loop_ull_doacross_guided_start
              (param_1,param_2,puVar2[2],(int)puVar2[2] >> 0x1f,param_3,param_4);
    return;
  case 4:
    GOMP_loop_ull_doacross_static_start(param_1,param_2,0,0,param_3,param_4);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_loop_ull_static_next @ 0001d160 */

bool GOMP_loop_ull_static_next(void)

{
  int iVar1;
  
  iVar1 = FUN_0001a758();
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_ull_nonmonotonic_dynamic_next @ 0001d170 */

undefined4 GOMP_loop_ull_nonmonotonic_dynamic_next(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001d19c;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001d19c:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  uVar1 = FUN_0001aab0(param_1,param_2);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return uVar1;
  }
  return uVar1;
}



/* FUNCTION GOMP_loop_ull_nonmonotonic_guided_next @ 0001d1e8 */

undefined4 GOMP_loop_ull_nonmonotonic_guided_next(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001d214;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001d214:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  uVar1 = FUN_0001ab28(param_1,param_2);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return uVar1;
  }
  return uVar1;
}



/* FUNCTION GOMP_loop_ull_maybe_nonmonotonic_runtime_next @ 0001d260 */

uint GOMP_loop_ull_maybe_nonmonotonic_runtime_next(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  switch(**(undefined4 **)(iVar2 + 0xc)) {
  case 1:
  case 4:
    iVar2 = FUN_0001a758();
    return (uint)(iVar2 == 0);
  case 2:
    uVar1 = GOMP_loop_ull_nonmonotonic_dynamic_next();
    return uVar1;
  case 3:
    uVar1 = GOMP_loop_ull_nonmonotonic_guided_next();
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION GOMP_loop_ull_start @ 0001d2a0 */

void GOMP_loop_ull_start(uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                        uint param_6,uint param_7,int param_8,undefined4 param_9,undefined4 param_10
                        ,uint param_11,int param_12,undefined4 param_13,undefined4 param_14,
                        int param_15,size_t *param_16)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = param_15;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  if (param_15 == 0) {
    iVar1 = FUN_000253f4(0);
    if (iVar1 != 0) goto LAB_0001d31a;
  }
  else {
    FUN_0002407c();
    iVar1 = FUN_000253f4(0);
    if (iVar1 != 0) {
LAB_0001d31a:
      iVar1 = FUN_0001c0f8(param_9,&param_11);
      uVar7 = param_1 & 1;
      bVar8 = param_4 <= param_6;
      if (param_6 == param_4) {
        bVar8 = param_3 <= param_5;
      }
      piVar4 = *(int **)(iVar5 + 0xc);
      if (bVar8) {
        uVar7 = 0;
      }
      piVar4[2] = param_11;
      piVar4[3] = param_12;
      *piVar4 = iVar1;
      if (uVar7 == 0) {
        uVar7 = (param_1 ^ 1) & 1;
        bVar8 = param_6 <= param_4;
        if (param_4 == param_6) {
          bVar8 = param_5 <= param_3;
        }
        if (bVar8) {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          piVar4[4] = param_5;
          piVar4[5] = param_6;
          piVar4[6] = param_7;
          piVar4[7] = param_8;
          piVar4[0x12] = param_3;
          piVar4[0x13] = param_4;
          piVar4[1] = 0;
          if (iVar1 == 2) {
LAB_0001d436:
            piVar4[2] = (int)((ulonglong)param_11 * (ulonglong)param_7);
            piVar4[3] = (int)((ulonglong)param_11 * (ulonglong)param_7 >> 0x20) +
                        param_7 * param_12 + param_11 * param_8;
          }
          if (param_1 != 0) goto LAB_0001d38e;
        }
        else {
          piVar4[4] = param_3;
          piVar4[5] = param_4;
          piVar4[6] = param_7;
          piVar4[7] = param_8;
          piVar4[0x12] = param_3;
          piVar4[0x13] = param_4;
          piVar4[1] = 0;
          if (iVar1 == 2) goto LAB_0001d436;
        }
        piVar4[1] = 2;
      }
      else {
        piVar4[4] = param_3;
        piVar4[5] = param_4;
        piVar4[6] = param_7;
        piVar4[7] = param_8;
        piVar4[0x12] = param_3;
        piVar4[0x13] = param_4;
        piVar4[1] = 0;
        if (iVar1 == 2) goto LAB_0001d436;
      }
LAB_0001d38e:
      if (iVar6 != 0) {
        GOMP_taskgroup_reduction_register(iVar6);
        *(undefined1 *)(*(int *)(*(int *)(iVar5 + 0x30) + 0x14) + 0x1a) = 1;
        *(int *)(*(int *)(iVar5 + 0xc) + 0x54) = iVar6;
      }
      if (param_16 != (size_t *)0x0) {
        sVar3 = *param_16;
        if (sVar3 < 0x29) {
          pvVar2 = memset((void *)(*(int *)(iVar5 + 0xc) + 0x58),0,sVar3);
          *param_16 = (size_t)pvVar2;
        }
        else {
          iVar6 = *(int *)(iVar5 + 0xc);
          sVar3 = FUN_00019d9c(sVar3);
          *(size_t *)(iVar6 + 0x20) = sVar3;
          *param_16 = sVar3;
        }
      }
      if (*(int *)(iVar5 + 0x10) != 0) {
        piVar4 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar8 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar8);
        *piVar4 = *(int *)(iVar5 + 0xc);
        if (iVar6 != 1) {
          FUN_000266a4();
          GOMP_loop_ull_maybe_nonmonotonic_runtime_next(param_13,param_14);
          return;
        }
      }
      goto LAB_0001d302;
    }
    FUN_00023f58(iVar6,*(undefined4 *)(*(int *)(iVar5 + 0xc) + 0x54));
  }
  if (param_16 != (size_t *)0x0) {
    *param_16 = *(size_t *)(*(int *)(iVar5 + 0xc) + 0x20);
  }
LAB_0001d302:
  GOMP_loop_ull_maybe_nonmonotonic_runtime_next(param_13,param_14);
  return;
}



/* FUNCTION GOMP_loop_ull_doacross_start @ 0001d4a8 */

void GOMP_loop_ull_doacross_start
               (undefined4 param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               int param_9,undefined4 *param_10)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar2 = param_10;
  iVar6 = param_9;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar7 + 0x2c) = 0;
  if (param_9 == 0) {
    iVar6 = FUN_000253f4(0);
    if (iVar6 == 0) goto LAB_0001d58a;
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      puVar8[4] = *(undefined4 *)param_2;
      puVar8[5] = uVar9;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      puVar8[6] = 1;
      puVar8[7] = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,0);
    }
    else {
      uVar9 = *puVar2;
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      *(undefined8 *)(puVar8 + 4) = *param_2;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      puVar8[6] = 1;
      puVar8[7] = 0;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,uVar9);
    }
  }
  else {
    FUN_0002407c();
    iVar3 = FUN_000253f4(0);
    if (iVar3 == 0) {
      FUN_00023f58(iVar6,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x54));
      goto LAB_0001d58a;
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      puVar8[4] = *(undefined4 *)param_2;
      puVar8[5] = uVar9;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      puVar8[6] = 1;
      puVar8[7] = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,0);
    }
    else {
      uVar9 = *puVar2;
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      *(undefined8 *)(puVar8 + 4) = *param_2;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      puVar8[6] = 1;
      puVar8[7] = 0;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,uVar9);
    }
    GOMP_taskgroup_reduction_register(iVar6);
    *(undefined1 *)(*(int *)(*(int *)(iVar7 + 0x30) + 0x14) + 0x1a) = 1;
    *(int *)(*(int *)(iVar7 + 0xc) + 0x54) = iVar6;
  }
  if (*(int *)(iVar7 + 0x10) != 0) {
    piVar5 = (int *)(*(int *)(iVar7 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *(int *)(iVar7 + 0xc);
    if (iVar6 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001d58a:
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(*(int *)(*(int *)(iVar7 + 0xc) + 0x20) + 0x28);
  }
  GOMP_loop_ull_maybe_nonmonotonic_runtime_next(param_7,param_8);
  return;
}



/* FUNCTION GOMP_loop_ull_ordered_static_next @ 0001d6e8 */

bool GOMP_loop_ull_ordered_static_next(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  GOMP_ordered_start();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001d718;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001d718:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = FUN_0001a758(param_1,param_2);
  if (-1 < iVar1) {
    FUN_0001daf0();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return iVar1 == 0;
  }
  return iVar1 == 0;
}



/* FUNCTION GOMP_loop_ull_ordered_dynamic_next @ 0001d770 */

int GOMP_loop_ull_ordered_dynamic_next(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  GOMP_ordered_start();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001d7a0;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001d7a0:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = FUN_0001aab0(param_1,param_2);
  if (iVar1 == 0) {
    FUN_0001d944();
  }
  else {
    FUN_0001d9cc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION GOMP_loop_ull_ordered_guided_next @ 0001d7f8 */

int GOMP_loop_ull_ordered_guided_next(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  GOMP_ordered_start();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001d828;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001d828:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = FUN_0001ab28(param_1,param_2);
  if (iVar1 == 0) {
    FUN_0001d944();
  }
  else {
    FUN_0001d9cc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar3 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
    return iVar1;
  }
  return iVar1;
}



/* FUNCTION GOMP_loop_ull_ordered_runtime_next @ 0001d880 */

void GOMP_loop_ull_ordered_runtime_next(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  switch(**(undefined4 **)(iVar1 + 0xc)) {
  case 1:
  case 4:
    GOMP_loop_ull_ordered_static_next();
    return;
  case 2:
    GOMP_loop_ull_ordered_dynamic_next();
    return;
  case 3:
    GOMP_loop_ull_ordered_guided_next();
    return;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}



/* FUNCTION FUN_0001d8bc @ 0001d8bc */

void FUN_0001d8bc(void)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = *(uint **)(iVar4 + 8);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  uVar6 = *puVar2;
  if (uVar6 != 1) {
    iVar5 = *(int *)(iVar4 + 0xc);
    uVar3 = *(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x24);
    if (uVar6 <= uVar3) {
      uVar3 = uVar3 - uVar6;
    }
    iVar7 = *(int *)(iVar4 + 0x14);
    *(int *)(*(int *)(iVar5 + 0x20) + uVar3 * 4) = iVar7;
    iVar4 = *(int *)(iVar5 + 0x24);
    *(int *)(iVar5 + 0x24) = iVar4 + 1;
    if (iVar4 == 0) {
      puVar2 = *(uint **)(puVar2[0xd] + iVar7 * 4);
      uVar6 = *puVar2;
      do {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(puVar2);
        uVar3 = *puVar2;
        bVar8 = uVar3 != uVar6;
        if (!bVar8) {
          bVar1 = (bool)hasExclusiveAccess(puVar2);
          iVar7 = 1;
          if (bVar1) {
            iVar7 = 0;
            *puVar2 = uVar6 + 1 & 0x7fffffff;
          }
        }
        uVar6 = uVar3;
      } while (bVar8 || iVar7 != 0);
      if ((int)uVar3 < 0) {
        FUN_00025f08();
        return;
      }
    }
  }
  return;
}



/* FUNCTION FUN_0001d944 @ 0001d944 */

void FUN_0001d944(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar4 = *(int **)(iVar6 + 8);
  if ((piVar4 == (int *)0x0) || (iVar2 = *piVar4, iVar2 == 1)) {
    return;
  }
  iVar7 = *(int *)(iVar6 + 0xc);
  *(undefined4 *)(iVar7 + 0x28) = 0xffffffff;
  iVar6 = *(int *)(iVar7 + 0x24) + -1;
  *(int *)(iVar7 + 0x24) = iVar6;
  if (iVar6 != 0) {
    iVar9 = *(int *)(iVar7 + 0x20);
    iVar6 = *(int *)(iVar7 + 0x2c) + 1;
    if (iVar2 == iVar6) {
      iVar6 = 0;
      iVar2 = iVar6;
    }
    else {
      iVar2 = iVar6 * 4;
    }
    *(int *)(iVar7 + 0x2c) = iVar6;
    puVar3 = *(uint **)(piVar4[0xd] + *(int *)(iVar9 + iVar2) * 4);
    uVar8 = *puVar3;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar3);
      uVar5 = *puVar3;
      bVar10 = uVar5 != uVar8;
      if (!bVar10) {
        bVar1 = (bool)hasExclusiveAccess(puVar3);
        iVar9 = 1;
        if (bVar1) {
          iVar9 = 0;
          *puVar3 = uVar8 + 1 & 0x7fffffff;
        }
      }
      uVar8 = uVar5;
    } while (bVar10 || iVar9 != 0);
    if ((int)uVar5 < 0) {
      FUN_00025f08();
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0001d9cc @ 0001d9cc */

void FUN_0001d9cc(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar5 = *(uint **)(iVar3 + 8);
  if ((puVar5 == (uint *)0x0) || (uVar2 = *puVar5, uVar2 == 1)) {
    return;
  }
  iVar6 = *(int *)(iVar3 + 0xc);
  uVar7 = *(uint *)(iVar6 + 0x24);
  *(undefined4 *)(iVar6 + 0x28) = 0xffffffff;
  if (uVar7 == 1) {
    puVar5 = *(uint **)(puVar5[0xd] + *(int *)(iVar3 + 0x14) * 4);
    bVar9 = true;
    uVar2 = *puVar5;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar5);
      uVar4 = *puVar5;
      bVar10 = uVar4 == uVar2;
      if (bVar10) {
        bVar1 = (bool)hasExclusiveAccess(puVar5);
        bVar9 = true;
        if (bVar1) {
          bVar9 = false;
          *puVar5 = uVar2 + 1 & 0x7fffffff;
        }
      }
      uVar2 = uVar4;
    } while (!bVar10 || bVar9);
  }
  else {
    if (uVar7 < uVar2) {
      uVar7 = uVar7 + *(int *)(iVar6 + 0x2c);
      piVar8 = *(int **)(iVar6 + 0x20);
      if (uVar2 <= uVar7) {
        uVar7 = uVar7 - uVar2;
      }
      piVar8[uVar7] = *(int *)(iVar3 + 0x14);
      uVar2 = *puVar5;
    }
    else {
      piVar8 = *(int **)(iVar6 + 0x20);
    }
    uVar4 = *(int *)(iVar6 + 0x2c) + 1;
    if (uVar2 == uVar4) {
      uVar4 = 0;
    }
    else {
      piVar8 = piVar8 + uVar4;
    }
    *(uint *)(iVar6 + 0x2c) = uVar4;
    puVar5 = *(uint **)(puVar5[0xd] + *piVar8 * 4);
    uVar2 = *puVar5;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar5);
      uVar4 = *puVar5;
      bVar9 = uVar4 != uVar2;
      if (!bVar9) {
        bVar10 = (bool)hasExclusiveAccess(puVar5);
        uVar7 = 1;
        if (bVar10) {
          uVar7 = 0;
          *puVar5 = uVar2 + 1 & 0x7fffffff;
        }
      }
      uVar2 = uVar4;
    } while (bVar9 || uVar7 != 0);
  }
  if ((int)uVar4 < 0) {
    FUN_00025f08();
    return;
  }
  return;
}



/* FUNCTION FUN_0001daa8 @ 0001daa8 */

void FUN_0001daa8(void)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_r12;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar4 + 8);
  if ((piVar5 != (int *)0x0) && (*piVar5 != 1)) {
    puVar2 = *(uint **)piVar5[0xd];
    uVar6 = *puVar2;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar2);
      uVar3 = *puVar2;
      bVar7 = uVar3 != uVar6;
      if (!bVar7) {
        bVar1 = (bool)hasExclusiveAccess(puVar2);
        in_r12 = 1;
        if (bVar1) {
          in_r12 = 0;
          *puVar2 = uVar6 + 1 & 0x7fffffff;
        }
      }
      uVar6 = uVar3;
    } while (bVar7 || in_r12 != 0);
    if ((int)uVar3 < 0) {
      FUN_00025f08();
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0001daf0 @ 0001daf0 */

void FUN_0001daf0(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar4 = *(int **)(iVar6 + 8);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar9 = *piVar4;
  if (iVar9 != 1) {
    iVar2 = *(int *)(iVar6 + 0xc);
    iVar7 = *(int *)(iVar6 + 0x14) + 1;
    *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
    bVar10 = iVar9 != iVar7;
    iVar9 = piVar4[0xd];
    if (bVar10) {
      iVar6 = iVar7 * 4;
    }
    if (!bVar10) {
      iVar6 = 0;
    }
    puVar3 = *(uint **)(iVar9 + iVar6);
    if (!bVar10) {
      iVar7 = iVar6;
    }
    **(int **)(iVar2 + 0x20) = iVar7;
    uVar8 = *puVar3;
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar3);
      uVar5 = *puVar3;
      bVar10 = uVar5 != uVar8;
      if (!bVar10) {
        bVar1 = (bool)hasExclusiveAccess(puVar3);
        iVar9 = 1;
        if (bVar1) {
          iVar9 = 0;
          *puVar3 = uVar8 + 1 & 0x7fffffff;
        }
      }
      uVar8 = uVar5;
    } while (bVar10 || iVar9 != 0);
    if ((int)uVar5 < 0) {
      FUN_00025f08();
      return;
    }
  }
  return;
}



/* FUNCTION GOMP_ordered_start @ 0001db74 */

void GOMP_ordered_start(void)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)(iVar6 + 8);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 1)) {
    iVar7 = *(int *)(iVar6 + 0xc);
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar7 + 0x28) != *(int *)(iVar6 + 0x14)) {
      puVar2 = *(uint **)(piVar3[0xd] + *(int *)(iVar6 + 0x14) * 4);
      uVar4 = *puVar2;
      do {
        if ((uVar4 & 0x7fffffff) == 0) {
          FUN_00025cb4();
          break;
        }
        ExclusiveAccess(puVar2);
        uVar5 = *puVar2;
        bVar1 = false;
        if (uVar5 == uVar4) {
          bVar1 = (bool)hasExclusiveAccess(puVar2);
          if (bVar1) {
            *puVar2 = uVar4 - 1;
          }
          DataMemoryBarrier(0x1b);
        }
        uVar4 = uVar5;
      } while (!bVar1);
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar6 + 0x14);
      return;
    }
  }
  return;
}



/* FUNCTION GOMP_ordered_end @ 0001dbfc */

void GOMP_ordered_end(void)

{
  return;
}



/* FUNCTION FUN_0001dc00 @ 0001dc00 */

void FUN_0001dc00(int param_1,int *param_2,int param_3,size_t param_4)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar14;
  int aiStack_d0 [6];
  int local_b8;
  size_t local_b4;
  size_t local_b0;
  int local_ac;
  int local_a8 [33];
  
  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar13 = *(int **)(iVar9 + 0xc);
  local_b8 = param_3;
  if ((*(int **)(iVar9 + 8) == (int *)0x0) || (iVar9 = **(int **)(iVar9 + 8), iVar9 == 1)) {
LAB_0001dc6a:
    if (param_4 == 0) {
      piVar13[8] = 0;
      return;
    }
    iVar9 = FUN_00019d9c(param_4 + 0x30);
    *(int *)(iVar9 + 0x28) = iVar9 + 0x30;
    piVar13[8] = iVar9;
    return;
  }
  uVar10 = 0;
  piVar1 = param_2 + -1;
  iVar5 = 0;
  if (param_1 == 0) {
    iVar5 = *piVar13;
    uVar10 = 0;
    if (iVar5 != 1) {
LAB_0001dc96:
      if (iVar5 == 3) {
        iVar9 = *param_2;
      }
      else {
        local_b4 = param_4;
        iVar9 = FUN_0002fc08(*param_2 + -1,param_3);
        iVar9 = iVar9 + 1;
        param_4 = local_b4;
      }
      goto LAB_0001dcb2;
    }
  }
  else {
    do {
      piVar1 = piVar1 + 1;
      iVar11 = *piVar1;
      if (iVar11 == 0) goto LAB_0001dc6a;
      if (uVar10 < 0x21) {
        iVar8 = 1;
        if (iVar11 != 1) {
          iVar8 = 0x20 - LZCOUNT(iVar11 + -1);
        }
        uVar10 = uVar10 + iVar8;
        if (uVar10 < 0x21) {
          local_a8[iVar5] = iVar8;
        }
        else {
          uVar10 = 0x21;
        }
      }
      iVar5 = iVar5 + 1;
    } while (param_1 != iVar5);
    iVar5 = *piVar13;
    if (iVar5 != 1) goto LAB_0001dc96;
LAB_0001dcb2:
    if (0x20 < uVar10) {
      local_ac = 0x6f;
      uVar12 = param_1 * 4 + 0x3fU & 0xffffffc0;
      iVar5 = 0;
      goto LAB_0001dcc8;
    }
  }
  iVar5 = param_1 * 4;
  uVar12 = 0x40;
  local_ac = iVar5 + 0x6f;
LAB_0001dcc8:
  local_b4 = uVar12 * iVar9;
  local_b0 = param_4;
  piVar1 = (int *)FUN_00019d80(param_4 + 0x6f + iVar5 + local_b4);
  uVar2 = local_ac + (int)piVar1 & 0xffffffc0;
  piVar1[5] = uVar2;
  piVar1[2] = uVar12;
  piVar1[3] = param_1;
  *piVar1 = local_b8;
  *(undefined1 *)(piVar1 + 4) = 0;
  if (local_b0 == 0) {
    piVar1[10] = 0;
  }
  else {
    pvVar3 = (void *)(uVar2 + local_b4);
    piVar1[10] = (int)pvVar3;
    memset(pvVar3,0,local_b0);
  }
  if (uVar10 < 0x21) {
    *(undefined1 *)(piVar1 + 4) = 1;
    if (param_1 != 0) {
      iVar5 = 0;
      piVar7 = piVar1 + param_1 + 0xb;
      piVar4 = aiStack_d0 + param_1 + 10;
      do {
        piVar7 = piVar7 + -1;
        *piVar7 = iVar5;
        piVar4 = piVar4 + -1;
        iVar5 = iVar5 + *piVar4;
      } while (piVar1 + 0xb != piVar7);
    }
    if (iVar9 != 0) {
      puVar6 = (undefined4 *)piVar1[5];
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        *puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + uVar12);
      } while (iVar9 != iVar5);
    }
  }
  else {
    iVar5 = 0;
    iVar11 = 0;
    if (iVar9 != 0) {
      do {
        iVar11 = iVar11 + 1;
        pvVar3 = (void *)(piVar1[5] + iVar5);
        iVar5 = iVar5 + uVar12;
        memset(pvVar3,0,param_1 * 4);
      } while (iVar9 != iVar11);
    }
  }
  if (*piVar13 == 1 && local_b8 == 0) {
    uVar14 = FUN_0002fbec(*param_2,iVar9);
    iVar9 = (int)((ulonglong)uVar14 >> 0x20);
    piVar1[6] = iVar9;
    *piVar1 = (int)uVar14;
    piVar1[8] = (int)uVar14 * iVar9 + iVar9;
  }
  piVar13[8] = (int)piVar1;
  return;
}



/* FUNCTION GOMP_doacross_post @ 0001ddc0 */

void GOMP_doacross_post(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar7 = (undefined4 *)(*(int **)(iVar3 + 0xc))[8];
  if ((puVar7 == (undefined4 *)0x0) || (iVar8 = puVar7[5], iVar8 == 0)) {
    DataMemoryBarrier(0x1b);
    return;
  }
  iVar5 = **(int **)(iVar3 + 0xc);
  if (iVar5 == 1) {
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  else if (iVar5 == 3) {
    iVar3 = *param_1;
  }
  else {
    iVar3 = FUN_0002fc08(*param_1,*puVar7,iVar3,iVar5,param_4);
  }
  iVar3 = puVar7[2] * iVar3;
  if (*(char *)(puVar7 + 4) == '\0') {
    DataMemoryBarrier(0x1b);
    iVar5 = puVar7[3];
    if (iVar5 != 0) {
      piVar1 = param_1 + iVar5;
      piVar6 = (int *)(iVar8 + iVar3 + (iVar5 + -1) * 4);
      do {
        piVar1 = piVar1 + -1;
        if (*piVar1 + 1 != *piVar6) {
          DataMemoryBarrier(0x1b);
          *piVar6 = *piVar1 + 1;
        }
        piVar6 = piVar6 + -1;
      } while (piVar1 != param_1);
      return;
    }
  }
  else {
    uVar4 = *param_1 << (puVar7[0xb] & 0xff);
    if (1 < (uint)puVar7[3]) {
      puVar2 = puVar7 + 0xb;
      piVar1 = param_1 + 1;
      do {
        piVar6 = piVar1 + 1;
        puVar2 = puVar2 + 1;
        uVar4 = uVar4 | *piVar1 << (*puVar2 & 0xff);
        piVar1 = piVar6;
      } while (param_1 + puVar7[3] != piVar6);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar8 + iVar3) != uVar4 + 1) {
      *(uint *)(iVar8 + iVar3) = uVar4 + 1;
    }
  }
  return;
}



/* FUNCTION GOMP_doacross_wait @ 0001de88 */

void GOMP_doacross_wait(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r1;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_2c;
  int local_c [3];
  
  local_c[2] = param_4;
  local_c[1] = param_3;
  local_c[0] = param_2;
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar6 = *(int **)(iVar8 + 0xc);
  piVar7 = (int *)piVar6[8];
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[5], iVar10 != 0)) {
    if (*piVar6 == 1) {
      if (piVar6[2] == 0) {
        if (param_1 < piVar7[8]) {
          iVar8 = FUN_0002fc08(param_1,*piVar7 + 1);
        }
        else {
          iVar8 = FUN_0002fc08(param_1 - piVar7[8],*piVar7);
          iVar8 = piVar7[6] + iVar8;
        }
      }
      else {
        uVar1 = FUN_0002fc08(param_1);
        FUN_0002fbec(uVar1,**(undefined4 **)(iVar8 + 8));
        iVar8 = extraout_r1;
      }
    }
    else if (*piVar6 == 3) {
      iVar8 = param_1;
    }
    else {
      iVar8 = FUN_0002fc08(param_1,*piVar7);
    }
    puVar9 = (uint *)(iVar10 + piVar7[2] * iVar8);
    if ((char)piVar7[4] == '\0') {
      do {
        uVar4 = piVar7[3];
        uVar2 = uVar4;
        if (uVar4 != 0) {
          uVar2 = 0;
          puVar5 = puVar9;
          local_2c = local_c;
          while( true ) {
            iVar8 = param_1;
            if (uVar2 != 0) {
              iVar8 = *local_2c;
              local_2c = local_2c + 1;
            }
            uVar3 = *puVar5;
            puVar5 = puVar5 + 1;
            if (iVar8 + 1U < uVar3) break;
            if ((uVar3 < iVar8 + 1U) || (uVar2 = uVar2 + 1, uVar4 <= uVar2)) goto LAB_0001df96;
          }
          uVar2 = uVar4;
        }
LAB_0001df96:
      } while (uVar4 != uVar2);
    }
    else {
      uVar2 = param_1 << (piVar7[0xb] & 0xffU);
      if (1 < (uint)piVar7[3]) {
        puVar5 = (uint *)(piVar7 + 0xb);
        uVar4 = 1;
        piVar6 = local_c;
        do {
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 1;
          uVar2 = uVar2 | *piVar6 << (*puVar5 & 0xff);
          piVar6 = piVar6 + 1;
        } while (piVar7[3] != uVar4);
      }
      uVar4 = *(uint *)(iVar10 + piVar7[2] * iVar8);
      DataMemoryBarrier(0x1b);
      while (uVar4 <= uVar2) {
        uVar4 = *puVar9;
      }
    }
  }
  DataMemoryBarrier(0x1b);
  return;
}



/* FUNCTION FUN_0001dfb8 @ 0001dfb8 */

void FUN_0001dfb8(int param_1,int *param_2,int param_3,int param_4,size_t param_5)

{
  longlong lVar1;
  longlong *plVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint extraout_r2;
  int iVar8;
  uint uVar9;
  int extraout_r3;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar15;
  int aiStack_d0 [7];
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8 [33];
  
  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar12 = *(int **)(iVar10 + 0xc);
  local_b4 = param_3;
  local_b0 = param_4;
  if ((*(int **)(iVar10 + 8) == (int *)0x0) || (iVar10 = **(int **)(iVar10 + 8), iVar10 == 1)) {
LAB_0001e03c:
    if (param_5 == 0) {
      piVar12[8] = 0;
      return;
    }
    iVar10 = FUN_00019d9c(param_5 + 0x30);
    *(int *)(iVar10 + 0x28) = iVar10 + 0x30;
    piVar12[8] = iVar10;
    return;
  }
  uVar11 = 0;
  iVar8 = 0;
  piVar5 = param_2 + -2;
  if (param_1 == 0) {
    iVar8 = *piVar12;
    uVar11 = 0;
    if (iVar8 != 1) {
LAB_0001e06c:
      if (iVar8 == 3) {
        iVar10 = *param_2;
      }
      else {
        iVar10 = FUN_0002feb8(*param_2 + -1,param_2[1] + -1 + (uint)(*param_2 != 0),param_3,param_4)
        ;
        iVar10 = iVar10 + 1;
      }
      goto LAB_0001e08c;
    }
  }
  else {
    do {
      iVar14 = piVar5[2];
      iVar4 = piVar5[3];
      if (iVar14 == 0 && iVar4 == 0) goto LAB_0001e03c;
      if (uVar11 != 0x21) {
        if (iVar4 == 0 && iVar14 == 1) {
          iVar14 = 1;
        }
        else {
          iVar4 = iVar4 + -1 + (uint)(iVar14 != 0);
          if (iVar4 == 0) {
            iVar14 = LZCOUNT(iVar14 + -1) + 0x20;
          }
          else {
            iVar14 = LZCOUNT(iVar4);
          }
          iVar14 = 0x40 - iVar14;
        }
        uVar11 = uVar11 + iVar14;
        if (uVar11 < 0x21) {
          local_a8[iVar8] = iVar14;
        }
        else {
          uVar11 = 0x21;
        }
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 2;
    } while (param_1 != iVar8);
    iVar8 = *piVar12;
    if (iVar8 != 1) goto LAB_0001e06c;
LAB_0001e08c:
    if (uVar11 == 0x21) {
      local_ac = 0x6f;
      uVar13 = param_1 * 8 + 0x3fU & 0xffffffc0;
      goto LAB_0001e09e;
    }
  }
  uVar13 = 0x40;
  local_ac = param_1 * 4 + 0x6f;
LAB_0001e09e:
  plVar2 = (longlong *)FUN_00019d80(uVar13 * iVar10 + local_ac);
  *(int *)plVar2 = local_b4;
  uVar9 = local_ac + (int)plVar2 & 0xffffffc0;
  *(uint *)((int)plVar2 + 0x14) = uVar9;
  *(int *)((int)plVar2 + 0xc) = param_1;
  *(int *)((int)plVar2 + 4) = local_b0;
  *(uint *)(plVar2 + 1) = uVar13;
  *(undefined1 *)(plVar2 + 2) = 0;
  *(undefined4 *)(plVar2 + 4) = 0;
  if (param_5 == 0) {
    *(undefined4 *)(plVar2 + 5) = 0;
  }
  else {
    pvVar3 = (void *)(uVar9 + uVar13 * iVar10);
    *(void **)(plVar2 + 5) = pvVar3;
    memset(pvVar3,0,param_5);
  }
  if (uVar11 == 0x21) {
    iVar8 = 0;
    iVar14 = 0;
    if (iVar10 != 0) {
      do {
        iVar14 = iVar14 + 1;
        pvVar3 = (void *)(*(int *)((int)plVar2 + 0x14) + iVar8);
        iVar8 = iVar8 + uVar13;
        memset(pvVar3,0,param_1 << 2);
      } while (iVar10 != iVar14);
    }
  }
  else {
    *(undefined1 *)(plVar2 + 2) = 1;
    if (param_1 != 0) {
      iVar8 = 0;
      piVar5 = (int *)((int)plVar2 + (param_1 + 0xb) * 4);
      piVar6 = aiStack_d0 + param_1 + 10;
      do {
        piVar5 = piVar5 + -1;
        *piVar5 = iVar8;
        piVar6 = piVar6 + -1;
        iVar8 = iVar8 + *piVar6;
      } while ((int *)((int)plVar2 + 0x2c) != piVar5);
    }
    if (iVar10 != 0) {
      puVar7 = *(undefined4 **)((int)plVar2 + 0x14);
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        *puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + uVar13);
      } while (iVar10 != iVar8);
    }
  }
  if (*piVar12 == 1 && (local_b4 == 0 && local_b0 == 0)) {
    lVar15 = FUN_0002feb8(*param_2,param_2[1],iVar10,0);
    lVar1 = (lVar15 + 1U & 0xffffffff) * (ulonglong)extraout_r2;
    *(uint *)(plVar2 + 3) = extraout_r2;
    *plVar2 = lVar15;
    *(int *)(plVar2 + 4) = (int)lVar1;
    *(uint *)((int)plVar2 + 0x24) =
         (int)((ulonglong)lVar1 >> 0x20) +
         extraout_r2 * (int)(lVar15 + 1U >> 0x20) + (int)lVar15 * extraout_r3 + extraout_r3;
  }
  piVar12[8] = (int)plVar2;
  return;
}



/* FUNCTION GOMP_doacross_ull_post @ 0001e1ac */

void GOMP_doacross_ull_post(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar13;
  undefined8 in_d17;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar12 = (undefined4 *)(*(int **)(iVar5 + 0xc))[8];
  if ((puVar12 == (undefined4 *)0x0) || (iVar9 = puVar12[5], iVar9 == 0)) {
    DataMemoryBarrier(0x1b);
    return;
  }
  iVar6 = **(int **)(iVar5 + 0xc);
  if (iVar6 == 1) {
    uVar3 = *(uint *)(iVar5 + 0x14);
  }
  else if (iVar6 == 3) {
    uVar3 = *param_1;
  }
  else {
    uVar3 = FUN_0002feb8(*param_1,param_1[1],*puVar12,puVar12[1],param_4);
  }
  if (*(char *)(puVar12 + 4) == '\0') {
    DataMemoryBarrier(0x1b);
    iVar5 = puVar12[3];
    if (iVar5 != 0) {
      piVar4 = (int *)(puVar12[2] * uVar3 + (iVar5 + -1) * 8 + 4 + puVar12[5]);
      puVar2 = param_1 + iVar5 * 2;
      do {
        puVar1 = puVar2 + -2;
        iVar5 = *puVar1 + 1;
        iVar9 = puVar2[-1] + (uint)(0xfffffffe < *puVar1);
        if (*piVar4 != iVar5) {
          DataMemoryBarrier(0x1b);
          *piVar4 = iVar5;
        }
        if (piVar4[-1] != iVar9) {
          DataMemoryBarrier(0x1b);
          piVar4[-1] = iVar9;
        }
        piVar4 = piVar4 + -2;
        puVar2 = puVar1;
      } while (puVar1 != param_1);
    }
  }
  else {
    uVar7 = puVar12[0xb];
    uVar10 = (uint)*(undefined8 *)param_1;
    uVar11 = (int)((ulonglong)*(undefined8 *)param_1 >> 0x20) << (uVar7 & 0xff) |
             uVar10 << (uVar7 - 0x20 & 0xff) | uVar10 >> (0x20 - uVar7 & 0xff);
    uVar10 = uVar10 << (uVar7 & 0xff);
    if (1 < (uint)puVar12[3]) {
      puVar8 = puVar12 + 0xb;
      puVar2 = param_1 + 2;
      do {
        uVar13 = *(undefined8 *)puVar2;
        puVar2 = puVar2 + 2;
        puVar8 = puVar8 + 1;
        in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*puVar8);
        uVar13 = VectorShiftLeft(uVar13,in_d17,8,1);
        uVar10 = (uint)uVar13 | uVar10;
        uVar11 = (uint)((ulonglong)uVar13 >> 0x20) | uVar11;
      } while (param_1 + puVar12[3] * 2 != puVar2);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (uVar11 + (0xfffffffe < uVar10) != 0 || *(int *)(iVar9 + puVar12[2] * uVar3) != uVar10 + 1) {
      *(uint *)(iVar9 + puVar12[2] * uVar3) = uVar10 + 1;
    }
  }
  return;
}



/* FUNCTION GOMP_doacross_ull_wait @ 0001e2f0 */

void GOMP_doacross_ull_wait(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 in_d17;
  undefined8 uVar13;
  uint *local_34;
  uint local_8;
  undefined4 uStack_4;
  
  iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar11 + 0xc);
  puVar8 = (uint *)piVar5[8];
  if ((puVar8 != (uint *)0x0) && (uVar10 = puVar8[5], uVar10 != 0)) {
    local_8 = param_3;
    uStack_4 = param_4;
    if (*piVar5 == 1) {
      if (piVar5[2] == 0 && piVar5[3] == 0) {
        uVar1 = puVar8[8];
        uVar6 = puVar8[9];
        bVar12 = uVar6 <= param_2;
        if (param_2 == uVar6) {
          bVar12 = uVar1 <= param_1;
        }
        if (bVar12) {
          iVar11 = FUN_0002feb8(param_1 - uVar1,(param_2 - uVar6) - (uint)(param_1 < uVar1),*puVar8,
                                puVar8[1]);
          uVar1 = puVar8[6] + iVar11;
        }
        else {
          uVar1 = FUN_0002feb8(param_1,param_2,*puVar8 + 1,puVar8[1] + (uint)(0xfffffffe < *puVar8))
          ;
        }
      }
      else {
        uVar13 = FUN_0002feb8(param_1,param_2);
        FUN_0002feb8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),**(undefined4 **)(iVar11 + 8),0);
        uVar1 = extraout_r2;
      }
    }
    else if (*piVar5 == 3) {
      uVar1 = param_1;
    }
    else {
      uVar1 = FUN_0002feb8(param_1,param_2,*puVar8,puVar8[1]);
    }
    if ((char)puVar8[4] == '\0') {
      do {
        uVar7 = puVar8[3];
        uVar6 = uVar7;
        if (uVar7 != 0) {
          uVar6 = 0;
          puVar4 = (uint *)(puVar8[2] * uVar1 + uVar10);
          local_34 = &local_8;
          while( true ) {
            uVar3 = param_2 + (0xfffffffe < param_1);
            uVar2 = param_1;
            if (uVar6 != 0) {
              uVar2 = *local_34;
              uVar3 = local_34[1] + (uint)(0xfffffffe < uVar2);
              local_34 = local_34 + 2;
            }
            if (uVar3 < *puVar4) break;
            if (*puVar4 < uVar3) goto LAB_0001e466;
            puVar9 = puVar4 + 1;
            puVar4 = puVar4 + 2;
            if (uVar2 + 1 < *puVar9) break;
            if ((*puVar9 < uVar2 + 1) || (uVar6 = uVar6 + 1, uVar7 <= uVar6)) goto LAB_0001e466;
          }
          uVar6 = uVar7;
        }
LAB_0001e466:
      } while (uVar6 != uVar7);
    }
    else {
      uVar6 = puVar8[0xb];
      uVar7 = param_2 << (uVar6 & 0xff) | param_1 << (uVar6 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar6 & 0xff);
      param_1 = param_1 << (uVar6 & 0xff);
      puVar4 = &local_8;
      if (1 < puVar8[3]) {
        puVar9 = puVar8 + 0xb;
        uVar6 = 1;
        do {
          puVar9 = puVar9 + 1;
          uVar6 = uVar6 + 1;
          in_d17 = CONCAT44((int)((ulonglong)in_d17 >> 0x20),*puVar9);
          uVar13 = *(undefined8 *)puVar4;
          puVar4 = puVar4 + 2;
          uVar13 = VectorShiftLeft(uVar13,in_d17,8,1);
          param_1 = (uint)uVar13 | param_1;
          uVar7 = (uint)((ulonglong)uVar13 >> 0x20) | uVar7;
        } while (uVar6 != puVar8[3]);
      }
      DataMemoryBarrier(0x1b);
      if (uVar7 != 0 || *(uint *)(uVar10 + puVar8[2] * uVar1) <= param_1) {
        do {
        } while (*(uint *)(uVar10 + puVar8[2] * uVar1) <= param_1);
      }
    }
  }
  DataMemoryBarrier(0x1b);
  return;
}



/* FUNCTION FUN_0001e4f4 @ 0001e4f4 */

uint FUN_0001e4f4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar5 + 0x30) == 0) {
    puVar4 = &DAT_000421d0;
  }
  else {
    puVar4 = (uint *)(*(int *)(iVar5 + 0x30) + 0x48);
  }
  if ((param_1 != 1) &&
     (((*(uint *)(iVar5 + 0x1c) == 0 || (*(char *)((int)puVar4 + 0x15) != '\0')) &&
      (*(uint *)(iVar5 + 0x1c) < DAT_000421ec)))) {
    if (param_1 == 0) {
      param_1 = *puVar4;
    }
    if ((char)puVar4[5] != '\0') {
      uVar3 = FUN_00025c40();
      if (uVar3 <= param_1) {
        param_1 = uVar3;
      }
      if (param_2 != 0 && param_2 < param_1) {
        param_1 = param_2;
      }
    }
    uVar3 = puVar4[4];
    if (uVar3 == 0xffffffff) {
      return param_1;
    }
    if (param_1 != 1) {
      iVar7 = *(int *)(iVar5 + 0x3c);
      if (*(int *)(iVar5 + 8) == 0) {
        if (uVar3 <= param_1) {
          param_1 = uVar3;
        }
        if (iVar7 == 0) {
          return param_1;
        }
        *(uint *)(iVar7 + 0x10) = param_1;
        return param_1;
      }
      piVar6 = (int *)(iVar7 + 0x10);
      if (iVar7 == 0) {
        if (param_1 < uVar3) {
          return param_1;
        }
        return uVar3;
      }
      do {
        iVar5 = *(int *)(iVar7 + 0x10);
        DataMemoryBarrier(0x1b);
        uVar3 = (1 - iVar5) + uVar3;
        if (param_1 <= uVar3) {
          uVar3 = param_1;
        }
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          if (iVar2 != iVar5) goto LAB_0001e588;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1 + uVar3;
LAB_0001e588:
        DataMemoryBarrier(0x1b);
        if (iVar2 == iVar5) {
          return uVar3;
        }
        uVar3 = puVar4[4];
      } while( true );
    }
  }
  return 1;
}



/* FUNCTION GOMP_parallel_start @ 0001e5e4 */

void GOMP_parallel_start(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0001e4f4(param_3,0);
  uVar2 = FUN_000242b4();
  FUN_000243c0(param_1,param_2,uVar1,0,uVar2,0);
  return;
}



/* FUNCTION GOMP_parallel_end @ 0001e610 */

void GOMP_parallel_end(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = DAT_000421e0;
  if (*(int *)(iVar4 + 0x30) != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 0x30) + 0x58);
  }
  if ((iVar2 == -1) || (*(uint **)(iVar4 + 8) == (uint *)0x0)) {
    FUN_00025010();
    return;
  }
  uVar5 = **(uint **)(iVar4 + 8);
  FUN_00025010();
  if (1 < uVar5) {
    if (*(int *)(iVar4 + 8) == 0) {
      *(undefined4 *)(*(int *)(iVar4 + 0x3c) + 0x10) = 1;
      return;
    }
    DataMemoryBarrier(0x1b);
    piVar3 = (int *)(*(int *)(iVar4 + 0x3c) + 0x10);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + (1 - uVar5);
    DataMemoryBarrier(0x1b);
  }
  return;
}



/* FUNCTION GOMP_parallel @ 0001e6b0 */

void GOMP_parallel(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0001e4f4(param_3,0);
  uVar2 = FUN_000242b4();
  FUN_000243c0(param_1,param_2,uVar1,param_4,uVar2,0);
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}



/* FUNCTION GOMP_parallel_reductions @ 0001e6e8 */

undefined4
GOMP_parallel_reductions(code *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__ptr;
  undefined4 uVar2;
  
  uVar1 = FUN_0001e4f4(param_3,0);
  __ptr = (void *)FUN_00023eb0(*param_2,uVar1);
  uVar2 = FUN_000242b4(uVar1);
  FUN_000243c0(param_1,param_2,uVar1,param_4,uVar2,__ptr);
  (*param_1)(param_2);
  GOMP_parallel_end();
  free(__ptr);
  return uVar1;
}



/* FUNCTION GOMP_cancellation_point @ 0001e734 */

uint GOMP_cancellation_point(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_000423bc == '\0') {
    return 0;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *(uint *)(iVar2 + 8);
  if ((param_1 & 6) == 0) {
    if (((int)(param_1 << 0x1c) < 0) &&
       (piVar3 = *(int **)(*(int *)(iVar2 + 0x30) + 0x14), piVar3 != (int *)0x0)) {
      if (*(byte *)((int)piVar3 + 0x19) != 0) {
        return (uint)*(byte *)((int)piVar3 + 0x19);
      }
      if (((*(char *)((int)piVar3 + 0x1a) != '\0') && (*piVar3 != 0)) &&
         (uVar1 = (uint)*(byte *)(*piVar3 + 0x19), uVar1 != 0)) {
        return uVar1;
      }
    }
    if (uVar4 != 0) {
      return (*(uint *)(uVar4 + 0x84) & 7) >> 2;
    }
  }
  else if (uVar4 != 0) {
    return (uint)(*(int *)(uVar4 + 0x520) != 0);
  }
  return uVar4;
}



/* FUNCTION GOMP_cancel @ 0001e748 */

uint GOMP_cancel(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_000423bc == '\0') {
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar5 = *(uint *)(iVar2 + 8);
    if ((param_1 & 6) == 0) {
      if (((int)(param_1 << 0x1c) < 0) &&
         (piVar6 = *(int **)(*(int *)(iVar2 + 0x30) + 0x14), piVar6 != (int *)0x0)) {
        if (*(byte *)((int)piVar6 + 0x19) != 0) {
          return (uint)*(byte *)((int)piVar6 + 0x19);
        }
        if (((*(char *)((int)piVar6 + 0x1a) != '\0') && (*piVar6 != 0)) &&
           (uVar1 = (uint)*(byte *)(*piVar6 + 0x19), uVar1 != 0)) {
          return uVar1;
        }
      }
      if (uVar5 != 0) {
        return (*(uint *)(uVar5 + 0x84) & 7) >> 2;
      }
    }
    else if (uVar5 != 0) {
      return (uint)(*(int *)(uVar5 + 0x520) != 0);
    }
    return uVar5;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar4 + 8);
  if ((param_1 & 6) == 0) {
    if ((int)(param_1 << 0x1c) < 0) {
      piVar6 = *(int **)(*(int *)(iVar4 + 0x30) + 0x14);
      if (piVar6 != (int *)0x0) {
        if ((*(char *)((int)piVar6 + 0x1a) != '\0') && ((int *)*piVar6 != (int *)0x0)) {
          piVar6 = (int *)*piVar6;
        }
        if (*(char *)((int)piVar6 + 0x19) == '\0') {
          piVar3 = (int *)(iVar2 + 0x500);
          do {
            ExclusiveAccess(piVar3);
            bVar7 = *piVar3 == 0;
            if (!bVar7) goto LAB_0001e7ae;
            bVar7 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar7);
          *piVar3 = 1;
          DataMemoryBarrier(0x1b);
          bVar7 = true;
LAB_0001e7ae:
          if (!bVar7) {
            FUN_000258e4();
          }
          *(undefined1 *)((int)piVar6 + 0x19) = 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar7 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar7);
          *piVar3 = 0;
          if (iVar2 < 0) {
            FUN_00025a80();
            return param_2;
          }
        }
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x524) = 1;
      FUN_000264fc();
    }
  }
  else if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x520) = 1;
    return param_2;
  }
  return param_2;
}



/* FUNCTION omp_get_num_threads @ 0001e81c */

undefined4 omp_get_num_threads(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(undefined4 **)(iVar1 + 8) == (undefined4 *)0x0) {
    return 1;
  }
  return **(undefined4 **)(iVar1 + 8);
}



/* FUNCTION omp_get_thread_num @ 0001e838 */

undefined4 omp_get_thread_num(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 0x14);
}



/* FUNCTION omp_in_parallel @ 0001e84c */

bool omp_in_parallel(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(int *)(iVar1 + 0x1c) != 0;
}



/* FUNCTION omp_get_level @ 0001e868 */

undefined4 omp_get_level(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 0x18);
}



/* FUNCTION omp_get_ancestor_thread_num @ 0001e87c */

int omp_get_ancestor_thread_num(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (-1 < (int)param_1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1 <= *(uint *)(iVar2 + 0x18)) {
      iVar1 = *(uint *)(iVar2 + 0x18) - param_1;
      if (iVar1 < 1) {
        piVar3 = (int *)(iVar2 + 8);
      }
      else {
        piVar3 = (int *)(iVar2 + 8);
        do {
          iVar1 = iVar1 + -1;
          piVar3 = (int *)(*piVar3 + 8);
        } while (iVar1 != 0);
      }
      return piVar3[3];
    }
  }
  return -1;
}



/* FUNCTION omp_get_team_size @ 0001e8d8 */

undefined4 omp_get_team_size(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (-1 < (int)param_1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1 <= *(uint *)(iVar2 + 0x18)) {
      iVar1 = *(uint *)(iVar2 + 0x18) - param_1;
      if (iVar1 < 1) {
        piVar3 = (int *)(iVar2 + 8);
      }
      else {
        piVar3 = (int *)(iVar2 + 8);
        do {
          iVar1 = iVar1 + -1;
          piVar3 = (int *)(*piVar3 + 8);
        } while (iVar1 != 0);
      }
      if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
        return 1;
      }
      return *(undefined4 *)*piVar3;
    }
  }
  return 0xffffffff;
}



/* FUNCTION omp_get_active_level @ 0001e934 */

undefined4 omp_get_active_level(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 0x1c);
}



/* FUNCTION GOMP_sections_start @ 0001e948 */

undefined4 GOMP_sections_start(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_18;
  undefined1 auStack_14 [8];
  
  iVar2 = FUN_000253f4(0);
  if (iVar2 != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar6 = 1;
    puVar5 = *(undefined4 **)(iVar2 + 0xc);
    puVar5[3] = param_1 + 1U;
    *puVar5 = 2;
    puVar5[2] = 1;
    puVar5[4] = 1;
    puVar5[0x12] = 1;
    if (*(uint **)(iVar2 + 8) != (uint *)0x0) {
      uVar6 = **(uint **)(iVar2 + 8);
    }
    puVar5[1] = (uint)((param_1 + 1U | uVar6) < 0x8000);
    if (*(int *)(iVar2 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = (int)puVar5;
      if (iVar2 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar2 = FUN_0001a580(&local_18,auStack_14);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar4 = local_18;
  }
  return uVar4;
}



/* FUNCTION GOMP_sections2_start @ 0001e9d4 */

undefined4 GOMP_sections2_start(int param_1,int param_2,size_t *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  size_t sVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_20;
  undefined1 auStack_1c [8];
  
  if (param_2 == 0) {
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) goto LAB_0001eac4;
  }
  else {
    FUN_0002407c();
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      FUN_00023f58(param_2,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x54));
LAB_0001eac4:
      if (param_3 != (size_t *)0x0) {
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *param_3 = *(size_t *)(*(int *)(iVar2 + 0xc) + 0x20);
      }
      goto LAB_0001ea9e;
    }
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = 1;
  puVar8 = *(undefined4 **)(iVar2 + 0xc);
  puVar8[3] = param_1 + 1U;
  *puVar8 = 2;
  puVar8[2] = 1;
  puVar8[4] = 1;
  puVar8[0x12] = 1;
  if (*(uint **)(iVar2 + 8) != (uint *)0x0) {
    uVar7 = **(uint **)(iVar2 + 8);
  }
  puVar8[1] = (uint)((param_1 + 1U | uVar7) < 0x8000);
  if (param_2 != 0) {
    GOMP_taskgroup_reduction_register(param_2);
    *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x30) + 0x14) + 0x1a) = 1;
    *(int *)(*(int *)(iVar2 + 0xc) + 0x54) = param_2;
  }
  if (param_3 != (size_t *)0x0) {
    sVar6 = *param_3;
    if (sVar6 < 0x29) {
      pvVar5 = memset((void *)(*(int *)(iVar2 + 0xc) + 0x58),0,sVar6);
      *param_3 = (size_t)pvVar5;
    }
    else {
      iVar9 = *(int *)(iVar2 + 0xc);
      sVar6 = FUN_00019d9c(sVar6);
      *(size_t *)(iVar9 + 0x20) = sVar6;
      *param_3 = sVar6;
    }
  }
  if (*(int *)(iVar2 + 0x10) != 0) {
    piVar3 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar9 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *(int *)(iVar2 + 0xc);
    if (iVar9 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001ea9e:
  iVar2 = FUN_0001a580(&local_20,auStack_1c);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar4 = local_20;
  }
  return uVar4;
}



/* FUNCTION GOMP_sections_next @ 0001eb28 */

undefined4 GOMP_sections_next(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 auStack_c [8];
  
  iVar1 = FUN_0001a580(&local_10,auStack_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10;
  }
  return uVar2;
}



/* FUNCTION GOMP_parallel_sections_start @ 0001eb40 */

void GOMP_parallel_sections_start
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_0001e4f4(param_3,param_4);
  iVar2 = FUN_000242b4();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar2 + 0x100) = 2;
  uVar4 = 1;
  *(uint *)(iVar2 + 0x10c) = param_4 + 1U;
  *(undefined4 *)(iVar2 + 0x108) = 1;
  *(undefined4 *)(iVar2 + 0x110) = 1;
  *(undefined4 *)(iVar2 + 0x148) = 1;
  if (*(uint **)(iVar3 + 8) != (uint *)0x0) {
    uVar4 = **(uint **)(iVar3 + 8);
  }
  *(uint *)(iVar2 + 0x104) = (uint)((param_4 + 1U | uVar4) < 0x8000);
  FUN_000243c0(param_1,param_2,uVar1,0,iVar2,0);
  return;
}



/* FUNCTION GOMP_parallel_sections @ 0001ebb0 */

void GOMP_parallel_sections
               (code *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = FUN_0001e4f4(param_3,param_4);
  uVar4 = 1;
  iVar2 = FUN_000242b4();
  *(undefined4 *)(iVar2 + 0x100) = 2;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)(iVar2 + 0x10c) = param_4 + 1U;
  *(undefined4 *)(iVar2 + 0x108) = 1;
  *(undefined4 *)(iVar2 + 0x110) = 1;
  *(undefined4 *)(iVar2 + 0x148) = 1;
  if (*(uint **)(iVar3 + 8) != (uint *)0x0) {
    uVar4 = **(uint **)(iVar3 + 8);
  }
  *(uint *)(iVar2 + 0x104) = (uint)((param_4 + 1U | uVar4) < 0x8000);
  FUN_000243c0(param_1,param_2,uVar1,param_5,iVar2,0);
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}



/* FUNCTION GOMP_sections_end @ 0001ec34 */

void GOMP_sections_end(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *(int *)(iVar5 + 8);
  if (iVar6 == 0) {
    pvVar1 = *(void **)(iVar5 + 0xc);
    if (*(void **)((int)pvVar1 + 0x20) != (void *)((int)pvVar1 + 0x58)) {
      free(*(void **)((int)pvVar1 + 0x20));
    }
    free(pvVar1);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return;
  }
  piVar4 = (int *)(iVar6 + 0xc0);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar6 + 0x84) & 0xfffffffc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar8 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar8);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar5 + 0x10), iVar2 != 0)) {
    pvVar1 = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar5 + 0xc);
    if (pvVar1 != (void *)(iVar2 + 0x58)) {
      free(pvVar1);
    }
    piVar4 = (int *)(iVar6 + 0x40);
    do {
      iVar3 = *(int *)(iVar6 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar8 = *piVar4 == iVar3;
        if (!bVar8) goto LAB_00025590;
        bVar8 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar8);
      *piVar4 = iVar2;
      bVar8 = true;
LAB_00025590:
      DataMemoryBarrier(0x1b);
    } while (!bVar8);
  }
  FUN_00026148(iVar6 + 0x80,uVar7);
  *(undefined4 *)(iVar5 + 0x10) = 0;
  return;
}



/* FUNCTION GOMP_sections_end_cancel @ 0001ec38 */

undefined4 GOMP_sections_end_cancel(void)

{
  void *__ptr;
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar10 = *(int *)(iVar9 + 8);
  piVar5 = (int *)(iVar10 + 0xc0);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar10 + 0x84) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar12 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar12);
  *piVar5 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar9 + 0x10), iVar2 != 0)) {
    __ptr = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(iVar9 + 0xc);
    if (__ptr != (void *)(iVar2 + 0x58)) {
      free(__ptr);
    }
    piVar5 = (int *)(iVar10 + 0x40);
    do {
      iVar3 = *(int *)(iVar10 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        bVar12 = *piVar5 == iVar3;
        if (!bVar12) goto LAB_0002567c;
        bVar12 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar12);
      *piVar5 = iVar2;
      bVar12 = true;
LAB_0002567c:
      DataMemoryBarrier(0x1b);
    } while (!bVar12);
  }
  *(undefined4 *)(iVar9 + 0x10) = 0;
  uVar11 = uVar7;
  if ((int)(uVar7 << 0x1f) < 0) {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar10 + 0xc0) = *(undefined4 *)(iVar10 + 0x80);
    iVar9 = *(int *)(iVar9 + 8);
    *(undefined4 *)(iVar9 + 0x520) = 0;
    if (*(int *)(iVar9 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar10 + 0x84) = uVar7 + 7;
      lVar1 = syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return 0;
      }
      piVar5 = __errno_location();
      if (*piVar5 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
        return 0;
      }
      return 0;
    }
    uVar11 = uVar7 & 0xfffffffe;
    FUN_00020694(uVar7);
  }
  if ((int)(uVar11 << 0x1d) < 0) {
    return 1;
  }
  puVar8 = (uint *)(iVar10 + 0x84);
  uVar7 = uVar11;
  do {
    uVar6 = DAT_00042448;
    iVar9 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar9 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar9 != 0) {
      uVar4 = 0;
      iVar10 = 0;
      do {
        if (uVar7 != *puVar8) goto LAB_0002638e;
        bVar12 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar10 = iVar10 + (uint)bVar12;
      } while (iVar10 != iVar9 || uVar4 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    if ((lVar1 < 0) && (piVar5 = __errno_location(), *piVar5 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    }
LAB_0002638e:
    uVar6 = *puVar8;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1d) < 0) {
      return 1;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar11);
      uVar6 = *puVar8;
      DataMemoryBarrier(0x1b);
    }
    uVar7 = uVar7 | uVar6 & 2;
    if (uVar11 + 8 == uVar6) {
      return 0;
    }
  } while( true );
}



/* FUNCTION GOMP_sections_end_nowait @ 0001ec3c */

void GOMP_sections_end_nowait(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar4 + 8);
  __ptr = *(void **)(iVar4 + 0xc);
  if (piVar5 == (int *)0x0) {
    if (*(void **)((int)__ptr + 0x20) != (void *)((int)__ptr + 0x58)) {
      free(*(void **)((int)__ptr + 0x20));
    }
    free(__ptr);
    *(undefined4 *)(iVar4 + 0xc) = 0;
    return;
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    piVar1 = (int *)((int)__ptr + 0x44);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar6 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar6);
    *piVar1 = iVar3 + 1;
    DataMemoryBarrier(0x1b);
    if (*piVar5 == iVar3 + 1) {
      piVar5[0xe] = *(int *)(iVar4 + 0xc);
      iVar3 = *(int *)(iVar4 + 0x10);
      if (*(void **)(iVar3 + 0x20) != (void *)(iVar3 + 0x58)) {
        free(*(void **)(iVar3 + 0x20));
      }
      piVar1 = piVar5 + 0x10;
      do {
        iVar2 = piVar5[0x10];
        *(int *)(iVar3 + 0x50) = iVar2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          bVar6 = *piVar1 == iVar2;
          if (!bVar6) goto LAB_00025744;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar3;
        bVar6 = true;
LAB_00025744:
        DataMemoryBarrier(0x1b);
      } while (!bVar6);
    }
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  return;
}



/* FUNCTION GOMP_single_start @ 0001ec40 */

bool GOMP_single_start(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar3 + 8) == 0) {
    return true;
  }
  piVar4 = (int *)(*(int *)(iVar3 + 8) + 0x44);
  iVar2 = *(int *)(iVar3 + 0x28);
  iVar1 = iVar2 + 1;
  *(int *)(iVar3 + 0x28) = iVar1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == iVar2;
    if (!bVar5) goto LAB_0001ec7e;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = iVar1;
  bVar5 = true;
LAB_0001ec7e:
  DataMemoryBarrier(0x1b);
  return bVar5;
}



/* FUNCTION GOMP_single_copy_start @ 0001ec9c */

undefined4 GOMP_single_copy_start(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = FUN_000253f4(0);
  if (iVar2 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_000262d0(*(int *)(iVar2 + 8) + 0x80);
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x48);
    FUN_000256ac();
    return uVar5;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 0x10) != 0) {
    piVar3 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *(int *)(iVar2 + 0xc);
    if (iVar4 != 1) {
      FUN_000266a4();
      return 0;
    }
  }
  return 0;
}



/* FUNCTION GOMP_single_copy_end @ 0001ed20 */

void GOMP_single_copy_end(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x48) = param_1;
    FUN_000262d0(iVar1 + 0x80);
  }
  FUN_000256ac();
  return;
}



/* FUNCTION FUN_0001ed58 @ 0001ed58 */

uint * FUN_0001ed58(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *param_2;
  iVar4 = param_1[3] * 0x10;
  iVar2 = (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_00030854 + iVar4) >> 0x20);
  uVar3 = uVar5 - *(int *)(&DAT_00030850 + iVar4) *
                  (iVar2 + (uVar5 - iVar2 >> 1) >> (*(uint *)(&DAT_0003085c + iVar4) & 0xff));
  puVar1 = (uint *)param_1[uVar3 + 4];
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((puVar1 == (uint *)0x1) || (uVar5 != *puVar1)) {
    iVar2 = (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_00030858 + iVar4) >> 0x20);
    do {
      uVar3 = uVar3 + ((uVar5 + 1) -
                      (*(int *)(&DAT_00030850 + iVar4) + -2) *
                      (iVar2 + (uVar5 - iVar2 >> 1) >> (*(uint *)(&DAT_0003085c + iVar4) & 0xff)));
      if (*param_1 <= uVar3) {
        uVar3 = uVar3 - *param_1;
      }
      puVar1 = (uint *)param_1[uVar3 + 4];
      if (puVar1 == (uint *)0x0) {
        return (uint *)0x0;
      }
    } while ((puVar1 == (uint *)0x1) || (uVar5 != *puVar1));
  }
  return puVar1;
}



/* FUNCTION FUN_0001eddc @ 0001eddc */

void FUN_0001eddc(undefined4 param_1,void *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    piVar1 = *(int **)((int)param_2 + 4);
    uVar4 = *(undefined4 *)((int)param_2 + 0xc);
    pvVar3 = *(void **)((int)param_2 + 0x10);
    if (piVar1 != (int *)0x0) {
      piVar2 = piVar1;
      do {
        piVar2[-0xe] = 0;
        piVar2 = (int *)*piVar2;
      } while (piVar1 != piVar2);
    }
    free(param_2);
    FUN_0001eddc(param_1,uVar4);
    param_2 = pvVar3;
  } while (pvVar3 != (void *)0x0);
  return;
}



/* FUNCTION FUN_0001ee10 @ 0001ee10 */

uint * FUN_0001ee10(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = 0;
  uVar5 = 0x1e;
  while (uVar5 != uVar2) {
    uVar3 = uVar2 + (uVar5 - uVar2 >> 1);
    if (*(uint *)(&DAT_00030850 + uVar3 * 0x10) < param_1) {
      uVar2 = uVar3 + 1;
    }
    else {
      uVar5 = uVar3;
    }
  }
  uVar2 = *(uint *)(&DAT_00030850 + uVar5 * 0x10);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar4 = (uVar2 + 4) * 4;
  puVar1 = (uint *)FUN_00019d80(iVar4);
  *puVar1 = uVar2;
  puVar1[3] = uVar5;
  puVar1[1] = 0;
  puVar1[2] = 0;
  memset(puVar1 + 4,0,iVar4 - 0x10);
  return puVar1;
}



/* FUNCTION FUN_0001ee70 @ 0001ee70 */

int FUN_0001ee70(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[3] * 0x10;
  iVar3 = (int)((ulonglong)param_2 * (ulonglong)*(uint *)(&DAT_00030854 + iVar1) >> 0x20);
  uVar2 = param_2 - *(int *)(&DAT_00030850 + iVar1) *
                    (iVar3 + (param_2 - iVar3 >> 1) >> (*(uint *)(&DAT_0003085c + iVar1) & 0xff));
  iVar3 = uVar2 * 4;
  if (param_1[uVar2 + 4] == 0) {
LAB_0001eee4:
    return (int)param_1 + iVar3 + 0x10;
  }
  if (param_1[uVar2 + 4] != 1) {
    iVar4 = (int)((ulonglong)param_2 * (ulonglong)*(uint *)(&DAT_00030858 + iVar1) >> 0x20);
    do {
      uVar2 = uVar2 + ((param_2 + 1) -
                      (*(int *)(&DAT_00030850 + iVar1) + -2) *
                      (iVar4 + (param_2 - iVar4 >> 1) >> (*(uint *)(&DAT_0003085c + iVar1) & 0xff)))
      ;
      if (*param_1 <= uVar2) {
        uVar2 = uVar2 - *param_1;
      }
      iVar3 = uVar2 << 2;
      if (param_1[uVar2 + 4] == 0) goto LAB_0001eee4;
    } while (param_1[uVar2 + 4] != 1);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_0001eef0 @ 0001eef0 */

uint * FUN_0001eef0(int *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar10;
  uint *puVar9;
  uint *puVar11;
  int iVar12;
  int iVar13;
  
  puVar11 = (uint *)*param_1;
  uVar7 = *param_2;
  uVar4 = *puVar11;
  puVar1 = puVar11;
  if ((param_3 == 1) && (uVar4 * 3 <= puVar11[1] * 4)) {
    puVar8 = puVar11 + 4;
    iVar13 = puVar11[1] - puVar11[2];
    iVar3 = iVar13 * 2;
    if ((uint)(iVar13 * 2) <= uVar4) {
      uVar5 = iVar13 * 8;
      if (uVar5 < 0x20) {
        uVar5 = 0x20;
      }
      if (uVar4 <= uVar5) {
        iVar3 = uVar4 - 1;
      }
    }
    puVar1 = (uint *)FUN_0001ee10(iVar3);
    puVar1[1] = puVar11[1] - puVar11[2];
    puVar9 = puVar8;
    do {
      while( true ) {
        puVar10 = puVar9 + 1;
        puVar6 = (undefined4 *)*puVar9;
        puVar9 = puVar10;
        if (puVar6 < (undefined4 *)0x2) break;
        puVar2 = (undefined4 *)FUN_0001ee70(puVar1,*puVar6);
        *puVar2 = puVar6;
        if (puVar8 + uVar4 <= puVar10) goto LAB_0001f022;
      }
    } while (puVar10 < puVar8 + uVar4);
LAB_0001f022:
    free(puVar11);
    uVar4 = *puVar1;
    *param_1 = (int)puVar1;
  }
  iVar13 = puVar1[3] * 0x10;
  iVar3 = (int)((ulonglong)uVar7 * (ulonglong)*(uint *)(&DAT_00030854 + iVar13) >> 0x20);
  uVar5 = uVar7 - *(int *)(&DAT_00030850 + iVar13) *
                  (iVar3 + (uVar7 - iVar3 >> 1) >> (*(uint *)(&DAT_0003085c + iVar13) & 0xff));
  iVar3 = uVar5 + 4;
  puVar11 = (uint *)puVar1[iVar3];
  if (puVar11 == (uint *)0x0) {
    if (param_3 == 0) {
      return (uint *)0x0;
    }
LAB_0001f03a:
    puVar1[1] = puVar1[1] + 1;
    return puVar1 + iVar3;
  }
  if (puVar11 == (uint *)0x1) {
    puVar11 = puVar1 + iVar3;
  }
  else {
    if (*puVar11 == *param_2) goto LAB_0001ef94;
    puVar11 = (uint *)0x0;
  }
  iVar12 = (int)((ulonglong)uVar7 * (ulonglong)*(uint *)(&DAT_00030858 + iVar13) >> 0x20);
  do {
    while( true ) {
      uVar5 = uVar5 + ((uVar7 + 1) -
                      (*(int *)(&DAT_00030850 + iVar13) + -2) *
                      (iVar12 + (uVar7 - iVar12 >> 1) >> (*(uint *)(&DAT_0003085c + iVar13) & 0xff))
                      );
      if (uVar4 <= uVar5) {
        uVar5 = uVar5 - uVar4;
      }
      iVar3 = uVar5 + 4;
      puVar8 = (uint *)puVar1[iVar3];
      if (puVar8 == (uint *)0x0) {
        if (param_3 == 0) {
          return (uint *)0x0;
        }
        if (puVar11 != (uint *)0x0) {
          puVar1[2] = puVar1[2] - 1;
          *puVar11 = 0;
          return puVar11;
        }
        goto LAB_0001f03a;
      }
      if (puVar8 != (uint *)0x1) break;
      if (puVar11 == (uint *)0x0) {
        puVar11 = puVar1 + iVar3;
      }
    }
  } while (*puVar8 != *param_2);
LAB_0001ef94:
  return puVar1 + iVar3;
}



/* FUNCTION FUN_0001f058 @ 0001f058 */

void FUN_0001f058(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  byte bVar20;
  int local_30;
  
  uVar9 = *param_3;
  if (uVar9 == 0) {
    uVar9 = param_3[2];
    uVar7 = param_3[3];
    uVar18 = param_3[1];
    uVar14 = param_3[4] + uVar9 + uVar7;
    iVar10 = 0;
    if (uVar14 < uVar18) {
      puVar13 = param_3 + uVar14 + 0x40000004;
      uVar1 = uVar14;
      do {
        puVar13 = puVar13 + 1;
        iVar12 = ((undefined4 *)*puVar13)[1];
        if (iVar12 != 1) {
          if (2 < iVar12 - 2U) {
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("unknown omp_depend_t dependence type %d",iVar12);
          }
          iVar12 = iVar10 * 0x14 + param_1;
          iVar10 = iVar10 + 1;
          *(undefined4 *)(iVar12 + 0x74) = *(undefined4 *)*puVar13;
          *(undefined1 *)(iVar12 + 0x84) = 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar18 != uVar1);
      if (uVar14 != 0) goto LAB_0001f240;
LAB_0001f284:
      local_30 = uVar14 + 0x40000004;
      param_3 = param_3 + local_30;
      do {
        param_3 = param_3 + 1;
        if (((undefined4 *)*param_3)[1] == 1) {
          iVar12 = iVar10 * 0x14 + param_1;
          iVar10 = iVar10 + 1;
          *(undefined4 *)(iVar12 + 0x74) = *(undefined4 *)*param_3;
          *(undefined1 *)(iVar12 + 0x84) = 1;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar18);
      iVar10 = *(int *)(param_2 + 0x1c);
      *(uint *)(param_1 + 0x24) = uVar18;
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto joined_r0x0001f2b6;
    }
    if (uVar14 != 0) {
LAB_0001f240:
      puVar13 = param_3 + 4;
      uVar1 = 0;
      iVar12 = iVar10 * 0x14 + param_1;
      do {
        puVar13 = puVar13 + 1;
        uVar16 = *puVar13;
        uVar5 = uVar1 + 1;
        *(bool *)(iVar12 + 0x84) = uVar9 + uVar7 <= uVar1;
        *(uint *)(iVar12 + 0x74) = uVar16;
        uVar1 = uVar5;
        iVar12 = iVar12 + 0x14;
      } while (uVar5 < uVar14);
      uVar9 = uVar14;
      if (uVar14 == 0) {
        uVar9 = 1;
      }
      iVar10 = iVar10 + uVar9;
      if (uVar14 < uVar18) goto LAB_0001f284;
    }
    iVar10 = *(int *)(param_2 + 0x1c);
    *(uint *)(param_1 + 0x24) = uVar18;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (iVar10 == 0) goto LAB_0001f2ba;
  }
  else {
    param_3 = param_3 + 1;
    uVar14 = *param_3;
    iVar10 = param_1;
    uVar7 = 0;
    do {
      param_3 = param_3 + 1;
      uVar1 = *param_3;
      uVar18 = uVar7 + 1;
      *(bool *)(iVar10 + 0x84) = uVar14 <= uVar7;
      *(uint *)(iVar10 + 0x74) = uVar1;
      iVar10 = iVar10 + 0x14;
      uVar7 = uVar18;
    } while (uVar9 != uVar18);
    iVar10 = *(int *)(param_2 + 0x1c);
    *(uint *)(param_1 + 0x24) = uVar18;
    *(undefined4 *)(param_1 + 0x28) = 0;
joined_r0x0001f2b6:
    if (iVar10 != 0) goto LAB_0001f0a2;
LAB_0001f2ba:
    uVar9 = uVar18 << 1;
    if (uVar9 < 0xc) {
      uVar9 = 0xc;
    }
    uVar6 = FUN_0001ee10(uVar9);
    *(undefined4 *)(param_2 + 0x1c) = uVar6;
  }
  if (uVar18 == 0) {
    return;
  }
LAB_0001f0a2:
  uVar9 = 0;
  iVar10 = param_1 + 0x74;
  do {
    while( true ) {
      *(undefined4 *)(iVar10 + 4) = 0;
      *(undefined4 *)(iVar10 + 8) = 0;
      *(int *)(iVar10 + 0xc) = param_1;
      *(undefined1 *)(iVar10 + 0x11) = 0;
      *(undefined1 *)(iVar10 + 0x12) = 0;
      piVar2 = (int *)FUN_0001eef0(param_2 + 0x1c,iVar10,1);
      iVar12 = *piVar2;
      if (iVar12 != 0) break;
      uVar9 = uVar9 + 1;
      *piVar2 = iVar10;
      iVar10 = iVar10 + 0x14;
      if (uVar18 <= uVar9) {
        return;
      }
    }
    if (*(int *)(iVar12 + 0xc) == param_1) {
      *(undefined1 *)(iVar10 + 0x11) = 1;
    }
    else {
      bVar20 = *(byte *)(iVar10 + 0x10);
      iVar17 = 0;
      iVar15 = 0;
      while (*(char *)(iVar12 + 0x12) == '\0') {
        bVar19 = *(byte *)(iVar12 + 0x10);
        if (bVar20 == 0) {
          iVar15 = *(int *)(iVar12 + 0xc);
          if (bVar19 == 0) {
            iVar17 = iVar12;
          }
          piVar3 = *(int **)(iVar15 + 0x18);
joined_r0x0001f144:
          if (piVar3 != (int *)0x0) {
            iVar8 = *piVar3;
            iVar11 = 1;
            bVar19 = bVar20;
            if ((iVar8 == 0) || (iVar11 = iVar8 + 1, piVar3[iVar11] != param_1)) {
              if (iVar8 == piVar3[1]) {
                piVar3[1] = iVar11 * 2;
                piVar3 = (int *)FUN_00019dbc(piVar3,(iVar11 * 2 + 2) * 4);
                bVar19 = *(byte *)(iVar10 + 0x10);
                iVar8 = *piVar3;
                *(int **)(iVar15 + 0x18) = piVar3;
                iVar11 = iVar8 + 1;
              }
              iVar15 = *(int *)(param_1 + 0x28);
              *piVar3 = iVar11;
              piVar3[iVar8 + 2] = param_1;
              *(int *)(param_1 + 0x28) = iVar15 + 1;
            }
            goto LAB_0001f122;
          }
          puVar4 = (undefined4 *)FUN_00019d80(0x20);
          iVar11 = *(int *)(param_1 + 0x28);
          bVar20 = *(byte *)(iVar10 + 0x10);
          *(undefined4 **)(iVar15 + 0x18) = puVar4;
          *(int *)(param_1 + 0x28) = iVar11 + 1;
          iVar11 = *(int *)(iVar12 + 4);
          *puVar4 = 1;
          puVar4[1] = 6;
          puVar4[2] = param_1;
        }
        else {
          if (bVar19 == 0) {
            iVar15 = *(int *)(iVar12 + 0xc);
            piVar3 = *(int **)(iVar15 + 0x18);
            iVar17 = iVar12;
            goto joined_r0x0001f144;
          }
LAB_0001f122:
          iVar11 = *(int *)(iVar12 + 4);
          bVar20 = bVar19;
        }
        iVar15 = iVar12;
        if (iVar11 == 0) break;
        iVar12 = iVar11;
      }
      iVar12 = *piVar2;
      if (iVar17 == 0) {
        bVar20 = 0;
      }
      else {
        bVar20 = (bVar20 ^ 1) & 1;
      }
      *(int *)(iVar10 + 4) = iVar12;
      *(int *)(iVar12 + 8) = iVar10;
      *piVar2 = iVar10;
      if (bVar20 != 0) {
        if (iVar17 != iVar15) {
          iVar12 = *(int *)(iVar17 + 4);
          iVar11 = *(int *)(iVar17 + 8);
          *(int *)(iVar12 + 8) = iVar11;
          *(int *)(iVar11 + 4) = iVar12;
          *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(iVar15 + 4);
          *(int *)(iVar17 + 8) = iVar15;
          *(int *)(iVar15 + 4) = iVar17;
          if (*(int *)(iVar17 + 4) != 0) {
            *(int *)(*(int *)(iVar17 + 4) + 8) = iVar17;
          }
        }
        *(undefined1 *)(iVar17 + 0x12) = 1;
      }
    }
    uVar9 = uVar9 + 1;
    iVar10 = iVar10 + 0x14;
    if (uVar18 <= uVar9) {
      return;
    }
  } while( true );
}



/* FUNCTION FUN_0001f304 @ 0001f304 */

void FUN_0001f304(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  uVar2 = param_1[9];
  iVar7 = *param_1;
  if (uVar2 != 0) {
    uVar6 = 0;
    piVar5 = param_1;
    do {
      if (*(char *)((int)piVar5 + 0x85) == '\0') {
        iVar3 = piVar5[0x1e];
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = piVar5[0x1f];
        }
        if (piVar5[0x1f] == 0) {
          piVar1 = (int *)FUN_0001eef0(iVar7 + 0x1c,piVar5 + 0x1d);
          if ((int *)*piVar1 != piVar5 + 0x1d) goto LAB_0001f380;
          if (piVar5[0x1e] == 0) {
            piVar4 = *(int **)(iVar7 + 0x1c);
            if (piVar1 < piVar4 + 4) {
LAB_0001f380:
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar8 = (int *)0xffffff8c < piVar5;
            if (piVar5 != (int *)0xffffff8d) {
              bVar8 = piVar4 + 4 + *piVar4 <= piVar1;
            }
            if (bVar8) goto LAB_0001f380;
            iVar3 = piVar4[2];
            uVar2 = param_1[9];
            *piVar1 = 1;
            piVar4[2] = iVar3 + 1;
          }
          else {
            uVar2 = param_1[9];
            *piVar1 = piVar5[0x1e];
          }
        }
        else {
          *(int *)(piVar5[0x1f] + 4) = iVar3;
        }
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 5;
    } while (uVar6 < uVar2);
  }
  return;
}



/* FUNCTION FUN_0001f384 @ 0001f384 */

void FUN_0001f384(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION FUN_0001f3a0 @ 0001f3a0 */

void FUN_0001f3a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *__pointer;
  void *__ptr;
  undefined4 *puVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  __pointer = (void *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = FUN_000242b4(1);
  __ptr = *(void **)((int)__pointer + 0x30);
  puVar6 = (undefined4 *)((int)__ptr + 0x48);
  if (__ptr == (void *)0x0) {
    puVar6 = &DAT_000421d0;
  }
  uVar2 = *(undefined4 *)((int)__pointer + 0xc);
  uVar3 = *(undefined4 *)((int)__pointer + 0x10);
  uVar4 = *(undefined4 *)((int)__pointer + 0x14);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)((int)__pointer + 8);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  uVar2 = *(undefined4 *)((int)__pointer + 0x1c);
  uVar3 = *(undefined4 *)((int)__pointer + 0x20);
  uVar4 = *(undefined4 *)((int)__pointer + 0x24);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)__pointer + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  *(undefined4 *)(iVar1 + 0x20) = uVar3;
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  uVar2 = *(undefined4 *)((int)__pointer + 0x2c);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)((int)__pointer + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  *(int *)((int)__pointer + 8) = iVar1;
  *(undefined4 *)((int)__pointer + 0x14) = 0;
  *(int *)((int)__pointer + 0xc) = iVar1 + 0x100;
  *(undefined4 *)((int)__pointer + 0x10) = 0;
  *(undefined4 *)((int)__pointer + 0x28) = 0;
  *(undefined4 *)((int)__pointer + 0x2c) = 0;
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  uVar4 = puVar6[2];
  uVar5 = puVar6[3];
  *(undefined4 *)(iVar1 + 0x528) = 0;
  *(int *)((int)__pointer + 0x30) = iVar1 + 0x528;
  *(undefined4 *)(iVar1 + 0x570) = uVar2;
  *(undefined4 *)(iVar1 + 0x574) = uVar3;
  *(undefined4 *)(iVar1 + 0x578) = uVar4;
  *(undefined4 *)(iVar1 + 0x57c) = uVar5;
  uVar2 = puVar6[5];
  uVar3 = puVar6[6];
  *(undefined4 *)(iVar1 + 0x580) = puVar6[4];
  *(undefined4 *)(iVar1 + 0x584) = uVar2;
  *(undefined4 *)(iVar1 + 0x588) = uVar3;
  *(undefined4 *)(iVar1 + 0x548) = 0;
  *(undefined4 *)(iVar1 + 0x594) = 0;
  *(undefined4 *)(iVar1 + 0x598) = 0;
  *(undefined4 *)(iVar1 + 0x52c) = 0;
  *(undefined4 *)(iVar1 + 0x534) = 0;
  *(undefined4 *)(iVar1 + 0x538) = 0;
  *(undefined4 *)(iVar1 + 0x53c) = 0;
  *(undefined4 *)(iVar1 + 0x540) = 0;
  *(undefined4 *)(iVar1 + 0x544) = 0;
  *(undefined4 *)(iVar1 + 0x54c) = 0;
  if (__ptr == (void *)0x0) {
    pthread_setspecific(DAT_00042490,__pointer);
    return;
  }
  if (*(void **)((int)__ptr + 0x1c) != (void *)0x0) {
    free(*(void **)((int)__ptr + 0x1c));
  }
  free(__ptr);
  *(int *)((int)__pointer + 0x30) = iVar1 + 0x528;
  return;
}



/* FUNCTION FUN_0001f510 @ 0001f510 */

char FUN_0001f510(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_24 [4];
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 0) {
      iVar7 = *(int *)(param_2 + 0xc);
      iVar4 = param_1 + 0x38;
      if (iVar4 == iVar7) {
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x38);
        if ((iVar7 != iVar2) && (*(int *)(iVar2 + 0x34) == 2)) {
          piVar8 = *(int **)(param_1 + 0x3c);
          *piVar8 = iVar2;
          *(int **)(iVar2 + 4) = piVar8;
          uVar3 = *(undefined4 *)(iVar7 + 4);
          *(int *)(param_1 + 0x38) = iVar7;
          *(undefined4 *)(param_1 + 0x3c) = uVar3;
          **(int **)(iVar7 + 4) = iVar4;
          *(int *)(iVar7 + 4) = iVar4;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar4 == *(int *)(param_2 + 0x10))) {
        iVar7 = *(int *)(param_1 + 0x3c);
        if ((iVar4 == iVar7) || ((*(int *)(iVar7 + 0x34) != 2 || (*(char *)(iVar7 + 0x3b) == '\0')))
           ) {
          iVar7 = 0;
        }
        *(int *)(param_2 + 0x10) = iVar7;
      }
    }
    else {
      local_24[0] = *(undefined4 *)(param_1 + 0x2c);
      iVar4 = FUN_0002e4a4(param_2 + 4,local_24);
      iVar7 = param_1 + 0x38;
      iVar2 = *(int *)(iVar4 + 4);
      if (iVar7 == iVar2) {
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x38);
        if ((iVar2 != iVar6) && (*(int *)(iVar6 + 0x34) == 2)) {
          piVar8 = *(int **)(param_1 + 0x3c);
          *piVar8 = iVar6;
          *(int **)(*(int *)(param_1 + 0x38) + 4) = piVar8;
          uVar3 = *(undefined4 *)(iVar2 + 4);
          *(int *)(param_1 + 0x38) = iVar2;
          *(undefined4 *)(param_1 + 0x3c) = uVar3;
          **(int **)(iVar2 + 4) = iVar7;
          *(int *)(iVar2 + 4) = iVar7;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar7 == *(int *)(iVar4 + 8))) {
        iVar2 = *(int *)(param_1 + 0x3c);
        if ((iVar7 == iVar2) || ((*(int *)(iVar2 + 0x34) != 2 || (*(char *)(iVar2 + 0x3b) == '\0')))
           ) {
          iVar2 = 0;
        }
        *(int *)(iVar4 + 8) = iVar2;
      }
    }
  }
  piVar8 = *(int **)(param_1 + 0x14);
  if (piVar8 != (int *)0x0) {
    if (piVar8[1] == 0) {
      iVar7 = piVar8[3];
      iVar4 = param_1 + 0x40;
      if (iVar4 == iVar7) {
        piVar8[3] = *(int *)(param_1 + 0x40);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x40);
        if ((iVar7 != iVar2) && (*(int *)(iVar2 + 0x2c) == 2)) {
          piVar5 = *(int **)(param_1 + 0x44);
          *piVar5 = iVar2;
          *(int **)(iVar2 + 4) = piVar5;
          uVar3 = *(undefined4 *)(iVar7 + 4);
          *(int *)(param_1 + 0x40) = iVar7;
          *(undefined4 *)(param_1 + 0x44) = uVar3;
          **(int **)(iVar7 + 4) = iVar4;
          *(int *)(iVar7 + 4) = iVar4;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar4 == piVar8[4])) {
        iVar7 = *(int *)(param_1 + 0x44);
        if ((iVar4 == iVar7) || ((*(int *)(iVar7 + 0x2c) != 2 || (*(char *)(iVar7 + 0x33) == '\0')))
           ) {
          iVar7 = 0;
        }
        piVar8[4] = iVar7;
      }
    }
    else {
      local_24[0] = *(undefined4 *)(param_1 + 0x2c);
      iVar4 = FUN_0002e4a4(piVar8 + 1,local_24);
      iVar7 = param_1 + 0x40;
      iVar2 = *(int *)(iVar4 + 4);
      if (iVar7 == iVar2) {
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x40);
        if ((iVar2 != iVar6) && (*(int *)(iVar6 + 0x2c) == 2)) {
          piVar5 = *(int **)(param_1 + 0x44);
          *piVar5 = iVar6;
          *(int **)(*(int *)(param_1 + 0x40) + 4) = piVar5;
          uVar3 = *(undefined4 *)(iVar2 + 4);
          *(int *)(param_1 + 0x40) = iVar2;
          *(undefined4 *)(param_1 + 0x44) = uVar3;
          **(int **)(iVar2 + 4) = iVar7;
          *(int *)(iVar2 + 4) = iVar7;
        }
      }
      if ((*(char *)(param_1 + 0x73) != '\0') && (iVar7 == *(int *)(iVar4 + 8))) {
        iVar2 = *(int *)(param_1 + 0x44);
        if ((iVar7 == iVar2) || ((*(int *)(iVar2 + 0x2c) != 2 || (*(char *)(iVar2 + 0x33) == '\0')))
           ) {
          iVar2 = 0;
        }
        *(int *)(iVar4 + 8) = iVar2;
      }
    }
  }
  if (*(int *)(param_3 + 0x504) == 0) {
    iVar7 = *(int *)(param_3 + 0x50c);
    piVar5 = *(int **)(param_1 + 0x34);
    iVar4 = *(int *)(param_1 + 0x30);
    *piVar5 = iVar4;
    *(int **)(iVar4 + 4) = piVar5;
    if (param_1 + 0x30 == iVar7) {
      if (param_1 + 0x30 == iVar4) {
        iVar4 = 0;
      }
      *(int *)(param_3 + 0x50c) = iVar4;
    }
  }
  else {
    FUN_0002e4c0(0,param_3 + 0x504,param_1 + 0x30);
  }
  iVar4 = *(int *)(param_3 + 0x518);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar4 = iVar4 + -1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 3;
  *(int *)(param_3 + 0x518) = iVar4;
  if (iVar4 == 0) {
    *(uint *)(param_3 + 0x84) = *(uint *)(param_3 + 0x84) & 0xfffffffe;
  }
  cVar1 = DAT_000423bc;
  if (DAT_000423bc != '\0') {
    if (*(char *)(param_1 + 0x72) == '\0') {
      if ((((-1 < *(int *)(param_3 + 0x84) << 0x1d) && (cVar1 = '\0', piVar8 != (int *)0x0)) &&
          (cVar1 = *(char *)((int)piVar8 + 0x19), cVar1 == '\0')) &&
         ((*(char *)((int)piVar8 + 0x1a) != '\0' && (*piVar8 != 0)))) {
        cVar1 = *(char *)(*piVar8 + 0x19);
      }
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}



/* FUNCTION FUN_0001f764 @ 0001f764 */

uint FUN_0001f764(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint in_r12;
  uint extraout_r12;
  uint extraout_r12_00;
  uint extraout_r12_01;
  uint extraout_r12_02;
  uint extraout_r12_03;
  uint extraout_r12_04;
  uint extraout_r12_05;
  uint extraout_r12_06;
  bool bVar20;
  int local_34 [4];
  
  piVar2 = (int *)param_1[6];
  iVar16 = *param_1;
  iVar10 = *piVar2;
  if (iVar10 == 0) {
    free(piVar2);
    param_1[6] = 0;
    return 0;
  }
  uVar17 = 0;
  iVar15 = 0;
  iVar11 = param_2 + 0x504;
  do {
    iVar14 = piVar2[iVar15 + 2];
    iVar12 = *(int *)(iVar14 + 0x28) + -1;
    *(int *)(iVar14 + 0x28) = iVar12;
    if (iVar12 == 0) {
      iVar12 = *(int *)(iVar14 + 0x14);
      if (iVar16 != 0) {
        iVar8 = iVar16 + 4;
        iVar19 = *(int *)(iVar14 + 0x2c);
        uVar18 = (uint)*(byte *)(iVar14 + 0x73);
        if (*(int *)(iVar16 + 4) == 0) {
          if (0 < iVar19) {
            if (*(int *)(iVar16 + 0xc) != 0) {
              puVar5 = (undefined4 *)FUN_00019d80(0x14);
              uVar9 = *(undefined4 *)(iVar16 + 0xc);
              puVar5[2] = *(undefined4 *)(iVar16 + 0x10);
              puVar5[3] = 0;
              puVar5[4] = 0;
              *puVar5 = 0;
              puVar5[1] = uVar9;
              FUN_0002e41c(iVar8,puVar5);
              *(undefined4 *)(iVar16 + 0xc) = 0;
              if (*(int *)(iVar16 + 4) != 0) goto LAB_0001fa80;
            }
            goto LAB_0001fb38;
          }
          iVar8 = *(int *)(iVar16 + 0xc);
          iVar19 = iVar14 + 0x38;
          if (iVar8 == 0) {
            *(int *)(iVar14 + 0x38) = iVar19;
            *(int *)(iVar14 + 0x3c) = iVar19;
            *(int *)(iVar16 + 0xc) = iVar19;
          }
          else {
            piVar2 = *(int **)(iVar16 + 0x10);
            uVar6 = uVar18;
            if (piVar2 == (int *)0x0) {
              uVar6 = uVar18 | 1;
            }
            if (uVar6 == 0) {
              iVar8 = *piVar2;
              *(int *)(iVar14 + 0x38) = iVar8;
              *(int **)(iVar14 + 0x3c) = piVar2;
            }
            else {
              uVar9 = *(undefined4 *)(iVar8 + 4);
              *(int *)(iVar14 + 0x38) = iVar8;
              *(undefined4 *)(iVar14 + 0x3c) = uVar9;
              *(int *)(iVar16 + 0xc) = iVar19;
              iVar8 = *(int *)(iVar14 + 0x38);
            }
            *(int *)(iVar8 + 4) = iVar19;
            **(int **)(iVar14 + 0x3c) = iVar19;
          }
          if (*(int *)(iVar16 + 0x10) == 0) {
            uVar18 = uVar18 & 1;
          }
          else {
            uVar18 = 0;
          }
          if (uVar18 != 0) {
            *(int *)(iVar16 + 0x10) = iVar19;
          }
        }
        else {
LAB_0001fa80:
          local_34[0] = iVar19;
          piVar2 = (int *)FUN_0002e4a4(iVar8,local_34);
          if (piVar2 == (int *)0x0) {
LAB_0001fb38:
            piVar2 = (int *)FUN_00019d80(0x14);
            piVar2[3] = 0;
            piVar2[4] = 0;
            *piVar2 = iVar19;
            piVar2[1] = 0;
            piVar2[2] = 0;
            FUN_0002e41c(iVar8);
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_06;
            if (iVar8 != 0) goto LAB_0001fa9e;
LAB_0001fb66:
            iVar8 = iVar14 + 0x38;
            *(int *)iVar8 = iVar8;
            *(int *)(iVar14 + 0x3c) = iVar8;
            piVar2[1] = iVar8;
          }
          else {
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_03;
            if (iVar8 == 0) goto LAB_0001fb66;
LAB_0001fa9e:
            iVar19 = iVar14 + 0x38;
            piVar7 = (int *)piVar2[2];
            in_r12 = uVar18;
            if (piVar7 == (int *)0x0) {
              in_r12 = uVar18 | 1;
            }
            if (in_r12 == 0) {
              iVar8 = *piVar7;
              *(int *)(iVar14 + 0x38) = iVar8;
              *(int **)(iVar14 + 0x3c) = piVar7;
            }
            else {
              uVar9 = *(undefined4 *)(iVar8 + 4);
              *(int *)(iVar14 + 0x38) = iVar8;
              *(undefined4 *)(iVar14 + 0x3c) = uVar9;
              piVar2[1] = iVar19;
              iVar8 = *(int *)(iVar14 + 0x38);
            }
            *(int *)(iVar8 + 4) = iVar19;
            **(int **)(iVar14 + 0x3c) = iVar19;
          }
          if (piVar2[2] == 0) {
            uVar18 = uVar18 & 1;
          }
          else {
            uVar18 = 0;
          }
          if (uVar18 != 0) {
            piVar2[2] = iVar14 + 0x38;
          }
        }
        pcVar3 = *(char **)(iVar16 + 0x20);
        if (pcVar3 != (char *)0x0) {
          if (*pcVar3 == '\0') {
            if (pcVar3[1] == '\0') goto LAB_0001f822;
            puVar4 = (uint *)(pcVar3 + 8);
            pcVar3[1] = '\0';
            uVar18 = *(uint *)(pcVar3 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar4);
              uVar6 = *puVar4;
              bVar20 = uVar6 != uVar18;
              if (!bVar20) {
                bVar1 = (bool)hasExclusiveAccess(puVar4);
                in_r12 = 1;
                if (bVar1) {
                  in_r12 = 0;
                  *puVar4 = uVar18 + 1 & 0x7fffffff;
                }
              }
              uVar18 = uVar6;
            } while (bVar20 || in_r12 != 0);
          }
          else {
            puVar4 = (uint *)(pcVar3 + 8);
            *pcVar3 = '\0';
            uVar18 = *(uint *)(pcVar3 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar4);
              uVar6 = *puVar4;
              bVar20 = uVar6 != uVar18;
              if (!bVar20) {
                bVar1 = (bool)hasExclusiveAccess(puVar4);
                in_r12 = 1;
                if (bVar1) {
                  in_r12 = 0;
                  *puVar4 = uVar18 + 1 & 0x7fffffff;
                }
              }
              uVar18 = uVar6;
            } while (bVar20 || in_r12 != 0);
          }
          if ((int)uVar6 < 0) {
            FUN_00025f08(pcVar3 + 8);
            in_r12 = extraout_r12_01;
          }
        }
      }
LAB_0001f822:
      if (iVar12 != 0) {
        iVar19 = iVar12 + 4;
        iVar8 = *(int *)(iVar14 + 0x2c);
        if (*(int *)(iVar12 + 4) == 0) {
          if (0 < iVar8) {
            if (*(int *)(iVar12 + 0xc) != 0) {
              puVar5 = (undefined4 *)FUN_00019d80(0x14);
              uVar9 = *(undefined4 *)(iVar12 + 0xc);
              puVar5[2] = *(undefined4 *)(iVar12 + 0x10);
              *puVar5 = 0;
              puVar5[1] = uVar9;
              puVar5[3] = 0;
              puVar5[4] = 0;
              FUN_0002e41c(iVar19,puVar5);
              *(undefined4 *)(iVar12 + 0xc) = 0;
              if (*(int *)(iVar12 + 4) != 0) goto LAB_0001fa12;
            }
            goto LAB_0001fb04;
          }
          iVar8 = *(int *)(iVar12 + 0xc);
          iVar19 = iVar14 + 0x40;
          if (iVar8 == 0) {
            *(int *)(iVar14 + 0x40) = iVar19;
            *(int *)(iVar14 + 0x44) = iVar19;
            *(int *)(iVar12 + 0xc) = iVar19;
          }
          else {
            uVar9 = *(undefined4 *)(iVar8 + 4);
            *(int *)(iVar14 + 0x40) = iVar8;
            *(undefined4 *)(iVar14 + 0x44) = uVar9;
            *(int *)(iVar12 + 0xc) = iVar19;
            *(int *)(*(int *)(iVar14 + 0x40) + 4) = iVar19;
            **(int **)(iVar14 + 0x44) = iVar19;
          }
        }
        else {
LAB_0001fa12:
          local_34[0] = iVar8;
          piVar2 = (int *)FUN_0002e4a4(iVar19,local_34);
          if (piVar2 == (int *)0x0) {
LAB_0001fb04:
            piVar2 = (int *)FUN_00019d80(0x14);
            piVar2[3] = 0;
            piVar2[4] = 0;
            *piVar2 = iVar8;
            piVar2[1] = 0;
            piVar2[2] = 0;
            FUN_0002e41c(iVar19);
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_05;
          }
          else {
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_02;
          }
          if (iVar8 == 0) {
            iVar8 = iVar14 + 0x40;
            *(int *)iVar8 = iVar8;
            *(int *)(iVar14 + 0x44) = iVar8;
            piVar2[1] = iVar8;
          }
          else {
            iVar19 = iVar14 + 0x40;
            uVar9 = *(undefined4 *)(iVar8 + 4);
            *(int *)(iVar14 + 0x40) = iVar8;
            *(undefined4 *)(iVar14 + 0x44) = uVar9;
            piVar2[1] = iVar19;
            *(int *)(*(int *)(iVar14 + 0x40) + 4) = iVar19;
            **(int **)(iVar14 + 0x44) = iVar19;
          }
        }
        if (*(char *)(iVar12 + 0x18) != '\0') {
          puVar4 = (uint *)(iVar12 + 0x1c);
          *(undefined1 *)(iVar12 + 0x18) = 0;
          uVar18 = *(uint *)(iVar12 + 0x1c);
          do {
            DataMemoryBarrier(0x1b);
            ExclusiveAccess(puVar4);
            uVar6 = *puVar4;
            bVar20 = uVar6 != uVar18;
            if (!bVar20) {
              bVar1 = (bool)hasExclusiveAccess(puVar4);
              iVar12 = 1;
              if (bVar1) {
                iVar12 = 0;
                *puVar4 = uVar18 + 1 & 0x7fffffff;
              }
            }
            uVar18 = uVar6;
          } while (bVar20 || iVar12 != 0);
          if ((int)uVar6 < 0) {
            FUN_00025f08();
            in_r12 = extraout_r12;
          }
        }
      }
      iVar12 = *(int *)(iVar14 + 0x2c);
      if (*(int *)(param_2 + 0x504) == 0) {
        if (0 < iVar12) {
          if (*(int *)(param_2 + 0x50c) != 0) {
            puVar5 = (undefined4 *)FUN_00019d80(0x14);
            uVar13 = *(undefined4 *)(param_2 + 0x510);
            uVar9 = *(undefined4 *)(param_2 + 0x50c);
            puVar5[3] = 0;
            puVar5[4] = 0;
            *puVar5 = 0;
            puVar5[1] = uVar9;
            puVar5[2] = uVar13;
            FUN_0002e41c(iVar11);
            *(undefined4 *)(param_2 + 0x50c) = 0;
            if (*(int *)(param_2 + 0x504) != 0) goto LAB_0001f946;
          }
          goto LAB_0001fad6;
        }
        iVar8 = *(int *)(param_2 + 0x50c);
        iVar12 = iVar14 + 0x30;
        if (iVar8 != 0) goto LAB_0001f87a;
        *(int *)(iVar14 + 0x30) = iVar12;
        *(int *)(iVar14 + 0x34) = iVar12;
        *(int *)(param_2 + 0x50c) = iVar12;
      }
      else {
LAB_0001f946:
        local_34[0] = iVar12;
        piVar2 = (int *)FUN_0002e4a4(iVar11,local_34);
        in_r12 = extraout_r12_00;
        if (piVar2 == (int *)0x0) {
LAB_0001fad6:
          piVar2 = (int *)FUN_00019d80(0x14);
          piVar2[3] = 0;
          piVar2[4] = 0;
          *piVar2 = iVar12;
          piVar2[1] = 0;
          piVar2[2] = 0;
          FUN_0002e41c(iVar11,piVar2);
          in_r12 = extraout_r12_04;
        }
        iVar8 = piVar2[1];
        iVar12 = iVar14 + 0x30;
        if (iVar8 == 0) {
          *(int *)(iVar14 + 0x30) = iVar12;
          *(int *)(iVar14 + 0x34) = iVar12;
          piVar2[1] = iVar12;
        }
        else {
LAB_0001f87a:
          uVar9 = *(undefined4 *)(iVar8 + 4);
          piVar2 = (int *)(iVar14 + 0x30);
          *piVar2 = iVar8;
          *(undefined4 *)(iVar14 + 0x34) = uVar9;
          *(int **)(iVar8 + 4) = piVar2;
          **(int **)(iVar14 + 0x34) = (int)piVar2;
        }
      }
      uVar17 = uVar17 + 1;
      piVar2 = (int *)param_1[6];
      *(int *)(param_2 + 0x514) = *(int *)(param_2 + 0x514) + 1;
      *(int *)(param_2 + 0x518) = *(int *)(param_2 + 0x518) + 1;
    }
    iVar15 = iVar15 + 1;
    if (iVar10 == iVar15) {
      free(piVar2);
      param_1[6] = 0;
      if (1 < uVar17) {
        *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 1;
      }
      return uVar17;
    }
  } while( true );
}



/* FUNCTION FUN_0001fb8c @ 0001fb8c */

void FUN_0001fb8c(uint *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  bool bVar17;
  int local_2c [3];
  
  iVar15 = *param_2;
  if (iVar15 != 0) {
    iVar2 = iVar15 + 8;
    if (*(int *)(iVar15 + 4) != 0) {
      local_2c[0] = param_2[0xb];
      iVar2 = FUN_0002e4a4(iVar15 + 4,local_2c);
    }
    piVar13 = *(int **)(iVar2 + 4);
    piVar10 = param_2 + 0xe;
    piVar7 = (int *)param_2[0xf];
    piVar12 = (int *)param_2[0xe];
    *piVar7 = (int)piVar12;
    piVar12[1] = (int)piVar7;
    if (piVar10 == piVar13) {
      if (piVar10 == piVar12) {
        bVar6 = *(byte *)((int)param_2 + 0x73);
        goto LAB_0001fdd6;
      }
      bVar6 = *(byte *)((int)param_2 + 0x73);
      *(int **)(iVar2 + 4) = piVar12;
LAB_0001fbc8:
      piVar7 = *(int **)(iVar2 + 8);
      bVar16 = bVar6;
      if (piVar7 == (int *)0x0) {
        bVar16 = bVar6 | 1;
      }
      if (bVar16 == 0) {
        iVar14 = *piVar7;
        param_2[0xe] = iVar14;
        param_2[0xf] = (int)piVar7;
      }
      else {
        iVar14 = piVar12[1];
        param_2[0xe] = (int)piVar12;
        param_2[0xf] = iVar14;
        *(int **)(iVar2 + 4) = piVar10;
        iVar14 = param_2[0xe];
      }
      *(int **)(iVar14 + 4) = piVar10;
      *(int **)param_2[0xf] = piVar10;
    }
    else {
      bVar6 = *(byte *)((int)param_2 + 0x73);
      piVar12 = piVar13;
      if (piVar13 != (int *)0x0) goto LAB_0001fbc8;
LAB_0001fdd6:
      param_2[0xe] = (int)piVar10;
      param_2[0xf] = (int)piVar10;
      *(int **)(iVar2 + 4) = piVar10;
    }
    if (*(int *)(iVar2 + 8) == 0) {
      bVar6 = bVar6 & 1;
    }
    else {
      bVar6 = 0;
    }
    if (bVar6 != 0) {
      *(int **)(iVar2 + 8) = piVar10;
    }
  }
  iVar2 = param_2[5];
  if (iVar2 == 0) {
LAB_0001fc38:
    iVar8 = param_2[0xb];
    if (param_1[0x141] == 0) goto LAB_0001fc48;
LAB_0001fd18:
    local_2c[0] = iVar8;
    piVar12 = (int *)FUN_0002e4a4(param_1 + 0x141,local_2c);
    if (piVar12 == (int *)0x0) {
LAB_0001fe16:
      piVar12 = (int *)FUN_00019d80(0x14);
      *piVar12 = iVar8;
      piVar12[3] = 0;
      piVar12[4] = 0;
      piVar12[1] = 0;
      piVar12[2] = 0;
      FUN_0002e41c(param_1 + 0x141,piVar12);
    }
    iVar14 = piVar12[1];
    piVar7 = param_2 + 0xc;
    if (iVar14 == 0) {
      param_2[0xc] = (int)piVar7;
      param_2[0xd] = (int)piVar7;
      piVar12[1] = (int)piVar7;
    }
    else {
      iVar8 = *(int *)(iVar14 + 4);
      param_2[0xc] = iVar14;
      param_2[0xd] = iVar8;
      piVar12[1] = (int)piVar7;
      *(int **)(param_2[0xc] + 4) = piVar7;
      *(int **)param_2[0xd] = piVar7;
    }
  }
  else {
    iVar14 = iVar2 + 8;
    if (*(int *)(iVar2 + 4) != 0) {
      local_2c[0] = param_2[0xb];
      iVar14 = FUN_0002e4a4(iVar2 + 4,local_2c);
    }
    piVar13 = *(int **)(iVar14 + 4);
    piVar10 = param_2 + 0x10;
    piVar7 = (int *)param_2[0x11];
    piVar12 = (int *)param_2[0x10];
    *piVar7 = (int)piVar12;
    piVar12[1] = (int)piVar7;
    if (piVar10 == piVar13) {
      if (piVar10 != piVar12) goto LAB_0001fc28;
    }
    else {
      piVar12 = piVar13;
      if (piVar13 != (int *)0x0) {
LAB_0001fc28:
        iVar8 = piVar12[1];
        param_2[0x10] = (int)piVar12;
        param_2[0x11] = iVar8;
        *(int **)(iVar14 + 4) = piVar10;
        *(int **)(param_2[0x10] + 4) = piVar10;
        *(int **)param_2[0x11] = piVar10;
        goto LAB_0001fc38;
      }
    }
    uVar11 = param_1[0x141];
    param_2[0x10] = (int)piVar10;
    param_2[0x11] = (int)piVar10;
    iVar8 = param_2[0xb];
    *(int **)(iVar14 + 4) = piVar10;
    if (uVar11 != 0) goto LAB_0001fd18;
LAB_0001fc48:
    if (0 < iVar8) {
      if (param_1[0x143] != 0) {
        puVar5 = (undefined4 *)FUN_00019d80(0x14);
        uVar11 = param_1[0x144];
        puVar5[3] = 0;
        puVar5[4] = 0;
        *puVar5 = 0;
        puVar5[1] = param_1[0x143];
        puVar5[2] = uVar11;
        FUN_0002e41c(param_1 + 0x141);
        param_1[0x143] = 0;
        if (param_1[0x141] != 0) goto LAB_0001fd18;
      }
      goto LAB_0001fe16;
    }
    uVar11 = param_1[0x143];
    piVar12 = param_2 + 0xc;
    if (uVar11 == 0) {
      param_2[0xc] = (int)piVar12;
      param_2[0xd] = (int)piVar12;
      param_1[0x143] = (uint)piVar12;
    }
    else {
      iVar14 = *(int *)(uVar11 + 4);
      param_2[0xc] = uVar11;
      param_2[0xd] = iVar14;
      param_1[0x143] = (uint)piVar12;
      *(int **)(param_2[0xc] + 4) = piVar12;
      *(int **)param_2[0xd] = piVar12;
    }
  }
  param_2[0x1b] = 2;
  if ((iVar15 != 0) && (pcVar3 = *(char **)(iVar15 + 0x20), pcVar3 != (char *)0x0)) {
    if (*pcVar3 == '\0') {
      if (pcVar3[1] == '\0') goto LAB_0001fc86;
      puVar4 = (uint *)(pcVar3 + 8);
      pcVar3[1] = '\0';
      uVar11 = *(uint *)(pcVar3 + 8);
      do {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(puVar4);
        uVar9 = *puVar4;
        bVar17 = uVar9 != uVar11;
        if (!bVar17) {
          bVar1 = (bool)hasExclusiveAccess(puVar4);
          param_2 = (int *)0x1;
          if (bVar1) {
            param_2 = (int *)0x0;
            *puVar4 = uVar11 + 1 & 0x7fffffff;
          }
        }
        uVar11 = uVar9;
      } while (bVar17 || param_2 != (int *)0x0);
    }
    else {
      puVar4 = (uint *)(pcVar3 + 8);
      *pcVar3 = '\0';
      uVar11 = *(uint *)(pcVar3 + 8);
      do {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(puVar4);
        uVar9 = *puVar4;
        bVar17 = uVar9 != uVar11;
        if (!bVar17) {
          bVar1 = (bool)hasExclusiveAccess(puVar4);
          param_2 = (int *)0x1;
          if (bVar1) {
            param_2 = (int *)0x0;
            *puVar4 = uVar11 + 1 & 0x7fffffff;
          }
        }
        uVar11 = uVar9;
      } while (bVar17 || param_2 != (int *)0x0);
    }
    if ((int)uVar9 < 0) {
      FUN_00025f08(pcVar3 + 8);
    }
  }
LAB_0001fc86:
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x18) != '\0')) {
    puVar4 = (uint *)(iVar2 + 0x1c);
    *(undefined1 *)(iVar2 + 0x18) = 0;
    uVar11 = *(uint *)(iVar2 + 0x1c);
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar4);
      uVar9 = *puVar4;
      bVar17 = uVar9 != uVar11;
      if (!bVar17) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        param_2 = (int *)0x1;
        if (bVar1) {
          param_2 = (int *)0x0;
          *puVar4 = uVar11 + 1 & 0x7fffffff;
        }
      }
      uVar11 = uVar9;
    } while (bVar17 || param_2 != (int *)0x0);
    if ((int)uVar9 < 0) {
      FUN_00025f08();
    }
  }
  param_1[0x146] = param_1[0x146] + 1;
  param_1[0x21] = param_1[0x21] | 1;
  if (param_1[0x147] < *param_1) {
    FUN_000260ec(param_1 + 0x20,1);
    return;
  }
  return;
}



/* FUNCTION FUN_0001fe44 @ 0001fe44 */

void FUN_0001fe44(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *param_1 = param_2;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  uVar1 = param_3[5];
  uVar2 = param_3[6];
  param_1[0x16] = param_3[4];
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[8] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  return;
}



/* FUNCTION FUN_0001fe78 @ 0001fe78 */

void FUN_0001fe78(void)

{
  void *__ptr;
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = *(undefined4 **)(iVar1 + 0x30);
  __ptr = (void *)puVar2[7];
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  *(undefined4 *)(iVar1 + 0x30) = *puVar2;
  return;
}



/* FUNCTION GOMP_PLUGIN_target_task_completion @ 0001fea8 */

void GOMP_PLUGIN_target_task_completion
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x24);
  piVar1 = (int *)(iVar2 + 0x500);
  do {
    ExclusiveAccess(piVar1);
    bVar4 = *piVar1 == 0;
    if (!bVar4) goto LAB_0001feca;
    bVar4 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar4);
  *piVar1 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0001feca:
  if (!bVar4) {
    FUN_000258e4(piVar1);
  }
  if (*(int *)(param_1 + 0x18) == 3) {
    *(undefined4 *)(param_1 + 0x18) = 5;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar2 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 5;
    FUN_0001fb8c(iVar2,uVar3);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar2 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 0;
  }
  if (iVar2 < 0) {
    FUN_00025a80(piVar1,0,0,param_4);
    return;
  }
  return;
}



/* FUNCTION FUN_0001ff24 @ 0001ff24 */

byte FUN_0001ff24(int param_1,int param_2,int param_3,void *param_4,int *param_5,ushort *param_6,
                 undefined4 param_7,int *param_8,undefined4 param_9,int param_10)

{
  uint *puVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ushort *puVar6;
  ushort *puVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  size_t __n;
  int iVar19;
  int *piVar20;
  bool bVar21;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_5c;
  uint local_58;
  int *local_54;
  int *local_50;
  size_t local_4c;
  undefined4 local_34 [4];
  
  iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar18 = *(uint **)(iVar16 + 8);
  if (puVar18 == (uint *)0x0) {
    bVar14 = 0;
  }
  else {
    bVar14 = DAT_000423bc & 1;
  }
  if (bVar14 == 0) {
    iVar19 = *(int *)(iVar16 + 0x30);
    local_5c = *(int **)(iVar19 + 0x14);
  }
  else {
    if ((int)(puVar18[0x21] << 0x1d) < 0) {
      return 1;
    }
    iVar19 = *(int *)(iVar16 + 0x30);
    local_5c = *(int **)(iVar19 + 0x14);
    if (local_5c != (int *)0x0) {
      if (*(char *)((int)local_5c + 0x19) != '\0') {
        return 1;
      }
      if (((*(char *)((int)local_5c + 0x1a) != '\0') && (*local_5c != 0)) &&
         (*(char *)(*local_5c + 0x19) != '\0')) {
        return 1;
      }
    }
  }
  if (param_8 == (int *)0x0) {
    local_54 = (int *)0x74;
    local_50 = param_8;
  }
  else {
    iVar9 = *param_8;
    if (iVar9 == 0) {
      iVar9 = param_8[1];
    }
    local_50 = (int *)(iVar9 * 0x14);
    local_54 = local_50 + 0x1d;
  }
  if (param_2 == 0) {
    local_4c = param_3 << 1;
    uVar17 = 0;
    iVar9 = 0;
  }
  else if (param_3 == 0) {
    uVar17 = 0;
    iVar9 = 0;
    local_4c = 0;
  }
  else {
    local_4c = param_3 * 2;
    iVar9 = 0;
    uVar17 = 0;
    puVar5 = param_6;
    piVar2 = param_5;
    do {
      puVar6 = puVar5 + 1;
      if ((char)*puVar5 == '\f') {
        uVar10 = 1 << (uint)(*puVar5 >> 8);
        iVar9 = (-uVar10 & iVar9 + -1 + uVar10) + *piVar2;
        if (uVar17 < uVar10) {
          uVar17 = uVar10;
        }
      }
      piVar2 = piVar2 + 1;
      puVar5 = puVar6;
    } while (param_6 + param_3 != puVar6);
    iVar9 = iVar9 + uVar17 + -1;
    if (uVar17 == 0) {
      iVar9 = 0;
    }
  }
  piVar2 = (int *)FUN_00019d80((int)local_50 + iVar9 + param_3 * 10 + 0xa0);
  piVar20 = (int *)(*(int *)(iVar16 + 0x30) + 0x48);
  if (*(int *)(iVar16 + 0x30) == 0) {
    piVar20 = &DAT_000421d0;
  }
  iVar9 = *piVar20;
  iVar7 = piVar20[1];
  iVar8 = piVar20[2];
  iVar11 = piVar20[3];
  *piVar2 = iVar19;
  __n = param_3 * 4;
  iVar15 = (int)piVar2 + (int)local_54;
  piVar2[0x12] = iVar9;
  piVar2[0x13] = iVar7;
  piVar2[0x14] = iVar8;
  piVar2[0x15] = iVar11;
  iVar9 = piVar20[5];
  iVar7 = piVar20[6];
  piVar2[0x16] = piVar20[4];
  piVar2[0x17] = iVar9;
  piVar2[0x18] = iVar7;
  piVar2[0x1c] = 0;
  *(undefined1 *)(piVar2 + 0x1c) = *(undefined1 *)(iVar19 + 0x70);
  piVar2[5] = (int)local_5c;
  piVar2[8] = 0;
  piVar2[1] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[9] = 0;
  piVar2[0xb] = 0;
  piVar2[0x1b] = 2;
  *(int *)((int)piVar2 + (int)local_54) = param_1;
  *(int *)(iVar15 + 4) = param_2;
  *(int *)(iVar15 + 8) = param_3;
  *(undefined4 *)(iVar15 + 0x28) = param_9;
  memcpy((void *)(iVar15 + 0x2c),param_4,__n);
  pvVar3 = (void *)(__n + 0x2c + iVar15);
  *(void **)(iVar15 + 0xc) = pvVar3;
  memcpy(pvVar3,param_5,__n);
  pvVar3 = (void *)(*(int *)(iVar15 + 0xc) + __n);
  *(void **)(iVar15 + 0x10) = pvVar3;
  memcpy(pvVar3,param_6,local_4c);
  if (uVar17 != 0) {
    local_58 = *(int *)(iVar15 + 0x10) + local_4c;
    uVar10 = uVar17 - 1 & local_58;
    if (uVar10 != 0) {
      local_58 = local_58 + (uVar17 - uVar10);
    }
    if (param_3 != 0) {
      iVar9 = 0;
      iVar7 = 0;
      puVar5 = param_6;
      do {
        while( true ) {
          puVar6 = puVar5 + 1;
          if ((char)*puVar5 != '\f') break;
          iVar8 = 1 << (uint)(*puVar5 >> 8);
          uVar17 = -iVar8 & iVar7 + -1 + iVar8;
          pvVar3 = memcpy((void *)(local_58 + uVar17),*(void **)((int)param_4 + iVar9 * 4),
                          param_5[iVar9]);
          iVar7 = uVar17 + param_5[iVar9];
          *(void **)(iVar15 + 0x2c + iVar9 * 4) = pvVar3;
          iVar9 = iVar9 + 1;
          puVar5 = puVar6;
          if ((ushort *)(local_4c + (int)param_6) == puVar6) goto LAB_00020138;
        }
        iVar9 = iVar9 + 1;
        puVar5 = puVar6;
      } while ((ushort *)(local_4c + (int)param_6) != puVar6);
    }
  }
LAB_00020138:
  puVar13 = puVar18 + 0x140;
  *(int **)(iVar15 + 0x20) = piVar2;
  *(int *)(iVar15 + 0x18) = param_10;
  *(undefined4 *)(iVar15 + 0x14) = param_7;
  *(uint **)(iVar15 + 0x24) = puVar18;
  piVar2[0x19] = 0;
  piVar2[0x1a] = iVar15;
  *(undefined1 *)((int)piVar2 + 0x71) = 0;
  do {
    ExclusiveAccess(puVar13);
    bVar21 = *puVar13 == 0;
    if (!bVar21) goto LAB_0002016a;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 1;
  DataMemoryBarrier(0x1b);
  bVar21 = true;
LAB_0002016a:
  if (!bVar21) {
    FUN_000258e4(puVar13);
  }
  bVar14 = DAT_000423bc;
  if ((DAT_000423bc != 0) &&
     (((int)(puVar18[0x21] << 0x1d) < 0 ||
      ((local_5c != (int *)0x0 &&
       ((*(char *)((int)local_5c + 0x19) != '\0' ||
        (((*(char *)((int)local_5c + 0x1a) != '\0' && (*local_5c != 0)) &&
         (*(char *)(*local_5c + 0x19) != '\0')))))))))) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar17 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    if ((int)uVar17 < 0) {
      FUN_00025a80(puVar13);
    }
    if ((void *)piVar2[7] != (void *)0x0) {
      free((void *)piVar2[7]);
    }
    free(piVar2);
    return bVar14;
  }
  if ((local_50 != (int *)0x0) && (FUN_0001f058(piVar2,iVar19,param_8), piVar2[10] != 0)) {
    if (local_5c != (int *)0x0) {
      local_5c[8] = local_5c[8] + 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar17 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    goto LAB_000202aa;
  }
  if (param_10 == 0) {
    FUN_0001f304(piVar2);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar17 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    if ((int)uVar17 < 0) {
      FUN_00025a80(puVar13);
    }
    if ((void *)piVar2[7] != (void *)0x0) {
      free((void *)piVar2[7]);
    }
    free(piVar2);
    return 0;
  }
  if (local_5c != (int *)0x0) {
    local_5c[8] = local_5c[8] + 1;
  }
  if ((param_1 == 0) || (-1 < *(int *)(param_1 + 4) << 0x1d)) {
    if (*(int *)(iVar19 + 4) == 0) {
      iVar16 = *(int *)(iVar19 + 0xc);
      piVar20 = piVar2 + 0xe;
      if (iVar16 == 0) {
        piVar2[0xe] = (int)piVar20;
        piVar2[0xf] = (int)piVar20;
        *(int **)(iVar19 + 0xc) = piVar20;
      }
      else {
        iVar9 = *(int *)(iVar16 + 4);
        piVar2[0xe] = iVar16;
        piVar2[0xf] = iVar9;
        *(int **)(iVar19 + 0xc) = piVar20;
        *(int **)(piVar2[0xe] + 4) = piVar20;
        *(int **)piVar2[0xf] = piVar20;
      }
    }
    else {
      local_34[0] = 0;
      puVar4 = (undefined4 *)FUN_0002e4a4(iVar19 + 4,local_34);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00019d80(0x14);
        puVar4[3] = 0;
        puVar4[4] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0002e41c(iVar19 + 4,puVar4);
      }
      iVar16 = puVar4[1];
      piVar20 = piVar2 + 0xe;
      if (iVar16 == 0) {
        piVar2[0xe] = (int)piVar20;
        piVar2[0xf] = (int)piVar20;
        puVar4[1] = piVar20;
      }
      else {
        iVar9 = *(int *)(iVar16 + 4);
        piVar2[0xe] = iVar16;
        piVar2[0xf] = iVar9;
        puVar4[1] = piVar20;
        *(int **)(piVar2[0xe] + 4) = piVar20;
        *(int **)piVar2[0xf] = piVar20;
      }
    }
    if (local_5c != (int *)0x0) {
      if (local_5c[1] == 0) {
        piVar20 = piVar2 + 0x10;
        iVar16 = local_5c[3];
        if (iVar16 == 0) {
          piVar2[0x10] = (int)piVar20;
          piVar2[0x11] = (int)piVar20;
          local_5c[3] = (int)piVar20;
        }
        else {
          iVar9 = *(int *)(iVar16 + 4);
          piVar2[0x10] = iVar16;
          piVar2[0x11] = iVar9;
          local_5c[3] = (int)piVar20;
          *(int **)(piVar2[0x10] + 4) = piVar20;
          *(int **)piVar2[0x11] = piVar20;
        }
      }
      else {
        local_34[0] = 0;
        puVar4 = (undefined4 *)FUN_0002e4a4(local_5c + 1,local_34);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)FUN_00019d80(0x14);
          puVar4[3] = 0;
          puVar4[4] = 0;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          FUN_0002e41c(local_5c + 1,puVar4);
        }
        iVar16 = puVar4[1];
        piVar20 = piVar2 + 0x10;
        if (iVar16 == 0) {
          piVar2[0x10] = (int)piVar20;
          piVar2[0x11] = (int)piVar20;
          puVar4[1] = piVar20;
        }
        else {
          iVar9 = *(int *)(iVar16 + 4);
          piVar2[0x10] = iVar16;
          piVar2[0x11] = iVar9;
          puVar4[1] = piVar20;
          *(int **)(piVar2[0x10] + 4) = piVar20;
          *(int **)piVar2[0x11] = piVar20;
        }
      }
    }
    if (puVar18[0x141] == 0) {
      uVar17 = puVar18[0x143];
      piVar20 = piVar2 + 0xc;
      if (uVar17 == 0) {
        piVar2[0xc] = (int)piVar20;
        piVar2[0xd] = (int)piVar20;
        puVar18[0x143] = (uint)piVar20;
        goto LAB_00020218;
      }
    }
    else {
      local_34[0] = 0;
      puVar4 = (undefined4 *)FUN_0002e4a4(puVar18 + 0x141,local_34);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00019d80(0x14);
        puVar4[3] = 0;
        puVar4[4] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0002e41c(puVar18 + 0x141,puVar4);
      }
      uVar17 = puVar4[1];
      piVar20 = piVar2 + 0xc;
      if (uVar17 == 0) {
        piVar2[0xc] = (int)piVar20;
        piVar2[0xd] = (int)piVar20;
        puVar4[1] = piVar20;
        goto LAB_00020218;
      }
    }
    iVar16 = *(int *)(uVar17 + 4);
    puVar1 = (uint *)(piVar2 + 0xc);
    *puVar1 = uVar17;
    piVar2[0xd] = iVar16;
    *(uint **)(uVar17 + 4) = puVar1;
    *(uint **)piVar2[0xd] = puVar1;
LAB_00020218:
    bVar14 = *(byte *)(iVar19 + 0x70);
    uVar17 = puVar18[0x147];
    uVar10 = *puVar18;
    puVar18[0x145] = puVar18[0x145] + 1;
    puVar18[0x146] = puVar18[0x146] + 1;
    puVar18[0x21] = puVar18[0x21] | 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar12 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    if ((int)uVar12 < 0) {
      FUN_00025a80(puVar13);
    }
    if ((bVar14 ^ 1) + uVar17 < uVar10) {
      FUN_000260ec(puVar18 + 0x20,1);
      return 1;
    }
    return 1;
  }
  if (*(int *)(iVar19 + 4) == 0) {
    iVar9 = *(int *)(iVar19 + 0xc);
    piVar20 = piVar2 + 0xe;
    if (iVar9 == 0) {
      piVar2[0xe] = (int)piVar20;
      piVar2[0xf] = (int)piVar20;
      *(int **)(iVar19 + 0xc) = piVar20;
    }
    else {
LAB_000202ee:
      iVar7 = *(int *)(iVar9 + 4);
      piVar20 = piVar2 + 0xe;
      *piVar20 = iVar9;
      piVar2[0xf] = iVar7;
      *(int **)(iVar9 + 4) = piVar20;
      *(int **)piVar2[0xf] = piVar20;
    }
  }
  else {
    local_34[0] = 0;
    puVar4 = (undefined4 *)FUN_0002e4a4(iVar19 + 4,local_34);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_00019d80(0x14);
      puVar4[3] = 0;
      puVar4[4] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      FUN_0002e41c(iVar19 + 4,puVar4);
    }
    iVar9 = puVar4[1];
    piVar20 = piVar2 + 0xe;
    if (iVar9 != 0) goto LAB_000202ee;
    piVar2[0xe] = (int)piVar20;
    piVar2[0xf] = (int)piVar20;
    puVar4[1] = piVar20;
  }
  if (local_5c != (int *)0x0) {
    if (local_5c[1] == 0) {
      piVar20 = piVar2 + 0x10;
      iVar9 = local_5c[3];
      if (iVar9 == 0) {
        piVar2[0x10] = (int)piVar20;
        piVar2[0x11] = (int)piVar20;
        local_5c[3] = (int)piVar20;
      }
      else {
        iVar7 = *(int *)(iVar9 + 4);
        piVar2[0x10] = iVar9;
        piVar2[0x11] = iVar7;
        *(int **)(iVar9 + 4) = piVar20;
        *(int **)piVar2[0x11] = piVar20;
      }
    }
    else {
      local_34[0] = 0;
      puVar4 = (undefined4 *)FUN_0002e4a4(local_5c + 1,local_34);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00019d80(0x14);
        puVar4[3] = 0;
        puVar4[4] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0002e41c(local_5c + 1,puVar4);
      }
      iVar9 = puVar4[1];
      piVar20 = piVar2 + 0x10;
      if (iVar9 == 0) {
        piVar2[0x10] = (int)piVar20;
        piVar2[0x11] = (int)piVar20;
        puVar4[1] = piVar20;
      }
      else {
        iVar7 = *(int *)(iVar9 + 4);
        piVar2[0x10] = iVar9;
        piVar2[0x11] = iVar7;
        *(int **)(iVar9 + 4) = piVar20;
        *(int **)piVar2[0x11] = piVar20;
      }
    }
  }
  uVar17 = puVar18[0x145];
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0x1b] = 3;
  puVar18[0x145] = uVar17 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar13);
    uVar17 = *puVar13;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 0;
  if ((int)uVar17 < 0) {
    FUN_00025a80(puVar13);
  }
  iVar9 = piVar2[0x1a];
  *(int **)(iVar16 + 0x30) = piVar2;
  FUN_0002ad64(iVar9);
  *(int *)(iVar16 + 0x30) = iVar19;
  do {
    ExclusiveAccess(puVar13);
    bVar21 = *puVar13 == 0;
    if (!bVar21) goto LAB_0002037e;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 1;
  DataMemoryBarrier(0x1b);
  bVar21 = true;
LAB_0002037e:
  if (!bVar21) {
    FUN_000258e4(puVar13);
  }
  iVar16 = *(int *)(iVar15 + 0x18);
  piVar2[0x1b] = 4;
  if (iVar16 == 5) {
    FUN_0001fb8c(puVar18,piVar2);
  }
  else {
    *(undefined4 *)(iVar15 + 0x18) = 4;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar13);
    uVar17 = *puVar13;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 0;
LAB_000202aa:
  if ((int)uVar17 < 0) {
    FUN_00025a80(puVar13);
    return 1;
  }
  return 1;
}



/* FUNCTION FUN_00020694 @ 00020694 */

void FUN_00020694(uint param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  int extraout_r12;
  int *extraout_r12_00;
  int iVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_29 [5];
  
  iVar18 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar14 = *(int **)(iVar18 + 8);
  uVar19 = *(undefined4 *)(iVar18 + 0x30);
  piVar17 = piVar14 + 0x140;
  do {
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_000206d0;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_000206d0:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  if ((int)(param_1 << 0x1f) < 0) {
    if (piVar14[0x145] == 0) {
      piVar14[0x21] = (param_1 & 0xfffffff8) + 8;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar18 = *piVar17;
        bVar23 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar23);
      *piVar17 = 0;
      if (iVar18 < 0) {
        FUN_00025a80(piVar17);
      }
      FUN_000260ec(piVar14 + 0x20,0);
      return;
    }
    piVar14[0x21] = piVar14[0x21] | 2;
  }
  piVar16 = (int *)0x0;
  piVar4 = (int *)0x0;
  if (piVar14[0x141] != 0) goto LAB_000208ac;
LAB_0002070e:
  piVar13 = (int *)piVar14[0x143];
  if (piVar13 == (int *)0x0) goto LAB_0002073e;
  piVar13 = piVar13 + -0xc;
  local_29[0] = 1;
LAB_0002071c:
  iVar20 = 0x20727;
  piVar2 = (int *)FUN_0001f510(piVar13,*piVar13,piVar14);
  if (piVar2 != (int *)0x0) goto LAB_000208e2;
LAB_0002072e:
  piVar14[0x147] = piVar14[0x147] + 1;
  *(undefined1 *)(piVar13 + 0x1c) = 1;
LAB_0002073e:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar17);
    iVar20 = *piVar17;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 0;
  if (iVar20 < 0) {
    FUN_00025a80(piVar17);
  }
  if (piVar16 != (int *)0x0) {
    FUN_000260ec(piVar14 + 0x20,piVar16);
  }
  if (piVar4 != (int *)0x0) {
    if ((void *)piVar4[7] != (void *)0x0) {
      free((void *)piVar4[7]);
    }
    free(piVar4);
  }
  if (piVar13 == (int *)0x0) {
    return;
  }
  pcVar10 = (code *)piVar13[0x19];
  iVar3 = piVar13[0x1a];
  *(int **)(iVar18 + 0x30) = piVar13;
  if (pcVar10 == (code *)0x0) {
    iVar20 = 0x20a81;
    iVar3 = FUN_0002ad64(iVar3);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar18 + 0x30) = uVar19;
      goto LAB_00020a94;
    }
  }
  else {
    iVar20 = 0x2078b;
    (*pcVar10)();
  }
  *(undefined4 *)(iVar18 + 0x30) = uVar19;
  do {
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_000207ac;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_000207ac:
  if (bVar23) {
    piVar2 = (int *)0x0;
    piVar16 = piVar2;
  }
  else {
    piVar2 = (int *)0x0;
    iVar20 = 0x20b87;
    FUN_000258e4(piVar17);
    piVar16 = piVar2;
  }
LAB_000207ba:
  if (piVar13[9] == 0) goto LAB_000208fe;
LAB_000207c2:
  if (*piVar13 == 0) {
    if (piVar13[6] == 0) {
      piVar4 = (int *)0x0;
      piVar11 = (int *)0x0;
      if (piVar13[1] == 0) goto LAB_00020820;
      goto LAB_000209c0;
    }
  }
  else {
    iVar20 = 0x207d1;
    FUN_0001f304(piVar13);
    if (piVar13[6] == 0) goto LAB_000208fe;
  }
  iVar20 = 0x207e1;
  piVar4 = (int *)FUN_0001f764(piVar13,piVar14);
  do {
    iVar3 = *piVar13;
    if (iVar3 != 0) {
      if (*(char *)((int)piVar13 + 0x73) != '\0') {
        iVar9 = *(int *)(iVar3 + 0x20);
        iVar12 = *(int *)(iVar9 + 4) + -1;
        *(int *)(iVar9 + 4) = iVar12;
        if ((iVar12 == 0) && (*(char *)(iVar9 + 1) != '\0')) {
          puVar5 = (uint *)(iVar9 + 8);
          *(undefined1 *)(iVar9 + 1) = 0;
          uVar8 = *(uint *)(iVar9 + 8);
          do {
            DataMemoryBarrier(0x1b);
            ExclusiveAccess(puVar5);
            uVar15 = *puVar5;
            bVar23 = uVar15 != uVar8;
            if (!bVar23) {
              bVar1 = (bool)hasExclusiveAccess(puVar5);
              iVar20 = 1;
              if (bVar1) {
                iVar20 = 0;
                *puVar5 = uVar8 + 1 & 0x7fffffff;
              }
            }
            uVar8 = uVar15;
          } while (bVar23 || iVar20 != 0);
          if ((int)uVar15 < 0) {
            FUN_00025f08(puVar5);
          }
        }
      }
      if (*(int *)(iVar3 + 4) == 0) {
        piVar21 = *(int **)(iVar3 + 0xc);
        puVar7 = (undefined4 *)piVar13[0xf];
        piVar11 = (int *)piVar13[0xe];
        *puVar7 = piVar11;
        piVar11[1] = (int)puVar7;
        if (piVar13 + 0xe == piVar21) {
          if (piVar13 + 0xe == piVar11) {
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar3 + 0xc) = 0;
            iVar20 = 0;
            goto LAB_000209e2;
          }
          *(int **)(iVar3 + 0xc) = piVar11;
        }
      }
      else {
        FUN_0002e4c0(1,iVar3 + 4,piVar13 + 0xe);
        if (*(int *)(iVar3 + 4) == 0) {
          DataMemoryBarrier(0x1b);
          *(undefined4 *)(iVar3 + 4) = 0;
          iVar20 = extraout_r12;
LAB_000209e2:
          pcVar6 = *(char **)(iVar3 + 0x20);
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            puVar5 = (uint *)(pcVar6 + 8);
            *pcVar6 = '\0';
            uVar8 = *(uint *)(pcVar6 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar5);
              uVar15 = *puVar5;
              bVar23 = uVar15 != uVar8;
              if (!bVar23) {
                bVar1 = (bool)hasExclusiveAccess(puVar5);
                iVar20 = 1;
                if (bVar1) {
                  iVar20 = 0;
                  *puVar5 = uVar8 + 1 & 0x7fffffff;
                }
              }
              uVar8 = uVar15;
            } while (bVar23 || iVar20 != 0);
            if ((int)uVar15 < 0) {
              FUN_00025f08();
            }
          }
        }
      }
      piVar13[0xe] = 0;
      piVar13[0xf] = 0;
    }
    piVar11 = piVar4;
    if (piVar13[1] == 0) {
LAB_00020820:
      piVar21 = (int *)piVar13[3];
      piVar4 = piVar11;
      if (piVar21 != (int *)0x0) {
        piVar11 = piVar21;
        do {
          piVar11[-0xe] = 0;
          piVar11 = (int *)*piVar11;
        } while (piVar21 != piVar11);
      }
    }
    else {
LAB_000209c0:
      FUN_0001eddc(piVar13 + 1);
      piVar13[1] = 0;
    }
    iVar20 = piVar13[5];
    if (iVar20 != 0) {
      if (*(int *)(iVar20 + 4) == 0) {
        piVar22 = *(int **)(iVar20 + 0xc);
        piVar11 = piVar13 + 0x10;
        puVar7 = (undefined4 *)piVar13[0x11];
        piVar21 = (int *)piVar13[0x10];
        *puVar7 = piVar21;
        piVar21[1] = (int)puVar7;
        bVar23 = false;
        if (piVar11 != piVar22) goto LAB_00020852;
        if (piVar11 != piVar21) {
          *(int **)(iVar20 + 0xc) = piVar21;
        }
        uVar8 = *(uint *)(iVar20 + 0x20);
        bVar23 = piVar11 == piVar21;
        if (bVar23) {
          *(undefined4 *)(iVar20 + 0xc) = 0;
        }
        piVar13[0x10] = 0;
        piVar13[0x11] = 0;
        if (1 < uVar8) goto LAB_00020860;
LAB_00020a44:
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(iVar20 + 0x20) = 0;
      }
      else {
        FUN_0002e4c0(2,iVar20 + 4,piVar13 + 0x10);
        bVar23 = *(int *)(iVar20 + 4) == 0;
        piVar11 = extraout_r12_00;
LAB_00020852:
        uVar8 = *(uint *)(iVar20 + 0x20);
        piVar13[0x10] = 0;
        piVar13[0x11] = 0;
        if (uVar8 < 2) goto LAB_00020a44;
LAB_00020860:
        *(uint *)(iVar20 + 0x20) = uVar8 - 1;
      }
      if ((bVar23) && (*(char *)(iVar20 + 0x18) != '\0')) {
        puVar5 = (uint *)(iVar20 + 0x1c);
        *(undefined1 *)(iVar20 + 0x18) = 0;
        uVar8 = *(uint *)(iVar20 + 0x1c);
        do {
          DataMemoryBarrier(0x1b);
          ExclusiveAccess(puVar5);
          uVar15 = *puVar5;
          bVar23 = uVar15 != uVar8;
          if (!bVar23) {
            bVar1 = (bool)hasExclusiveAccess(puVar5);
            piVar11 = (int *)0x1;
            if (bVar1) {
              piVar11 = (int *)0x0;
              *puVar5 = uVar8 + 1 & 0x7fffffff;
            }
          }
          uVar8 = uVar15;
        } while (bVar23 || piVar11 != (int *)0x0);
        if ((int)uVar15 < 0) {
          FUN_00025f08();
        }
      }
    }
    if (piVar2 == (int *)0x0) {
      piVar14[0x147] = piVar14[0x147] + -1;
    }
    if (((int *)0x1 < piVar4) &&
       (piVar16 = (int *)(*piVar14 - piVar14[0x147]), piVar4 <= (int *)(*piVar14 - piVar14[0x147])))
    {
      piVar16 = piVar4;
    }
    iVar20 = piVar14[0x145];
    piVar14[0x145] = iVar20 + -1;
    if ((iVar20 + -1 == 0) && (piVar14[0x21] << 0x1e < 0)) {
      piVar14[0x21] = (param_1 & 0xfffffff8) + 8;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar17);
        iVar20 = *piVar17;
        bVar23 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar23);
      *piVar17 = 0;
      if (iVar20 < 0) {
        FUN_00025a80(piVar17);
      }
      FUN_000260ec(piVar14 + 0x20,0);
      do {
        ExclusiveAccess(piVar17);
        bVar23 = *piVar17 == 0;
        if (!bVar23) goto LAB_0002095a;
        bVar23 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar23);
      *piVar17 = 1;
      DataMemoryBarrier(0x1b);
      bVar23 = true;
LAB_0002095a:
      if (!bVar23) {
        FUN_000258e4(piVar17);
      }
    }
LAB_000208a2:
    piVar4 = piVar13;
    if (piVar14[0x141] == 0) goto LAB_0002070e;
LAB_000208ac:
    piVar13 = (int *)FUN_0002e3c0(0,piVar14 + 0x141,999,0,local_29);
    if (piVar13 != (int *)0x0) goto LAB_0002071c;
    piVar13 = (int *)(*(int *)(piVar14[0x141] + 4) + -0x30);
    iVar20 = 0x208db;
    piVar2 = (int *)FUN_0001f510(piVar13,*piVar13,piVar14);
    if (piVar2 == (int *)0x0) goto LAB_0002072e;
LAB_000208e2:
    if (piVar4 == (int *)0x0) goto LAB_000207ba;
    if ((void *)piVar4[7] != (void *)0x0) {
      free((void *)piVar4[7]);
    }
    iVar20 = 0x208f7;
    free(piVar4);
    if (piVar13[9] != 0) goto LAB_000207c2;
LAB_000208fe:
    piVar4 = (int *)0x0;
  } while( true );
  while (bVar23 = (bool)hasExclusiveAccess(piVar17), !bVar23) {
LAB_00020a94:
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_00020aa8;
  }
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_00020aa8:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  iVar3 = piVar13[0x1a];
  iVar9 = piVar14[0x147];
  piVar13[0x1b] = 4;
  iVar20 = *(int *)(iVar3 + 0x18);
  piVar14[0x147] = iVar9 + -1;
  if (iVar20 == 5) {
    FUN_0001fb8c(piVar14,piVar13);
    piVar16 = (int *)0x0;
    piVar13 = (int *)0x0;
    goto LAB_000208a2;
  }
  *(undefined4 *)(iVar3 + 0x18) = 4;
  piVar13 = (int *)0x0;
  piVar16 = piVar13;
  goto LAB_000208a2;
}



/* FUNCTION GOMP_taskwait @ 00020b9c */

void GOMP_taskwait(void)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *extraout_r12;
  int *piVar18;
  bool bVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_35;
  undefined1 local_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined4 uStack_30;
  uint local_2c [2];
  
  iVar17 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar13 = *(int *)(iVar17 + 0x30);
  if (iVar13 != 0) {
    piVar16 = *(int **)(iVar17 + 8);
    if (*(int *)(iVar13 + 4) == 0) {
      iVar10 = *(int *)(iVar13 + 0xc);
      DataMemoryBarrier(0x1b);
    }
    else {
      iVar10 = *(int *)(iVar13 + 4);
      DataMemoryBarrier(0x1b);
    }
    local_35 = iVar10 == 0;
    if (!(bool)local_35) {
      piVar15 = piVar16 + 0x140;
      local_34 = 0;
      uStack_33 = 0;
      uStack_32 = 0;
      uStack_30 = 0;
      local_2c[0] = 0;
      do {
        ExclusiveAccess(piVar15);
        bVar19 = *piVar15 == 0;
        if (!bVar19) goto LAB_00020c0c;
        bVar19 = (bool)hasExclusiveAccess(piVar15);
      } while (!bVar19);
      *piVar15 = 1;
      DataMemoryBarrier(0x1b);
      bVar19 = true;
LAB_00020c0c:
      if (!bVar19) {
        FUN_000258e4(piVar15);
      }
LAB_00020c1c:
      uVar14 = 0;
      iVar10 = *(int *)(iVar13 + 4);
      piVar8 = (int *)0x0;
      do {
        if (iVar10 == 0) {
          if (*(int *)(iVar13 + 0xc) == 0) {
            *(undefined4 *)(iVar13 + 0x20) = 0;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar15);
              iVar13 = *piVar15;
              bVar19 = (bool)hasExclusiveAccess(piVar15);
            } while (!bVar19);
            *piVar15 = 0;
            if (iVar13 < 0) {
              FUN_00025a80(piVar15);
            }
            if (piVar8 == (int *)0x0) {
              return;
            }
            if ((void *)piVar8[7] != (void *)0x0) {
              free((void *)piVar8[7]);
            }
            free(piVar8);
            return;
          }
          piVar12 = (int *)(*(int *)(iVar13 + 0xc) + -0x38);
          local_35 = '\x01';
        }
        else {
          piVar12 = (int *)FUN_0002e3c0(1,iVar13 + 4,0,piVar16 + 0x141,&local_35);
          if (piVar12 == (int *)0x0) {
            piVar12 = (int *)(*(int *)(*(int *)(iVar13 + 4) + 4) + -0x38);
          }
        }
        if (piVar12[0x1b] == 2) {
          iVar10 = FUN_0001f510(piVar12,iVar13,piVar16);
          if (iVar10 == 0) goto LAB_00020c4c;
          if (piVar8 != (int *)0x0) {
            if ((void *)piVar8[7] != (void *)0x0) {
              free((void *)piVar8[7]);
            }
            free(piVar8);
          }
        }
        else {
          if (*(int *)(iVar13 + 0x20) == 0) {
            uStack_33 = 0;
            *(undefined1 **)(iVar13 + 0x20) = &local_34;
            local_2c[0] = 0;
          }
          piVar12 = (int *)0x0;
          local_34 = 1;
LAB_00020c4c:
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar15);
            iVar10 = *piVar15;
            bVar19 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar19);
          *piVar15 = 0;
          if (iVar10 < 0) {
            FUN_00025a80(piVar15);
          }
          if (uVar14 != 0) {
            FUN_000260ec(piVar16 + 0x20,uVar14);
          }
          if (piVar8 != (int *)0x0) {
            if ((void *)piVar8[7] != (void *)0x0) {
              free((void *)piVar8[7]);
            }
            free(piVar8);
          }
          if (piVar12 == (int *)0x0) {
            uVar14 = local_2c[0];
            goto LAB_00020e1e;
          }
          pcVar7 = (code *)piVar12[0x19];
          iVar10 = piVar12[0x1a];
          *(int **)(iVar17 + 0x30) = piVar12;
          if (pcVar7 == (code *)0x0) {
            iVar10 = FUN_0002ad64(iVar10);
            if (iVar10 != 0) goto code_r0x00020ef0;
          }
          else {
            (*pcVar7)();
          }
          *(int *)(iVar17 + 0x30) = iVar13;
          do {
            ExclusiveAccess(piVar15);
            bVar19 = *piVar15 == 0;
            if (!bVar19) goto LAB_00020cba;
            bVar19 = (bool)hasExclusiveAccess(piVar15);
          } while (!bVar19);
          *piVar15 = 1;
          DataMemoryBarrier(0x1b);
          bVar19 = true;
LAB_00020cba:
          if (bVar19) {
            uVar14 = 0;
          }
          else {
            uVar14 = 0;
            FUN_000258e4(piVar15);
          }
        }
        if (piVar12[9] == 0) {
LAB_00020da4:
          uVar2 = 0;
          if (local_35 == '\0') goto LAB_00020cee;
LAB_00020db0:
          if (*(int *)(iVar13 + 4) == 0) {
            piVar11 = *(int **)(iVar13 + 0xc);
            puVar9 = (undefined4 *)piVar12[0xf];
            piVar8 = (int *)piVar12[0xe];
            *puVar9 = piVar8;
            piVar8[1] = (int)puVar9;
            if (piVar12 + 0xe == piVar11) {
              if (piVar12 + 0xe == piVar8) {
                piVar8 = (int *)0x0;
              }
              *(int **)(iVar13 + 0xc) = piVar8;
            }
          }
          else {
            FUN_0002e4c0(1,iVar13 + 4,piVar12 + 0xe);
          }
          piVar12[0xe] = 0;
          piVar12[0xf] = 0;
          if (piVar12[1] != 0) goto LAB_00020dd8;
LAB_00020cf4:
          piVar8 = (int *)piVar12[3];
          if (piVar8 != (int *)0x0) {
            piVar11 = piVar8;
            do {
              piVar11[-0xe] = 0;
              piVar11 = (int *)*piVar11;
            } while (piVar8 != piVar11);
          }
        }
        else {
          if (*piVar12 != 0) {
            FUN_0001f304(piVar12);
          }
          if (piVar12[6] == 0) goto LAB_00020da4;
          uVar2 = FUN_0001f764(piVar12,piVar16);
          if (local_35 != '\0') goto LAB_00020db0;
LAB_00020cee:
          if (piVar12[1] == 0) goto LAB_00020cf4;
LAB_00020dd8:
          FUN_0001eddc(piVar12 + 1);
          piVar12[1] = 0;
        }
        iVar10 = piVar12[5];
        if (iVar10 != 0) {
          if (*(int *)(iVar10 + 4) == 0) {
            piVar18 = *(int **)(iVar10 + 0xc);
            piVar8 = piVar12 + 0x10;
            piVar11 = (int *)piVar12[0x11];
            piVar4 = (int *)piVar12[0x10];
            *piVar11 = (int)piVar4;
            piVar4[1] = (int)piVar11;
            bVar19 = false;
            if (piVar8 != piVar18) goto LAB_00020d26;
            if (piVar8 != piVar4) {
              *(int **)(iVar10 + 0xc) = piVar4;
            }
            uVar5 = *(uint *)(iVar10 + 0x20);
            bVar19 = piVar8 == piVar4;
            if (bVar19) {
              *(undefined4 *)(iVar10 + 0xc) = 0;
            }
            piVar12[0x10] = 0;
            piVar12[0x11] = 0;
            if (uVar5 < 2) goto LAB_00020e9c;
LAB_00020d32:
            *(uint *)(iVar10 + 0x20) = uVar5 - 1;
          }
          else {
            FUN_0002e4c0(2,iVar10 + 4,piVar12 + 0x10);
            bVar19 = *(int *)(iVar10 + 4) == 0;
            piVar8 = extraout_r12;
LAB_00020d26:
            uVar5 = *(uint *)(iVar10 + 0x20);
            piVar12[0x10] = 0;
            piVar12[0x11] = 0;
            if (1 < uVar5) goto LAB_00020d32;
LAB_00020e9c:
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar10 + 0x20) = 0;
          }
          if ((bVar19) && (*(char *)(iVar10 + 0x18) != '\0')) {
            puVar3 = (uint *)(iVar10 + 0x1c);
            *(undefined1 *)(iVar10 + 0x18) = 0;
            uVar5 = *(uint *)(iVar10 + 0x1c);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar3);
              uVar6 = *puVar3;
              bVar19 = uVar6 != uVar5;
              if (!bVar19) {
                bVar1 = (bool)hasExclusiveAccess(puVar3);
                piVar8 = (int *)0x1;
                if (bVar1) {
                  piVar8 = (int *)0x0;
                  *puVar3 = uVar5 + 1 & 0x7fffffff;
                }
              }
              uVar5 = uVar6;
            } while (bVar19 || piVar8 != (int *)0x0);
            if ((int)uVar6 < 0) {
              FUN_00025f08();
            }
          }
        }
        piVar16[0x145] = piVar16[0x145] + -1;
        if ((1 < uVar2) &&
           (uVar14 = (*piVar16 - piVar16[0x147]) - (*(byte *)(iVar13 + 0x70) ^ 1), uVar2 < uVar14))
        {
          uVar14 = uVar2;
        }
        iVar10 = *(int *)(iVar13 + 4);
        piVar8 = piVar12;
      } while( true );
    }
  }
  return;
  while( true ) {
    ExclusiveAccess(local_2c);
    bVar19 = false;
    if (local_2c[0] == uVar14) {
      bVar19 = (bool)hasExclusiveAccess(local_2c);
      if (bVar19) {
        local_2c[0] = uVar14 - 1;
      }
      DataMemoryBarrier(0x1b);
    }
    uVar14 = uVar2;
    if (bVar19) break;
LAB_00020e1e:
    uVar2 = local_2c[0];
    if ((uVar14 & 0x7fffffff) == 0) {
      FUN_00025cb4();
      break;
    }
  }
  do {
    ExclusiveAccess(piVar15);
    bVar19 = *piVar15 == 0;
    if (!bVar19) goto LAB_00020e56;
    bVar19 = (bool)hasExclusiveAccess(piVar15);
  } while (!bVar19);
  *piVar15 = 1;
  DataMemoryBarrier(0x1b);
  bVar19 = true;
LAB_00020e56:
  if (!bVar19) {
    FUN_000258e4(piVar15);
  }
  goto LAB_00020c1c;
code_r0x00020ef0:
  *(int *)(iVar17 + 0x30) = iVar13;
  do {
    ExclusiveAccess(piVar15);
    bVar19 = *piVar15 == 0;
    if (!bVar19) goto LAB_00020f10;
    bVar19 = (bool)hasExclusiveAccess(piVar15);
  } while (!bVar19);
  *piVar15 = 1;
  DataMemoryBarrier(0x1b);
  bVar19 = true;
LAB_00020f10:
  if (!bVar19) {
    FUN_000258e4(piVar15);
  }
  piVar12[0x1b] = 4;
  if (*(int *)(piVar12[0x1a] + 0x18) == 5) {
    FUN_0001fb8c(piVar16,piVar12);
  }
  else {
    *(undefined4 *)(piVar12[0x1a] + 0x18) = 4;
  }
  goto LAB_00020c1c;
}



/* FUNCTION FUN_00020ff4 @ 00020ff4 */

void FUN_00020ff4(uint *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int *extraout_r12;
  int *piVar22;
  int iVar23;
  bool bVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_74;
  uint local_70;
  uint local_6c;
  int *local_60;
  undefined1 local_49;
  undefined4 local_48;
  int local_44;
  uint local_40;
  int *local_3c [4];
  bool local_2c;
  
  local_70 = *param_1;
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar11 = *(int **)(iVar2 + 8);
  local_6c = param_1[1];
  iVar19 = *(int *)(iVar2 + 0x30);
  if (local_70 == 0) {
    piVar16 = piVar11 + 0x140;
    local_74 = param_1[2] + param_1[3];
    local_70 = param_1[4] + local_74;
    do {
      ExclusiveAccess(piVar16);
      bVar24 = *piVar16 == 0;
      if (!bVar24) goto LAB_0002154a;
      bVar24 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar24);
    *piVar16 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_0002154a:
    if (!bVar24) {
      FUN_000258e4(piVar16);
    }
    if (local_6c == 0) goto LAB_00021458;
    iVar12 = 5;
  }
  else {
    piVar16 = piVar11 + 0x140;
    do {
      ExclusiveAccess(piVar16);
      bVar24 = *piVar16 == 0;
      if (!bVar24) goto LAB_00021046;
      bVar24 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar24);
    *piVar16 = 1;
    DataMemoryBarrier(0x1b);
    bVar24 = true;
LAB_00021046:
    if (!bVar24) {
      FUN_000258e4(piVar16);
    }
    iVar12 = 2;
    local_74 = local_6c;
    local_6c = local_70;
  }
  local_60 = piVar11 + 0x140;
  iVar17 = 0;
  uVar18 = 0;
  puVar5 = param_1 + iVar12;
  do {
    local_3c[0] = (int *)*puVar5;
    local_2c = local_74 <= uVar18;
    if (local_70 <= uVar18) {
      if (local_3c[0][1] != 1) {
        if (2 < local_3c[0][1] - 2U) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("unknown omp_depend_t dependence type %d");
        }
        local_2c = false;
      }
      local_3c[0] = (int *)*local_3c[0];
    }
    iVar12 = FUN_0001ed58(*(undefined4 *)(iVar19 + 0x1c),local_3c);
    bVar24 = local_2c;
    if (iVar12 != 0) {
      do {
        if (((bVar24 == false) || (*(char *)(iVar12 + 0x10) == '\0')) &&
           (iVar15 = *(int *)(iVar12 + 0xc), *(char *)(iVar15 + 0x73) == '\0')) {
          iVar17 = iVar17 + 1;
          *(undefined1 *)(iVar15 + 0x73) = 1;
          if ((*(int *)(iVar15 + 0x28) == 0) && (*(int *)(iVar15 + 0x6c) == 2)) {
            iVar13 = iVar15 + 0x38;
            if (*(int *)(iVar19 + 4) == 0) {
              piVar16 = *(int **)(iVar19 + 0x10);
              if (piVar16 == (int *)0x0) {
                iVar23 = *(int *)(iVar19 + 0xc);
                if (iVar13 != iVar23) {
                  iVar4 = *(int *)(iVar15 + 0x38);
                  piVar16 = *(int **)(iVar15 + 0x3c);
                  *piVar16 = iVar4;
                  *(int **)(iVar4 + 4) = piVar16;
                  piVar16 = *(int **)(iVar23 + 4);
                  *(int *)(iVar15 + 0x38) = iVar23;
                  *(int **)(iVar15 + 0x3c) = piVar16;
                  *(int *)(iVar19 + 0xc) = iVar13;
                  *piVar16 = iVar13;
                  *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
                }
              }
              else {
                puVar10 = *(undefined4 **)(iVar15 + 0x3c);
                *puVar10 = *(undefined4 *)(iVar15 + 0x38);
                iVar23 = *piVar16;
                *(undefined4 **)(*(int *)(iVar15 + 0x38) + 4) = puVar10;
                *(int *)(iVar15 + 0x38) = iVar23;
                *(int **)(iVar15 + 0x3c) = piVar16;
                *piVar16 = iVar13;
                *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
              }
              *(int *)(iVar19 + 0x10) = iVar13;
            }
            else {
              local_48 = *(undefined4 *)(iVar15 + 0x2c);
              iVar23 = FUN_0002e4a4(iVar19 + 4,&local_48);
              piVar16 = *(int **)(iVar23 + 8);
              if (piVar16 == (int *)0x0) {
                iVar4 = *(int *)(iVar23 + 4);
                if (iVar13 != iVar4) {
                  iVar6 = *(int *)(iVar15 + 0x38);
                  piVar16 = *(int **)(iVar15 + 0x3c);
                  *piVar16 = iVar6;
                  *(int **)(iVar6 + 4) = piVar16;
                  piVar16 = *(int **)(iVar4 + 4);
                  *(int *)(iVar15 + 0x38) = iVar4;
                  *(int **)(iVar15 + 0x3c) = piVar16;
                  *(int *)(iVar23 + 4) = iVar13;
                  *piVar16 = iVar13;
                  *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
                }
              }
              else {
                puVar10 = *(undefined4 **)(iVar15 + 0x3c);
                *puVar10 = *(undefined4 *)(iVar15 + 0x38);
                iVar4 = *piVar16;
                *(undefined4 **)(*(int *)(iVar15 + 0x38) + 4) = puVar10;
                *(int **)(iVar15 + 0x3c) = piVar16;
                *(int *)(iVar15 + 0x38) = iVar4;
                *piVar16 = iVar13;
                *(int *)(*(int *)(iVar15 + 0x38) + 4) = iVar13;
              }
              *(int *)(iVar23 + 8) = iVar13;
            }
          }
        }
        iVar12 = *(int *)(iVar12 + 4);
      } while (iVar12 != 0);
    }
    uVar18 = uVar18 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar18 < local_6c);
  if (iVar17 != 0) {
    piVar16 = (int *)0x0;
    local_48 = 0;
    local_40 = 0;
    *(undefined4 **)(iVar19 + 0x20) = &local_48;
    piVar20 = (int *)0x0;
    local_44 = iVar17;
    do {
      while( true ) {
        if (*(int *)(iVar19 + 4) == 0) {
          local_49 = 1;
          piVar14 = (int *)(*(int *)(iVar19 + 0xc) + -0x38);
        }
        else {
          piVar14 = (int *)FUN_0002e3c0(1,iVar19 + 4,999,0,&local_49);
          if (piVar14 == (int *)0x0) {
            piVar14 = (int *)(*(int *)(*(int *)(iVar19 + 4) + 4) + -0x38);
          }
        }
        if (piVar14[0x1b] != 2) break;
        iVar12 = FUN_0001f510(piVar14,iVar19,piVar11);
        if (iVar12 == 0) goto LAB_00021112;
        if (piVar20 != (int *)0x0) {
          if ((void *)piVar20[7] != (void *)0x0) {
            free((void *)piVar20[7]);
          }
          free(piVar20);
        }
LAB_0002118e:
        if (piVar14[9] == 0) {
LAB_00021344:
          piVar3 = (int *)0x0;
        }
        else {
          if (*piVar14 != 0) {
            FUN_0001f304(piVar14);
          }
          if (piVar14[6] == 0) goto LAB_00021344;
          piVar3 = (int *)FUN_0001f764(piVar14,piVar11);
        }
        if (*(char *)((int)piVar14 + 0x73) != '\0') {
          local_44 = local_44 + -1;
        }
        if (*(int *)(iVar19 + 4) == 0) {
          piVar21 = *(int **)(iVar19 + 0xc);
          puVar10 = (undefined4 *)piVar14[0xf];
          piVar20 = (int *)piVar14[0xe];
          *puVar10 = piVar20;
          piVar20[1] = (int)puVar10;
          if (piVar14 + 0xe != piVar21) goto LAB_000211dc;
          if (piVar14 + 0xe == piVar20) {
            piVar20 = (int *)0x0;
          }
          iVar12 = piVar14[1];
          *(int **)(iVar19 + 0xc) = piVar20;
          piVar14[0xe] = 0;
          piVar14[0xf] = 0;
          if (iVar12 != 0) goto LAB_00021388;
LAB_000211e8:
          piVar20 = (int *)piVar14[3];
          if (piVar20 != (int *)0x0) {
            piVar21 = piVar20;
            do {
              piVar21[-0xe] = 0;
              piVar21 = (int *)*piVar21;
            } while (piVar20 != piVar21);
          }
        }
        else {
          FUN_0002e4c0(1,iVar19 + 4,piVar14 + 0xe);
LAB_000211dc:
          piVar14[0xe] = 0;
          piVar14[0xf] = 0;
          if (piVar14[1] == 0) goto LAB_000211e8;
LAB_00021388:
          FUN_0001eddc(piVar14 + 1);
          piVar14[1] = 0;
        }
        iVar12 = piVar14[5];
        if (iVar12 != 0) {
          if (*(int *)(iVar12 + 4) == 0) {
            piVar22 = *(int **)(iVar12 + 0xc);
            piVar20 = piVar14 + 0x10;
            piVar21 = (int *)piVar14[0x11];
            piVar7 = (int *)piVar14[0x10];
            *piVar21 = (int)piVar7;
            piVar7[1] = (int)piVar21;
            bVar24 = false;
            if (piVar20 != piVar22) goto LAB_0002121a;
            if (piVar20 != piVar7) {
              *(int **)(iVar12 + 0xc) = piVar7;
            }
            uVar18 = *(uint *)(iVar12 + 0x20);
            bVar24 = piVar20 == piVar7;
            if (bVar24) {
              *(undefined4 *)(iVar12 + 0xc) = 0;
            }
            piVar14[0x10] = 0;
            piVar14[0x11] = 0;
            if (uVar18 < 2) goto LAB_00021442;
LAB_00021226:
            *(uint *)(iVar12 + 0x20) = uVar18 - 1;
          }
          else {
            FUN_0002e4c0(2,iVar12 + 4,piVar14 + 0x10);
            bVar24 = *(int *)(iVar12 + 4) == 0;
            piVar20 = extraout_r12;
LAB_0002121a:
            uVar18 = *(uint *)(iVar12 + 0x20);
            piVar14[0x10] = 0;
            piVar14[0x11] = 0;
            if (1 < uVar18) goto LAB_00021226;
LAB_00021442:
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar12 + 0x20) = 0;
          }
          if ((bVar24) && (*(char *)(iVar12 + 0x18) != '\0')) {
            puVar5 = (uint *)(iVar12 + 0x1c);
            *(undefined1 *)(iVar12 + 0x18) = 0;
            uVar18 = *(uint *)(iVar12 + 0x1c);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar5);
              uVar8 = *puVar5;
              bVar24 = uVar8 != uVar18;
              if (!bVar24) {
                bVar1 = (bool)hasExclusiveAccess(puVar5);
                piVar20 = (int *)0x1;
                if (bVar1) {
                  piVar20 = (int *)0x0;
                  *puVar5 = uVar18 + 1 & 0x7fffffff;
                }
              }
              uVar18 = uVar8;
            } while (bVar24 || piVar20 != (int *)0x0);
            if ((int)uVar8 < 0) {
              FUN_00025f08();
            }
          }
        }
        piVar11[0x145] = piVar11[0x145] + -1;
        piVar20 = piVar14;
        if (((int *)0x1 < piVar3) &&
           (piVar16 = (int *)((*piVar11 - piVar11[0x147]) - (*(byte *)(iVar19 + 0x70) ^ 1)),
           piVar3 < piVar16)) {
LAB_00021264:
          piVar16 = piVar3;
          piVar20 = piVar14;
        }
        if (local_44 == 0) goto LAB_0002126c;
      }
      local_48._0_2_ = CONCAT11(1,(undefined1)local_48);
      piVar14 = (int *)0x0;
LAB_00021112:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_60);
        iVar12 = *local_60;
        bVar24 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar24);
      *local_60 = 0;
      if (iVar12 < 0) {
        FUN_00025a80(local_60);
      }
      if (piVar16 != (int *)0x0) {
        FUN_000260ec(piVar11 + 0x20,piVar16);
      }
      if (piVar20 != (int *)0x0) {
        if ((void *)piVar20[7] != (void *)0x0) {
          free((void *)piVar20[7]);
        }
        free(piVar20);
      }
      if (piVar14 == (int *)0x0) {
        uVar18 = local_40;
        do {
          uVar8 = local_40;
          if ((uVar18 & 0x7fffffff) == 0) {
            FUN_00025cb4();
            break;
          }
          ExclusiveAccess(&local_40);
          bVar24 = false;
          if (local_40 == uVar18) {
            bVar24 = (bool)hasExclusiveAccess(&local_40);
            if (bVar24) {
              local_40 = uVar18 - 1;
            }
            DataMemoryBarrier(0x1b);
          }
          uVar18 = uVar8;
        } while (!bVar24);
        do {
          ExclusiveAccess(local_60);
          bVar24 = *local_60 == 0;
          if (!bVar24) goto LAB_000213ca;
          bVar24 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar24);
        *local_60 = 1;
        DataMemoryBarrier(0x1b);
        bVar24 = true;
LAB_000213ca:
        if (bVar24) {
          piVar3 = (int *)0x0;
          piVar14 = piVar3;
        }
        else {
          piVar3 = (int *)0x0;
          FUN_000258e4(local_60);
          piVar14 = piVar3;
        }
        goto LAB_00021264;
      }
      pcVar9 = (code *)piVar14[0x19];
      iVar12 = piVar14[0x1a];
      *(int **)(iVar2 + 0x30) = piVar14;
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)();
LAB_00021162:
        *(int *)(iVar2 + 0x30) = iVar19;
        do {
          ExclusiveAccess(local_60);
          bVar24 = *local_60 == 0;
          if (!bVar24) goto LAB_00021182;
          bVar24 = (bool)hasExclusiveAccess(local_60);
        } while (!bVar24);
        *local_60 = 1;
        DataMemoryBarrier(0x1b);
        bVar24 = true;
LAB_00021182:
        if (bVar24) {
          piVar16 = (int *)0x0;
        }
        else {
          piVar16 = (int *)0x0;
          FUN_000258e4(local_60);
        }
        goto LAB_0002118e;
      }
      iVar12 = FUN_0002ad64(iVar12);
      if (iVar12 == 0) goto LAB_00021162;
      *(int *)(iVar2 + 0x30) = iVar19;
      do {
        ExclusiveAccess(local_60);
        bVar24 = *local_60 == 0;
        if (!bVar24) goto LAB_000214ca;
        bVar24 = (bool)hasExclusiveAccess(local_60);
      } while (!bVar24);
      *local_60 = 1;
      DataMemoryBarrier(0x1b);
      bVar24 = true;
LAB_000214ca:
      if (!bVar24) {
        FUN_000258e4(local_60);
      }
      piVar14[0x1b] = 4;
      if (*(int *)(piVar14[0x1a] + 0x18) == 5) {
        FUN_0001fb8c(piVar11,piVar14);
      }
      else {
        *(undefined4 *)(piVar14[0x1a] + 0x18) = 4;
      }
      piVar16 = (int *)0x0;
      piVar20 = (int *)0x0;
    } while (local_44 != 0);
LAB_0002126c:
    *(int *)(iVar19 + 0x20) = local_44;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_60);
      iVar2 = *local_60;
      bVar24 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar24);
    *local_60 = local_44;
    if (iVar2 < 0) {
      FUN_00025a80(local_60);
    }
    if (piVar20 == (int *)0x0) {
      return;
    }
    if ((void *)piVar20[7] != (void *)0x0) {
      free((void *)piVar20[7]);
    }
    free(piVar20);
    return;
  }
LAB_00021458:
  local_60 = piVar11 + 0x140;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(local_60);
    iVar2 = *local_60;
    bVar24 = (bool)hasExclusiveAccess(local_60);
  } while (!bVar24);
  *local_60 = 0;
  if (iVar2 < 0) {
    FUN_00025a80(local_60);
  }
  return;
}



/* FUNCTION GOMP_task @ 0002160c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GOMP_task(code *param_1,void *param_2,code *param_3,size_t param_4,int param_5,byte param_6,
              uint param_7,int *param_8,int param_9)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined3 uVar3;
  void *__ptr;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  int *piVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 uStack_b9;
  void *local_b8;
  uint local_b4;
  int *local_b0;
  size_t local_ac;
  code *local_a8;
  code *local_a4;
  int local_9c;
  int local_98 [2];
  int *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar18 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar14 = *(uint **)(iVar18 + 8);
  if (puVar14 == (uint *)0x0) {
    bVar16 = 0;
  }
  else {
    bVar16 = DAT_000423bc & 1;
  }
  if (bVar16 == 0) {
    iVar17 = *(int *)(iVar18 + 0x30);
  }
  else {
    if ((int)(puVar14[0x21] << 0x1d) < 0) {
      return;
    }
    iVar17 = *(int *)(iVar18 + 0x30);
    piVar8 = *(int **)(iVar17 + 0x14);
    if (piVar8 != (int *)0x0) {
      if (*(char *)((int)piVar8 + 0x19) != '\0') {
        return;
      }
      if (((*(char *)((int)piVar8 + 0x1a) != '\0') && (*piVar8 != 0)) &&
         (*(char *)(*piVar8 + 0x19) != '\0')) {
        return;
      }
    }
  }
  iVar20 = 0;
  if ((param_7 & 0x10) != 0) {
    if (DAT_000423c0 <= param_9) {
      param_9 = DAT_000423c0;
    }
    iVar20 = param_9;
  }
  param_6 = param_6 ^ 1;
  if (puVar14 == (uint *)0x0) {
    param_6 = param_6 | 1;
  }
  local_ac = param_4;
  local_a8 = param_1;
  local_a4 = param_3;
  if (param_6 != 0) {
LAB_0002173e:
    if ((int)(param_7 << 0x1c) < 0) {
      if (iVar17 != 0) goto LAB_00021748;
    }
    else {
LAB_00021760:
      if (iVar17 != 0) goto LAB_0002167e;
    }
    local_9c = 0;
    local_88 = 0;
    local_54 = DAT_000421d0;
    uStack_50 = DAT_000421d4;
    uStack_4c = DAT_000421d8;
    uStack_48 = DAT_000421dc;
    local_44 = DAT_000421e0;
    uStack_40 = _DAT_000421e4;
    uStack_3c = DAT_000421e8;
    if ((param_7 & 2) == 0) {
      local_2c = 0;
    }
    else {
      local_2c = 0x100;
    }
LAB_000216e2:
    local_30 = 1;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    local_90 = (int *)0x0;
    local_98[0] = 0;
    *(int **)(iVar18 + 0x30) = &local_9c;
    local_70 = iVar20;
    if (local_a4 == (code *)0x0) {
      (*local_a8)(param_2);
    }
    else {
      uVar9 = (int)local_98 + (param_5 - (local_ac + param_5 + 6 & 0xfffffff8)) + -0x21 & -param_5;
      (*local_a4)(uVar9,param_2);
      (*local_a8)(uVar9);
    }
    if ((local_98[0] != 0) || (local_90 != (int *)0x0)) {
      puVar14 = puVar14 + 0x140;
      do {
        ExclusiveAccess(puVar14);
        bVar23 = *puVar14 == 0;
        if (!bVar23) goto LAB_000217ec;
        bVar23 = (bool)hasExclusiveAccess(puVar14);
      } while (!bVar23);
      *puVar14 = 1;
      DataMemoryBarrier(0x1b);
      bVar23 = true;
LAB_000217ec:
      if (!bVar23) {
        FUN_000258e4(puVar14);
      }
      if (local_98[0] == 0) {
        if (local_90 != (int *)0x0) {
          piVar8 = local_90;
          do {
            piVar8[-0xe] = 0;
            piVar8 = (int *)*piVar8;
          } while (local_90 != piVar8);
        }
      }
      else {
        FUN_0001eddc(local_98);
        local_98[0] = 0;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar14);
        uVar9 = *puVar14;
        bVar23 = (bool)hasExclusiveAccess(puVar14);
      } while (!bVar23);
      *puVar14 = 0;
      if ((int)uVar9 < 0) {
        FUN_00025a80(puVar14);
      }
    }
    puVar15 = *(undefined4 **)(iVar18 + 0x30);
    __ptr = (void *)puVar15[7];
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    *(undefined4 *)(iVar18 + 0x30) = *puVar15;
    return;
  }
  if ((iVar17 != 0) && (*(char *)(iVar17 + 0x71) != '\0')) {
    if ((int)(param_7 << 0x1c) < 0) {
LAB_00021748:
      if (*(int *)(iVar17 + 0x1c) != 0) {
        FUN_00020ff4(param_8);
        iVar17 = *(int *)(iVar18 + 0x30);
        goto LAB_00021760;
      }
    }
LAB_0002167e:
    local_54 = *(undefined4 *)(iVar17 + 0x48);
    uStack_50 = *(undefined4 *)(iVar17 + 0x4c);
    uStack_4c = *(undefined4 *)(iVar17 + 0x50);
    uStack_48 = *(undefined4 *)(iVar17 + 0x54);
    local_44 = *(undefined4 *)(iVar17 + 0x58);
    uStack_40 = *(undefined4 *)(iVar17 + 0x5c);
    uStack_3c = *(undefined4 *)(iVar17 + 0x60);
    uVar3 = 0;
    if ((*(char *)(iVar17 + 0x71) != '\0') || ((int)(param_7 << 0x1e) < 0)) {
      uVar3 = 1;
    }
    local_88 = *(undefined4 *)(iVar17 + 0x14);
    local_2c = CONCAT31(uVar3,*(undefined1 *)(iVar17 + 0x70));
    local_9c = iVar17;
    goto LAB_000216e2;
  }
  if (*puVar14 * 0x40 < puVar14[0x145]) goto LAB_0002173e;
  local_b0 = *(int **)(iVar17 + 0x14);
  local_b4 = param_7 & 8;
  if (local_b4 != 0) {
    iVar10 = *param_8;
    if (iVar10 == 0) {
      iVar10 = param_8[1];
    }
    local_b4 = iVar10 * 0x14;
  }
  piVar8 = (int *)FUN_00019d80(param_4 + param_5 + 0x73 + local_b4);
  piVar22 = (int *)(*(int *)(iVar18 + 0x30) + 0x48);
  local_b8 = (void *)(param_5 + 0x73 + local_b4 + (int)piVar8 & -param_5);
  if (*(int *)(iVar18 + 0x30) == 0) {
    piVar22 = &DAT_000421d0;
  }
  iVar10 = *piVar22;
  iVar5 = piVar22[1];
  iVar6 = piVar22[2];
  iVar11 = piVar22[3];
  *piVar8 = iVar17;
  piVar8[0x12] = iVar10;
  piVar8[0x13] = iVar5;
  piVar8[0x14] = iVar6;
  piVar8[0x15] = iVar11;
  iVar10 = piVar22[5];
  iVar5 = piVar22[6];
  piVar8[0x16] = piVar22[4];
  piVar8[0x17] = iVar10;
  piVar8[0x18] = iVar5;
  piVar8[0x1c] = 0;
  uVar2 = *(undefined1 *)(iVar17 + 0x70);
  piVar8[0xb] = iVar20;
  piVar8[8] = 0;
  *(undefined1 *)(piVar8 + 0x1c) = uVar2;
  piVar8[1] = 0;
  piVar8[3] = 0;
  piVar8[4] = 0;
  piVar8[5] = (int)local_b0;
  piVar8[6] = 0;
  piVar8[7] = 0;
  piVar8[9] = 0;
  piVar8[0x1b] = 1;
  *(int **)(iVar18 + 0x30) = piVar8;
  if (local_a4 == (code *)0x0) {
    memcpy(local_b8,param_2,local_ac);
  }
  else {
    (*local_a4)(local_b8,param_2);
    *(undefined1 *)((int)piVar8 + 0x72) = 1;
  }
  puVar21 = puVar14 + 0x140;
  *(char *)((int)piVar8 + 0x71) = (char)((param_7 & 3) >> 1);
  piVar8[0x19] = (int)local_a8;
  *(int *)(iVar18 + 0x30) = iVar17;
  piVar8[0x1b] = 2;
  piVar8[0x1a] = (int)local_b8;
  do {
    ExclusiveAccess(puVar21);
    bVar23 = *puVar21 == 0;
    if (!bVar23) goto LAB_0002195e;
    bVar23 = (bool)hasExclusiveAccess(puVar21);
  } while (!bVar23);
  *puVar21 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_0002195e:
  if (!bVar23) {
    FUN_000258e4(puVar21);
  }
  if ((DAT_000423bc == 0) || (*(char *)((int)piVar8 + 0x72) != '\0')) {
    if (local_b0 != (int *)0x0) {
LAB_00021972:
      local_b0[8] = local_b0[8] + 1;
    }
  }
  else {
    if ((int)(puVar14[0x21] << 0x1d) < 0) {
LAB_00021c7e:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar21);
        uVar9 = *puVar21;
        bVar23 = (bool)hasExclusiveAccess(puVar21);
      } while (!bVar23);
      *puVar21 = 0;
      if ((int)uVar9 < 0) {
        FUN_00025a80(puVar21);
      }
      if ((void *)piVar8[7] != (void *)0x0) {
        free((void *)piVar8[7]);
      }
      free(piVar8);
      return;
    }
    if (local_b0 != (int *)0x0) {
      if ((*(char *)((int)local_b0 + 0x19) != '\0') ||
         (((*(char *)((int)local_b0 + 0x1a) != '\0' && (*local_b0 != 0)) &&
          (*(char *)(*local_b0 + 0x19) != '\0')))) goto LAB_00021c7e;
      goto LAB_00021972;
    }
  }
  if ((local_b4 != 0) && (FUN_0001f058(piVar8,iVar17,param_8), piVar8[10] != 0)) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar21);
      uVar9 = *puVar21;
      bVar23 = (bool)hasExclusiveAccess(puVar21);
    } while (!bVar23);
    *puVar21 = 0;
    if ((int)uVar9 < 0) {
      FUN_00025a80(puVar21);
      return;
    }
    return;
  }
  iVar18 = iVar17 + 4;
  if (*(int *)(iVar17 + 4) == 0) {
    if (0 < iVar20) {
      if (*(int *)(iVar17 + 0xc) != 0) {
        puVar15 = (undefined4 *)FUN_00019d80(0x14);
        uVar13 = *(undefined4 *)(iVar17 + 0x10);
        uVar7 = *(undefined4 *)(iVar17 + 0xc);
        puVar15[3] = 0;
        puVar15[4] = 0;
        *puVar15 = 0;
        puVar15[1] = uVar7;
        puVar15[2] = uVar13;
        FUN_0002e41c(iVar18);
        *(undefined4 *)(iVar17 + 0xc) = 0;
        if (*(int *)(iVar17 + 4) != 0) goto LAB_00021c14;
      }
      goto LAB_00021ccc;
    }
    iVar18 = *(int *)(iVar17 + 0xc);
    piVar22 = piVar8 + 0xe;
    if (iVar18 == 0) {
      piVar8[0xe] = (int)piVar22;
      piVar8[0xf] = (int)piVar22;
      *(int **)(iVar17 + 0xc) = piVar22;
    }
    else {
      iVar10 = *(int *)(iVar18 + 4);
      piVar8[0xe] = iVar18;
      piVar8[0xf] = iVar10;
      *(int **)(iVar17 + 0xc) = piVar22;
      *(int **)(piVar8[0xe] + 4) = piVar22;
      *(int **)piVar8[0xf] = piVar22;
    }
  }
  else {
LAB_00021c14:
    local_9c = iVar20;
    piVar22 = (int *)FUN_0002e4a4(iVar18,&local_9c);
    if (piVar22 == (int *)0x0) {
LAB_00021ccc:
      piVar22 = (int *)FUN_00019d80(0x14);
      *piVar22 = iVar20;
      piVar22[3] = 0;
      piVar22[4] = 0;
      piVar22[1] = 0;
      piVar22[2] = 0;
      FUN_0002e41c(iVar18,piVar22);
    }
    iVar18 = piVar22[1];
    piVar4 = piVar8 + 0xe;
    if (iVar18 == 0) {
      piVar8[0xe] = (int)piVar4;
      piVar8[0xf] = (int)piVar4;
      piVar22[1] = (int)piVar4;
    }
    else {
      iVar10 = *(int *)(iVar18 + 4);
      piVar8[0xe] = iVar18;
      piVar8[0xf] = iVar10;
      piVar22[1] = (int)piVar4;
      *(int **)(piVar8[0xe] + 4) = piVar4;
      *(int **)piVar8[0xf] = piVar4;
    }
  }
  if (local_b0 == (int *)0x0) {
LAB_00021ace:
    if (puVar14[0x141] != 0) goto LAB_00021a0c;
    if (0 < iVar20) {
      if (puVar14[0x143] != 0) {
        puVar15 = (undefined4 *)FUN_00019d80(0x14);
        uVar19 = puVar14[0x144];
        uVar9 = puVar14[0x143];
        puVar15[3] = 0;
        puVar15[4] = 0;
        *puVar15 = 0;
        puVar15[1] = uVar9;
        puVar15[2] = uVar19;
        FUN_0002e41c(puVar14 + 0x141);
        puVar14[0x143] = 0;
        if (puVar14[0x141] != 0) goto LAB_00021a0c;
      }
      goto LAB_00021d22;
    }
LAB_00021ae2:
    uVar9 = puVar14[0x143];
    piVar22 = piVar8 + 0xc;
    if (uVar9 == 0) {
      piVar8[0xc] = (int)piVar22;
      piVar8[0xd] = (int)piVar22;
      puVar14[0x143] = (uint)piVar22;
      goto LAB_00021afc;
    }
  }
  else {
    piVar22 = local_b0 + 1;
    if (local_b0[1] != 0) {
LAB_00021a9a:
      local_9c = iVar20;
      piVar4 = (int *)FUN_0002e4a4(piVar22,&local_9c);
      if (piVar4 == (int *)0x0) {
LAB_00021d4c:
        piVar4 = (int *)FUN_00019d80(0x14);
        *piVar4 = iVar20;
        piVar4[3] = 0;
        piVar4[4] = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
        FUN_0002e41c(piVar22,piVar4);
      }
      iVar18 = piVar4[1];
      piVar22 = piVar8 + 0x10;
      if (iVar18 == 0) {
        piVar8[0x10] = (int)piVar22;
        piVar8[0x11] = (int)piVar22;
        piVar4[1] = (int)piVar22;
      }
      else {
        iVar10 = *(int *)(iVar18 + 4);
        piVar8[0x10] = iVar18;
        piVar8[0x11] = iVar10;
        piVar4[1] = (int)piVar22;
        *(int **)(piVar8[0x10] + 4) = piVar22;
        *(int **)piVar8[0x11] = piVar22;
      }
      goto LAB_00021ace;
    }
    if (0 < iVar20) {
      if (local_b0[3] != 0) {
        puVar15 = (undefined4 *)FUN_00019d80(0x14);
        iVar18 = local_b0[3];
        iVar10 = local_b0[4];
        *puVar15 = 0;
        puVar15[1] = iVar18;
        puVar15[3] = 0;
        puVar15[4] = 0;
        puVar15[2] = iVar10;
        FUN_0002e41c(piVar22);
        local_b0[3] = 0;
        if (local_b0[1] != 0) goto LAB_00021a9a;
      }
      goto LAB_00021d4c;
    }
    piVar22 = piVar8 + 0x10;
    iVar18 = local_b0[3];
    if (iVar18 == 0) {
      piVar8[0x10] = (int)piVar22;
      piVar8[0x11] = (int)piVar22;
      local_b0[3] = (int)piVar22;
    }
    else {
      iVar10 = *(int *)(iVar18 + 4);
      piVar8[0x10] = iVar18;
      piVar8[0x11] = iVar10;
      local_b0[3] = (int)piVar22;
      *(int **)(piVar8[0x10] + 4) = piVar22;
      *(int **)piVar8[0x11] = piVar22;
    }
    if (puVar14[0x141] == 0) goto LAB_00021ae2;
LAB_00021a0c:
    local_9c = iVar20;
    piVar22 = (int *)FUN_0002e4a4(puVar14 + 0x141,&local_9c);
    if (piVar22 == (int *)0x0) {
LAB_00021d22:
      piVar22 = (int *)FUN_00019d80(0x14);
      *piVar22 = iVar20;
      piVar22[3] = 0;
      piVar22[4] = 0;
      piVar22[1] = 0;
      piVar22[2] = 0;
      FUN_0002e41c(puVar14 + 0x141,piVar22);
    }
    uVar9 = piVar22[1];
    piVar4 = piVar8 + 0xc;
    if (uVar9 == 0) {
      piVar8[0xc] = (int)piVar4;
      piVar8[0xd] = (int)piVar4;
      piVar22[1] = (int)piVar4;
      goto LAB_00021afc;
    }
  }
  iVar18 = *(int *)(uVar9 + 4);
  puVar1 = (uint *)(piVar8 + 0xc);
  *puVar1 = uVar9;
  piVar8[0xd] = iVar18;
  *(uint **)(uVar9 + 4) = puVar1;
  *(uint **)piVar8[0xd] = puVar1;
LAB_00021afc:
  bVar16 = *(byte *)(iVar17 + 0x70);
  uVar9 = puVar14[0x147];
  uVar19 = *puVar14;
  puVar14[0x145] = puVar14[0x145] + 1;
  puVar14[0x146] = puVar14[0x146] + 1;
  puVar14[0x21] = puVar14[0x21] | 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar21);
    uVar12 = *puVar21;
    bVar23 = (bool)hasExclusiveAccess(puVar21);
  } while (!bVar23);
  *puVar21 = 0;
  if ((int)uVar12 < 0) {
    FUN_00025a80(puVar21);
  }
  if ((bVar16 ^ 1) + uVar9 < uVar19) {
    FUN_000260ec(puVar14 + 0x20,1);
    return;
  }
  return;
}



/* FUNCTION GOMP_taskwait_depend @ 00021d94 */

void GOMP_taskwait_depend(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 8) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_000423bc & 1;
  }
  if (bVar1 == 0) {
    iVar2 = *(int *)(iVar2 + 0x30);
    if (iVar2 == 0) {
      return;
    }
  }
  else {
    if (*(int *)(*(int *)(iVar2 + 8) + 0x84) << 0x1d < 0) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 0x30);
    piVar3 = *(int **)(iVar2 + 0x14);
    if (piVar3 != (int *)0x0) {
      if (*(char *)((int)piVar3 + 0x19) != '\0') {
        return;
      }
      if (((*(char *)((int)piVar3 + 0x1a) != '\0') && (*piVar3 != 0)) &&
         (*(char *)(*piVar3 + 0x19) != '\0')) {
        return;
      }
    }
  }
  if (*(int *)(iVar2 + 0x1c) == 0) {
    return;
  }
  FUN_00020ff4();
  return;
}



/* FUNCTION GOMP_taskyield @ 00021e14 */

void GOMP_taskyield(void)

{
  return;
}



/* FUNCTION GOMP_taskgroup_start @ 00021e18 */

void GOMP_taskgroup_start(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 8) != 0) {
    iVar4 = *(int *)(iVar2 + 0x30);
    iVar3 = *(int *)(iVar4 + 0x14);
    piVar1 = (int *)FUN_00019d80(0x24);
    *piVar1 = iVar3;
    piVar1[1] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x14);
    }
    piVar1[5] = iVar2;
    *(undefined2 *)(piVar1 + 6) = 0;
    *(undefined1 *)((int)piVar1 + 0x1a) = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    *(int **)(iVar4 + 0x14) = piVar1;
  }
  return;
}



/* FUNCTION GOMP_taskgroup_end @ 00021e64 */

void GOMP_taskgroup_end(void)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *__ptr;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int extraout_r12;
  int *extraout_r12_00;
  int iVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_29 [5];
  
  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar18 = *(int **)(iVar10 + 8);
  if (piVar18 != (int *)0x0) {
    iVar19 = *(int *)(iVar10 + 0x30);
    __ptr = *(undefined4 **)(iVar19 + 0x14);
    if ((__ptr == (undefined4 *)0x0) && (*(int *)(iVar10 + 0x18) == 0)) {
      FUN_000262d0(piVar18 + 0x20);
    }
    else {
      DataMemoryBarrier(0x1b);
      if (__ptr[8] != 0) {
        piVar17 = piVar18 + 0x140;
        do {
          ExclusiveAccess(piVar17);
          bVar23 = *piVar17 == 0;
          if (!bVar23) goto LAB_00021ec0;
          bVar23 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar23);
        *piVar17 = 1;
        DataMemoryBarrier(0x1b);
        bVar23 = true;
LAB_00021ec0:
        if (!bVar23) {
          FUN_000258e4(piVar17);
        }
LAB_00021ed0:
        uVar16 = 0;
        piVar12 = (int *)0x0;
        if (__ptr[1] != 0) goto LAB_00022068;
LAB_00021ed8:
        if (__ptr[3] != 0) {
          piVar15 = (int *)(__ptr[3] + -0x40);
          local_29[0] = 1;
          goto LAB_000220ec;
        }
        if (__ptr[8] != 0) goto code_r0x00021ee8;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar17);
          iVar10 = *piVar17;
          bVar23 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar23);
        *piVar17 = 0;
        if (iVar10 < 0) {
          FUN_00025a80(piVar17);
        }
        if (piVar12 != (int *)0x0) {
          if ((void *)piVar12[7] != (void *)0x0) {
            free((void *)piVar12[7]);
          }
          free(piVar12);
        }
      }
      *(undefined4 *)(iVar19 + 0x14) = *__ptr;
      free(__ptr);
    }
  }
  return;
code_r0x00021ee8:
  if (*(int *)(iVar19 + 4) != 0) {
    piVar15 = (int *)FUN_0002e3c0(1,iVar19 + 4,0,piVar18 + 0x141,local_29);
    if (piVar15 != (int *)0x0) goto LAB_000220ec;
    piVar15 = (int *)(*(int *)(*(int *)(iVar19 + 4) + 4) + -0x38);
    goto LAB_000220ec;
  }
  if (*(int *)(iVar19 + 0xc) != 0) {
    piVar15 = (int *)(*(int *)(iVar19 + 0xc) + -0x38);
    local_29[0] = 1;
    goto LAB_000220ec;
  }
LAB_00021efc:
  piVar15 = (int *)0x0;
  *(undefined1 *)(__ptr + 6) = 1;
  while( true ) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar17);
      iVar14 = *piVar17;
      bVar23 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar23);
    *piVar17 = 0;
    if (iVar14 < 0) {
      FUN_00025a80(piVar17);
    }
    if (uVar16 != 0) {
      FUN_000260ec(piVar18 + 0x20,uVar16);
    }
    if (piVar12 != (int *)0x0) {
      if ((void *)piVar12[7] != (void *)0x0) {
        free((void *)piVar12[7]);
      }
      free(piVar12);
    }
    if (piVar15 == (int *)0x0) break;
    pcVar11 = (code *)piVar15[0x19];
    iVar14 = piVar15[0x1a];
    *(int **)(iVar10 + 0x30) = piVar15;
    if (pcVar11 == (code *)0x0) {
      iVar20 = 0x2222d;
      iVar14 = FUN_0002ad64(iVar14);
      if (iVar14 != 0) {
        *(int *)(iVar10 + 0x30) = iVar19;
        goto LAB_00022242;
      }
    }
    else {
      iVar20 = 0x21f53;
      (*pcVar11)();
    }
    *(int *)(iVar10 + 0x30) = iVar19;
    do {
      ExclusiveAccess(piVar17);
      bVar23 = *piVar17 == 0;
      if (!bVar23) goto LAB_00021f76;
      bVar23 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar23);
    *piVar17 = 1;
    DataMemoryBarrier(0x1b);
    bVar23 = true;
LAB_00021f76:
    if (bVar23) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      iVar20 = 0x223a5;
      FUN_000258e4(piVar17);
    }
LAB_00021f82:
    if (piVar15[9] == 0) {
LAB_0002211e:
      uVar2 = 0;
LAB_00021faa:
      iVar14 = *piVar15;
      if (iVar14 != 0) {
        if (*(char *)((int)piVar15 + 0x73) != '\0') {
          iVar9 = *(int *)(iVar14 + 0x20);
          iVar13 = *(int *)(iVar9 + 4) + -1;
          *(int *)(iVar9 + 4) = iVar13;
          if ((iVar13 == 0) && (*(char *)(iVar9 + 1) != '\0')) {
            puVar4 = (uint *)(iVar9 + 8);
            *(undefined1 *)(iVar9 + 1) = 0;
            uVar7 = *(uint *)(iVar9 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar4);
              uVar8 = *puVar4;
              bVar23 = uVar8 != uVar7;
              if (!bVar23) {
                bVar1 = (bool)hasExclusiveAccess(puVar4);
                iVar20 = 1;
                if (bVar1) {
                  iVar20 = 0;
                  *puVar4 = uVar7 + 1 & 0x7fffffff;
                }
              }
              uVar7 = uVar8;
            } while (bVar23 || iVar20 != 0);
            if ((int)uVar8 < 0) {
              FUN_00025f08(puVar4);
            }
          }
        }
        if (*(int *)(iVar14 + 4) == 0) {
          piVar21 = *(int **)(iVar14 + 0xc);
          puVar5 = (undefined4 *)piVar15[0xf];
          piVar12 = (int *)piVar15[0xe];
          *puVar5 = piVar12;
          piVar12[1] = (int)puVar5;
          if (piVar15 + 0xe == piVar21) {
            if (piVar15 + 0xe == piVar12) {
              DataMemoryBarrier(0x1b);
              *(undefined4 *)(iVar14 + 0xc) = 0;
              iVar20 = 0;
              goto LAB_000221c8;
            }
            *(int **)(iVar14 + 0xc) = piVar12;
          }
        }
        else {
          FUN_0002e4c0(1,iVar14 + 4,piVar15 + 0xe);
          if (*(int *)(iVar14 + 4) == 0) {
            DataMemoryBarrier(0x1b);
            *(undefined4 *)(iVar14 + 4) = 0;
            iVar20 = extraout_r12;
LAB_000221c8:
            pcVar3 = *(char **)(iVar14 + 0x20);
            if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
              puVar4 = (uint *)(pcVar3 + 8);
              *pcVar3 = '\0';
              uVar7 = *(uint *)(pcVar3 + 8);
              do {
                DataMemoryBarrier(0x1b);
                ExclusiveAccess(puVar4);
                uVar8 = *puVar4;
                bVar23 = uVar8 != uVar7;
                if (!bVar23) {
                  bVar1 = (bool)hasExclusiveAccess(puVar4);
                  iVar20 = 1;
                  if (bVar1) {
                    iVar20 = 0;
                    *puVar4 = uVar7 + 1 & 0x7fffffff;
                  }
                }
                uVar7 = uVar8;
              } while (bVar23 || iVar20 != 0);
              if ((int)uVar8 < 0) {
                FUN_00025f08();
              }
            }
          }
        }
        piVar15[0xe] = 0;
        piVar15[0xf] = 0;
      }
      uVar7 = uVar2;
      if (piVar15[1] == 0) goto LAB_00021fe6;
LAB_00022140:
      FUN_0001eddc(piVar15 + 1);
      piVar15[1] = 0;
    }
    else {
      if (*piVar15 != 0) {
        iVar20 = 0x21f99;
        FUN_0001f304(piVar15);
        if (piVar15[6] == 0) goto LAB_0002211e;
LAB_00021fa0:
        iVar20 = 0x21fa9;
        uVar2 = FUN_0001f764(piVar15,piVar18);
        goto LAB_00021faa;
      }
      if (piVar15[6] != 0) goto LAB_00021fa0;
      uVar2 = 0;
      uVar7 = 0;
      if (piVar15[1] != 0) goto LAB_00022140;
LAB_00021fe6:
      piVar12 = (int *)piVar15[3];
      uVar2 = uVar7;
      if (piVar12 != (int *)0x0) {
        piVar21 = piVar12;
        do {
          piVar21[-0xe] = 0;
          piVar21 = (int *)*piVar21;
        } while (piVar12 != piVar21);
      }
    }
    iVar14 = piVar15[5];
    if (iVar14 != 0) {
      if (*(int *)(iVar14 + 4) == 0) {
        piVar22 = *(int **)(iVar14 + 0xc);
        piVar12 = piVar15 + 0x10;
        piVar21 = (int *)piVar15[0x11];
        piVar6 = (int *)piVar15[0x10];
        *piVar21 = (int)piVar6;
        piVar6[1] = (int)piVar21;
        bVar23 = false;
        if (piVar12 != piVar22) goto LAB_00022018;
        if (piVar12 != piVar6) {
          *(int **)(iVar14 + 0xc) = piVar6;
        }
        uVar7 = *(uint *)(iVar14 + 0x20);
        bVar23 = piVar12 == piVar6;
        if (bVar23) {
          *(undefined4 *)(iVar14 + 0xc) = 0;
        }
        piVar15[0x10] = 0;
        piVar15[0x11] = 0;
        if (uVar7 < 2) goto LAB_00022220;
LAB_00022024:
        *(uint *)(iVar14 + 0x20) = uVar7 - 1;
      }
      else {
        FUN_0002e4c0(2,iVar14 + 4,piVar15 + 0x10);
        bVar23 = *(int *)(iVar14 + 4) == 0;
        piVar12 = extraout_r12_00;
LAB_00022018:
        uVar7 = *(uint *)(iVar14 + 0x20);
        piVar15[0x10] = 0;
        piVar15[0x11] = 0;
        if (1 < uVar7) goto LAB_00022024;
LAB_00022220:
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(iVar14 + 0x20) = 0;
      }
      if ((bVar23) && (*(char *)(iVar14 + 0x18) != '\0')) {
        puVar4 = (uint *)(iVar14 + 0x1c);
        *(undefined1 *)(iVar14 + 0x18) = 0;
        uVar7 = *(uint *)(iVar14 + 0x1c);
        do {
          DataMemoryBarrier(0x1b);
          ExclusiveAccess(puVar4);
          uVar8 = *puVar4;
          bVar23 = uVar8 != uVar7;
          if (!bVar23) {
            bVar1 = (bool)hasExclusiveAccess(puVar4);
            piVar12 = (int *)0x1;
            if (bVar1) {
              piVar12 = (int *)0x0;
              *puVar4 = uVar7 + 1 & 0x7fffffff;
            }
          }
          uVar7 = uVar8;
        } while (bVar23 || piVar12 != (int *)0x0);
        if ((int)uVar8 < 0) {
          FUN_00025f08();
        }
      }
    }
    piVar18[0x145] = piVar18[0x145] + -1;
    if ((1 < uVar2) &&
       (uVar16 = (*piVar18 - piVar18[0x147]) - (*(byte *)(iVar19 + 0x70) ^ 1), uVar2 < uVar16)) {
      uVar16 = uVar2;
    }
    piVar12 = piVar15;
    if (__ptr[1] == 0) goto LAB_00021ed8;
LAB_00022068:
    piVar15 = (int *)FUN_0002e3c0(2,__ptr + 1,0,piVar18 + 0x141,local_29);
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)(*(int *)(__ptr[1] + 4) + -0x40);
    }
LAB_000220ec:
    if (piVar15[0x1b] != 2) goto LAB_00021efc;
    iVar20 = 0x220ff;
    iVar14 = FUN_0001f510(piVar15,*piVar15,piVar18);
    if (iVar14 != 0) {
      if (piVar12 != (int *)0x0) {
        if ((void *)piVar12[7] != (void *)0x0) {
          free((void *)piVar12[7]);
        }
        iVar20 = 0x2211d;
        free(piVar12);
      }
      goto LAB_00021f82;
    }
  }
  puVar4 = __ptr + 7;
  uVar16 = __ptr[7];
  goto LAB_00022162;
  while( true ) {
    ExclusiveAccess(puVar4);
    uVar2 = *puVar4;
    bVar23 = false;
    if (uVar2 == uVar16) {
      bVar23 = (bool)hasExclusiveAccess(puVar4);
      if (bVar23) {
        *puVar4 = uVar16 - 1;
      }
      DataMemoryBarrier(0x1b);
    }
    uVar16 = uVar2;
    if (bVar23) break;
LAB_00022162:
    if ((uVar16 & 0x7fffffff) == 0) {
      FUN_00025cb4();
      break;
    }
  }
  do {
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_0002219a;
    bVar23 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar23);
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_0002219a:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  goto LAB_00021ed0;
  while (bVar23 = (bool)hasExclusiveAccess(piVar17), !bVar23) {
LAB_00022242:
    ExclusiveAccess(piVar17);
    bVar23 = *piVar17 == 0;
    if (!bVar23) goto LAB_00022256;
  }
  *piVar17 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_00022256:
  if (!bVar23) {
    FUN_000258e4(piVar17);
  }
  piVar15[0x1b] = 4;
  if (*(int *)(piVar15[0x1a] + 0x18) == 5) {
    FUN_0001fb8c(piVar18,piVar15);
  }
  else {
    *(undefined4 *)(piVar15[0x1a] + 0x18) = 4;
  }
  goto LAB_00021ed0;
}



/* FUNCTION GOMP_taskgroup_reduction_register @ 000223b0 */

void GOMP_taskgroup_reduction_register(uint *param_1)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  size_t __n;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_2c [2];
  
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)(iVar7 + 8);
  if (piVar3 == (int *)0x0) {
    FUN_0001f3a0();
    GOMP_taskgroup_start();
    piVar3 = *(int **)(iVar7 + 8);
  }
  iVar13 = 0;
  iVar11 = *piVar3;
  iVar7 = *(int *)(iVar7 + 0x30);
  puVar12 = *(uint **)(*(int *)(iVar7 + 0x14) + 0x14);
  puVar5 = param_1;
  while( true ) {
    __n = puVar5[1] * iVar11;
    __s = (void *)FUN_00019dd8(puVar5[2],__n);
    memset(__s,0,__n);
    puVar5[6] = (uint)(__n + (int)__s);
    iVar13 = iVar13 + *puVar5;
    puVar5[2] = (uint)__s;
    puVar5[5] = 0;
    if ((uint *)puVar5[4] == (uint *)0x0) break;
    puVar5 = (uint *)puVar5[4];
  }
  puVar5[4] = (uint)puVar12;
  if ((puVar12 == (uint *)0x0) || (piVar3 = (int *)puVar12[5], piVar3 == (int *)0x0)) {
    local_2c[0] = FUN_0001ee10(iVar13);
  }
  else {
    uVar9 = FUN_0001ee10((piVar3[1] - piVar3[2]) + iVar13);
    piVar6 = piVar3 + 4;
    piVar10 = piVar6 + *piVar3;
    *(int *)(uVar9 + 4) = piVar3[1] - piVar3[2];
    local_2c[0] = uVar9;
    do {
      puVar1 = (undefined4 *)*piVar6;
      piVar6 = piVar6 + 1;
      if ((undefined4 *)0x1 < puVar1) {
        puVar2 = (undefined4 *)FUN_0001ee70(uVar9,*puVar1);
        *puVar2 = puVar1;
      }
    } while (piVar6 < piVar10);
  }
  puVar5 = param_1;
  while( true ) {
    uVar9 = 0;
    puVar8 = puVar5 + 7;
    if (*puVar5 != 0) {
      do {
        puVar8[2] = (uint)puVar5;
        uVar9 = uVar9 + 1;
        puVar1 = (undefined4 *)FUN_0001eef0(local_2c,puVar8);
        uVar4 = *puVar5;
        *puVar1 = puVar8;
        puVar8 = puVar8 + 3;
      } while (uVar9 < uVar4);
    }
    if (puVar12 == (uint *)puVar5[4]) break;
    puVar5 = (uint *)puVar5[4];
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  puVar5[5] = local_2c[0];
  *(uint **)(iVar7 + 0x14) = param_1;
  return;
}



/* FUNCTION GOMP_taskloop @ 000224d4 */

void GOMP_taskloop(code *param_1,uint *param_2,undefined4 **param_3,uint *param_4,int param_5,
                  uint param_6,undefined4 **param_7,undefined4 *param_8,uint param_9,int param_10,
                  undefined4 **param_11)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 **ppuVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  undefined4 **ppuVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined1 *puVar20;
  void *__ptr;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  undefined4 **ppuVar24;
  uint *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar28;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined1 *local_ec;
  undefined1 *local_e8;
  int *local_e4;
  uint local_e0;
  undefined1 *local_dc;
  uint *local_d8;
  undefined1 *local_d4;
  uint *local_d0;
  int *local_cc;
  uint local_c8;
  uint *local_c4;
  uint *local_c0;
  uint *local_bc;
  undefined4 **local_b8;
  undefined4 *local_b4;
  undefined4 **local_b0;
  code *local_ac;
  undefined4 **local_a8;
  undefined4 **local_a4;
  undefined4 *local_9c;
  undefined4 **local_98 [2];
  undefined4 **local_90;
  undefined4 **ppuStack_8c;
  undefined4 **local_88;
  undefined4 **ppuStack_84;
  undefined4 **local_80;
  undefined4 **local_7c;
  undefined4 **local_78;
  undefined4 *local_70;
  uint local_54 [9];
  undefined4 local_30;
  undefined4 **local_2c;
  
  iVar23 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_c0 = *(uint **)(iVar23 + 8);
  if ((local_c0 != (uint *)0x0) && ((int)(local_c0[0x21] << 0x1d) < 0)) {
    return;
  }
  if ((int)param_11 < 1) {
    if ((int)param_9 <= param_10) {
      return;
    }
    iVar2 = (int)param_11 + 1;
  }
  else {
    if (param_10 <= (int)param_9) {
      return;
    }
    iVar2 = (int)param_11 + -1;
  }
  local_a4 = (undefined4 **)(param_10 - param_9);
  local_bc = param_4;
  local_b8 = param_3;
  local_ac = param_1;
  ppuVar3 = (undefined4 **)FUN_0002fc08(iVar2 + (int)local_a4,param_11);
  local_b0 = ppuVar3;
  if ((int)(param_6 << 0x16) < 0) {
    uVar28 = FUN_0002fbec(ppuVar3,param_7);
    local_a8 = (undefined4 **)uVar28;
    if (local_a8 < (undefined4 **)0x2) {
LAB_0002281a:
      local_a8 = (undefined4 **)0x1;
    }
    else if (local_a8 < param_7) {
      uVar28 = FUN_0002fbec(local_b0,local_a8);
      iVar2 = (int)((ulonglong)uVar28 >> 0x20);
      local_a4 = (undefined4 **)((int)param_11 * (int)uVar28);
      if (iVar2 != 0) {
        local_a4 = (undefined4 **)((int)local_a4 + (int)param_11);
        local_b0 = (undefined4 **)(iVar2 + -1);
      }
    }
    else {
      local_a4 = (undefined4 **)((int)param_11 * (int)param_7);
      if (ppuVar3 != (undefined4 **)((int)local_a8 * (int)param_7)) {
        local_a4 = (undefined4 **)((int)local_a4 + (int)param_11);
        local_b0 = (undefined4 **)((int)((ulonglong)uVar28 >> 0x20) + -1);
      }
    }
LAB_00022570:
    if ((param_6 & 0x800) != 0) goto LAB_0002257e;
LAB_000227f6:
    local_c8 = param_6 & 0x800;
    GOMP_taskgroup_start();
    if ((int)(param_6 << 0x13) < 0) {
      GOMP_taskgroup_reduction_register(param_2[2]);
    }
LAB_0002258a:
    uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
    if (local_c0 == (uint *)0x0) {
      uVar15 = 1;
    }
    local_b4 = DAT_000423c0;
    if ((int)param_8 <= (int)DAT_000423c0) {
      local_b4 = param_8;
    }
    if (uVar15 == 0) {
      iVar2 = *(int *)(iVar23 + 0x30);
      if (iVar2 != 0) goto LAB_000229c0;
LAB_000229ca:
      if (local_c0[0x145] + (int)local_a8 <= *local_c0 * 0x40) {
        local_cc = *(int **)(iVar2 + 0x14);
        iVar5 = -((int)local_a8 * 4 + 7U & 0xfffffff8);
        local_e8 = (undefined1 *)((int)local_98 + iVar5 + -0x58);
        local_ec = (undefined1 *)&iStack_f0;
        if (local_a8 != (undefined4 **)0x0) {
          local_d8 = (uint *)((param_6 & 3) >> 1);
          local_dc = (undefined1 *)(param_5 + 0x73);
          local_d4 = (undefined1 *)((int)local_bc + (int)local_dc);
          local_e0 = -param_5;
          local_e4 = &DAT_000421d0;
          local_c4 = (uint *)((int)local_98 + iVar5 + -0x5c);
          ppuVar3 = (undefined4 **)0x0;
          local_ec = (undefined1 *)&iStack_f0;
          local_e8 = (undefined1 *)((int)local_98 + iVar5 + -0x58);
          local_d0 = param_2;
          do {
            piVar10 = (int *)FUN_00019d80(local_d4);
            puVar20 = local_dc;
            puVar21 = local_c4 + 1;
            *puVar21 = (uint)piVar10;
            puVar22 = (uint *)((uint)((int)piVar10 + (int)puVar20) & local_e0);
            piVar7 = local_e4;
            if (*(int *)(iVar23 + 0x30) != 0) {
              piVar7 = (int *)(*(int *)(iVar23 + 0x30) + 0x48);
            }
            iVar5 = *piVar7;
            iVar8 = piVar7[1];
            iVar13 = piVar7[2];
            iVar19 = piVar7[3];
            *piVar10 = iVar2;
            piVar10[0x12] = iVar5;
            piVar10[0x13] = iVar8;
            piVar10[0x14] = iVar13;
            piVar10[0x15] = iVar19;
            iVar5 = piVar7[5];
            iVar8 = piVar7[6];
            piVar10[0x16] = piVar7[4];
            piVar10[0x17] = iVar5;
            piVar10[0x18] = iVar8;
            piVar10[0x1c] = 0;
            uVar1 = *(undefined1 *)(iVar2 + 0x70);
            piVar10[8] = 0;
            *(undefined1 *)(piVar10 + 0x1c) = uVar1;
            piVar10[0xb] = (int)local_b4;
            piVar10[1] = 0;
            piVar10[5] = (int)local_cc;
            piVar10[3] = 0;
            piVar10[4] = 0;
            piVar10[6] = 0;
            piVar10[7] = 0;
            piVar10[9] = 0;
            piVar10[0x1b] = 1;
            *(int **)(iVar23 + 0x30) = piVar10;
            local_c4 = puVar21;
            if (local_b8 == (undefined4 **)0x0) {
              memcpy(puVar22,local_d0,(size_t)local_bc);
            }
            else {
              (*(code *)local_b8)(puVar22,local_d0);
              *(undefined1 *)((int)piVar10 + 0x72) = 1;
            }
            *puVar22 = param_9;
            param_9 = param_9 + (int)local_a4;
            puVar22[1] = param_9;
            bVar27 = local_b0 == ppuVar3;
            ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
            if (bVar27) {
              local_a4 = (undefined4 **)((int)local_a4 - (int)param_11);
            }
            piVar10[0x1b] = 2;
            *(int *)(iVar23 + 0x30) = iVar2;
            piVar10[0x19] = (int)local_ac;
            piVar10[0x1a] = (int)puVar22;
            *(char *)((int)piVar10 + 0x71) = (char)local_d8;
          } while (local_a8 != ppuVar3);
        }
        local_bc = local_c0 + 0x140;
        do {
          ExclusiveAccess(local_bc);
          bVar27 = *local_bc == 0;
          if (!bVar27) goto LAB_0002284e;
          bVar27 = (bool)hasExclusiveAccess(local_bc);
        } while (!bVar27);
        *local_bc = 1;
        DataMemoryBarrier(0x1b);
        bVar27 = true;
LAB_0002284e:
        if (!bVar27) {
          FUN_000258e4(local_bc);
        }
        puVar26 = local_b4;
        puVar21 = local_c0;
        piVar7 = local_cc;
        if (local_b8 == (undefined4 **)0x0) {
          bVar14 = DAT_000423bc & 1;
        }
        else {
          bVar14 = 0;
        }
        if (bVar14 == 0) {
          if (local_cc != (int *)0x0) {
LAB_00022870:
            local_cc[8] = local_cc[8] + (int)local_a8;
          }
        }
        else {
          if ((int)(local_c0[0x21] << 0x1d) < 0) {
LAB_0002273c:
            FUN_0001f384(local_bc);
            if (local_a8 != (undefined4 **)0x0) {
              ppuVar3 = (undefined4 **)0x0;
              puVar26 = (undefined4 *)(local_e8 + -4);
              do {
                puVar26 = puVar26 + 1;
                __ptr = (void *)*puVar26;
                ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
                pvVar4 = *(void **)((int)__ptr + 0x1c);
                if (pvVar4 != (void *)0x0) {
                  free(pvVar4);
                }
                free(__ptr);
              } while (local_a8 != ppuVar3);
            }
            if (local_c8 == 0) {
              GOMP_taskgroup_end();
              return;
            }
            return;
          }
          if (local_cc != (int *)0x0) {
            if ((*(char *)((int)local_cc + 0x19) != '\0') ||
               (((*(char *)((int)local_cc + 0x1a) != '\0' && (*local_cc != 0)) &&
                (*(char *)(*local_cc + 0x19) != '\0')))) goto LAB_0002273c;
            goto LAB_00022870;
          }
        }
        if (local_a8 != (undefined4 **)0x0) {
          local_a4 = &local_9c;
          ppuVar3 = (undefined4 **)0x0;
          piVar10 = (int *)(local_e8 + -4);
          local_ac = (code *)(iVar2 + 4);
          do {
            piVar10 = piVar10 + 1;
            iVar23 = *piVar10;
            if (*(undefined4 ***)(iVar2 + 4) == (undefined4 **)0x0) {
              if (0 < (int)puVar26) {
                if (*(int *)(iVar2 + 0xc) != 0) {
                  local_b0 = *(undefined4 ***)(iVar2 + 4);
                  puVar18 = (undefined4 *)FUN_00019d80(0x14);
                  uVar12 = *(undefined4 *)(iVar2 + 0xc);
                  puVar18[2] = *(undefined4 *)(iVar2 + 0x10);
                  *puVar18 = local_b0;
                  puVar18[1] = uVar12;
                  puVar18[3] = local_b0;
                  puVar18[4] = local_b0;
                  FUN_0002e41c(local_ac,puVar18);
                  *(undefined4 ***)(iVar2 + 0xc) = local_b0;
                  if (*(int *)(iVar2 + 4) != 0) goto LAB_00022cb2;
                }
                goto LAB_00022f4c;
              }
              iVar5 = *(int *)(iVar2 + 0xc);
              iVar8 = iVar23 + 0x38;
              if (iVar5 == 0) {
                *(int *)(iVar23 + 0x38) = iVar8;
                *(int *)(iVar23 + 0x3c) = iVar8;
                *(int *)(iVar2 + 0xc) = iVar8;
              }
              else {
                uVar12 = *(undefined4 *)(iVar5 + 4);
                *(int *)(iVar23 + 0x38) = iVar5;
                *(undefined4 *)(iVar23 + 0x3c) = uVar12;
                *(int *)(iVar2 + 0xc) = iVar8;
                *(int *)(*(int *)(iVar23 + 0x38) + 4) = iVar8;
                **(int **)(iVar23 + 0x3c) = iVar8;
              }
            }
            else {
LAB_00022cb2:
              local_9c = puVar26;
              ppuVar24 = (undefined4 **)FUN_0002e4a4(local_ac,local_a4);
              if (ppuVar24 == (undefined4 **)0x0) {
LAB_00022f4c:
                local_b0 = (undefined4 **)FUN_00019d80(0x14);
                local_b0[3] = (undefined4 *)0x0;
                local_b0[4] = (undefined4 *)0x0;
                *local_b0 = puVar26;
                local_b0[1] = (undefined4 *)0x0;
                local_b0[2] = (undefined4 *)0x0;
                FUN_0002e41c(local_ac);
                ppuVar24 = local_b0;
              }
              puVar18 = ppuVar24[1];
              puVar9 = (undefined4 *)(iVar23 + 0x38);
              if (puVar18 == (undefined4 *)0x0) {
                *(undefined4 **)(iVar23 + 0x38) = puVar9;
                *(undefined4 **)(iVar23 + 0x3c) = puVar9;
                ppuVar24[1] = puVar9;
              }
              else {
                uVar12 = puVar18[1];
                *(undefined4 **)(iVar23 + 0x38) = puVar18;
                *(undefined4 *)(iVar23 + 0x3c) = uVar12;
                ppuVar24[1] = puVar9;
                *(undefined4 **)(*(int *)(iVar23 + 0x38) + 4) = puVar9;
                **(uint **)(iVar23 + 0x3c) = (uint)puVar9;
              }
            }
            if (piVar7 == (int *)0x0) {
LAB_00022baa:
              ppuVar24 = (undefined4 **)(puVar21 + 0x141);
              if ((undefined4 *)puVar21[0x141] != (undefined4 *)0x0) goto LAB_00022c34;
              if (0 < (int)puVar26) {
                local_b0 = ppuVar24;
                if (puVar21[0x143] != 0) {
                  local_b4 = (undefined4 *)puVar21[0x141];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  uVar15 = puVar21[0x143];
                  piVar6[2] = puVar21[0x144];
                  piVar6[3] = (int)local_b4;
                  piVar6[4] = (int)local_b4;
                  *piVar6 = (int)local_b4;
                  piVar6[1] = uVar15;
                  FUN_0002e41c(local_b0,piVar6);
                  puVar21[0x143] = (uint)local_b4;
                  ppuVar24 = local_b0;
                  if (puVar21[0x141] != 0) goto LAB_00022c34;
                }
                goto LAB_00022bfa;
              }
LAB_00022918:
              puVar18 = (undefined4 *)puVar21[0x143];
              uVar15 = iVar23 + 0x30;
              if (puVar18 != (undefined4 *)0x0) goto LAB_00022926;
              *(uint *)(iVar23 + 0x30) = uVar15;
              *(uint *)(iVar23 + 0x34) = uVar15;
              puVar21[0x143] = uVar15;
            }
            else {
              ppuVar24 = (undefined4 **)(piVar7 + 1);
              if ((undefined4 *)piVar7[1] != (undefined4 *)0x0) {
LAB_00022b78:
                local_9c = puVar26;
                local_b0 = ppuVar24;
                ppuVar24 = (undefined4 **)FUN_0002e4a4(ppuVar24,local_a4);
                if (ppuVar24 == (undefined4 **)0x0) {
LAB_00022ff8:
                  ppuVar17 = (undefined4 **)FUN_00019d80(0x14);
                  ppuVar24 = local_b0;
                  ppuVar17[3] = (undefined4 *)0x0;
                  ppuVar17[4] = (undefined4 *)0x0;
                  *ppuVar17 = puVar26;
                  ppuVar17[1] = (undefined4 *)0x0;
                  ppuVar17[2] = (undefined4 *)0x0;
                  local_b0 = ppuVar17;
                  FUN_0002e41c(ppuVar24);
                  ppuVar24 = local_b0;
                }
                puVar18 = ppuVar24[1];
                puVar9 = (undefined4 *)(iVar23 + 0x40);
                if (puVar18 == (undefined4 *)0x0) {
                  *(undefined4 **)(iVar23 + 0x40) = puVar9;
                  *(undefined4 **)(iVar23 + 0x44) = puVar9;
                  ppuVar24[1] = puVar9;
                }
                else {
                  uVar12 = puVar18[1];
                  *(undefined4 **)(iVar23 + 0x40) = puVar18;
                  *(undefined4 *)(iVar23 + 0x44) = uVar12;
                  ppuVar24[1] = puVar9;
                  *(undefined4 **)(*(int *)(iVar23 + 0x40) + 4) = puVar9;
                  **(uint **)(iVar23 + 0x44) = (uint)puVar9;
                }
                goto LAB_00022baa;
              }
              if (0 < (int)puVar26) {
                local_b0 = ppuVar24;
                if (piVar7[3] != 0) {
                  local_b4 = (undefined4 *)piVar7[1];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  iVar5 = piVar7[3];
                  piVar6[2] = piVar7[4];
                  piVar6[3] = (int)local_b4;
                  piVar6[4] = (int)local_b4;
                  *piVar6 = (int)local_b4;
                  piVar6[1] = iVar5;
                  FUN_0002e41c(local_b0,piVar6);
                  piVar7[3] = (int)local_b4;
                  ppuVar24 = local_b0;
                  if (piVar7[1] != 0) goto LAB_00022b78;
                }
                goto LAB_00022ff8;
              }
              iVar5 = piVar7[3];
              iVar8 = iVar23 + 0x40;
              if (iVar5 == 0) {
                *(int *)(iVar23 + 0x40) = iVar8;
                *(int *)(iVar23 + 0x44) = iVar8;
                piVar7[3] = iVar8;
              }
              else {
                uVar12 = *(undefined4 *)(iVar5 + 4);
                *(int *)(iVar23 + 0x40) = iVar5;
                *(undefined4 *)(iVar23 + 0x44) = uVar12;
                piVar7[3] = iVar8;
                *(int *)(*(int *)(iVar23 + 0x40) + 4) = iVar8;
                **(int **)(iVar23 + 0x44) = iVar8;
              }
              ppuVar24 = (undefined4 **)(puVar21 + 0x141);
              if (puVar21[0x141] == 0) goto LAB_00022918;
LAB_00022c34:
              local_9c = puVar26;
              local_b0 = ppuVar24;
              ppuVar24 = (undefined4 **)FUN_0002e4a4(ppuVar24,local_a4);
              if (ppuVar24 == (undefined4 **)0x0) {
LAB_00022bfa:
                ppuVar17 = (undefined4 **)FUN_00019d80(0x14);
                ppuVar24 = local_b0;
                ppuVar17[3] = (undefined4 *)0x0;
                ppuVar17[4] = (undefined4 *)0x0;
                *ppuVar17 = puVar26;
                ppuVar17[1] = (undefined4 *)0x0;
                ppuVar17[2] = (undefined4 *)0x0;
                local_b0 = ppuVar17;
                FUN_0002e41c(ppuVar24);
                ppuVar24 = local_b0;
              }
              puVar18 = ppuVar24[1];
              puVar9 = (undefined4 *)(iVar23 + 0x30);
              if (puVar18 == (undefined4 *)0x0) {
                *(undefined4 **)(iVar23 + 0x30) = puVar9;
                *(undefined4 **)(iVar23 + 0x34) = puVar9;
                ppuVar24[1] = puVar9;
              }
              else {
LAB_00022926:
                uVar12 = puVar18[1];
                puVar22 = (uint *)(iVar23 + 0x30);
                *puVar22 = (uint)puVar18;
                *(undefined4 *)(iVar23 + 0x34) = uVar12;
                puVar18[1] = puVar22;
                **(int **)(iVar23 + 0x34) = (int)puVar22;
              }
            }
            ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
            puVar21[0x146] = puVar21[0x146] + 1;
            puVar21[0x145] = puVar21[0x145] + 1;
          } while (local_a8 != ppuVar3);
        }
        uVar15 = *(byte *)(iVar2 + 0x70) ^ 1;
        local_c0[0x21] = local_c0[0x21] | 1;
        if (local_c0[0x147] + uVar15 < *local_c0) {
          ppuVar3 = (undefined4 **)((*local_c0 - local_c0[0x147]) - uVar15);
          if (local_a8 <= ppuVar3) {
            ppuVar3 = local_a8;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_bc);
            uVar15 = *local_bc;
            bVar27 = (bool)hasExclusiveAccess(local_bc);
          } while (!bVar27);
          *local_bc = 0;
          if ((int)uVar15 < 0) {
            local_a4 = ppuVar3;
            FUN_00025a80(local_bc);
            ppuVar3 = local_a4;
          }
          if (ppuVar3 != (undefined4 **)0x0) {
            FUN_000260ec(local_c0 + 0x20);
          }
        }
        else {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_bc);
            uVar15 = *local_bc;
            bVar27 = (bool)hasExclusiveAccess(local_bc);
          } while (!bVar27);
          *local_bc = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(local_bc);
          }
        }
        goto LAB_00022994;
      }
    }
  }
  else {
    local_a8 = ppuVar3;
    if (param_7 == (undefined4 **)0x0) {
      if (local_c0 == (uint *)0x0) {
        if ((undefined4 **)0x1 < ppuVar3) {
          local_a4 = (undefined4 **)((int)param_11 * (int)ppuVar3);
          goto LAB_0002281a;
        }
        local_a4 = param_11;
        goto LAB_00022570;
      }
      param_7 = (undefined4 **)*local_c0;
    }
    if (param_7 < ppuVar3) {
      uVar28 = FUN_0002fbec(ppuVar3,param_7);
      iVar2 = (int)((ulonglong)uVar28 >> 0x20);
      local_a4 = (undefined4 **)((int)param_11 * (int)uVar28);
      if (iVar2 == 0) {
        local_a8 = param_7;
      }
      else {
        local_a4 = (undefined4 **)((int)local_a4 + (int)param_11);
        local_b0 = (undefined4 **)(iVar2 + -1);
        local_a8 = param_7;
      }
      goto LAB_00022570;
    }
    local_a4 = param_11;
    if ((param_6 & 0x800) == 0) goto LAB_000227f6;
LAB_0002257e:
    local_c8 = param_6 & 0x800;
    if (DAT_000423bc == 0) goto LAB_0002258a;
    iVar2 = *(int *)(iVar23 + 0x30);
    local_b4 = DAT_000423c0;
    if (iVar2 == 0) {
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (local_c0 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b4 = param_8;
      }
      if (uVar15 == 0) goto LAB_000229ca;
    }
    else {
      piVar7 = *(int **)(iVar2 + 0x14);
      if (piVar7 != (int *)0x0) {
        if (*(char *)((int)piVar7 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar7 + 0x1a) != '\0') && (*piVar7 != 0)) &&
           (*(char *)(*piVar7 + 0x19) != '\0')) {
          return;
        }
      }
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (local_c0 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b4 = param_8;
      }
      if (uVar15 != 0) goto LAB_000225b6;
LAB_000229c0:
      if (*(char *)(iVar2 + 0x71) == '\0') goto LAB_000229ca;
    }
  }
LAB_000225b6:
  ppuVar3 = local_b8;
  if (local_b8 == (undefined4 **)0x0) {
    if (local_a8 != (undefined4 **)0x0) {
      local_bc = local_54;
      puVar26 = *(undefined4 **)(iVar23 + 0x30);
      local_c4 = &DAT_000421d0;
      local_b8 = &local_9c;
      ppuVar24 = (undefined4 **)0x0;
      do {
        puVar21 = puVar26 + 0x12;
        if (puVar26 == (undefined4 *)0x0) {
          puVar21 = local_c4;
        }
        uVar15 = puVar21[1];
        uVar11 = puVar21[2];
        uVar16 = puVar21[3];
        *local_bc = *puVar21;
        local_bc[1] = uVar15;
        local_bc[2] = uVar11;
        local_bc[3] = uVar16;
        uVar15 = puVar21[5];
        uVar11 = puVar21[6];
        local_7c = ppuVar3;
        local_88 = ppuVar3;
        ppuStack_84 = ppuVar3;
        local_bc[4] = puVar21[4];
        local_bc[5] = uVar15;
        local_bc[6] = uVar11;
        local_80 = ppuVar3;
        local_98[0] = ppuVar3;
        local_90 = ppuVar3;
        ppuStack_8c = ppuVar3;
        local_78 = ppuVar3;
        local_70 = local_b4;
        local_30 = 1;
        local_2c = ppuVar3;
        if (puVar26 == (undefined4 *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            local_2c = (undefined4 **)0x100;
          }
        }
        else {
          if ((*(char *)((int)puVar26 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            local_2c = (undefined4 **)0x100;
          }
          local_88 = (undefined4 **)puVar26[5];
          local_2c = (undefined4 **)CONCAT31(local_2c._1_3_,*(undefined1 *)(puVar26 + 0x1c));
        }
        *(undefined4 ***)(iVar23 + 0x30) = local_b8;
        *param_2 = param_9;
        param_9 = param_9 + (int)local_a4;
        param_2[1] = param_9;
        if (local_b0 == ppuVar24) {
          local_a4 = (undefined4 **)((int)local_a4 - (int)param_11);
        }
        local_9c = puVar26;
        (*local_ac)(param_2);
        if ((local_98[0] != (undefined4 **)0x0) || (local_90 != (undefined4 **)0x0)) {
          puVar21 = local_c0 + 0x140;
          do {
            ExclusiveAccess(puVar21);
            bVar27 = *puVar21 == 0;
            if (!bVar27) goto LAB_000226d4;
            bVar27 = (bool)hasExclusiveAccess(puVar21);
          } while (!bVar27);
          *puVar21 = 1;
          DataMemoryBarrier(0x1b);
          bVar27 = true;
LAB_000226d4:
          if (!bVar27) {
            FUN_000258e4(puVar21);
          }
          if (local_98[0] == (undefined4 **)0x0) {
            if (local_90 != (undefined4 **)0x0) {
              ppuVar17 = local_90;
              do {
                ppuVar17[-0xe] = (undefined4 *)0x0;
                ppuVar17 = (undefined4 **)*ppuVar17;
              } while (local_90 != ppuVar17);
            }
          }
          else {
            FUN_0001eddc(local_98);
            local_98[0] = ppuVar3;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar21);
            uVar15 = *puVar21;
            bVar27 = (bool)hasExclusiveAccess(puVar21);
          } while (!bVar27);
          *puVar21 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar21);
          }
        }
        puVar26 = *(undefined4 **)(iVar23 + 0x30);
        pvVar4 = (void *)puVar26[7];
        if (pvVar4 != (void *)0x0) {
          free(pvVar4);
        }
        ppuVar24 = (undefined4 **)((int)ppuVar24 + 1);
        puVar26 = (undefined4 *)*puVar26;
        *(undefined4 **)(iVar23 + 0x30) = puVar26;
      } while (local_a8 != ppuVar24);
    }
  }
  else {
    local_bc = (uint *)((int)local_bc + param_5 + -1 & -param_5);
    iVar2 = -((int)local_a8 * 0x74 + 7U & 0xfffffff8);
    piVar7 = (int *)((int)local_98 + iVar2 + -0x58);
    puVar21 = *(uint **)(iVar23 + 0x30);
    local_d8 = (uint *)((int)local_98 +
                        param_5 + -1 +
                        (iVar2 - ((int)local_a8 * (int)local_bc + param_5 + -1 + 7U & 0xfffffff8)) +
                        -0x58 & -param_5);
    local_d4 = (undefined1 *)&iStack_f0;
    local_c4 = puVar21;
    if (local_a8 != (undefined4 **)0x0) {
      local_cc = (int *)((int)local_98 + (int)local_a8 * 0x74 + iVar2 + -0x58);
      local_d0 = &DAT_000421d0;
      puVar22 = local_d8;
      local_dc = (undefined1 *)((int)local_98 + iVar2 + -0x58);
      local_d4 = (undefined1 *)&iStack_f0;
      while( true ) {
        puVar25 = puVar21 + 0x12;
        if (puVar21 == (uint *)0x0) {
          puVar25 = local_d0;
        }
        *piVar7 = (int)local_c4;
        uVar15 = puVar25[1];
        uVar11 = puVar25[2];
        uVar16 = puVar25[3];
        piVar7[0x12] = *puVar25;
        piVar7[0x13] = uVar15;
        piVar7[0x14] = uVar11;
        piVar7[0x15] = uVar16;
        uVar15 = puVar25[5];
        uVar11 = puVar25[6];
        piVar7[0x16] = puVar25[4];
        piVar7[0x17] = uVar15;
        piVar7[0x18] = uVar11;
        piVar7[0xb] = (int)local_b4;
        piVar7[8] = 0;
        *(undefined1 *)(piVar7 + 0x1c) = 0;
        *(undefined1 *)((int)piVar7 + 0x71) = 0;
        *(undefined1 *)((int)piVar7 + 0x72) = 0;
        *(undefined1 *)((int)piVar7 + 0x73) = 0;
        piVar7[1] = 0;
        piVar7[3] = 0;
        piVar7[4] = 0;
        piVar7[5] = 0;
        piVar7[6] = 0;
        piVar7[7] = 0;
        piVar7[9] = 0;
        piVar7[0x1b] = 1;
        if (puVar21 == (uint *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            *(undefined1 *)((int)piVar7 + 0x71) = 1;
          }
        }
        else {
          if ((*(char *)((int)puVar21 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            *(undefined1 *)((int)piVar7 + 0x71) = 1;
          }
          uVar15 = puVar21[5];
          *(char *)(piVar7 + 0x1c) = (char)puVar21[0x1c];
          piVar7[5] = uVar15;
        }
        puVar25 = (uint *)((int)puVar22 + (int)local_bc);
        *(int **)(iVar23 + 0x30) = piVar7;
        piVar7 = piVar7 + 0x1d;
        (*(code *)ppuVar3)(puVar22,param_2);
        if (local_cc == piVar7) break;
        puVar21 = *(uint **)(iVar23 + 0x30);
        puVar22 = puVar25;
      }
      ppuVar3 = (undefined4 **)0x0;
      puVar22 = local_c0 + 0x140;
      puVar20 = local_dc;
      puVar21 = local_d8;
      do {
        *(undefined1 **)(iVar23 + 0x30) = puVar20;
        *puVar21 = param_9;
        param_9 = param_9 + (int)local_a4;
        puVar21[1] = param_9;
        if (local_b0 == ppuVar3) {
          local_a4 = (undefined4 **)((int)local_a4 - (int)param_11);
        }
        local_b4 = (undefined4 *)(puVar20 + 4);
        (*local_ac)(puVar21);
        puVar21 = (uint *)((int)puVar21 + (int)local_bc);
        if ((*(int *)(puVar20 + 4) != 0) || (*(int *)(puVar20 + 0xc) != 0)) {
          do {
            ExclusiveAccess(puVar22);
            bVar27 = *puVar22 == 0;
            if (!bVar27) goto LAB_00022ef4;
            bVar27 = (bool)hasExclusiveAccess(puVar22);
          } while (!bVar27);
          *puVar22 = 1;
          DataMemoryBarrier(0x1b);
          bVar27 = true;
LAB_00022ef4:
          if (!bVar27) {
            FUN_000258e4(puVar22);
          }
          if (*(int *)(puVar20 + 4) == 0) {
            piVar7 = *(int **)(puVar20 + 0xc);
            if (piVar7 != (int *)0x0) {
              piVar10 = piVar7;
              do {
                piVar10[-0xe] = 0;
                piVar10 = (int *)*piVar10;
              } while (piVar7 != piVar10);
            }
          }
          else {
            FUN_0001eddc(puVar20 + 4);
            *(undefined4 *)(puVar20 + 4) = 0;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar22);
            uVar15 = *puVar22;
            bVar27 = (bool)hasExclusiveAccess(puVar22);
          } while (!bVar27);
          *puVar22 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar22);
          }
        }
        puVar26 = *(undefined4 **)(iVar23 + 0x30);
        if ((void *)puVar26[7] != (void *)0x0) {
          local_b4 = puVar26;
          free((void *)puVar26[7]);
          puVar26 = local_b4;
        }
        ppuVar3 = (undefined4 **)((int)ppuVar3 + 1);
        puVar20 = puVar20 + 0x74;
        *(undefined4 *)(iVar23 + 0x30) = *puVar26;
      } while (local_a8 != ppuVar3);
    }
  }
LAB_00022994:
  if (local_c8 == 0) {
    GOMP_taskgroup_end();
    return;
  }
  return;
}



/* FUNCTION GOMP_taskloop_ull @ 00023098 */

void GOMP_taskloop_ull(code *param_1,uint *param_2,undefined4 **param_3,uint *param_4,int param_5,
                      uint param_6,int *param_7,undefined4 *param_8,uint param_9,uint param_10,
                      uint param_11,uint param_12,uint param_13,uint param_14)

{
  longlong lVar1;
  undefined4 **ppuVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int extraout_r2;
  undefined4 uVar13;
  int iVar14;
  int extraout_r3;
  uint uVar15;
  undefined4 **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined1 *puVar20;
  void *__ptr;
  byte bVar21;
  int *piVar22;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  uint *puVar26;
  undefined4 *puVar27;
  bool bVar28;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar29;
  ulonglong uVar30;
  longlong lVar31;
  undefined4 uStack_f4;
  uint *local_f0 [4];
  undefined1 *local_e0;
  uint *local_dc;
  uint *local_d8;
  undefined1 *local_d4;
  int *local_d0;
  int *local_cc;
  uint local_c8;
  undefined4 *local_c4;
  uint *local_c0;
  undefined4 **local_bc;
  undefined4 *local_b8;
  code *local_b4;
  int *local_b0;
  int *local_ac;
  undefined8 local_a8;
  undefined4 *local_9c;
  undefined4 **local_98 [2];
  undefined4 **local_90;
  undefined4 **ppuStack_8c;
  undefined4 **local_88;
  undefined4 **ppuStack_84;
  undefined4 **local_80;
  undefined4 **local_7c;
  undefined4 **local_78;
  undefined4 *local_70;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 **local_2c;
  
  lVar1 = CONCAT44(param_14,param_13);
  iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar26 = *(uint **)(iVar25 + 8);
  if ((puVar26 != (uint *)0x0) && ((int)(puVar26[0x21] << 0x1d) < 0)) {
    return;
  }
  local_b4 = param_1;
  local_c0 = param_4;
  local_bc = param_3;
  if ((int)(param_6 << 0x17) < 0) {
    bVar28 = param_12 <= param_10;
    if (param_10 == param_12) {
      bVar28 = param_11 <= param_9;
    }
    if (bVar28) {
      return;
    }
    uVar15 = param_11 + (param_13 - 1);
    uVar29 = FUN_0002feb8(uVar15 - param_9,
                          ((param_12 + (param_14 - 1) + (uint)(param_13 != 0) +
                           (uint)CARRY4(param_11,param_13 - 1)) - param_10) -
                          (uint)(uVar15 < param_9),param_13,param_14);
    if ((int)(param_6 << 0x16) < 0) goto LAB_00023124;
LAB_0002340a:
    iVar11 = (int)((ulonglong)uVar29 >> 0x20);
    local_b0 = (int *)uVar29;
    if (param_7 == (int *)0x0) {
      if (puVar26 == (uint *)0x0) {
        local_ac = (int *)0x1;
      }
      else {
        local_ac = (int *)*puVar26;
      }
    }
    else {
      local_ac = param_7;
    }
    bVar28 = iVar11 == 0;
    if (iVar11 == 0) {
      bVar28 = local_b0 <= local_ac;
    }
    piVar22 = local_ac;
    if (!bVar28) {
LAB_00023156:
      lVar31 = FUN_0002feb8((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),piVar22,0);
      local_a8 = lVar31 * lVar1;
      if (extraout_r2 != 0 || extraout_r3 != 0) {
        local_a8 = lVar31 * lVar1 + lVar1;
        local_b0 = (int *)(extraout_r2 + -1);
      }
      goto LAB_0002318a;
    }
    local_a8 = CONCAT44(param_14,param_13);
    local_ac = local_b0;
    if ((param_6 & 0x800) == 0) goto LAB_0002344a;
LAB_00023198:
    local_c8 = param_6 & 0x800;
    if (DAT_000423bc == 0) goto LAB_000231a4;
    local_d0 = *(int **)(iVar25 + 0x30);
    local_b8 = DAT_000423c0;
    if (local_d0 == (int *)0x0) {
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (puVar26 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b8 = param_8;
      }
      if (uVar15 == 0) goto LAB_0002361a;
    }
    else {
      piVar22 = (int *)local_d0[5];
      if (piVar22 != (int *)0x0) {
        if (*(char *)((int)piVar22 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar22 + 0x1a) != '\0') && (*piVar22 != 0)) &&
           (*(char *)(*piVar22 + 0x19) != '\0')) {
          return;
        }
      }
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (puVar26 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b8 = param_8;
      }
      if (uVar15 != 0) goto LAB_000231d0;
LAB_0002360e:
      if (*(char *)((int)local_d0 + 0x71) == '\0') goto LAB_0002361a;
    }
  }
  else {
    bVar28 = param_10 <= param_12;
    if (param_12 == param_10) {
      bVar28 = param_9 <= param_11;
    }
    if (bVar28) {
      return;
    }
    uVar29 = FUN_0002feb8(~param_13 + (param_9 - param_11),
                          ~param_14 + ((param_10 - param_12) - (uint)(param_9 < param_11)) +
                          (uint)CARRY4(~param_13,param_9 - param_11),-param_13,
                          -param_14 - (uint)(param_13 != 0));
    if (-1 < (int)(param_6 << 0x16)) goto LAB_0002340a;
LAB_00023124:
    iVar11 = (int)((ulonglong)uVar29 >> 0x20);
    local_b0 = (int *)uVar29;
    piVar22 = local_b0;
    uVar30 = FUN_0002feb8(local_b0,iVar11,param_7,0);
    local_ac = (int *)uVar30;
    local_a8 = uVar30 & 0xffffffff;
    if ((int)(uVar30 >> 0x20) != 0) {
      local_ac = (int *)0xffffffff;
      local_a8 = 0xffffffff;
LAB_00023152:
      piVar22 = (int *)local_a8;
      goto LAB_00023156;
    }
    if (local_ac < (int *)0x2) {
      local_a8 = CONCAT44((param_12 - param_10) - (uint)(param_11 < param_9),param_11 - param_9);
      local_ac = (int *)0x1;
    }
    else {
      if (local_ac == (int *)0xffffffff || local_ac < param_7) goto LAB_00023152;
      local_a8._4_4_ = (int)(ZEXT48(param_7) * (ulonglong)param_13 >> 0x20);
      local_a8._4_4_ = (int)param_7 * param_14 + local_a8._4_4_;
      local_a8._0_4_ = (int *)(ZEXT48(param_7) * (ulonglong)param_13);
      if (iVar11 != 0 || piVar22 != (int *)((int)param_7 * (int)local_ac)) {
        local_b0 = (int *)((int)local_b0 + (-1 - (int)param_7 * (int)local_ac));
        local_a8 = CONCAT44(param_14 + local_a8._4_4_ + (uint)CARRY4(param_13,(uint)(int *)local_a8)
                            ,param_13 + (int)(int *)local_a8);
      }
    }
LAB_0002318a:
    if ((param_6 & 0x800) != 0) goto LAB_00023198;
LAB_0002344a:
    local_c8 = param_6 & 0x800;
    GOMP_taskgroup_start();
    if ((int)(param_6 << 0x13) < 0) {
      GOMP_taskgroup_reduction_register(param_2[4]);
    }
LAB_000231a4:
    uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
    if (puVar26 == (uint *)0x0) {
      uVar15 = 1;
    }
    local_b8 = DAT_000423c0;
    if ((int)param_8 <= (int)DAT_000423c0) {
      local_b8 = param_8;
    }
    if (uVar15 == 0) {
      local_d0 = *(int **)(iVar25 + 0x30);
      if (local_d0 != (int *)0x0) goto LAB_0002360e;
LAB_0002361a:
      piVar22 = local_d0;
      if (puVar26[0x145] + (int)local_ac <= *puVar26 * 0x40) {
        local_cc = (int *)local_d0[5];
        iVar11 = -((int)local_ac * 4 + 7U & 0xfffffff8);
        local_f0[2] = (uint *)((int)local_f0 + iVar11);
        local_f0[1] = (uint *)local_f0;
        if (local_ac != (int *)0x0) {
          piVar9 = (int *)0x0;
          local_d8 = (uint *)((param_6 & 3) >> 1);
          local_e0 = (undefined1 *)(param_5 + 0x73);
          local_dc = (uint *)(local_e0 + (int)local_c0);
          local_f0[3] = &DAT_000421d0;
          local_d4 = (undefined1 *)-param_5;
          local_c4 = (undefined4 *)((int)local_f0 + iVar11 + -4);
          local_f0[0] = puVar26;
          local_f0[1] = (uint *)local_f0;
          local_f0[2] = (uint *)((int)local_f0 + iVar11);
          do {
            puVar4 = (undefined4 *)FUN_00019d80(local_dc);
            puVar20 = local_e0;
            puVar26 = local_f0[3];
            puVar27 = local_c4 + 1;
            *puVar27 = puVar4;
            puVar23 = (uint *)((uint)((int)puVar4 + (int)puVar20) & (uint)local_d4);
            if (*(int *)(iVar25 + 0x30) != 0) {
              puVar26 = (uint *)(*(int *)(iVar25 + 0x30) + 0x48);
            }
            uVar5 = *puVar26;
            uVar10 = puVar26[1];
            uVar13 = puVar26[2];
            uVar18 = puVar26[3];
            *puVar4 = piVar22;
            puVar4[0x12] = uVar5;
            puVar4[0x13] = uVar10;
            puVar4[0x14] = uVar13;
            puVar4[0x15] = uVar18;
            uVar5 = puVar26[5];
            uVar10 = puVar26[6];
            puVar4[0x16] = puVar26[4];
            puVar4[0x17] = uVar5;
            puVar4[0x18] = uVar10;
            puVar4[0x1c] = 0;
            iVar11 = piVar22[0x1c];
            puVar4[8] = 0;
            *(char *)(puVar4 + 0x1c) = (char)iVar11;
            puVar4[0xb] = local_b8;
            puVar4[1] = 0;
            puVar4[5] = local_cc;
            puVar4[3] = 0;
            puVar4[4] = 0;
            puVar4[6] = 0;
            puVar4[7] = 0;
            puVar4[9] = 0;
            puVar4[0x1b] = 1;
            *(undefined4 **)(iVar25 + 0x30) = puVar4;
            local_c4 = puVar27;
            if (local_bc == (undefined4 **)0x0) {
              memcpy(puVar23,param_2,(size_t)local_c0);
            }
            else {
              (*(code *)local_bc)();
              *(undefined1 *)((int)puVar4 + 0x72) = 1;
            }
            *puVar23 = param_9;
            puVar23[1] = param_10;
            bVar28 = CARRY4((uint)(int *)local_a8,param_9);
            param_9 = (int)(int *)local_a8 + param_9;
            param_10 = local_a8._4_4_ + param_10 + (uint)bVar28;
            puVar23[2] = param_9;
            puVar23[3] = param_10;
            bVar28 = local_b0 == piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
            if (bVar28) {
              local_a8 = CONCAT44((local_a8._4_4_ - param_14) - (uint)((int *)local_a8 < param_13),
                                  (int)(int *)local_a8 - param_13);
            }
            puVar4[0x1b] = 2;
            puVar4[0x19] = local_b4;
            puVar4[0x1a] = puVar23;
            *(int **)(iVar25 + 0x30) = piVar22;
            *(char *)((int)puVar4 + 0x71) = (char)local_d8;
          } while (local_ac != piVar9);
          puVar26 = local_f0[0];
        }
        local_c0 = puVar26 + 0x140;
        do {
          ExclusiveAccess(local_c0);
          bVar28 = *local_c0 == 0;
          if (!bVar28) goto LAB_000234a6;
          bVar28 = (bool)hasExclusiveAccess(local_c0);
        } while (!bVar28);
        *local_c0 = 1;
        DataMemoryBarrier(0x1b);
        bVar28 = true;
LAB_000234a6:
        if (!bVar28) {
          FUN_000258e4(local_c0);
        }
        puVar27 = local_b8;
        piVar9 = local_cc;
        piVar22 = local_d0;
        if (local_bc == (undefined4 **)0x0) {
          bVar21 = DAT_000423bc & 1;
        }
        else {
          bVar21 = 0;
        }
        if (bVar21 == 0) {
          if (local_cc != (int *)0x0) {
LAB_000234c8:
            local_cc[8] = local_cc[8] + (int)local_ac;
          }
        }
        else {
          if ((int)(puVar26[0x21] << 0x1d) < 0) {
LAB_0002335a:
            FUN_0001f384(local_c0);
            if (local_ac != (int *)0x0) {
              piVar22 = (int *)0x0;
              puVar27 = (undefined4 *)((int)local_f0[2] + -4);
              do {
                puVar27 = puVar27 + 1;
                __ptr = (void *)*puVar27;
                piVar22 = (int *)((int)piVar22 + 1);
                pvVar3 = *(void **)((int)__ptr + 0x1c);
                if (pvVar3 != (void *)0x0) {
                  free(pvVar3);
                }
                free(__ptr);
              } while (local_ac != piVar22);
            }
            if (local_c8 == 0) {
              GOMP_taskgroup_end();
              return;
            }
            return;
          }
          if (local_cc != (int *)0x0) {
            if ((*(char *)((int)local_cc + 0x19) != '\0') ||
               (((*(char *)((int)local_cc + 0x1a) != '\0' && (*local_cc != 0)) &&
                (*(char *)(*local_cc + 0x19) != '\0')))) goto LAB_0002335a;
            goto LAB_000234c8;
          }
        }
        if (local_ac != (int *)0x0) {
          local_a8 = CONCAT44(local_a8._4_4_,&local_9c);
          piVar24 = (int *)0x0;
          piVar12 = (int *)((int)local_f0[2] + -4);
          local_b0 = local_d0 + 1;
          do {
            piVar12 = piVar12 + 1;
            iVar25 = *piVar12;
            if ((code *)piVar22[1] == (code *)0x0) {
              if (0 < (int)puVar27) {
                if (piVar22[3] != 0) {
                  local_b4 = (code *)piVar22[1];
                  puVar4 = (undefined4 *)FUN_00019d80(0x14);
                  iVar11 = piVar22[3];
                  puVar4[2] = piVar22[4];
                  *puVar4 = local_b4;
                  puVar4[1] = iVar11;
                  puVar4[3] = local_b4;
                  puVar4[4] = local_b4;
                  FUN_0002e41c(local_b0,puVar4);
                  piVar22[3] = (int)local_b4;
                  if (piVar22[1] != 0) goto LAB_00023948;
                }
                goto LAB_00023c28;
              }
              iVar11 = piVar22[3];
              iVar14 = iVar25 + 0x38;
              if (iVar11 == 0) {
                *(int *)(iVar25 + 0x38) = iVar14;
                *(int *)(iVar25 + 0x3c) = iVar14;
                piVar22[3] = iVar14;
              }
              else {
                uVar5 = *(undefined4 *)(iVar11 + 4);
                *(int *)(iVar25 + 0x38) = iVar11;
                *(undefined4 *)(iVar25 + 0x3c) = uVar5;
                piVar22[3] = iVar14;
                *(int *)(*(int *)(iVar25 + 0x38) + 4) = iVar14;
                **(int **)(iVar25 + 0x3c) = iVar14;
              }
            }
            else {
LAB_00023948:
              local_9c = puVar27;
              pcVar8 = (code *)FUN_0002e4a4(local_b0,(int *)local_a8);
              if (pcVar8 == (code *)0x0) {
LAB_00023c28:
                local_b4 = (code *)FUN_00019d80(0x14);
                *(uint *)(local_b4 + 0xc) = 0;
                *(uint *)(local_b4 + 0x10) = 0;
                *(undefined4 **)local_b4 = puVar27;
                *(uint *)(local_b4 + 4) = 0;
                *(uint *)(local_b4 + 8) = 0;
                FUN_0002e41c(local_b0);
                pcVar8 = local_b4;
              }
              uVar15 = *(uint *)(pcVar8 + 4);
              uVar17 = iVar25 + 0x38;
              if (uVar15 == 0) {
                *(uint *)(iVar25 + 0x38) = uVar17;
                *(uint *)(iVar25 + 0x3c) = uVar17;
                *(uint *)(pcVar8 + 4) = uVar17;
              }
              else {
                uVar5 = *(undefined4 *)(uVar15 + 4);
                *(uint *)(iVar25 + 0x38) = uVar15;
                *(undefined4 *)(iVar25 + 0x3c) = uVar5;
                *(uint *)(pcVar8 + 4) = uVar17;
                *(uint *)(*(int *)(iVar25 + 0x38) + 4) = uVar17;
                **(uint **)(iVar25 + 0x3c) = uVar17;
              }
            }
            if (piVar9 == (int *)0x0) {
LAB_00023872:
              pcVar8 = (code *)(puVar26 + 0x141);
              if ((undefined4 *)puVar26[0x141] != (undefined4 *)0x0) goto LAB_00023978;
              if (0 < (int)puVar27) {
                local_b4 = pcVar8;
                if (puVar26[0x143] != 0) {
                  local_b8 = (undefined4 *)puVar26[0x141];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  uVar15 = puVar26[0x143];
                  piVar6[2] = puVar26[0x144];
                  piVar6[3] = (int)local_b8;
                  piVar6[4] = (int)local_b8;
                  *piVar6 = (int)local_b8;
                  piVar6[1] = uVar15;
                  FUN_0002e41c(local_b4,piVar6);
                  puVar26[0x143] = (uint)local_b8;
                  pcVar8 = local_b4;
                  if (puVar26[0x141] != 0) goto LAB_00023978;
                }
                goto LAB_000238c4;
              }
LAB_00023568:
              uVar17 = puVar26[0x143];
              uVar15 = iVar25 + 0x30;
              if (uVar17 != 0) goto LAB_00023576;
              *(uint *)(iVar25 + 0x30) = uVar15;
              *(uint *)(iVar25 + 0x34) = uVar15;
              puVar26[0x143] = uVar15;
            }
            else {
              pcVar8 = (code *)(piVar9 + 1);
              if ((undefined4 *)piVar9[1] != (undefined4 *)0x0) {
LAB_00023840:
                local_9c = puVar27;
                local_b4 = pcVar8;
                pcVar8 = (code *)FUN_0002e4a4(pcVar8,(int *)local_a8);
                if (pcVar8 == (code *)0x0) {
LAB_00023cec:
                  pcVar7 = (code *)FUN_00019d80(0x14);
                  pcVar8 = local_b4;
                  *(uint *)(pcVar7 + 0xc) = 0;
                  *(uint *)(pcVar7 + 0x10) = 0;
                  *(undefined4 **)pcVar7 = puVar27;
                  *(uint *)(pcVar7 + 4) = 0;
                  *(uint *)(pcVar7 + 8) = 0;
                  local_b4 = pcVar7;
                  FUN_0002e41c(pcVar8);
                  pcVar8 = local_b4;
                }
                uVar15 = *(uint *)(pcVar8 + 4);
                uVar17 = iVar25 + 0x40;
                if (uVar15 == 0) {
                  *(uint *)(iVar25 + 0x40) = uVar17;
                  *(uint *)(iVar25 + 0x44) = uVar17;
                  *(uint *)(pcVar8 + 4) = uVar17;
                }
                else {
                  uVar5 = *(undefined4 *)(uVar15 + 4);
                  *(uint *)(iVar25 + 0x40) = uVar15;
                  *(undefined4 *)(iVar25 + 0x44) = uVar5;
                  *(uint *)(pcVar8 + 4) = uVar17;
                  *(uint *)(*(int *)(iVar25 + 0x40) + 4) = uVar17;
                  **(uint **)(iVar25 + 0x44) = uVar17;
                }
                goto LAB_00023872;
              }
              if (0 < (int)puVar27) {
                local_b4 = pcVar8;
                if (piVar9[3] != 0) {
                  local_b8 = (undefined4 *)piVar9[1];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  iVar11 = piVar9[3];
                  piVar6[2] = piVar9[4];
                  piVar6[3] = (int)local_b8;
                  piVar6[4] = (int)local_b8;
                  *piVar6 = (int)local_b8;
                  piVar6[1] = iVar11;
                  FUN_0002e41c(local_b4,piVar6);
                  piVar9[3] = (int)local_b8;
                  pcVar8 = local_b4;
                  if (piVar9[1] != 0) goto LAB_00023840;
                }
                goto LAB_00023cec;
              }
              iVar11 = piVar9[3];
              iVar14 = iVar25 + 0x40;
              if (iVar11 == 0) {
                *(int *)(iVar25 + 0x40) = iVar14;
                *(int *)(iVar25 + 0x44) = iVar14;
                piVar9[3] = iVar14;
              }
              else {
                uVar5 = *(undefined4 *)(iVar11 + 4);
                *(int *)(iVar25 + 0x40) = iVar11;
                *(undefined4 *)(iVar25 + 0x44) = uVar5;
                piVar9[3] = iVar14;
                *(int *)(*(int *)(iVar25 + 0x40) + 4) = iVar14;
                **(int **)(iVar25 + 0x44) = iVar14;
              }
              pcVar8 = (code *)(puVar26 + 0x141);
              if (puVar26[0x141] == 0) goto LAB_00023568;
LAB_00023978:
              local_9c = puVar27;
              local_b4 = pcVar8;
              pcVar8 = (code *)FUN_0002e4a4(pcVar8,(int *)local_a8);
              if (pcVar8 == (code *)0x0) {
LAB_000238c4:
                pcVar7 = (code *)FUN_00019d80(0x14);
                pcVar8 = local_b4;
                *(uint *)(pcVar7 + 0xc) = 0;
                *(uint *)(pcVar7 + 0x10) = 0;
                *(undefined4 **)pcVar7 = puVar27;
                *(uint *)(pcVar7 + 4) = 0;
                *(uint *)(pcVar7 + 8) = 0;
                local_b4 = pcVar7;
                FUN_0002e41c(pcVar8);
                pcVar8 = local_b4;
              }
              uVar17 = *(uint *)(pcVar8 + 4);
              uVar15 = iVar25 + 0x30;
              if (uVar17 == 0) {
                *(uint *)(iVar25 + 0x30) = uVar15;
                *(uint *)(iVar25 + 0x34) = uVar15;
                *(uint *)(pcVar8 + 4) = uVar15;
              }
              else {
LAB_00023576:
                uVar5 = *(undefined4 *)(uVar17 + 4);
                puVar23 = (uint *)(iVar25 + 0x30);
                *puVar23 = uVar17;
                *(undefined4 *)(iVar25 + 0x34) = uVar5;
                *(uint **)(uVar17 + 4) = puVar23;
                **(int **)(iVar25 + 0x34) = (int)puVar23;
              }
            }
            piVar24 = (int *)((int)piVar24 + 1);
            puVar26[0x146] = puVar26[0x146] + 1;
            puVar26[0x145] = puVar26[0x145] + 1;
          } while (local_ac != piVar24);
        }
        bVar21 = *(byte *)(local_d0 + 0x1c);
        puVar26[0x21] = puVar26[0x21] | 1;
        if (puVar26[0x147] + (bVar21 ^ 1) < *puVar26) {
          piVar22 = (int *)((*puVar26 - puVar26[0x147]) - (bVar21 ^ 1));
          if (local_ac <= piVar22) {
            piVar22 = local_ac;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_c0);
            uVar15 = *local_c0;
            bVar28 = (bool)hasExclusiveAccess(local_c0);
          } while (!bVar28);
          *local_c0 = 0;
          if ((int)uVar15 < 0) {
            local_a8 = CONCAT44(local_a8._4_4_,piVar22);
            FUN_00025a80(local_c0);
            piVar22 = (int *)local_a8;
          }
          if (piVar22 != (int *)0x0) {
            FUN_000260ec(puVar26 + 0x20);
          }
        }
        else {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_c0);
            uVar15 = *local_c0;
            bVar28 = (bool)hasExclusiveAccess(local_c0);
          } while (!bVar28);
          *local_c0 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(local_c0);
          }
        }
        goto LAB_000235e6;
      }
    }
  }
LAB_000231d0:
  ppuVar2 = local_bc;
  if (local_bc == (undefined4 **)0x0) {
    if (local_ac != (int *)0x0) {
      local_bc = &local_9c;
      local_c4 = &DAT_000421d0;
      puVar27 = *(undefined4 **)(iVar25 + 0x30);
      piVar22 = (int *)0x0;
      local_c0 = puVar26;
      do {
        puVar4 = puVar27 + 0x12;
        if (puVar27 == (undefined4 *)0x0) {
          puVar4 = local_c4;
        }
        local_54 = *puVar4;
        uStack_50 = puVar4[1];
        uStack_4c = puVar4[2];
        uStack_48 = puVar4[3];
        local_44 = puVar4[4];
        uStack_40 = puVar4[5];
        uStack_3c = puVar4[6];
        local_7c = ppuVar2;
        local_88 = ppuVar2;
        ppuStack_84 = ppuVar2;
        local_80 = ppuVar2;
        local_98[0] = ppuVar2;
        local_90 = ppuVar2;
        ppuStack_8c = ppuVar2;
        local_78 = ppuVar2;
        local_70 = local_b8;
        local_30 = 1;
        local_2c = ppuVar2;
        if (puVar27 == (undefined4 *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            local_2c = (undefined4 **)0x100;
          }
        }
        else {
          if ((*(char *)((int)puVar27 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            local_2c = (undefined4 **)0x100;
          }
          local_88 = (undefined4 **)puVar27[5];
          local_2c = (undefined4 **)CONCAT31(local_2c._1_3_,*(undefined1 *)(puVar27 + 0x1c));
        }
        *(undefined4 ***)(iVar25 + 0x30) = local_bc;
        *param_2 = param_9;
        param_2[1] = param_10;
        bVar28 = CARRY4((uint)(int *)local_a8,param_9);
        param_9 = (int)(int *)local_a8 + param_9;
        param_10 = local_a8._4_4_ + param_10 + (uint)bVar28;
        param_2[2] = param_9;
        param_2[3] = param_10;
        if (piVar22 == local_b0) {
          local_a8 = CONCAT44((local_a8._4_4_ - param_14) - (uint)((int *)local_a8 < param_13),
                              (int)(int *)local_a8 - param_13);
        }
        local_9c = puVar27;
        (*local_b4)(param_2);
        if ((local_98[0] != (undefined4 **)0x0) || (local_90 != (undefined4 **)0x0)) {
          puVar26 = local_c0 + 0x140;
          do {
            ExclusiveAccess(puVar26);
            bVar28 = *puVar26 == 0;
            if (!bVar28) goto LAB_000232f4;
            bVar28 = (bool)hasExclusiveAccess(puVar26);
          } while (!bVar28);
          *puVar26 = 1;
          DataMemoryBarrier(0x1b);
          bVar28 = true;
LAB_000232f4:
          if (!bVar28) {
            FUN_000258e4(puVar26);
          }
          if (local_98[0] == (undefined4 **)0x0) {
            if (local_90 != (undefined4 **)0x0) {
              ppuVar16 = local_90;
              do {
                ppuVar16[-0xe] = (undefined4 *)0x0;
                ppuVar16 = (undefined4 **)*ppuVar16;
              } while (local_90 != ppuVar16);
            }
          }
          else {
            FUN_0001eddc(local_98);
            local_98[0] = ppuVar2;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar26);
            uVar15 = *puVar26;
            bVar28 = (bool)hasExclusiveAccess(puVar26);
          } while (!bVar28);
          *puVar26 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar26);
          }
        }
        puVar27 = *(undefined4 **)(iVar25 + 0x30);
        pvVar3 = (void *)puVar27[7];
        if (pvVar3 != (void *)0x0) {
          free(pvVar3);
        }
        piVar22 = (int *)((int)piVar22 + 1);
        puVar27 = (undefined4 *)*puVar27;
        *(undefined4 **)(iVar25 + 0x30) = puVar27;
      } while (local_ac != piVar22);
    }
  }
  else {
    local_c0 = (uint *)((int)local_c0 + param_5 + -1 & -param_5);
    iVar11 = -((int)local_ac * 0x74 + 7U & 0xfffffff8);
    piVar22 = (int *)((int)local_f0 + iVar11);
    puVar27 = *(undefined4 **)(iVar25 + 0x30);
    local_d8 = (uint *)((int)local_f0 +
                        param_5 + -1 +
                        (iVar11 - ((int)local_ac * (int)local_c0 + param_5 + -1 + 7U & 0xfffffff8))
                       & -param_5);
    local_d4 = (undefined1 *)local_f0;
    local_c4 = puVar27;
    if (local_ac != (int *)0x0) {
      local_cc = (int *)((int)local_f0 + (int)local_ac * 0x74 + iVar11);
      local_d0 = &DAT_000421d0;
      puVar23 = local_d8;
      local_e0 = (undefined1 *)((int)local_f0 + iVar11);
      local_dc = puVar26;
      local_d4 = (undefined1 *)local_f0;
      while( true ) {
        piVar9 = puVar27 + 0x12;
        if (puVar27 == (undefined4 *)0x0) {
          piVar9 = local_d0;
        }
        *piVar22 = (int)local_c4;
        iVar11 = piVar9[1];
        iVar14 = piVar9[2];
        iVar19 = piVar9[3];
        piVar22[0x12] = *piVar9;
        piVar22[0x13] = iVar11;
        piVar22[0x14] = iVar14;
        piVar22[0x15] = iVar19;
        iVar11 = piVar9[5];
        iVar14 = piVar9[6];
        piVar22[0x16] = piVar9[4];
        piVar22[0x17] = iVar11;
        piVar22[0x18] = iVar14;
        piVar22[0xb] = (int)local_b8;
        piVar22[8] = 0;
        *(undefined1 *)(piVar22 + 0x1c) = 0;
        *(undefined1 *)((int)piVar22 + 0x71) = 0;
        *(undefined1 *)((int)piVar22 + 0x72) = 0;
        *(undefined1 *)((int)piVar22 + 0x73) = 0;
        piVar22[1] = 0;
        piVar22[3] = 0;
        piVar22[4] = 0;
        piVar22[5] = 0;
        piVar22[6] = 0;
        piVar22[7] = 0;
        piVar22[9] = 0;
        piVar22[0x1b] = 1;
        if (puVar27 == (undefined4 *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            *(undefined1 *)((int)piVar22 + 0x71) = 1;
          }
        }
        else {
          if ((*(char *)((int)puVar27 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            *(undefined1 *)((int)piVar22 + 0x71) = 1;
          }
          iVar11 = puVar27[5];
          *(undefined1 *)(piVar22 + 0x1c) = *(undefined1 *)(puVar27 + 0x1c);
          piVar22[5] = iVar11;
        }
        puVar26 = (uint *)((int)puVar23 + (int)local_c0);
        *(int **)(iVar25 + 0x30) = piVar22;
        piVar22 = piVar22 + 0x1d;
        (*(code *)ppuVar2)(puVar23,param_2);
        if (local_cc == piVar22) break;
        puVar27 = *(undefined4 **)(iVar25 + 0x30);
        puVar23 = puVar26;
      }
      piVar22 = (int *)0x0;
      puVar23 = local_dc + 0x140;
      puVar20 = local_e0;
      puVar26 = local_d8;
      do {
        *(undefined1 **)(iVar25 + 0x30) = puVar20;
        *puVar26 = param_9;
        puVar26[1] = param_10;
        bVar28 = CARRY4((uint)(int *)local_a8,param_9);
        param_9 = (int)(int *)local_a8 + param_9;
        param_10 = local_a8._4_4_ + param_10 + (uint)bVar28;
        puVar26[2] = param_9;
        puVar26[3] = param_10;
        if (local_b0 == piVar22) {
          local_a8 = CONCAT44((local_a8._4_4_ - param_14) - (uint)((int *)local_a8 < param_13),
                              (int)(int *)local_a8 - param_13);
        }
        (*local_b4)(puVar26);
        puVar26 = (uint *)((int)puVar26 + (int)local_c0);
        if ((*(int *)(puVar20 + 4) != 0) || (*(int *)(puVar20 + 0xc) != 0)) {
          do {
            ExclusiveAccess(puVar23);
            bVar28 = *puVar23 == 0;
            if (!bVar28) goto LAB_00023bb6;
            bVar28 = (bool)hasExclusiveAccess(puVar23);
          } while (!bVar28);
          *puVar23 = 1;
          DataMemoryBarrier(0x1b);
          bVar28 = true;
LAB_00023bb6:
          if (!bVar28) {
            FUN_000258e4(puVar23);
          }
          if (*(int *)(puVar20 + 4) == 0) {
            piVar9 = *(int **)(puVar20 + 0xc);
            if (piVar9 != (int *)0x0) {
              piVar12 = piVar9;
              do {
                piVar12[-0xe] = 0;
                piVar12 = (int *)*piVar12;
              } while (piVar9 != piVar12);
            }
          }
          else {
            FUN_0001eddc(puVar20 + 4);
            *(undefined4 *)(puVar20 + 4) = 0;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar23);
            uVar15 = *puVar23;
            bVar28 = (bool)hasExclusiveAccess(puVar23);
          } while (!bVar28);
          *puVar23 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar23);
          }
        }
        puVar27 = *(undefined4 **)(iVar25 + 0x30);
        if ((void *)puVar27[7] != (void *)0x0) {
          local_b8 = puVar27;
          free((void *)puVar27[7]);
          puVar27 = local_b8;
        }
        piVar22 = (int *)((int)piVar22 + 1);
        puVar20 = puVar20 + 0x74;
        *(undefined4 *)(iVar25 + 0x30) = *puVar27;
      } while (local_ac != piVar22);
    }
  }
LAB_000235e6:
  if (local_c8 == 0) {
    GOMP_taskgroup_end();
    return;
  }
  return;
}



/* FUNCTION GOMP_taskgroup_reduction_unregister @ 00023d9c */

void GOMP_taskgroup_reduction_unregister(int param_1)

{
  free(*(void **)(param_1 + 0x14));
  do {
    FUN_00019df8(*(undefined4 *)(param_1 + 8));
    param_1 = *(int *)(param_1 + 0x10);
    if (param_1 == 0) {
      return;
    }
  } while (*(int *)(param_1 + 0x14) == 0);
  return;
}



/* FUNCTION GOMP_task_reduction_remap @ 00023dbc */

void GOMP_task_reduction_remap(uint param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = *(int *)(iVar4 + 0x14);
  piVar5 = *(int **)(*(int *)(*(int *)(iVar4 + 0x30) + 0x14) + 0x14);
  iVar4 = piVar5[5];
  if (param_1 == 0) {
    return;
  }
  uVar10 = 0;
LAB_00023e16:
  puVar1 = (uint *)FUN_0001ed58(iVar4,param_3);
  if (puVar1 == (uint *)0x0) {
    uVar2 = *param_3;
    piVar8 = piVar5;
    while ((uVar9 = piVar8[2], uVar2 < uVar9 || ((uint)piVar8[6] <= uVar2))) {
      piVar8 = (int *)piVar8[4];
      if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("couldn\'t find matching task_reduction or reduction with task modifier for %p"
                     ,uVar2);
      }
    }
    iVar6 = piVar8[1];
    FUN_0002fbec(uVar2 - uVar9,iVar6);
    uVar9 = uVar9 + iVar11 * iVar6 + extraout_r1;
    *param_3 = uVar9;
    if (uVar10 < param_2) {
      uVar2 = 0;
      uVar3 = *piVar8 - 1;
      do {
        uVar7 = uVar2 + uVar3 >> 1;
        if ((uint)piVar8[uVar7 * 3 + 8] < extraout_r1) {
          uVar2 = uVar7 + 1;
        }
        else {
          if (piVar8[uVar7 * 3 + 8] == extraout_r1) goto LAB_00023e96;
          uVar3 = uVar7 - 1;
        }
        if (uVar3 < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("couldn\'t find matching task_reduction or reduction with task modifier for %p"
                       ,uVar9);
        }
      } while( true );
    }
  }
  else {
    *param_3 = *(int *)(puVar1[2] + 4) * iVar11 + puVar1[1] + *(int *)(puVar1[2] + 8);
    if (uVar10 < param_2) {
      param_3[param_1] = *puVar1;
    }
  }
  goto LAB_00023e0e;
LAB_00023e96:
  param_3[param_1] = piVar8[uVar7 * 3 + 7];
LAB_00023e0e:
  uVar10 = uVar10 + 1;
  param_3 = param_3 + 1;
  if (param_1 == uVar10) {
    return;
  }
  goto LAB_00023e16;
}



/* FUNCTION FUN_00023eb0 @ 00023eb0 */

undefined4 * FUN_00023eb0(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  void *__s;
  undefined4 *puVar2;
  uint uVar3;
  size_t __n;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint local_2c [2];
  
  puVar1 = (undefined4 *)FUN_00019d80(0x24);
  iVar7 = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined2 *)(puVar1 + 6) = 0;
  *(undefined1 *)((int)puVar1 + 0x1a) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar4 = param_1;
  while( true ) {
    __n = puVar4[1] * param_2;
    __s = (void *)FUN_00019dd8(puVar4[2],__n);
    memset(__s,0,__n);
    puVar4[6] = (uint)(__n + (int)__s);
    iVar7 = iVar7 + *puVar4;
    puVar4[2] = (uint)__s;
    puVar4[5] = 0;
    if ((uint *)puVar4[4] == (uint *)0x0) break;
    puVar4 = (uint *)puVar4[4];
  }
  local_2c[0] = FUN_0001ee10(iVar7);
  puVar4 = param_1;
  while( true ) {
    uVar6 = 0;
    puVar5 = puVar4 + 7;
    if (*puVar4 != 0) {
      do {
        puVar5[2] = (uint)puVar4;
        uVar6 = uVar6 + 1;
        puVar2 = (undefined4 *)FUN_0001eef0(local_2c,puVar5);
        uVar3 = *puVar4;
        *puVar2 = puVar5;
        puVar5 = puVar5 + 3;
      } while (uVar6 < uVar3);
    }
    if ((uint *)puVar4[4] == (uint *)0x0) break;
    puVar4 = (uint *)puVar4[4];
  }
  puVar4[5] = local_2c[0];
  puVar1[5] = param_1;
  return puVar1;
}



/* FUNCTION FUN_00023f58 @ 00023f58 */

void FUN_00023f58(uint *param_1,int param_2)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  size_t __n;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_2c [2];
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar13 = 0;
  iVar5 = *(int *)(iVar4 + 0x30);
  iVar4 = **(int **)(iVar4 + 8);
  puVar12 = *(uint **)(*(int *)(iVar5 + 0x14) + 0x14);
  puVar11 = param_1;
  while( true ) {
    if (param_2 == 0) {
      __n = puVar11[1] * iVar4;
      __s = (void *)FUN_00019dd8(puVar11[2],__n);
      memset(__s,0,__n);
      puVar6 = (uint *)puVar11[4];
      uVar3 = *puVar11;
      puVar11[2] = (uint)__s;
      puVar11[6] = (uint)(__n + (int)__s);
      puVar11[5] = 0;
    }
    else {
      uVar3 = *puVar11;
      puVar11[2] = *(uint *)(param_2 + 8);
      puVar11[6] = *(uint *)(param_2 + 0x18);
      puVar6 = (uint *)puVar11[4];
      param_2 = *(int *)(param_2 + 0x10);
      puVar11[5] = 0;
    }
    iVar13 = iVar13 + uVar3;
    if (puVar6 == (uint *)0x0) break;
    puVar11 = puVar6;
  }
  puVar11[4] = (uint)puVar12;
  if ((puVar12 == (uint *)0x0) || (piVar9 = (int *)puVar12[5], piVar9 == (int *)0x0)) {
    local_2c[0] = FUN_0001ee10(iVar13);
  }
  else {
    uVar3 = FUN_0001ee10((piVar9[1] - piVar9[2]) + iVar13);
    piVar8 = piVar9 + 4;
    piVar10 = piVar8 + *piVar9;
    *(int *)(uVar3 + 4) = piVar9[1] - piVar9[2];
    local_2c[0] = uVar3;
    do {
      puVar1 = (undefined4 *)*piVar8;
      piVar8 = piVar8 + 1;
      if ((undefined4 *)0x1 < puVar1) {
        puVar2 = (undefined4 *)FUN_0001ee70(uVar3,*puVar1);
        *puVar2 = puVar1;
      }
    } while (piVar8 < piVar10);
  }
  puVar11 = param_1;
  while( true ) {
    uVar3 = 0;
    puVar6 = puVar11 + 7;
    if (*puVar11 != 0) {
      do {
        puVar6[2] = (uint)puVar11;
        uVar3 = uVar3 + 1;
        puVar1 = (undefined4 *)FUN_0001eef0(local_2c,puVar6);
        uVar7 = *puVar11;
        *puVar1 = puVar6;
        puVar6 = puVar6 + 3;
      } while (uVar3 < uVar7);
    }
    if (puVar12 == (uint *)puVar11[4]) break;
    puVar11 = (uint *)puVar11[4];
  }
  iVar13 = *(int *)(iVar5 + 0x14);
  puVar11[5] = local_2c[0];
  *(uint **)(iVar13 + 0x14) = param_1;
  return;
}



/* FUNCTION FUN_0002407c @ 0002407c */

void FUN_0002407c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 8) == 0) {
    FUN_0001f3a0();
  }
  iVar4 = *(int *)(iVar2 + 0x30);
  iVar3 = *(int *)(iVar4 + 0x14);
  piVar1 = (int *)FUN_00019d80(0x24);
  *piVar1 = iVar3;
  piVar1[1] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x14);
  }
  piVar1[5] = iVar2;
  *(undefined2 *)(piVar1 + 6) = 0;
  piVar1[7] = 0;
  piVar1[8] = 0;
  *(int **)(iVar4 + 0x14) = piVar1;
  *(undefined1 *)((int)piVar1 + 0x1a) = 1;
  return;
}



/* FUNCTION GOMP_workshare_task_reduction_unregister @ 000240d0 */

void GOMP_workshare_task_reduction_unregister(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x30) + 0x14) + 0x14);
  GOMP_taskgroup_end();
  if (*(int *)(iVar1 + 0x14) == 0) {
    GOMP_taskgroup_reduction_unregister(iVar2);
  }
  else {
    free(*(void **)(iVar2 + 0x14));
  }
  if (param_1 == 0) {
    FUN_000262d0(iVar3 + 0x80);
    return;
  }
  return;
}



/* FUNCTION omp_in_final @ 0002412c */

undefined1 omp_in_final(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x30) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(iVar2 + 0x30) + 0x71);
  }
  return uVar1;
}



/* FUNCTION FUN_000242b4 @ 000242b4 */

int * FUN_000242b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  pthread_key_t __key;
  int *piVar1;
  void *__pointer;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  __pointer = (void *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((int)__pointer + 8) == 0) {
    puVar2 = *(undefined4 **)((int)__pointer + 0x3c);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00019d80(0xc0);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = param_1;
      __key = DAT_00042490;
      *(undefined4 **)((int)__pointer + 0x3c) = puVar2;
      pthread_setspecific(__key,__pointer);
    }
    piVar1 = (int *)puVar2[3];
    if ((piVar1 != (int *)0x0) && (param_1 == *piVar1)) {
      puVar2[3] = 0;
      goto LAB_000242ee;
    }
  }
  piVar1 = (int *)FUN_00019d80(param_1 * 0x78 + 0x540);
  piVar1[0x20] = param_1;
  piVar1[0x30] = param_1;
  piVar1[0x31] = param_1;
  *piVar1 = param_1;
  piVar1[0x21] = 0;
  piVar1[0x140] = 0;
LAB_000242ee:
  piVar1[0xe] = (int)(piVar1 + 0x40);
  piVar1[1] = 8;
  piVar1[0x11] = 0;
  FUN_00025384(piVar1 + 0x40,0,param_1,8,param_4);
  piVar1[0x74] = (int)(piVar1 + 0x80);
  piVar1[0x4c] = 0;
  piVar1[0xb4] = (int)(piVar1 + 0xc0);
  piVar1[0xd] = (int)(piVar1 + param_1 * 0x1d + 0x14a);
  piVar1[0xf4] = (int)(piVar1 + 0x100);
  piVar1[0x94] = (int)(piVar1 + 0xa0);
  piVar1[0x10] = 0;
  piVar1[0xd4] = (int)(piVar1 + 0xe0);
  piVar1[0x134] = 0;
  piVar1[0xc] = 0;
  piVar1[0xf] = (int)(piVar1 + 0x60);
  piVar1[0x114] = (int)(piVar1 + 0x120);
  piVar1[param_1 * 0x1d + 0x14a] = (int)(piVar1 + 0xc);
  piVar1[0x141] = 0;
  piVar1[0x143] = 0;
  piVar1[0x144] = 0;
  piVar1[0x145] = 0;
  piVar1[0x146] = 0;
  piVar1[0x147] = 0;
  piVar1[0x148] = 0;
  piVar1[0x149] = 0;
  return piVar1;
}



/* FUNCTION FUN_000243c0 @ 000243c0 */

void FUN_000243c0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  bool bVar1;
  pthread_t pVar2;
  pthread_t pVar3;
  char *pcVar4;
  undefined4 uVar5;
  pthread_attr_t *ppVar6;
  undefined4 *puVar7;
  uint uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int iVar9;
  undefined4 uVar10;
  __start_routine *__start_routine;
  undefined4 *puVar11;
  size_t __n;
  int *piVar13;
  int *piVar12;
  byte bVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 unaff_r4;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined1 *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined1 *puVar28;
  int iVar29;
  undefined1 *puVar30;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar31;
  undefined1 auStack_c0 [36];
  int local_9c;
  uint local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_60;
  int local_5c;
  uint local_58;
  undefined4 *local_54;
  
  puVar28 = auStack_c0;
  puVar30 = auStack_c0;
  puVar23 = auStack_c0;
  iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_58 = param_3;
  local_70 = param_2;
  local_6c = param_1;
  iVar9 = *(int *)(iVar25 + 0x18);
  local_60 = *(int *)(iVar25 + 0x30);
  local_74 = *(undefined4 *)(iVar25 + 0x3c);
  local_9c = iVar9;
  local_7c = (uint)(iVar9 != 0);
  if (local_60 == 0) {
    local_54 = &DAT_000421d0;
  }
  else {
    local_54 = (undefined4 *)(local_60 + 0x48);
  }
  iVar26 = iVar25;
  if ((DAT_0004243c == 0) || (local_5c = *(int *)(iVar25 + 0x38), *(int *)(iVar25 + 0x38) != 0)) {
LAB_00024410:
    uVar24 = iVar9 + 1;
    uVar5 = *(undefined4 *)(iVar25 + 0xc);
    uVar10 = *(undefined4 *)(iVar25 + 0x10);
    uVar15 = *(undefined4 *)(iVar25 + 0x14);
    *(undefined4 *)(param_5 + 8) = *(undefined4 *)(iVar25 + 8);
    *(undefined4 *)(param_5 + 0xc) = uVar5;
    *(undefined4 *)(param_5 + 0x10) = uVar10;
    *(undefined4 *)(param_5 + 0x14) = uVar15;
    uVar5 = *(undefined4 *)(iVar25 + 0x1c);
    uVar10 = *(undefined4 *)(iVar25 + 0x20);
    uVar15 = *(undefined4 *)(iVar25 + 0x24);
    *(int *)(iVar25 + 8) = param_5;
    *(undefined4 *)(iVar25 + 0x14) = 0;
    *(undefined4 *)(param_5 + 0x18) = *(undefined4 *)(iVar25 + 0x18);
    *(undefined4 *)(param_5 + 0x1c) = uVar5;
    *(undefined4 *)(param_5 + 0x20) = uVar10;
    *(undefined4 *)(param_5 + 0x24) = uVar15;
    uVar5 = *(undefined4 *)(iVar25 + 0x2c);
    *(uint *)(iVar25 + 0x18) = uVar24;
    uVar16 = local_58;
    if (1 < local_58) {
      uVar16 = *(uint *)(iVar25 + 0x1c);
    }
    *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(iVar25 + 0x28);
    *(undefined4 *)(param_5 + 0x2c) = uVar5;
    puVar23 = auStack_c0;
    if (1 < local_58) {
      *(uint *)(iVar25 + 0x1c) = uVar16 + 1;
      puVar23 = auStack_c0;
    }
  }
  else {
    FUN_000274f8();
    if (local_58 == 1) {
      bVar14 = DAT_00042420 & 1;
    }
    else {
      bVar14 = 0;
    }
    if (bVar14 == 0) {
      iVar9 = *(int *)(iVar25 + 0x18);
      goto LAB_00024410;
    }
    puVar11 = (undefined4 *)(iVar25 + 8);
    pthread_self();
    entry();
    uVar5 = puVar11[1];
    uVar10 = puVar11[2];
    uVar15 = puVar11[3];
    uVar24 = *(int *)(iVar25 + 0x18) + 1;
    uVar21 = *(undefined4 *)(puVar23 + 100);
    *(undefined4 *)(param_5 + 8) = *puVar11;
    *(undefined4 *)(param_5 + 0xc) = uVar5;
    *(undefined4 *)(param_5 + 0x10) = uVar10;
    *(undefined4 *)(param_5 + 0x14) = uVar15;
    uVar5 = puVar11[4];
    uVar10 = puVar11[5];
    uVar15 = puVar11[6];
    uVar17 = puVar11[7];
    *(int *)(iVar25 + 8) = param_5;
    *(undefined4 *)(iVar25 + 0x14) = uVar21;
    *(undefined4 *)(param_5 + 0x18) = uVar5;
    *(undefined4 *)(param_5 + 0x1c) = uVar10;
    *(undefined4 *)(param_5 + 0x20) = uVar15;
    *(undefined4 *)(param_5 + 0x24) = uVar17;
    uVar5 = puVar11[8];
    uVar10 = puVar11[9];
    *(uint *)(iVar25 + 0x18) = uVar24;
    *(undefined4 *)(param_5 + 0x28) = uVar5;
    *(undefined4 *)(param_5 + 0x2c) = uVar10;
  }
  iVar9 = DAT_00042418;
  *(int *)(puVar23 + 0x58) = param_5 + 0x100;
  *(undefined4 *)(puVar23 + 100) = **(undefined4 **)(puVar23 + 0x6c);
  *(int *)(iVar26 + 0xc) = param_5 + 0x100;
  *(undefined4 *)(iVar26 + 0x10) = 0;
  *(undefined4 *)(iVar26 + 0x28) = 0;
  *(undefined4 *)(iVar26 + 0x2c) = 0;
  *(int *)(iVar26 + 0x30) = param_5 + 0x528;
  if ((iVar9 != 0) && (uVar24 < DAT_00042468)) {
    *(undefined4 *)(puVar23 + 100) = *(undefined4 *)(iVar9 + uVar24 * 4);
  }
  bVar14 = *(byte *)(*(int *)(puVar23 + 0x6c) + 0x16);
  *(uint *)(puVar23 + 0x34) = (uint)bVar14;
  if (bVar14 != 0) {
    if ((param_4 & 7) != 0) {
      *(uint *)(puVar23 + 0x34) = param_4 & 7;
    }
  }
  if ((DAT_0004242c == 0) || (DAT_00042424 <= uVar24)) {
    *(undefined4 *)(puVar23 + 0x5c) = *(undefined4 *)(puVar23 + 0x34);
  }
  else {
    *(uint *)(puVar23 + 0x5c) = (uint)*(byte *)(DAT_0004242c + uVar24);
  }
  FUN_0001fe44(param_5 + 0x528,*(undefined4 *)(puVar23 + 0x60),*(undefined4 *)(puVar23 + 0x6c));
  *(undefined4 *)(*(int *)(iVar26 + 0x30) + 0x14) = *(undefined4 *)(puVar23 + 0xc4);
  *(undefined4 *)(param_5 + 0x570) = *(undefined4 *)(puVar23 + 100);
  *(char *)(param_5 + 0x586) = (char)*(undefined4 *)(puVar23 + 0x5c);
  iVar9 = DAT_0004243c;
  if (*(int *)(puVar23 + 0x68) == 1) {
    return;
  }
  if (DAT_0004243c == 0) {
    *(undefined4 *)(puVar23 + 0x2c) = 0;
    *(undefined4 *)(puVar23 + 0x38) = 0;
    *(undefined4 *)(puVar23 + 0x18) = 0;
    *(undefined4 *)(puVar23 + 0x1c) = 0;
    *(undefined4 *)(puVar23 + 0x34) = 0;
  }
  else {
    *(int *)(puVar23 + 0x38) = *(int *)(iVar26 + 0x38) + -1;
    iVar25 = *(int *)(puVar23 + 0x34);
    if (iVar25 == 3) {
LAB_00024e14:
      if (*(uint *)(iVar26 + 0x24) < *(uint *)(puVar23 + 0x68)) {
        uVar31 = FUN_0002fbec();
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(int *)(puVar23 + 0x18) = (int)((ulonglong)uVar31 >> 0x20);
        *(int *)(puVar23 + 0x1c) = (int)uVar31;
      }
      else {
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(undefined4 *)(puVar23 + 0x18) = 0;
        *(undefined4 *)(puVar23 + 0x1c) = 1;
      }
    }
    else if (iVar25 == 4) {
      if (*(uint *)(iVar26 + 0x24) < *(uint *)(puVar23 + 0x68)) {
        uVar31 = FUN_0002fbec(*(undefined4 *)(puVar23 + 0x68));
        uVar5 = *(undefined4 *)(puVar23 + 0x38);
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(undefined4 *)(iVar26 + 0x24) = 1;
        *(undefined4 *)(iVar26 + 0x20) = uVar5;
        *(int *)(puVar23 + 0x18) = (int)((ulonglong)uVar31 >> 0x20);
        *(int *)(puVar23 + 0x1c) = (int)uVar31;
      }
      else {
        uVar31 = FUN_0002fbec(*(uint *)(iVar26 + 0x24),*(uint *)(puVar23 + 0x68));
        iVar18 = (int)((ulonglong)uVar31 >> 0x20);
        iVar25 = (int)uVar31;
        *(int *)(puVar23 + 0x1c) = iVar25;
        iVar20 = *(int *)(iVar26 + 0x20);
        iVar19 = iVar25 + 1;
        uVar16 = iVar25 * iVar18 + iVar18 + iVar20;
        *(uint *)(puVar23 + 0x18) = uVar16;
        if (*(uint *)(puVar23 + 0x38) < uVar16) {
          FUN_0002fbec(*(uint *)(puVar23 + 0x38) - iVar20,iVar19);
          *(int *)(puVar23 + 0x38) = *(int *)(puVar23 + 0x38) - extraout_r1;
        }
        else {
          iVar19 = *(int *)(puVar23 + 0x1c);
          iVar25 = *(int *)(puVar23 + 0x38);
          FUN_0002fbec(iVar25 - *(int *)(puVar23 + 0x18),iVar19);
          *(int *)(puVar23 + 0x38) = iVar25 - extraout_r1_00;
        }
        *(undefined4 *)(puVar23 + 0x2c) = 0;
        uVar5 = *(undefined4 *)(puVar23 + 0x38);
        *(int *)(iVar26 + 0x24) = iVar19;
        *(undefined4 *)(iVar26 + 0x20) = uVar5;
      }
    }
    else {
      if (iVar25 == 1) goto LAB_00024e14;
      *(undefined4 *)(puVar23 + 0x2c) = 0;
      *(undefined4 *)(puVar23 + 0x18) = 0;
      *(undefined4 *)(puVar23 + 0x1c) = 0;
    }
  }
  if (*(int *)(puVar23 + 0x24) == 0) {
    iVar9 = *(int *)(puVar23 + 0x4c);
    uVar24 = *(uint *)(puVar23 + 0x68);
    uVar16 = *(uint *)(iVar9 + 8);
    *(uint *)(puVar23 + 0x20) = uVar16;
    if (uVar16 < uVar24) {
      if (uVar16 == 0) {
        *(uint *)(iVar9 + 0x40) = uVar24;
        *(undefined4 *)(puVar23 + 0x40) = 0;
        *(uint *)(iVar9 + 0x80) = uVar24;
        *(uint *)(iVar9 + 0x84) = uVar24;
        *(undefined4 *)(iVar9 + 0x44) = 0;
      }
      else {
        iVar25 = *(int *)(puVar23 + 0x4c);
        iVar9 = *(int *)(puVar23 + 0x68);
        piVar22 = (int *)(iVar25 + 0x80);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar22);
          bVar1 = (bool)hasExclusiveAccess(piVar22);
        } while (!bVar1);
        *piVar22 = *piVar22 + (iVar9 - *(int *)(iVar25 + 0x40));
        DataMemoryBarrier(0x1b);
        *(int *)(iVar25 + 0x40) = iVar9;
        *(undefined4 *)(puVar23 + 0x40) = *(undefined4 *)(puVar23 + 0x20);
      }
    }
    else {
      *(undefined4 *)(puVar23 + 0x40) = *(undefined4 *)(puVar23 + 0x68);
    }
    puVar11 = *(undefined4 **)(puVar23 + 0x4c);
    uVar16 = *(uint *)(puVar23 + 0x68);
    puVar11[2] = uVar16;
    if ((uint)puVar11[1] <= uVar16) {
      puVar11[1] = uVar16 + 1;
      piVar22 = (int *)FUN_00019dbc(*puVar11,(uVar16 + 1) * 4);
      *puVar11 = piVar22;
      *piVar22 = iVar26;
    }
    if (*(uint *)(puVar23 + 0x40) < 2) {
      uVar16 = 1;
      *(undefined4 *)(puVar23 + 0x28) = 0;
      *(undefined4 *)(puVar23 + 0x14) = 0;
LAB_00024902:
      uVar24 = *(int *)(puVar23 + 0x68) + *(int *)(puVar23 + 0x28);
      *(undefined4 *)(puVar23 + 0x30) = 0;
      puVar30 = puVar28;
LAB_0002490c:
      if (*(uint *)(puVar23 + 0x20) < uVar24) {
        iVar25 = uVar24 - *(int *)(puVar23 + 0x20);
        if (*(int *)(puVar23 + 0x20) == 0) goto LAB_00024db2;
        goto LAB_00024db8;
      }
      iVar9 = DAT_0004243c;
      goto LAB_00024506;
    }
    iVar9 = param_5 + 0x59c;
    uVar16 = 1;
    piVar22 = *(int **)(puVar23 + 0x4c);
    *(undefined4 *)(puVar23 + 0x10) = unaff_r4;
    *(int **)(puVar23 + 0x3c) = &DAT_0004243c;
    *(int *)(puVar23 + 8) = (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x20)) * 4;
    *(undefined4 *)(puVar23 + 0x28) = 0;
    *(int *)(puVar23 + 0xc) = *(int *)(puVar23 + 0x20) << 2;
    *(undefined4 *)(puVar23 + 0x14) = 0;
    *(undefined4 *)(puVar23 + 0x30) = 0;
    do {
      iVar25 = **(int **)(puVar23 + 0x3c);
      uVar24 = *(uint *)(iVar26 + 0x20);
      *(undefined4 *)(puVar23 + 0x48) = *(undefined4 *)(iVar26 + 0x24);
      if (iVar25 == 0) {
        puVar11 = *(undefined4 **)(*piVar22 + uVar16 * 4);
        iVar25 = 0;
LAB_0002473a:
        iVar20 = *(int *)(param_5 + 0x18);
        puVar11[3] = *(undefined4 *)(puVar23 + 0x58);
        puVar11[2] = param_5;
        puVar11[5] = uVar16;
        puVar11[6] = iVar20 + 1;
        puVar11[4] = 0;
        uVar15 = *(undefined4 *)(puVar23 + 0x6c);
        uVar10 = *(undefined4 *)(puVar23 + 0x60);
        uVar5 = *(undefined4 *)(iVar26 + 0x1c);
        puVar11[10] = 0;
        puVar11[0xb] = 0;
        puVar11[0xc] = iVar9;
        puVar11[7] = uVar5;
        puVar11[8] = uVar24;
        uVar5 = *(undefined4 *)(puVar23 + 0x48);
        puVar11[0xe] = iVar25;
        puVar11[9] = uVar5;
        FUN_0001fe44(iVar9,uVar10,uVar15);
        uVar5 = *(undefined4 *)(puVar23 + 100);
        *(char *)(iVar9 + 0x5e) = (char)*(undefined4 *)(puVar23 + 0x5c);
        iVar20 = *(int *)(param_5 + 0x34);
        iVar25 = puVar11[0xc];
        *(undefined4 *)(iVar9 + 0x48) = uVar5;
        *(undefined4 *)(iVar25 + 0x14) = *(undefined4 *)(puVar23 + 0xc4);
        *puVar11 = *(undefined4 *)(puVar23 + 0x54);
        puVar11[1] = *(undefined4 *)(puVar23 + 0x50);
        *(undefined4 **)(iVar20 + uVar16 * 4) = puVar11 + 0xd;
      }
      else {
        iVar25 = *(int *)(puVar23 + 0x34);
        if (iVar25 == 3) {
LAB_0002496c:
          if (*(int *)(puVar23 + 0x2c) == *(int *)(puVar23 + 0x1c)) {
            iVar20 = *(int *)(puVar23 + 0x38);
            *(undefined4 *)(puVar23 + 0x38) = *(undefined4 *)(param_5 + 0x24);
            iVar25 = iVar20 + 1;
            if (*(int *)(puVar23 + 0x38) + *(int *)(param_5 + 0x20) == iVar20 + 1) {
              iVar25 = *(int *)(param_5 + 0x20);
            }
            *(int *)(puVar23 + 0x38) = iVar25;
            if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
              *(undefined4 *)(puVar23 + 0x1c) = 1;
              *(undefined4 *)(puVar23 + 0x2c) = 1;
            }
            else {
              *(undefined4 *)(puVar23 + 0x2c) = 1;
            }
          }
          else {
            *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
          }
          if (*(int *)(puVar23 + 0x30) != 0) goto LAB_000247de;
          if (*(int *)(puVar23 + 0x34) != 1) {
LAB_00024a24:
            iVar25 = *piVar22;
            *(uint *)(puVar23 + 4) = uVar16 << 2;
            puVar11 = *(undefined4 **)(iVar25 + uVar16 * 4);
            uVar8 = *(int *)(puVar23 + 0x38) + 1;
            if (puVar11[0xe] == uVar8) goto LAB_0002499a;
LAB_00024a3c:
            uVar8 = *(uint *)(param_5 + 0x24);
            if (uVar8 < 0x41) {
              __n = uVar8 * 4;
              iVar25 = -(__n + 7 & 0xfffffff8);
              iVar29 = (int)puVar30 + iVar25;
              puVar30 = puVar30 + iVar25;
              *(int *)(puVar23 + 0x30) = iVar29;
            }
            else {
              *(uint *)(puVar23 + 0x40) = uVar24;
              uVar5 = FUN_00019d80(uVar8 << 2);
              uVar8 = *(uint *)(param_5 + 0x24);
              uVar24 = *(uint *)(puVar23 + 0x40);
              __n = uVar8 << 2;
              *(undefined4 *)(puVar23 + 0x30) = uVar5;
            }
            *(uint *)(puVar23 + 0x40) = uVar24;
            memset(*(void **)(puVar23 + 0x30),0,__n);
            uVar24 = *(uint *)(puVar23 + 0x40);
            if (uVar16 < *(uint *)(puVar23 + 0x20)) {
              uVar27 = *(uint *)(param_5 + 0x20);
              *(uint *)(puVar23 + 0x28) = uVar24;
              iVar20 = *(int *)(puVar23 + 0x30);
              iVar18 = *piVar22;
              iVar25 = *(int *)(puVar23 + 0xc);
              *(uint *)(puVar23 + 0x14) = uVar16;
              *(uint *)(puVar23 + 0x40) = ~uVar27;
              piVar12 = (int *)(*(int *)(puVar23 + 4) + iVar18);
              do {
                piVar13 = piVar12 + 1;
                uVar16 = *(uint *)(*piVar12 + 0x38);
                if ((uVar27 < uVar16) && (uVar16 <= uVar8 + uVar27)) {
                  iVar19 = *(int *)(puVar23 + 0x40);
                  *(undefined4 *)(*piVar12 + 4) = *(undefined4 *)(iVar20 + (uVar16 + iVar19) * 4);
                  *(int *)(iVar20 + (uVar16 + iVar19) * 4) = *piVar12;
                }
                *piVar12 = 0;
                piVar12 = piVar13;
              } while (piVar13 != (int *)(iVar18 + iVar25));
              uVar24 = *(uint *)(puVar23 + 0x28);
              uVar16 = *(uint *)(puVar23 + 0x14);
            }
            if (*(uint *)(puVar23 + 0x20) < *(uint *)(puVar23 + 0x68)) {
              iVar25 = *piVar22;
              *(uint *)(puVar23 + 0x40) = uVar24;
              memset((void *)(iVar25 + *(int *)(puVar23 + 0xc)),0,*(size_t *)(puVar23 + 8));
              uVar24 = *(uint *)(puVar23 + 0x40);
            }
            *(uint *)(puVar23 + 0x28) = *(int *)(puVar23 + 0x20) - uVar16;
            *(undefined4 *)(puVar23 + 0x40) = *(undefined4 *)(puVar23 + 0x68);
            goto LAB_000247de;
          }
          iVar25 = *piVar22;
          *(uint *)(puVar23 + 4) = uVar16 << 2;
          puVar11 = *(undefined4 **)(iVar25 + uVar16 * 4);
          uVar8 = puVar11[0xe];
LAB_0002499a:
          if ((uVar8 <= uVar24) || (uVar24 + *(int *)(puVar23 + 0x48) < uVar8)) goto LAB_00024a3c;
          *(undefined4 *)(puVar23 + 0x30) = 0;
LAB_00024818:
          iVar25 = *(int *)(puVar23 + 0x38) + 1;
          goto LAB_0002473a;
        }
        if (iVar25 == 4) {
          if (*(int *)(puVar23 + 0x2c) == 0) {
            if (*(uint *)(puVar23 + 0x38) < *(uint *)(puVar23 + 0x18)) {
              iVar25 = *(uint *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c) + 1;
            }
            else {
              iVar25 = *(int *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c);
            }
            *(int *)(puVar23 + 0x38) = iVar25;
            uVar24 = *(uint *)(puVar23 + 0x38);
            if (*(int *)(param_5 + 0x24) + *(uint *)(param_5 + 0x20) == *(uint *)(puVar23 + 0x38)) {
              uVar24 = *(uint *)(param_5 + 0x20);
            }
            *(uint *)(puVar23 + 0x38) = uVar24;
            if (uVar24 < *(uint *)(puVar23 + 0x18)) {
              *(int *)(puVar23 + 0x48) = *(int *)(puVar23 + 0x1c) + 1;
            }
            else {
              *(int *)(puVar23 + 0x48) = *(int *)(puVar23 + 0x1c);
            }
          }
          else if (*(int *)(puVar23 + 0x2c) == *(int *)(puVar23 + 0x1c)) {
            iVar25 = *(int *)(puVar23 + 0x38) + 1;
            if (*(int *)(param_5 + 0x24) + *(int *)(param_5 + 0x20) == *(int *)(puVar23 + 0x38) + 1)
            {
              iVar25 = *(int *)(param_5 + 0x20);
            }
            *(int *)(puVar23 + 0x38) = iVar25;
            *(undefined4 *)(puVar23 + 0x2c) = 1;
            *(undefined4 *)(puVar23 + 0x48) = 1;
            if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
              *(undefined4 *)(puVar23 + 0x1c) = 1;
            }
          }
          else {
            *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
            *(undefined4 *)(puVar23 + 0x48) = 1;
          }
          if (*(int *)(puVar23 + 0x30) == 0) {
            uVar24 = *(uint *)(puVar23 + 0x38);
            goto LAB_00024a24;
          }
          uVar24 = *(uint *)(puVar23 + 0x38);
        }
        else {
          if (iVar25 == 1) goto LAB_0002496c;
          if (*(int *)(puVar23 + 0x30) == 0) goto LAB_00024a24;
        }
LAB_000247de:
        if (*(int *)(puVar23 + 0x28) == 0) {
          puVar11 = *(undefined4 **)(puVar23 + 0x10);
          *(undefined4 *)(puVar23 + 0x14) = 1;
          goto LAB_00024d6a;
        }
        iVar25 = *(int *)(param_5 + 0x20);
        puVar11 = *(undefined4 **)
                   (*(int *)(puVar23 + 0x30) + (*(int *)(puVar23 + 0x38) - iVar25) * 4);
        puVar7 = (undefined4 *)(*(int *)(puVar23 + 0x30) + (*(int *)(puVar23 + 0x38) - iVar25) * 4);
        if (puVar11 != (undefined4 *)0x0) {
LAB_000247fe:
          uVar5 = puVar11[1];
          *(int *)(puVar23 + 0x28) = *(int *)(puVar23 + 0x28) + -1;
          iVar25 = *piVar22;
          *puVar7 = uVar5;
          *(undefined4 *)(puVar23 + 0x14) = 1;
          *(undefined4 **)(iVar25 + uVar16 * 4) = puVar11;
          goto LAB_00024818;
        }
        if (*(int *)(puVar23 + 0x34) == 1) {
          uVar8 = uVar24 + *(int *)(puVar23 + 0x48);
          if (uVar24 < uVar8) {
            puVar7 = (undefined4 *)(*(int *)(puVar23 + 0x30) + (uVar24 - iVar25) * 4);
            uVar27 = uVar24;
            do {
              puVar11 = (undefined4 *)*puVar7;
              if (puVar11 != (undefined4 *)0x0) goto LAB_000247fe;
              uVar27 = uVar27 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar27 != uVar8);
            goto LAB_000249b4;
          }
          if (uVar24 != uVar8) {
            puVar11 = *(undefined4 **)(*(int *)(puVar23 + 0x30) + (uVar24 - iVar25) * 4);
            puVar7 = (undefined4 *)(*(int *)(puVar23 + 0x30) + (uVar24 - iVar25) * 4);
            goto LAB_000247fe;
          }
          *(undefined4 *)(puVar23 + 0x14) = *(undefined4 *)(puVar23 + 0x34);
        }
        else {
LAB_000249b4:
          *(undefined4 *)(puVar23 + 0x14) = 1;
        }
      }
      uVar16 = uVar16 + 1;
      iVar9 = iVar9 + 0x74;
    } while (uVar16 < *(uint *)(puVar23 + 0x40));
    puVar11 = *(undefined4 **)(puVar23 + 0x10);
    if (*(int *)(puVar23 + 0x30) != 0) {
LAB_00024d6a:
      if (*(uint *)(puVar23 + 0x20) < *(uint *)(puVar23 + 0x68)) {
        iVar9 = *(int *)(puVar23 + 0x20) - uVar16;
      }
      else {
        iVar9 = (*(uint *)(puVar23 + 0x20) - *(uint *)(puVar23 + 0x68)) - *(int *)(puVar23 + 0x28);
      }
      if (iVar9 == 0) {
        if (*(uint *)(param_5 + 0x24) < 0x41) {
          *(undefined4 *)(puVar23 + 0x28) = 0;
        }
        else {
          *(undefined4 *)(puVar23 + 0x28) = 0;
          free(*(void **)(puVar23 + 0x30));
        }
        goto LAB_000248fc;
      }
      iVar9 = *(int *)(puVar23 + 0x34);
      if (iVar9 == 3) {
LAB_00024f22:
        if (*(uint *)(iVar26 + 0x24) < *(uint *)(puVar23 + 0x68)) {
          uVar5 = FUN_0002f990();
          *(undefined4 *)(puVar23 + 0x1c) = uVar5;
        }
        *(undefined4 *)(puVar23 + 0x2c) = 1;
        *(int *)(puVar23 + 0x38) = *(int *)(iVar26 + 0x38) + -1;
      }
      else if (iVar9 == 4) {
        *(undefined4 *)(puVar23 + 0x38) = *(undefined4 *)(iVar26 + 0x20);
        if (*(int *)(puVar23 + 0x2c) != 0) {
          uVar5 = FUN_0002f990(*(undefined4 *)(puVar23 + 0x68),*(undefined4 *)(param_5 + 0x24));
          *(undefined4 *)(puVar23 + 0x2c) = 1;
          *(undefined4 *)(puVar23 + 0x1c) = uVar5;
        }
      }
      else if (iVar9 == 1) goto LAB_00024f22;
      if (*(int *)(puVar23 + 0x28) == 0) {
        uVar24 = *(uint *)(puVar23 + 0x68);
        uVar16 = 1;
      }
      else {
        iVar9 = *(int *)(puVar23 + 0x4c);
        DataMemoryBarrier(0x1b);
        uVar24 = *(int *)(puVar23 + 0x68) + *(int *)(puVar23 + 0x28);
        piVar22 = (int *)(iVar9 + 0x80);
        do {
          ExclusiveAccess(piVar22);
          bVar1 = (bool)hasExclusiveAccess(piVar22);
        } while (!bVar1);
        *piVar22 = *piVar22 + (uVar24 - *(int *)(iVar9 + 0x40));
        DataMemoryBarrier(0x1b);
        uVar16 = 1;
        *(uint *)(iVar9 + 0x40) = uVar24;
      }
      goto LAB_0002490c;
    }
LAB_000248fc:
    puVar28 = puVar30;
    if (*(uint *)(puVar23 + 0x68) != uVar16) goto LAB_00024902;
    *(undefined4 *)(puVar23 + 0x30) = 0;
LAB_00024888:
    FUN_0002608c(*(int *)(puVar23 + 0x4c) + 0x40);
  }
  else {
    if (*(int *)(puVar23 + 0x68) == 0) {
      uVar16 = 1;
      *(undefined4 *)(puVar23 + 0x28) = 0;
      *(undefined4 *)(puVar23 + 0x20) = 0;
      *(undefined4 *)(puVar23 + 0x14) = 0;
      *(undefined4 *)(puVar23 + 0x30) = 0;
      puVar30 = auStack_c0;
    }
    else {
      iVar25 = *(int *)(puVar23 + 0x68);
      uVar16 = 1;
      *(undefined4 *)(puVar23 + 0x14) = 0;
      *(undefined4 *)(puVar23 + 0x30) = 0;
      *(undefined4 *)(puVar23 + 0x28) = 0;
      puVar30 = auStack_c0;
LAB_00024db2:
      iVar25 = iVar25 + -1;
      *(undefined4 *)(puVar23 + 0x20) = 0;
LAB_00024db8:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42230);
        bVar1 = (bool)hasExclusiveAccess(0x42230);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      iVar9 = DAT_0004243c;
      DAT_00042230 = DAT_00042230 + iVar25;
    }
LAB_00024506:
    if (iVar9 == 0) {
      iVar9 = -((*(uint *)(puVar23 + 0x68) - uVar16) * 0x44 + 7 & 0xfffffff8);
      puVar11 = (undefined4 *)(puVar30 + iVar9);
      if (uVar16 < *(uint *)(puVar23 + 0x68)) {
        *(undefined **)(puVar23 + 0x48) = &DAT_0004246c;
        goto LAB_00024530;
      }
    }
    else {
      ppVar6 = (pthread_attr_t *)(puVar23 + 0x74);
      pthread_attr_init(ppVar6);
      iVar9 = pthread_attr_getstacksize((pthread_attr_t *)&DAT_0004246c,(size_t *)(puVar23 + 0x70));
      if (iVar9 == 0) {
        pthread_attr_setstacksize(ppVar6,*(size_t *)(puVar23 + 0x70));
      }
      iVar9 = -((*(uint *)(puVar23 + 0x68) - uVar16) * 0x44 + 7 & 0xfffffff8);
      puVar11 = (undefined4 *)(puVar30 + iVar9);
      if (uVar16 < *(uint *)(puVar23 + 0x68)) {
        *(char **)(puVar23 + 0x48) = ppVar6->__size;
LAB_00024530:
        *(int *)(puVar23 + 0xc0) = param_5;
        iVar25 = uVar16 * 0x74 + param_5 + 0x528;
        *(undefined1 **)(puVar23 + 0x40) = &LAB_00024198_1;
        puVar7 = (undefined4 *)(puVar30 + iVar9);
        do {
          puVar7[0xe] = 0;
          uVar5 = *(undefined4 *)(iVar26 + 0x24);
          puVar7[8] = *(undefined4 *)(iVar26 + 0x20);
          puVar7[9] = uVar5;
          if (DAT_0004243c == 0) {
LAB_00024552:
            iVar9 = *(int *)(puVar23 + 0xc0);
            uVar10 = *(undefined4 *)(puVar23 + 0x6c);
            *puVar7 = *(undefined4 *)(puVar23 + 0x54);
            iVar9 = *(int *)(iVar9 + 0x18);
            puVar7[2] = *(undefined4 *)(puVar23 + 0xc0);
            uVar5 = *(undefined4 *)(puVar23 + 0x50);
            uVar15 = *(undefined4 *)(puVar23 + 0x58);
            puVar7[5] = uVar16;
            puVar7[6] = iVar9 + 1;
            puVar7[1] = uVar5;
            puVar7[3] = uVar15;
            puVar7[4] = 0;
            uVar5 = *(undefined4 *)(puVar23 + 0x60);
            puVar7[10] = 0;
            puVar7[0xb] = 0;
            uVar15 = *(undefined4 *)(iVar26 + 0x1c);
            puVar7[0xc] = iVar25;
            puVar7[7] = uVar15;
            FUN_0001fe44(iVar25,uVar5,uVar10);
            iVar9 = puVar7[0xc];
            uVar5 = *(undefined4 *)(puVar23 + 0x5c);
            uVar10 = *(undefined4 *)(puVar23 + 0xc4);
            *(undefined4 *)(iVar25 + 0x48) = *(undefined4 *)(puVar23 + 100);
            *(char *)(iVar25 + 0x5e) = (char)uVar5;
            *(undefined4 *)(iVar9 + 0x14) = uVar10;
            puVar11 = puVar7 + 0x11;
            __start_routine = *(__start_routine **)(puVar23 + 0x40);
            ppVar6 = *(pthread_attr_t **)(puVar23 + 0x48);
            puVar7[0xd] = *(undefined4 *)(puVar23 + 0x4c);
            *(char *)(puVar7 + 0xf) = (char)*(undefined4 *)(puVar23 + 0x44);
            iVar9 = pthread_create(puVar7 + 0x10,ppVar6,__start_routine,puVar7);
            if (iVar9 != 0) {
              pcVar4 = strerror(iVar9);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Thread creation failed: %s",pcVar4);
            }
          }
          else {
            iVar9 = *(int *)(puVar23 + 0x34);
            if (iVar9 == 3) {
LAB_00024872:
              if (*(int *)(puVar23 + 0x1c) == *(int *)(puVar23 + 0x2c)) {
                iVar9 = *(int *)(puVar23 + 0x38) + 1;
                if (*(int *)(*(int *)(puVar23 + 0xc0) + 0x24) +
                    *(int *)(*(int *)(puVar23 + 0xc0) + 0x20) == *(int *)(puVar23 + 0x38) + 1) {
                  iVar9 = *(int *)(*(int *)(puVar23 + 0xc0) + 0x20);
                }
                *(int *)(puVar23 + 0x38) = iVar9;
                if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
                  *(undefined4 *)(puVar23 + 0x1c) = 1;
                  *(undefined4 *)(puVar23 + 0x2c) = 1;
                }
                else {
                  *(undefined4 *)(puVar23 + 0x2c) = 1;
                }
              }
              else {
                *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
              }
            }
            else if (iVar9 == 4) {
              if (*(int *)(puVar23 + 0x2c) == 0) {
                if (*(uint *)(puVar23 + 0x38) < *(uint *)(puVar23 + 0x18)) {
                  iVar9 = *(uint *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c) + 1;
                }
                else {
                  iVar9 = *(int *)(puVar23 + 0x38) + *(int *)(puVar23 + 0x1c);
                }
                *(int *)(puVar23 + 0x38) = iVar9;
                uVar8 = *(uint *)(*(int *)(puVar23 + 0xc0) + 0x20);
                uVar24 = *(uint *)(puVar23 + 0x38);
                if (*(int *)(*(int *)(puVar23 + 0xc0) + 0x24) + uVar8 == *(uint *)(puVar23 + 0x38))
                {
                  uVar24 = uVar8;
                }
                uVar8 = *(uint *)(puVar23 + 0x18);
                *(uint *)(puVar23 + 0x38) = uVar24;
                puVar7[8] = uVar24;
                if (uVar24 < uVar8) {
                  puVar7[9] = *(int *)(puVar23 + 0x1c) + 1;
                }
                else {
                  puVar7[9] = *(int *)(puVar23 + 0x1c);
                }
              }
              else {
                if (*(int *)(puVar23 + 0x1c) == *(int *)(puVar23 + 0x2c)) {
                  iVar9 = *(int *)(puVar23 + 0x38) + 1;
                  if (*(int *)(*(int *)(puVar23 + 0xc0) + 0x24) +
                      *(int *)(*(int *)(puVar23 + 0xc0) + 0x20) == *(int *)(puVar23 + 0x38) + 1) {
                    iVar9 = *(int *)(*(int *)(puVar23 + 0xc0) + 0x20);
                  }
                  *(int *)(puVar23 + 0x38) = iVar9;
                  if (*(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x18) == uVar16) {
                    *(undefined4 *)(puVar23 + 0x1c) = 1;
                    *(undefined4 *)(puVar23 + 0x2c) = 1;
                  }
                  else {
                    *(undefined4 *)(puVar23 + 0x2c) = 1;
                  }
                }
                else {
                  *(int *)(puVar23 + 0x2c) = *(int *)(puVar23 + 0x2c) + 1;
                }
                uVar5 = *(undefined4 *)(puVar23 + 0x38);
                puVar7[9] = 1;
                puVar7[8] = uVar5;
              }
            }
            else if (iVar9 == 1) goto LAB_00024872;
            iVar9 = *(int *)(puVar23 + 0x30);
            puVar7[0xe] = *(int *)(puVar23 + 0x38) + 1;
            if ((iVar9 == 0) ||
               (puVar11 = puVar7, *(int *)(**(int **)(puVar23 + 0x4c) + uVar16 * 4) == 0)) {
              FUN_00026ddc(*(undefined4 *)(puVar23 + 0x48),*(undefined4 *)(puVar23 + 0x38));
              goto LAB_00024552;
            }
          }
          uVar16 = uVar16 + 1;
          iVar25 = iVar25 + 0x74;
          puVar7 = puVar11;
        } while (*(uint *)(puVar23 + 0x68) != uVar16);
        param_5 = *(int *)(puVar23 + 0xc0);
        if (*(undefined1 **)(puVar23 + 0x48) != puVar23 + 0x74) goto LAB_0002464a;
      }
      pthread_attr_destroy((pthread_attr_t *)(puVar23 + 0x74));
    }
LAB_0002464a:
    if (*(int *)(puVar23 + 0x24) == 0) goto LAB_00024888;
    FUN_0002608c(param_5 + 0x80);
  }
  if (*(uint *)(puVar23 + 0x68) < *(uint *)(puVar23 + 0x20)) {
    iVar9 = *(int *)(puVar23 + 0x68) - *(int *)(puVar23 + 0x20);
    if (*(int *)(puVar23 + 0x28) != 0) goto LAB_00024c16;
LAB_00024bd4:
    iVar25 = *(int *)(puVar23 + 0x4c);
    iVar20 = *(int *)(puVar23 + 0x68);
    piVar22 = (int *)(iVar25 + 0x80);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar22);
      bVar1 = (bool)hasExclusiveAccess(piVar22);
    } while (!bVar1);
    *piVar22 = *piVar22 + (iVar20 - *(int *)(iVar25 + 0x40));
    DataMemoryBarrier(0x1b);
    *(int *)(iVar25 + 0x40) = iVar20;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42230);
      bVar1 = (bool)hasExclusiveAccess(0x42230);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_00042230 = DAT_00042230 + iVar9;
  }
  else if (*(int *)(puVar23 + 0x28) != 0) {
LAB_00024c16:
    iVar9 = -*(int *)(puVar23 + 0x28);
    goto LAB_00024bd4;
  }
  if (DAT_00042420 != 0) {
    uVar16 = *(uint *)(puVar23 + 0x44);
    if (*(int *)(puVar23 + 0x68) != *(int *)(puVar23 + 0x20)) {
      uVar16 = uVar16 | 1;
    }
    if (uVar16 == 0) {
      if (*(int *)(puVar23 + 0x14) == 0) goto LAB_00024678;
      pVar2 = pthread_self();
      entry();
    }
    else {
      pVar2 = pthread_self();
      entry();
      if (*(int *)(puVar23 + 0x24) != 0) {
        uVar16 = 1;
        puVar11 = puVar11 + *(int *)(puVar23 + 0x68) * -0x11 + 0x13;
        while (uVar16 < *(uint *)(puVar23 + 0x68)) {
          uVar16 = uVar16 + 1;
          entry(puVar11[0xe]);
          puVar11 = puVar11 + 0x11;
        }
        goto LAB_00024678;
      }
    }
    piVar22 = *(int **)(puVar23 + 0x4c);
    uVar16 = 1;
    while (uVar16 < *(uint *)(puVar23 + 0x68)) {
      iVar9 = *(int *)(*piVar22 + uVar16 * 4);
      uVar16 = uVar16 + 1;
      if (iVar26 == iVar9) {
        pVar3 = pVar2;
      }
      else {
        pVar3 = iVar9 + (pVar2 - iVar26);
      }
      entry(pVar3);
    }
  }
LAB_00024678:
  if ((*(int *)(puVar23 + 0x30) != 0) && (0x40 < *(uint *)(param_5 + 0x24))) {
    free(*(void **)(puVar23 + 0x30));
  }
  return;
}



/* FUNCTION FUN_00025010 @ 00025010 */

void FUN_00025010(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *__ptr;
  uint *puVar6;
  uint uVar7;
  int *__ptr_00;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr_00 = *(int **)(iVar8 + 8);
  FUN_00026300(__ptr_00 + 0x20);
  if (__ptr_00[0x149] != 0) {
    uVar7 = __ptr_00[0xe];
    do {
      uVar4 = *(uint *)(uVar7 + 0x50);
      puVar6 = (uint *)(uVar7 + 0x50);
      DataMemoryBarrier(0x1b);
      if (uVar4 < 3) {
        do {
          ExclusiveAccess(puVar6);
          bVar9 = *puVar6 == 0;
          if (!bVar9) goto LAB_000250d6;
          bVar9 = (bool)hasExclusiveAccess(puVar6);
        } while (!bVar9);
        *puVar6 = 1;
        bVar9 = true;
LAB_000250d6:
        DataMemoryBarrier(0x1b);
        if ((bVar9) || (uVar4 = FUN_000265c8(puVar6), uVar4 == 0)) goto LAB_000250dc;
      }
      FUN_000253e4(uVar7);
      uVar7 = uVar4;
    } while( true );
  }
  FUN_000253e4(*(undefined4 *)(iVar8 + 0xc));
LAB_0002503a:
  FUN_0001fe78();
  iVar1 = __ptr_00[3];
  iVar2 = __ptr_00[4];
  iVar3 = __ptr_00[5];
  *(int *)(iVar8 + 8) = __ptr_00[2];
  *(int *)(iVar8 + 0xc) = iVar1;
  *(int *)(iVar8 + 0x10) = iVar2;
  *(int *)(iVar8 + 0x14) = iVar3;
  iVar1 = __ptr_00[7];
  iVar2 = __ptr_00[8];
  iVar3 = __ptr_00[9];
  *(int *)(iVar8 + 0x18) = __ptr_00[6];
  *(int *)(iVar8 + 0x1c) = iVar1;
  *(int *)(iVar8 + 0x20) = iVar2;
  *(int *)(iVar8 + 0x24) = iVar3;
  iVar1 = __ptr_00[0xb];
  *(int *)(iVar8 + 0x28) = __ptr_00[10];
  *(int *)(iVar8 + 0x2c) = iVar1;
  if (*(int *)(iVar8 + 0x18) != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42230);
      bVar9 = (bool)hasExclusiveAccess(0x42230);
    } while (!bVar9);
    DataMemoryBarrier(0x1b);
    DAT_00042230 = DAT_00042230 + (1 - *__ptr_00);
    FUN_0002608c(__ptr_00 + 0x20);
  }
  pvVar5 = (void *)__ptr_00[0x4c];
  while (pvVar5 != (void *)0x0) {
    __ptr = *(void **)((int)pvVar5 + 0x30);
    free(pvVar5);
    if (__ptr == (void *)0x0) break;
    pvVar5 = *(void **)((int)__ptr + 0x30);
    free(__ptr);
  }
  if ((*(int *)(iVar8 + 8) != 0) || (*__ptr_00 == 1)) {
    free(__ptr_00);
    return;
  }
  iVar8 = *(int *)(iVar8 + 0x3c);
  pvVar5 = *(void **)(iVar8 + 0xc);
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  *(int **)(iVar8 + 0xc) = __ptr_00;
  return;
LAB_000250dc:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    bVar9 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar9);
  *puVar6 = uVar7;
  if (uVar4 != 1) {
    FUN_000266a4(puVar6);
  }
  FUN_000253e4(uVar7);
  goto LAB_0002503a;
}



/* FUNCTION FUN_0002514c @ 0002514c */

void FUN_0002514c(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *__ptr;
  void *__ptr_00;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr = *(int **)(iVar6 + 0x3c);
  if (__ptr != (int *)0x0) {
    uVar2 = __ptr[2];
    if (uVar2 != 0) {
      if (1 < uVar2) {
        iVar4 = *__ptr;
        puVar3 = (undefined4 *)(iVar4 + 4);
        do {
          puVar5 = puVar3 + 1;
          puVar3 = (undefined4 *)*puVar3;
          *puVar3 = &LAB_00024148_1;
          puVar3[1] = __ptr;
          puVar3 = puVar5;
        } while ((undefined4 *)(iVar4 + uVar2 * 4) != puVar5);
      }
      FUN_0002608c(__ptr + 0x10);
      FUN_0002608c(__ptr + 0x10);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42230);
        bVar1 = (bool)hasExclusiveAccess(0x42230);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_00042230 = DAT_00042230 + (1 - __ptr[2]);
    }
    if ((void *)__ptr[3] != (void *)0x0) {
      free((void *)__ptr[3]);
    }
    free((void *)*__ptr);
    free(__ptr);
    *(undefined4 *)(iVar6 + 0x3c) = 0;
  }
  if ((*(int *)(iVar6 + 0x18) == 0) && (*(int *)(iVar6 + 8) != 0)) {
    FUN_00025010();
  }
  __ptr_00 = *(void **)(iVar6 + 0x30);
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  FUN_0001fe78();
  free(__ptr_00);
  return;
}



/* FUNCTION FUN_0002521c @ 0002521c */

undefined4 FUN_0002521c(void)

{
  bool bVar1;
  pthread_t pVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  pthread_t *ppVar10;
  undefined4 *puVar11;
  int *__ptr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pthread_t *local_30 [3];
  
  puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr = (int *)puVar7[0xf];
  if (puVar7[6] == 0) {
    uVar3 = 0;
    if (__ptr != (int *)0x0) {
      uVar5 = __ptr[2];
      if (uVar5 != 0) {
        iVar4 = -(uVar5 * 4 + 7 & 0xfffffff8);
        local_30[0] = (pthread_t *)((int)local_30 + iVar4);
        ppVar10 = (pthread_t *)((int)local_30 + iVar4);
        if (1 < uVar5) {
          puVar11 = (undefined4 *)(uVar5 * 4 + *__ptr);
          local_30[1] = (pthread_t *)&DAT_00024175;
          puVar8 = (undefined4 *)(*__ptr + 4);
          local_30[0] = (pthread_t *)((int)local_30 + iVar4);
          do {
            while( true ) {
              puVar9 = puVar8 + 1;
              puVar6 = (undefined4 *)*puVar8;
              *puVar6 = local_30[1];
              puVar6[1] = __ptr;
              puVar8 = puVar9;
              if (puVar7 != puVar6) break;
              pVar2 = pthread_self();
              ppVar10 = ppVar10 + 1;
              *ppVar10 = pVar2;
              if (puVar9 == puVar11) goto LAB_000252aa;
            }
            pVar2 = pthread_self();
            ppVar10 = ppVar10 + 1;
            *ppVar10 = (int)puVar6 + (pVar2 - (int)puVar7);
          } while (puVar9 != puVar11);
        }
LAB_000252aa:
        FUN_0002608c(__ptr + 0x10);
        FUN_0002608c(__ptr + 0x10);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x42230);
          iVar4 = DAT_00042230 + (1 - __ptr[2]);
          bVar1 = (bool)hasExclusiveAccess(0x42230);
        } while (!bVar1);
        DataMemoryBarrier(0x1b);
        DAT_00042230 = iVar4;
        if (1 < (uint)__ptr[2]) {
          uVar5 = 1;
          ppVar10 = local_30[0];
          do {
            ppVar10 = ppVar10 + 1;
            pthread_join(*ppVar10,(void **)0x0);
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)__ptr[2]);
        }
      }
      if ((void *)__ptr[3] != (void *)0x0) {
        free((void *)__ptr[3]);
      }
      free((void *)*__ptr);
      free(__ptr);
      uVar3 = 0;
      puVar7[0xf] = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION FUN_00025344 @ 00025344 */

int FUN_00025344(void)

{
  pthread_key_t __key;
  int iVar1;
  void *__pointer;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_00019d80(0x74);
  FUN_0001fe44(iVar1,0,&DAT_000421d0);
  __key = DAT_00042490;
  __pointer = (void *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)((int)__pointer + 0x30) = iVar1;
  pthread_setspecific(__key,__pointer);
  return iVar1 + 0x48;
}



/* FUNCTION FUN_00025384 @ 00025384 */

void FUN_00025384(int param_1,int param_2,int param_3)

{
  void *__s;
  uint __n;
  
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (param_2 == 0) {
    *(int *)(param_1 + 0x20) = param_1 + 0x58;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  if (param_2 == 1) {
    __n = param_3 << 2;
  }
  else {
    __n = (param_3 * 4 + 7U & 0xfffffff8) + param_2 + -1;
  }
  if (__n < 0x29) {
    __s = (void *)(param_1 + 0x58);
    *(void **)(param_1 + 0x20) = __s;
  }
  else {
    __s = (void *)FUN_00019d80(__n);
    *(void **)(param_1 + 0x20) = __s;
  }
  memset(__s,0,__n);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}



/* FUNCTION FUN_000253e4 @ 000253e4 */

void FUN_000253e4(int param_1)

{
  if (*(void **)(param_1 + 0x20) == (void *)(param_1 + 0x58)) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}



/* FUNCTION FUN_000253f4 @ 000253f4 */

undefined4 FUN_000253f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar8 = *(undefined4 **)(iVar7 + 8);
  if (puVar8 == (undefined4 *)0x0) {
    uVar2 = FUN_00019d80(0x80);
    FUN_00025384(uVar2,param_1,1);
    *(undefined4 *)(iVar7 + 0xc) = uVar2;
    return 1;
  }
  iVar3 = *(int *)(iVar7 + 0xc);
  piVar1 = (int *)(iVar3 + 0x50);
  *(int *)(iVar7 + 0x10) = iVar3;
  uVar4 = *(uint *)(iVar3 + 0x50);
  DataMemoryBarrier(0x1b);
  if (2 < uVar4) {
LAB_0002546e:
    *(uint *)(iVar7 + 0xc) = uVar4;
    return 0;
  }
  do {
    ExclusiveAccess(piVar1);
    bVar9 = *piVar1 == 0;
    if (!bVar9) goto LAB_0002543e;
    bVar9 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar9);
  *piVar1 = 1;
  bVar9 = true;
LAB_0002543e:
  DataMemoryBarrier(0x1b);
  if ((!bVar9) && (uVar4 = FUN_000265c8(), uVar4 != 0)) goto LAB_0002546e;
  iVar3 = puVar8[0xf];
  if (iVar3 == 0) {
    iVar6 = puVar8[0x10];
    if ((iVar6 == 0) || (iVar3 = *(int *)(iVar6 + 0x50), iVar3 == 0)) {
      iVar3 = puVar8[1];
      puVar8[1] = iVar3 << 1;
      iVar3 = FUN_00019dd8(0x40,iVar3 << 8);
      iVar6 = puVar8[1];
      uVar4 = iVar6 - 1;
      iVar5 = iVar3 + 0x80;
      *(undefined4 *)(iVar3 + 0x30) = puVar8[0x4c];
      puVar8[0x4c] = iVar3;
      puVar8[0xf] = iVar5;
      if (1 < uVar4) {
        iVar5 = iVar3 + 0x100;
        do {
          *(int *)(iVar5 + -0x30) = iVar5;
          iVar5 = iVar5 + 0x80;
        } while (iVar5 != iVar3 + iVar6 * 0x80);
        iVar5 = iVar3 + uVar4 * 0x80;
      }
      *(undefined4 *)(iVar5 + 0x50) = 0;
      goto LAB_0002544c;
    }
    *(undefined4 *)(iVar6 + 0x50) = 0;
  }
  iVar5 = *(int *)(iVar3 + 0x50);
  puVar8[0xf] = iVar5;
LAB_0002544c:
  FUN_00025384(iVar3,param_1,*puVar8,iVar5,param_4);
  *(int *)(iVar7 + 0xc) = iVar3;
  return 1;
}



/* FUNCTION FUN_00025504 @ 00025504 */

void FUN_00025504(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *(int *)(iVar5 + 8);
  if (iVar6 == 0) {
    pvVar1 = *(void **)(iVar5 + 0xc);
    if (*(void **)((int)pvVar1 + 0x20) != (void *)((int)pvVar1 + 0x58)) {
      free(*(void **)((int)pvVar1 + 0x20));
    }
    free(pvVar1);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return;
  }
  piVar4 = (int *)(iVar6 + 0xc0);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar6 + 0x84) & 0xfffffffc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar8 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar8);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar5 + 0x10), iVar2 != 0)) {
    pvVar1 = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar5 + 0xc);
    if (pvVar1 != (void *)(iVar2 + 0x58)) {
      free(pvVar1);
    }
    piVar4 = (int *)(iVar6 + 0x40);
    do {
      iVar3 = *(int *)(iVar6 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar8 = *piVar4 == iVar3;
        if (!bVar8) goto LAB_00025590;
        bVar8 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar8);
      *piVar4 = iVar2;
      bVar8 = true;
LAB_00025590:
      DataMemoryBarrier(0x1b);
    } while (!bVar8);
  }
  FUN_00026148(iVar6 + 0x80,uVar7);
  *(undefined4 *)(iVar5 + 0x10) = 0;
  return;
}



/* FUNCTION FUN_000255f4 @ 000255f4 */

undefined4 FUN_000255f4(void)

{
  void *__ptr;
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar10 = *(int *)(iVar9 + 8);
  piVar5 = (int *)(iVar10 + 0xc0);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar10 + 0x84) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar12 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar12);
  *piVar5 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar9 + 0x10), iVar2 != 0)) {
    __ptr = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar10 + 0x38) = *(undefined4 *)(iVar9 + 0xc);
    if (__ptr != (void *)(iVar2 + 0x58)) {
      free(__ptr);
    }
    piVar5 = (int *)(iVar10 + 0x40);
    do {
      iVar3 = *(int *)(iVar10 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        bVar12 = *piVar5 == iVar3;
        if (!bVar12) goto LAB_0002567c;
        bVar12 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar12);
      *piVar5 = iVar2;
      bVar12 = true;
LAB_0002567c:
      DataMemoryBarrier(0x1b);
    } while (!bVar12);
  }
  *(undefined4 *)(iVar9 + 0x10) = 0;
  uVar11 = uVar7;
  if ((int)(uVar7 << 0x1f) < 0) {
    iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar10 + 0xc0) = *(undefined4 *)(iVar10 + 0x80);
    iVar9 = *(int *)(iVar9 + 8);
    *(undefined4 *)(iVar9 + 0x520) = 0;
    if (*(int *)(iVar9 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar10 + 0x84) = uVar7 + 7;
      lVar1 = syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return 0;
      }
      piVar5 = __errno_location();
      if (*piVar5 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,iVar10 + 0x84,DAT_0004223c,0x7fffffff);
        return 0;
      }
      return 0;
    }
    uVar11 = uVar7 & 0xfffffffe;
    FUN_00020694(uVar7);
  }
  if ((int)(uVar11 << 0x1d) < 0) {
    return 1;
  }
  puVar8 = (uint *)(iVar10 + 0x84);
  uVar7 = uVar11;
  do {
    uVar6 = DAT_00042448;
    iVar9 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar9 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar9 != 0) {
      uVar4 = 0;
      iVar10 = 0;
      do {
        if (uVar7 != *puVar8) goto LAB_0002638e;
        bVar12 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar10 = iVar10 + (uint)bVar12;
      } while (iVar10 != iVar9 || uVar4 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    if ((lVar1 < 0) && (piVar5 = __errno_location(), *piVar5 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar8,DAT_00042238,uVar7,0);
    }
LAB_0002638e:
    uVar6 = *puVar8;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1d) < 0) {
      return 1;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar11);
      uVar6 = *puVar8;
      DataMemoryBarrier(0x1b);
    }
    uVar7 = uVar7 | uVar6 & 2;
    if (uVar11 + 8 == uVar6) {
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_000256ac @ 000256ac */

void FUN_000256ac(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar5 = *(int **)(iVar4 + 8);
  __ptr = *(void **)(iVar4 + 0xc);
  if (piVar5 == (int *)0x0) {
    if (*(void **)((int)__ptr + 0x20) != (void *)((int)__ptr + 0x58)) {
      free(*(void **)((int)__ptr + 0x20));
    }
    free(__ptr);
    *(undefined4 *)(iVar4 + 0xc) = 0;
    return;
  }
  if (*(int *)(iVar4 + 0x10) != 0) {
    piVar1 = (int *)((int)__ptr + 0x44);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar6 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar6);
    *piVar1 = iVar3 + 1;
    DataMemoryBarrier(0x1b);
    if (*piVar5 == iVar3 + 1) {
      piVar5[0xe] = *(int *)(iVar4 + 0xc);
      iVar3 = *(int *)(iVar4 + 0x10);
      if (*(void **)(iVar3 + 0x20) != (void *)(iVar3 + 0x58)) {
        free(*(void **)(iVar3 + 0x20));
      }
      piVar1 = piVar5 + 0x10;
      do {
        iVar2 = piVar5[0x10];
        *(int *)(iVar3 + 0x50) = iVar2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          bVar6 = *piVar1 == iVar2;
          if (!bVar6) goto LAB_00025744;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar3;
        bVar6 = true;
LAB_00025744:
        DataMemoryBarrier(0x1b);
      } while (!bVar6);
    }
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  return;
}



/* FUNCTION omp_init_lock @ 0002578c */

void omp_init_lock(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* FUNCTION omp_destroy_lock @ 00025794 */

void omp_destroy_lock(void)

{
  return;
}



/* FUNCTION omp_set_lock @ 00025798 */

void omp_set_lock(int *param_1)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(param_1);
    bVar1 = *param_1 == 0;
    if (!bVar1) goto LAB_000257ae;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_000257ae:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}



/* FUNCTION omp_unset_lock @ 000257b8 */

void omp_unset_lock(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION omp_test_lock @ 000257d4 */

bool omp_test_lock(int *param_1)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(param_1);
    if (*param_1 != 0) {
      return *param_1 == 0;
    }
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  return true;
}



/* FUNCTION omp_init_nest_lock @ 000257f4 */

void omp_init_nest_lock(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)((int)param_1 + 4) = 0;
  return;
}



/* FUNCTION omp_destroy_nest_lock @ 00025804 */

void omp_destroy_nest_lock(void)

{
  return;
}



/* FUNCTION omp_set_nest_lock @ 00025808 */

void omp_set_nest_lock(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
  }
  if (param_1[2] != iVar1) {
    do {
      ExclusiveAccess(param_1);
      bVar2 = *param_1 == 0;
      if (!bVar2) goto LAB_0002583a;
      bVar2 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar2);
    *param_1 = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_0002583a:
    if (!bVar2) {
      FUN_000258e4(param_1);
    }
    param_1[2] = iVar1;
  }
  param_1[1] = param_1[1] + 1;
  return;
}



/* FUNCTION omp_unset_nest_lock @ 0002585c */

void omp_unset_nest_lock(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    param_1[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 0;
    if (iVar2 < 0) {
      FUN_00025a80();
      return;
    }
  }
  return;
}



/* FUNCTION omp_test_nest_lock @ 00025884 */

uint omp_test_nest_lock(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
    if (param_1[2] != iVar1) goto LAB_000258a4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
    if (param_1[2] != iVar1) {
LAB_000258a4:
      do {
        ExclusiveAccess(param_1);
        bVar2 = *param_1 == 0;
        if (!bVar2) goto LAB_000258b8;
        bVar2 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar2);
      *param_1 = 1;
      DataMemoryBarrier(0x1b);
      bVar2 = true;
LAB_000258b8:
      if (bVar2) {
        param_1[2] = iVar1;
        param_1[1] = 1;
      }
      return (uint)bVar2;
    }
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1U;
  return iVar1 + 1U;
}



/* FUNCTION FUN_000258e4 @ 000258e4 */

void FUN_000258e4(int *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  while (param_2 == 1) {
    uVar2 = DAT_00042448;
    iVar6 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar2 = DAT_00042458;
      iVar6 = DAT_0004245c;
    }
    if (uVar2 == 0 && iVar6 == 0) goto LAB_00025958;
    uVar4 = 0;
    iVar5 = 0;
    while (*param_1 == 1) {
      bVar7 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + (uint)bVar7;
      if (iVar5 == iVar6 && uVar4 == uVar2) goto LAB_00025958;
    }
    do {
      ExclusiveAccess(param_1);
      param_2 = *param_1;
      bVar7 = param_2 == 0;
      if (!bVar7) goto LAB_0002594c;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0002594c:
    if (bVar7) {
      return;
    }
  }
LAB_0002599c:
  do {
    do {
      ExclusiveAccess(param_1);
      iVar6 = *param_1;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      return;
    }
    uVar2 = DAT_00042448;
    iVar6 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar2 = DAT_00042458;
      iVar6 = DAT_0004245c;
    }
    if (uVar2 != 0 || iVar6 != 0) {
      uVar4 = 0;
      iVar5 = 0;
      do {
        if (*param_1 != -1) goto LAB_0002599c;
        bVar7 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + (uint)bVar7;
      } while (iVar5 != iVar6 || uVar4 != uVar2);
    }
    lVar1 = syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
    if ((lVar1 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
    }
  } while( true );
LAB_00025958:
  do {
    ExclusiveAccess(param_1);
    iVar6 = *param_1;
    bVar7 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar7);
  *param_1 = -1;
  DataMemoryBarrier(0x1b);
  if (iVar6 == 0) {
    return;
  }
  lVar1 = syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
  if ((lVar1 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
  }
  goto LAB_0002599c;
}



/* FUNCTION FUN_00025a80 @ 00025a80 */

void FUN_00025a80(undefined4 param_1)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = syscall(0xf0,param_1,DAT_0004223c,1);
  if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1,DAT_0004223c,1);
    return;
  }
  return;
}



/* FUNCTION FUN_00025ac8 @ 00025ac8 */

int FUN_00025ac8(void)

{
  size_t __setsize;
  cpu_set_t *__cpuset;
  pthread_t __th;
  int iVar1;
  
  __cpuset = DAT_00042498;
  if (DAT_0004243c != 0) {
    return DAT_000421f0;
  }
  if (DAT_00042498 != (cpu_set_t *)0x0) {
    __th = pthread_self();
    __setsize = DAT_000423c4;
    iVar1 = pthread_getaffinity_np(__th,DAT_000423c4,__cpuset);
    if (iVar1 == 0) {
      iVar1 = __sched_cpucount(__setsize,DAT_00042498);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  iVar1 = sysconf(0x54);
  return iVar1;
}



/* FUNCTION FUN_00025b20 @ 00025b20 */

void FUN_00025b20(size_t param_1,cpu_set_t *param_2)

{
  __sched_cpucount(param_1,param_2);
  return;
}



/* FUNCTION FUN_00025b24 @ 00025b24 */

void FUN_00025b24(void)

{
  uint uVar1;
  long lVar2;
  cpu_set_t *__cpuset;
  pthread_t __th;
  int iVar3;
  uint uVar4;
  
  lVar2 = sysconf(0x53);
  DAT_00042494 = (lVar2 + 0x1fU >> 5) << 2;
  __cpuset = (cpu_set_t *)FUN_00019d80();
  DAT_00042498 = __cpuset;
  __th = pthread_self();
LAB_00025b50:
  do {
    iVar3 = pthread_getaffinity_np(__th,DAT_00042494,__cpuset);
    if (iVar3 == 0) {
      DAT_000421d0 = __sched_cpucount(DAT_00042494,DAT_00042498);
      if (DAT_000421d0 != 0) {
        DAT_000423c4 = DAT_00042494;
        uVar4 = DAT_00042494 << 3;
        do {
          uVar1 = uVar4;
          if (uVar1 == 0) {
            DAT_00042494 = 0;
            return;
          }
          uVar4 = uVar1 - 1;
        } while ((DAT_00042494 <= uVar4 >> 3) ||
                (-1 < (int)((DAT_00042498->__bits[uVar4 >> 5] >> (uVar4 & 0x1f)) << 0x1f)));
        DAT_00042494 = (uVar1 + 0x1f >> 5) << 2;
        return;
      }
LAB_00025baa:
      DAT_00042494 = 0;
      DAT_000421d0 = 1;
      free(DAT_00042498);
      DAT_00042498 = (cpu_set_t *)0x0;
      DAT_000421d0 = sysconf(0x54);
      return;
    }
    if (iVar3 != 0x16) goto LAB_00025baa;
    if (DAT_00042494 < 0x80) {
      DAT_00042494 = 0x80;
    }
    else {
      DAT_00042494 = DAT_00042494 << 1;
      if (0x3ff < DAT_00042494) {
        __cpuset = realloc(DAT_00042498,DAT_00042494);
        if (__cpuset == (cpu_set_t *)0x0) goto LAB_00025baa;
        DAT_00042498 = __cpuset;
        goto LAB_00025b50;
      }
    }
    __cpuset = (cpu_set_t *)FUN_00019dbc(DAT_00042498,DAT_00042494);
    DAT_00042498 = __cpuset;
  } while( true );
}



/* FUNCTION FUN_00025c40 @ 00025c40 */

int FUN_00025c40(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double adStack_20 [2];
  double local_10;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 0x30) == 0) {
    puVar3 = &DAT_000421d0;
  }
  else {
    puVar3 = (uint *)(*(int *)(iVar2 + 0x30) + 0x48);
  }
  uVar4 = *puVar3;
  uVar1 = FUN_00025ac8();
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  iVar2 = getloadavg(adStack_20,3);
  if (iVar2 == 3) {
    uVar1 = (uint)(0.0 < local_10 + 0.1) * (int)(longlong)(local_10 + 0.1);
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 < uVar4) {
    iVar2 = uVar4 - uVar1;
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}



/* FUNCTION omp_get_num_procs @ 00025cb0 */

int omp_get_num_procs(void)

{
  size_t __setsize;
  cpu_set_t *__cpuset;
  pthread_t __th;
  int iVar1;
  
  __cpuset = DAT_00042498;
  if (DAT_0004243c != 0) {
    return DAT_000421f0;
  }
  if (DAT_00042498 != (cpu_set_t *)0x0) {
    __th = pthread_self();
    __setsize = DAT_000423c4;
    iVar1 = pthread_getaffinity_np(__th,DAT_000423c4,__cpuset);
    if (iVar1 == 0) {
      iVar1 = __sched_cpucount(__setsize,DAT_00042498);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  iVar1 = sysconf(0x54);
  return iVar1;
}



/* FUNCTION FUN_00025cb4 @ 00025cb4 */

void FUN_00025cb4(uint *param_1,uint param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  while (param_2 == 0) {
    do {
      uVar6 = DAT_00042448;
      iVar3 = DAT_0004244c;
      if (DAT_000421f0 < DAT_00042230) {
        uVar6 = DAT_00042458;
        iVar3 = DAT_0004245c;
      }
      if (uVar6 != 0 || iVar3 != 0) {
        uVar4 = 0;
        iVar5 = 0;
        do {
          if (*param_1 != 0) goto LAB_00025d0a;
          bVar7 = 0xfffffffe < uVar4;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + (uint)bVar7;
        } while (iVar5 != iVar3 || uVar4 != uVar6);
      }
      do {
        ExclusiveAccess(param_1);
        bVar7 = *param_1 == 0;
        if (!bVar7) goto LAB_00025d46;
        bVar7 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar7);
      *param_1 = 0x80000000;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_00025d46:
      if (bVar7) {
        lVar1 = syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
          DAT_00042238 = DAT_00042238 & 0xffffff7f;
          DAT_0004223c = DAT_0004223c & 0xffffff7f;
          syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        }
        param_2 = *param_1;
        goto LAB_00025d6e;
      }
LAB_00025d0a:
      uVar6 = *param_1;
      param_2 = uVar6;
      if ((int)uVar6 < 0) goto LAB_00025d6e;
    } while (uVar6 == 0);
    do {
      ExclusiveAccess(param_1);
      param_2 = *param_1;
      bVar7 = param_2 == uVar6;
      if (!bVar7) goto LAB_00025d28;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = uVar6 - 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_00025d28:
    if (bVar7) {
      return;
    }
  }
LAB_00025d6e:
  do {
    uVar6 = param_2;
    if ((uVar6 & 0x7fffffff) == 0) {
      do {
        ExclusiveAccess(param_1);
        param_2 = *param_1;
        bVar7 = param_2 == uVar6;
        if (!bVar7) goto LAB_00025df6;
        bVar7 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar7);
      *param_1 = 0x80000000;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_00025df6:
      if (bVar7) {
        uVar6 = DAT_00042448;
        iVar3 = DAT_0004244c;
        if (DAT_000421f0 < DAT_00042230) {
          uVar6 = DAT_00042458;
          iVar3 = DAT_0004245c;
        }
        if (uVar6 != 0 || iVar3 != 0) {
          uVar4 = 0;
          iVar5 = 0;
          do {
            if (*param_1 != 0x80000000) goto LAB_00025e32;
            bVar7 = 0xfffffffe < uVar4;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + (uint)bVar7;
          } while (iVar5 != iVar3 || uVar4 != uVar6);
        }
        lVar1 = syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
          DAT_00042238 = DAT_00042238 & 0xffffff7f;
          DAT_0004223c = DAT_0004223c & 0xffffff7f;
          syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        }
LAB_00025e32:
        param_2 = *param_1;
      }
      else {
      }
      goto LAB_00025d6e;
    }
    do {
      ExclusiveAccess(param_1);
      param_2 = *param_1;
      bVar7 = param_2 == uVar6;
      if (!bVar7) goto LAB_00025d90;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = (uVar6 & 0x7fffffff) - 1 | 0x80000000;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_00025d90:
    if (bVar7) {
      if ((((uVar6 & 0x7ffffffe) == 0) || (lVar1 = syscall(0xf0,param_1,DAT_0004223c,1), -1 < lVar1)
          ) || (piVar2 = __errno_location(), *piVar2 != 0x26)) {
        return;
      }
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      syscall(0xf0,param_1,DAT_0004223c,1);
      return;
    }
  } while( true );
}



/* FUNCTION FUN_00025f08 @ 00025f08 */

void FUN_00025f08(undefined4 param_1)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = syscall(0xf0,param_1,DAT_0004223c,1);
  if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1,DAT_0004223c,1);
    return;
  }
  return;
}



/* FUNCTION FUN_0002608c @ 0002608c */

void FUN_0002608c(undefined4 *param_1)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  
  piVar3 = param_1 + 0x10;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar4 = param_1[1] & 0xfffffffc;
  do {
    ExclusiveAccess(piVar3);
    iVar6 = *piVar3;
    bVar9 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar9);
  *piVar3 = iVar6 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar6 + -1 == 0) {
    uVar4 = uVar4 | 1;
  }
  if ((int)(uVar4 << 0x1f) < 0) {
    param_1[0x10] = *param_1;
    DataMemoryBarrier(0x1b);
    param_1[1] = param_1[1] + 8;
    lVar2 = syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
    if ((lVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
      return;
    }
  }
  else {
    puVar8 = param_1 + 1;
    do {
      uVar1 = DAT_00042448;
      iVar6 = DAT_0004244c;
      if (DAT_000421f0 < DAT_00042230) {
        uVar1 = DAT_00042458;
        iVar6 = DAT_0004245c;
      }
      if (uVar1 != 0 || iVar6 != 0) {
        uVar5 = 0;
        iVar7 = 0;
        do {
          if (uVar4 != *puVar8) goto LAB_00025fa4;
          bVar9 = 0xfffffffe < uVar5;
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + (uint)bVar9;
        } while (iVar7 != iVar6 || uVar5 != uVar1);
      }
      lVar2 = syscall(0xf0,puVar8,DAT_00042238,uVar4,0);
      if ((lVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        syscall(0xf0,puVar8,DAT_00042238,uVar4,0);
      }
LAB_00025fa4:
      DataMemoryBarrier(0x1b);
    } while (*puVar8 == uVar4);
  }
  return;
}



/* FUNCTION FUN_000260bc @ 000260bc */

/* WARNING: Removing unreachable block (ram,0x00025f62) */
/* WARNING: Removing unreachable block (ram,0x00025f74) */
/* WARNING: Removing unreachable block (ram,0x0002600c) */
/* WARNING: Removing unreachable block (ram,0x00025f82) */
/* WARNING: Removing unreachable block (ram,0x00025f88) */
/* WARNING: Removing unreachable block (ram,0x00025f9c) */
/* WARNING: Removing unreachable block (ram,0x00025f8e) */
/* WARNING: Removing unreachable block (ram,0x00025f98) */
/* WARNING: Removing unreachable block (ram,0x00025f9a) */
/* WARNING: Removing unreachable block (ram,0x00025fb4) */
/* WARNING: Removing unreachable block (ram,0x00025fd4) */
/* WARNING: Removing unreachable block (ram,0x00025fde) */
/* WARNING: Removing unreachable block (ram,0x00025fa4) */

void FUN_000260bc(undefined4 *param_1)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_1 + 0x10;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 + -1 != 0) {
    return;
  }
  param_1[0x10] = *param_1;
  DataMemoryBarrier(0x1b);
  param_1[1] = param_1[1] + 8;
  lVar2 = syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
  if ((lVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
    return;
  }
  return;
}



/* FUNCTION FUN_000260ec @ 000260ec */

void FUN_000260ec(int param_1,int param_2)

{
  long lVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  lVar1 = syscall(0xf0,param_1 + 4,DAT_0004223c,param_2);
  if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1 + 4,DAT_0004223c,param_2);
    return;
  }
  return;
}



/* FUNCTION FUN_00026148 @ 00026148 */

void FUN_00026148(undefined4 *param_1,uint param_2)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = param_2;
  if ((int)(param_2 << 0x1f) < 0) {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_1[0x10] = *param_1;
    iVar7 = *(int *)(iVar7 + 8);
    *(undefined4 *)(iVar7 + 0x520) = 0;
    if (*(int *)(iVar7 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      param_1[1] = (param_2 & 0xfffffffb) + 7;
      lVar1 = syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return;
      }
      piVar2 = __errno_location();
      if (*piVar2 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
        return;
      }
      return;
    }
    uVar8 = param_2 & 0xfffffffe;
    FUN_00020694(param_2);
  }
  uVar4 = uVar8 & 0xfffffffb;
  puVar9 = param_1 + 1;
  do {
    uVar6 = DAT_00042448;
    iVar7 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar7 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar7 != 0) {
      uVar3 = 0;
      iVar5 = 0;
      do {
        if (uVar8 != *puVar9) goto LAB_000261a0;
        bVar10 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + (uint)bVar10;
      } while (iVar5 != iVar7 || uVar3 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar9,DAT_00042238,uVar8,0);
    if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar9,DAT_00042238,uVar8,0);
    }
LAB_000261a0:
    uVar6 = *puVar9;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar4);
      uVar6 = *puVar9;
      DataMemoryBarrier(0x1b);
    }
    uVar8 = uVar8 | uVar6 & 2;
    if (uVar6 == uVar4 + 8) {
      return;
    }
  } while( true );
}



/* FUNCTION FUN_000262d0 @ 000262d0 */

void FUN_000262d0(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x40);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar2 = *(uint *)(param_1 + 4) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 + -1 == 0) {
    uVar2 = uVar2 | 1;
  }
  FUN_00026148(param_1,uVar2);
  return;
}



/* FUNCTION FUN_00026300 @ 00026300 */

void FUN_00026300(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1 + 0x11;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if ((int)((uint)(iVar2 + -1 == 0) << 0x1f) < 0) {
    param_1[0x11] = *param_1;
  }
  FUN_00026148();
  return;
}



/* FUNCTION FUN_000264fc @ 000264fc */

void FUN_000264fc(int param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  
  piVar1 = (int *)(param_1 + 0x500);
  do {
    ExclusiveAccess(piVar1);
    bVar4 = *piVar1 == 0;
    if (!bVar4) goto LAB_0002651c;
    bVar4 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar4);
  *piVar1 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002651c:
  if (!bVar4) {
    FUN_000258e4();
  }
  if ((*(uint *)(param_1 + 0x84) & 4) == 0) {
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 4;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 0;
    if (iVar3 < 0) {
      FUN_00025a80();
    }
    lVar2 = syscall(0xf0,param_1 + 0x84,DAT_0004223c,0x7fffffff);
    if ((lVar2 < 0) && (piVar1 = __errno_location(), *piVar1 == 0x26)) {
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      syscall(0xf0,param_1 + 0x84,DAT_0004223c,0x7fffffff);
      return;
    }
  }
  else {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 0;
    if (iVar3 < 0) {
      FUN_00025a80();
      return;
    }
  }
  return;
}



/* FUNCTION FUN_000265c8 @ 000265c8 */

int FUN_000265c8(int *param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  do {
    ExclusiveAccess(param_1);
    if (*param_1 != 1) goto LAB_000265f2;
    bVar7 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar7);
  *param_1 = 2;
LAB_000265f2:
  do {
    uVar5 = DAT_00042448;
    iVar6 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar5 = DAT_00042458;
      iVar6 = DAT_0004245c;
    }
    if (uVar5 != 0 || iVar6 != 0) {
      uVar3 = 0;
      iVar4 = 0;
      do {
        if (*param_1 != 2) goto LAB_00026620;
        bVar7 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + (uint)bVar7;
      } while (iVar4 != iVar6 || uVar3 != uVar5);
    }
    lVar1 = syscall(0xf0,param_1,DAT_00042238,2,0);
    if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,param_1,DAT_00042238,2,0);
    }
LAB_00026620:
    if (*param_1 != 2) {
      DataMemoryBarrier(0x1b);
      return *param_1;
    }
  } while( true );
}



/* FUNCTION FUN_000266a4 @ 000266a4 */

void FUN_000266a4(undefined4 param_1)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = syscall(0xf0,param_1,DAT_0004223c,0x7fffffff);
  if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    syscall(0xf0,param_1,DAT_0004223c,0x7fffffff);
    return;
  }
  return;
}



/* FUNCTION omp_get_wtime @ 000266f8 */

undefined4 omp_get_wtime(void)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  timespec local_10;
  
  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 < 0) {
    clock_gettime(0,&local_10);
  }
  dVar2 = (double)VectorSignedToFloat(local_10.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(local_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar2 / 1000000000.0 + dVar3,0);
}



/* FUNCTION omp_get_wtick @ 00026740 */

undefined4 omp_get_wtick(void)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  timespec local_10;
  
  iVar1 = clock_getres(1,&local_10);
  if (iVar1 < 0) {
    clock_getres(0,&local_10);
  }
  dVar2 = (double)VectorSignedToFloat(local_10.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(local_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar2 / 1000000000.0 + dVar3,0);
}



/* FUNCTION omp_init_lock_ @ 00026788 */

void omp_init_lock_(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* FUNCTION omp_init_nest_lock_ @ 0002678c */

void omp_init_nest_lock_(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(0xc);
  *param_1 = pvVar1;
  omp_init_nest_lock();
  return;
}



/* FUNCTION omp_destroy_lock_ @ 000267a0 */

void omp_destroy_lock_(void)

{
  return;
}



/* FUNCTION omp_destroy_nest_lock_ @ 000267a4 */

void omp_destroy_nest_lock_(undefined4 *param_1)

{
  omp_destroy_nest_lock(*param_1);
  free((void *)*param_1);
  *param_1 = 0;
  return;
}



/* FUNCTION omp_set_lock_ @ 000267bc */

void omp_set_lock_(int *param_1)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(param_1);
    bVar1 = *param_1 == 0;
    if (!bVar1) goto LAB_000257ae;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_000257ae:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}



/* FUNCTION omp_set_nest_lock_ @ 000267c0 */

void omp_set_nest_lock_(undefined4 *param_1)

{
  omp_set_nest_lock(*param_1);
  return;
}



/* FUNCTION omp_unset_lock_ @ 000267c8 */

void omp_unset_lock_(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION omp_unset_nest_lock_ @ 000267cc */

void omp_unset_nest_lock_(undefined4 *param_1)

{
  omp_unset_nest_lock(*param_1);
  return;
}



/* FUNCTION omp_test_lock_ @ 000267d4 */

bool omp_test_lock_(int *param_1)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(param_1);
    if (*param_1 != 0) {
      return *param_1 == 0;
    }
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  return true;
}



/* FUNCTION omp_test_nest_lock_ @ 000267d8 */

void omp_test_nest_lock_(undefined4 *param_1)

{
  omp_test_nest_lock(*param_1);
  return;
}



/* FUNCTION omp_set_dynamic_ @ 000267e0 */

void omp_set_dynamic_(undefined4 *param_1)

{
  omp_set_dynamic(*param_1);
  return;
}



/* FUNCTION omp_set_dynamic_8_ @ 000267e8 */

void omp_set_dynamic_8_(int *param_1)

{
  omp_set_dynamic(param_1[1] != 0 || *param_1 != 0);
  return;
}



/* FUNCTION omp_set_nested_ @ 000267f8 */

void omp_set_nested_(undefined4 *param_1)

{
  omp_set_nested(*param_1);
  return;
}



/* FUNCTION omp_set_nested_8_ @ 00026800 */

void omp_set_nested_8_(int *param_1)

{
  omp_set_nested(param_1[1] != 0 || *param_1 != 0);
  return;
}



/* FUNCTION omp_set_num_threads_ @ 00026810 */

void omp_set_num_threads_(undefined4 *param_1)

{
  omp_set_num_threads(*param_1);
  return;
}



/* FUNCTION omp_set_num_threads_8_ @ 00026818 */

void omp_set_num_threads_8_(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_set_num_threads(uVar1);
  return;
}



/* FUNCTION omp_get_dynamic_ @ 00026848 */

undefined1 omp_get_dynamic_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421e4;
  }
  return *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x5c);
}



/* FUNCTION omp_get_nested_ @ 0002684c */

undefined1 omp_get_nested_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421e5;
  }
  return *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x5d);
}



/* FUNCTION omp_in_parallel_ @ 00026850 */

bool omp_in_parallel_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(int *)(iVar1 + 0x1c) != 0;
}



/* FUNCTION omp_get_max_threads_ @ 00026854 */

undefined4 omp_get_max_threads_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421d0;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
}



/* FUNCTION omp_get_num_procs_ @ 00026858 */

int omp_get_num_procs_(void)

{
  size_t __setsize;
  cpu_set_t *__cpuset;
  pthread_t __th;
  int iVar1;
  
  __cpuset = DAT_00042498;
  if (DAT_0004243c != 0) {
    return DAT_000421f0;
  }
  if (DAT_00042498 != (cpu_set_t *)0x0) {
    __th = pthread_self();
    __setsize = DAT_000423c4;
    iVar1 = pthread_getaffinity_np(__th,DAT_000423c4,__cpuset);
    if (iVar1 == 0) {
      iVar1 = __sched_cpucount(__setsize,DAT_00042498);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  iVar1 = sysconf(0x54);
  return iVar1;
}



/* FUNCTION omp_get_num_threads_ @ 0002685c */

undefined4 omp_get_num_threads_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(undefined4 **)(iVar1 + 8) == (undefined4 *)0x0) {
    return 1;
  }
  return **(undefined4 **)(iVar1 + 8);
}



/* FUNCTION omp_get_thread_num_ @ 00026860 */

undefined4 omp_get_thread_num_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 0x14);
}



/* FUNCTION omp_get_wtick_ @ 00026864 */

undefined4 omp_get_wtick_(void)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  timespec tStack_10;
  
  iVar1 = clock_getres(1,&tStack_10);
  if (iVar1 < 0) {
    clock_getres(0,&tStack_10);
  }
  dVar2 = (double)VectorSignedToFloat(tStack_10.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(tStack_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar2 / 1000000000.0 + dVar3,0);
}



/* FUNCTION omp_get_wtime_ @ 00026868 */

undefined4 omp_get_wtime_(void)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  timespec tStack_10;
  
  iVar1 = clock_gettime(1,&tStack_10);
  if (iVar1 < 0) {
    clock_gettime(0,&tStack_10);
  }
  dVar2 = (double)VectorSignedToFloat(tStack_10.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(tStack_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar2 / 1000000000.0 + dVar3,0);
}



/* FUNCTION omp_set_schedule_ @ 0002686c */

void omp_set_schedule_(undefined4 *param_1,undefined4 *param_2)

{
  omp_set_schedule(*param_1,*param_2);
  return;
}



/* FUNCTION omp_set_schedule_8_ @ 00026874 */

void omp_set_schedule_8_(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_set_schedule(*param_1,uVar1);
  return;
}



/* FUNCTION omp_get_schedule_ @ 000268ac */

void omp_get_schedule_(uint *param_1,undefined4 *param_2)

{
  uint local_18;
  undefined4 auStack_14 [2];
  
  omp_get_schedule(&local_18,auStack_14);
  *param_1 = local_18 & 0x7fffffff;
  *param_2 = auStack_14[0];
  return;
}



/* FUNCTION omp_get_schedule_8_ @ 000268cc */

void omp_get_schedule_8_(uint *param_1,int *param_2)

{
  uint local_18;
  int aiStack_14 [2];
  
  omp_get_schedule(&local_18,aiStack_14);
  *param_1 = local_18 & 0x7fffffff;
  *param_2 = aiStack_14[0];
  param_2[1] = aiStack_14[0] >> 0x1f;
  return;
}



/* FUNCTION omp_get_thread_limit_ @ 000268f0 */

int omp_get_thread_limit_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = DAT_000421e0;
    if (DAT_000421e0 < 0) {
      iVar1 = 0x7fffffff;
    }
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + 0x58);
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}



/* FUNCTION omp_set_max_active_levels_ @ 000268f4 */

void omp_set_max_active_levels_(undefined4 *param_1)

{
  omp_set_max_active_levels(*param_1);
  return;
}



/* FUNCTION omp_set_max_active_levels_8_ @ 000268fc */

void omp_set_max_active_levels_8_(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_set_max_active_levels(uVar1);
  return;
}



/* FUNCTION omp_get_max_active_levels_ @ 0002692c */

undefined4 omp_get_max_active_levels_(void)

{
  return DAT_000421ec;
}



/* FUNCTION omp_get_level_ @ 00026930 */

undefined4 omp_get_level_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 0x18);
}



/* FUNCTION omp_get_ancestor_thread_num_ @ 00026934 */

void omp_get_ancestor_thread_num_(undefined4 *param_1)

{
  omp_get_ancestor_thread_num(*param_1);
  return;
}



/* FUNCTION omp_get_ancestor_thread_num_8_ @ 0002693c */

void omp_get_ancestor_thread_num_8_(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_get_ancestor_thread_num(uVar1);
  return;
}



/* FUNCTION omp_get_team_size_ @ 0002696c */

void omp_get_team_size_(undefined4 *param_1)

{
  omp_get_team_size(*param_1);
  return;
}



/* FUNCTION omp_get_team_size_8_ @ 00026974 */

void omp_get_team_size_8_(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_get_team_size(uVar1);
  return;
}



/* FUNCTION omp_get_active_level_ @ 000269a4 */

undefined4 omp_get_active_level_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 0x1c);
}



/* FUNCTION omp_in_final_ @ 000269a8 */

undefined1 omp_in_final_(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x30) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(iVar2 + 0x30) + 0x71);
  }
  return uVar1;
}



/* FUNCTION omp_get_cancellation_ @ 000269ac */

undefined1 omp_get_cancellation_(void)

{
  return DAT_000423bc;
}



/* FUNCTION omp_get_proc_bind_ @ 000269b0 */

undefined1 omp_get_proc_bind_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421e6;
  }
  return *(undefined1 *)(*(int *)(iVar1 + 0x30) + 0x5e);
}



/* FUNCTION omp_get_num_places_ @ 000269b4 */

undefined4 omp_get_num_places_(void)

{
  return DAT_00042460;
}



/* FUNCTION omp_get_place_num_procs_ @ 000269b8 */

void omp_get_place_num_procs_(undefined4 *param_1)

{
  omp_get_place_num_procs(*param_1);
  return;
}



/* FUNCTION omp_get_place_num_procs_8_ @ 000269c0 */

void omp_get_place_num_procs_8_(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_get_place_num_procs(uVar1);
  return;
}



/* FUNCTION omp_get_place_proc_ids_ @ 000269f0 */

void omp_get_place_proc_ids_(undefined4 *param_1)

{
  omp_get_place_proc_ids(*param_1);
  return;
}



/* FUNCTION omp_get_place_proc_ids_8_ @ 000269f8 */

void omp_get_place_proc_ids_8_(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  uVar1 = DAT_00042494;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  if ((int)((-1 - uVar3) - (uint)(0x80000000 < uVar2)) < 0 ==
      (SBORROW4(-1,uVar3) != SBORROW4(-1 - uVar3,(uint)(0x80000000 < uVar2)))) {
    uVar2 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar2) - uVar3) < 0 !=
           (SBORROW4(0,uVar3) != SBORROW4(-uVar3,(uint)(0x7fffffff < uVar2)))) {
    uVar2 = 0x7fffffff;
  }
  if ((-1 < (int)uVar2) && (uVar2 < DAT_00042460)) {
    uVar3 = DAT_00042494 * 8;
    iVar6 = *(int *)(DAT_0004243c + uVar2 * 4);
    if (uVar3 != 0) {
      uVar2 = 0;
      uVar4 = 0;
      do {
        puVar5 = param_2;
        if ((uVar2 >> 3 < uVar1) &&
           ((int)((*(uint *)(iVar6 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f) < 0)) {
          puVar5 = param_2 + 2;
          *param_2 = uVar2;
          param_2[1] = uVar4;
        }
        bVar7 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        uVar4 = uVar4 + bVar7;
        param_2 = puVar5;
      } while (uVar2 < uVar3);
    }
  }
  return;
}



/* FUNCTION omp_get_place_num_ @ 00026a30 */

int omp_get_place_num_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_0004243c == 0) {
    return -1;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x38) == 0) {
    FUN_000274f8();
    return *(int *)(iVar1 + 0x38) + -1;
  }
  return *(int *)(iVar1 + 0x38) + -1;
}



/* FUNCTION omp_get_partition_num_places_ @ 00026a34 */

undefined4 omp_get_partition_num_places_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_0004243c == 0) {
    return 0;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x38) == 0) {
    FUN_000274f8();
  }
  return *(undefined4 *)(iVar1 + 0x24);
}



/* FUNCTION omp_get_partition_place_nums_ @ 00026a38 */

void omp_get_partition_place_nums_(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_0004243c != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 0x38) == 0) {
      FUN_000274f8();
    }
    if (*(int *)(iVar2 + 0x24) != 0) {
      uVar1 = 0;
      do {
        *param_1 = *(int *)(iVar2 + 0x20) + uVar1;
        uVar1 = uVar1 + 1;
        param_1 = param_1 + 1;
      } while (uVar1 < *(uint *)(iVar2 + 0x24));
    }
  }
  return;
}



/* FUNCTION omp_get_partition_place_nums_8_ @ 00026a3c */

void omp_get_partition_place_nums_8_(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_0004243c != 0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar5 + 0x38) == 0) {
      FUN_000274f8();
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      uVar2 = *(int *)(iVar5 + 0x24) - 1;
      uVar4 = 0;
      uVar3 = *(uint *)(iVar5 + 0x20);
      bVar7 = 0xfffffffe < uVar3;
      uVar6 = uVar3 + 1;
      puVar1 = (uint *)(param_1 + -8);
      do {
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        bVar8 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + bVar8;
        puVar1 = puVar1 + 2;
      } while (uVar4 != (uint)bVar7 + (uint)CARRY4(uVar6,uVar2) || uVar3 != uVar6 + uVar2);
    }
  }
  return;
}



/* FUNCTION omp_set_default_device_ @ 00026aac */

void omp_set_default_device_(undefined4 *param_1)

{
  omp_set_default_device(*param_1);
  return;
}



/* FUNCTION omp_set_default_device_8_ @ 00026ab4 */

void omp_set_default_device_8_(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)((-1 - uVar2) - (uint)(0x80000000 < uVar1)) < 0 ==
      (SBORROW4(-1,uVar2) != SBORROW4(-1 - uVar2,(uint)(0x80000000 < uVar1)))) {
    uVar1 = 0x80000000;
  }
  else if ((int)(-(uint)(0x7fffffff < uVar1) - uVar2) < 0 !=
           (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x7fffffff < uVar1)))) {
    uVar1 = 0x7fffffff;
  }
  omp_set_default_device(uVar1);
  return;
}



/* FUNCTION omp_get_default_device_ @ 00026ae4 */

undefined4 omp_get_default_device_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    return DAT_000421dc;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x54);
}



/* FUNCTION omp_get_num_devices_ @ 00026ae8 */

undefined4 omp_get_num_devices_(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return DAT_000423cc;
}



/* FUNCTION omp_get_num_teams_ @ 00026aec */

undefined4 omp_get_num_teams_(void)

{
  return DAT_000423a8;
}



/* FUNCTION omp_get_team_num_ @ 00026af0 */

undefined4 omp_get_team_num_(void)

{
  return DAT_00042410;
}



/* FUNCTION omp_is_initial_device_ @ 00026af4 */

undefined4 omp_is_initial_device_(void)

{
  return 1;
}



/* FUNCTION omp_get_initial_device_ @ 00026af8 */

undefined4 omp_get_initial_device_(void)

{
  return 0xfffffffe;
}



/* FUNCTION omp_get_max_task_priority_ @ 00026afc */

undefined4 omp_get_max_task_priority_(void)

{
  return DAT_000423c0;
}



/* FUNCTION omp_set_affinity_format_ @ 00026b00 */

void omp_set_affinity_format_(void *param_1,size_t param_2)

{
  void *__dest;
  
  if (param_2 < DAT_00042450) {
    memcpy(DAT_00042234,param_1,param_2);
    *(undefined1 *)((int)DAT_00042234 + param_2) = 0;
    return;
  }
  if (DAT_00042450 == 0) {
    __dest = (void *)FUN_00019d80(param_2 + 1);
  }
  else {
    __dest = (void *)FUN_00019dbc(DAT_00042234,param_2 + 1);
  }
  DAT_00042234 = memcpy(__dest,param_1,param_2);
  DAT_00042450 = param_2 + 1;
  *(undefined1 *)((int)DAT_00042234 + param_2) = 0;
  return;
}



/* FUNCTION omp_get_affinity_format_ @ 00026b04 */

size_t omp_get_affinity_format_(void *param_1,uint param_2)

{
  char *__src;
  size_t __n;
  
  __src = DAT_00042234;
  __n = strlen(DAT_00042234);
  if (param_2 != 0) {
    if (param_2 <= __n) {
      memcpy(param_1,__src,param_2);
      return __n;
    }
    memcpy(param_1,__src,__n);
    memset((void *)((int)param_1 + __n),0x20,param_2 - __n);
  }
  return __n;
}



/* FUNCTION omp_display_affinity_ @ 00026b48 */

void omp_display_affinity_(void *param_1,uint param_2)

{
  pthread_t pVar1;
  uint uVar2;
  void *__ptr;
  undefined1 *__dest;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  if (param_2 == 0) {
    pVar1 = pthread_self();
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = FUN_0002e7c8(auStack_228,0x200,DAT_00042234,pVar1,iVar4 + 8,
                         *(undefined4 *)(iVar4 + 0x38));
    if (uVar2 < 0x200) {
      auStack_228[uVar2] = 10;
      FUN_0002e564(auStack_228,uVar2 + 1);
      return;
    }
    iVar5 = uVar2 + 1;
    __ptr = (void *)FUN_00019d80(iVar5);
    __dest = (undefined1 *)0x0;
    bVar6 = false;
    puVar3 = DAT_00042234;
  }
  else {
    __dest = auStack_328;
    if (param_2 < 0x100) {
      bVar6 = false;
    }
    else {
      __dest = (undefined1 *)FUN_00019d80(param_2 + 1);
      bVar6 = __dest != (undefined1 *)0x0;
    }
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    memcpy(__dest,param_1,param_2);
    __dest[param_2] = 0;
    pVar1 = pthread_self();
    uVar2 = FUN_0002e7c8(auStack_228,0x200,__dest,pVar1,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
    if (uVar2 < 0x200) {
      auStack_228[uVar2] = 10;
      FUN_0002e564(auStack_228,uVar2 + 1);
      goto LAB_00026c56;
    }
    iVar5 = uVar2 + 1;
    __ptr = (void *)FUN_00019d80(iVar5);
    puVar3 = __dest;
  }
  FUN_0002e7c8(auStack_228,0x200,puVar3,pVar1,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
  *(undefined1 *)((int)__ptr + uVar2) = 10;
  FUN_0002e564(__ptr,iVar5);
  free(__ptr);
LAB_00026c56:
  if (bVar6) {
    free(__dest);
  }
  return;
}



/* FUNCTION omp_capture_affinity_ @ 00026cbc */

uint omp_capture_affinity_(int param_1,void *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  pthread_t pVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_118 [260];
  
  uVar1 = DAT_00042234;
  if (param_4 == 0) {
    pVar2 = pthread_self();
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = FUN_0002e7c8(param_1,param_3,uVar1,pVar2,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
  }
  else if (param_4 < 0x100) {
    memcpy(auStack_118,param_2,param_4);
    auStack_118[param_4] = 0;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pVar2 = pthread_self();
    uVar3 = FUN_0002e7c8(param_1,param_3,auStack_118,pVar2,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
  }
  else {
    __dest = (void *)FUN_00019d80(param_4 + 1);
    memcpy(__dest,param_2,param_4);
    *(undefined1 *)((int)__dest + param_4) = 0;
    pVar2 = pthread_self();
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = FUN_0002e7c8(param_1,param_3,__dest,pVar2,iVar4 + 8,*(undefined4 *)(iVar4 + 0x38));
    if (__dest != (void *)0x0) {
      free(__dest);
    }
  }
  if (uVar3 < param_3) {
    memset((void *)(param_1 + uVar3),0x20,param_3 - uVar3);
    return uVar3;
  }
  return uVar3;
}



/* FUNCTION omp_pause_resource_ @ 00026dcc */

void omp_pause_resource_(undefined4 *param_1,undefined4 *param_2)

{
  omp_pause_resource(*param_1,*param_2);
  return;
}



/* FUNCTION omp_pause_resource_all_ @ 00026dd4 */

void omp_pause_resource_all_(undefined4 *param_1)

{
  omp_pause_resource_all(*param_1);
  return;
}



/* FUNCTION FUN_00026ddc @ 00026ddc */

void FUN_00026ddc(undefined4 param_1,int param_2)

{
  (*(code *)&LAB_00017b8c)(param_1,DAT_00042494,*(undefined4 *)(DAT_0004243c + param_2 * 4));
  return;
}



/* FUNCTION FUN_00026e00 @ 00026e00 */

undefined4 * FUN_00026e00(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined4 *puVar5;
  
  iVar1 = DAT_00042494;
  if (DAT_00042498 == 0) {
    if (param_2 != 0) {
      return (undefined4 *)0x0;
    }
    FUN_00019fb0("Could not get CPU affinity set");
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = malloc(param_1 * (DAT_00042494 + 4));
    if (puVar2 == (undefined4 *)0x0) {
      if (param_2 != 0) {
        return (undefined4 *)0x0;
      }
      FUN_00019fb0("Out of memory trying to allocate places list");
    }
    else if (param_1 != 0) {
      puVar3 = puVar2;
      puVar5 = puVar2 + param_1;
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + iVar1);
        puVar3 = puVar4;
      } while (puVar4 != puVar2 + param_1);
    }
  }
  return puVar2;
}



/* FUNCTION FUN_00026e6c @ 00026e6c */

void FUN_00026e6c(void *param_1)

{
  memset(param_1,0,DAT_00042494);
  return;
}



/* FUNCTION FUN_00026e7c @ 00026e7c */

undefined4 FUN_00026e7c(int param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint unaff_r6;
  uint uVar2;
  
  if (param_2 < DAT_00042494 << 3) {
    uVar2 = DAT_00042494 << 3;
    do {
      if (param_2 >> 3 < DAT_00042494) {
        unaff_r6 = *(uint *)(param_1 + (param_2 >> 5) * 4);
      }
      if (param_2 >> 3 < DAT_00042494) {
        *(uint *)(param_1 + (param_2 >> 5) * 4) = 1 << (param_2 & 0x1f) | unaff_r6;
      }
      param_3 = param_3 + -1;
      if (param_3 == 0) {
        return 1;
      }
      if ((int)param_4 < 0) {
        uVar1 = param_4 + param_2;
        if (param_2 < param_4 + param_2) {
LAB_00026edc:
          if (param_5 == '\0') {
            FUN_00019fb0("Logical CPU number %lu+%ld out of range",param_2,param_4);
            return 0;
          }
          return 0;
        }
      }
      else if (param_4 == 0) {
        uVar1 = param_2;
      }
      else {
        uVar1 = param_4 + param_2;
        if (CARRY4(param_4,param_2)) goto LAB_00026edc;
      }
      param_2 = uVar1;
    } while (param_2 < uVar2);
  }
  if (param_5 == '\0') {
    FUN_00019fb0("Logical CPU number %lu out of range",param_2);
    return 0;
  }
  return 0;
}



/* FUNCTION FUN_00026f24 @ 00026f24 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00026f24(int param_1,int param_2,uint param_3,int param_4,char *param_5,undefined1 param_6)

{
  char cVar1;
  FILE *__stream;
  __ssize_t _Var2;
  int *piVar3;
  char *__nptr;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  char *param3;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint param2;
  uint uVar10;
  bool bVar11;
  void *local_54;
  char *local_34;
  size_t sStack_30;
  char *local_2c [2];
  
  param2 = 0;
  local_34 = (char *)0x0;
  sStack_30 = 0;
  uVar7 = DAT_00042494 << 3;
  if (uVar7 == 0) {
    free((void *)0x0);
    return;
  }
  param3 = "core";
  if (param_2 != 3) {
    param3 = "thread";
  }
  do {
    if (param_3 <= DAT_00042460) break;
    if (param2 >> 3 < DAT_00042494) {
      uVar8 = param2 & 0x1f;
      uVar10 = param2 >> 5;
      if ((int)((*(uint *)(param_4 + uVar10 * 4) >> uVar8) << 0x1f) < 0) {
        sprintf(param_5 + 0x1b,"%lu/topology/%s_siblings_list",param2,param3);
        __stream = fopen(param_5,"r");
        if (__stream == (FILE *)0x0) {
          if (param2 >> 3 < DAT_00042494) {
            *(uint *)(param_4 + uVar10 * 4) = *(uint *)(param_4 + uVar10 * 4) & ~(1 << uVar8);
          }
        }
        else {
          _Var2 = __getdelim(&local_34,&sStack_30,10,__stream);
          if (0 < _Var2) {
            local_2c[0] = local_34;
            local_54 = *(void **)(DAT_0004243c + DAT_00042460 * 4);
            if (param_2 == param_1) {
              memset(local_54,0,DAT_00042494);
              if (*local_2c[0] != '\0' && *local_2c[0] != '\n') goto LAB_0002702c;
LAB_000271a8:
              if ((DAT_00042494 <= param2 >> 3) ||
                 (uVar9 = *(uint *)(param_4 + uVar10 * 4), -1 < (int)((uVar9 >> uVar8) << 0x1f))) {
                DAT_00042460 = DAT_00042460 + 1;
                goto LAB_0002711e;
              }
            }
            else {
              if (!(*local_34 == '\n' || *local_34 == '\0')) {
LAB_0002702c:
                __nptr = local_2c[0];
                piVar3 = __errno_location();
                do {
                  *piVar3 = 0;
                  uVar4 = strtoul(__nptr,local_2c,10);
                  if (*piVar3 != 0) break;
                  if (*local_2c[0] == '-') {
                    uVar6 = strtoul(local_2c[0] + 1,local_2c,10);
                    bVar11 = uVar4 == uVar6;
                    if (uVar4 <= uVar6) {
                      bVar11 = *piVar3 == 0;
                    }
                    if (!bVar11) break;
                  }
                  else {
                    uVar6 = uVar4;
                  }
                  do {
                    if (uVar4 >> 3 < DAT_00042494) {
                      uVar9 = uVar4 >> 5;
                      if ((int)((*(uint *)(param_4 + uVar9 * 4) >> (uVar4 & 0x1f)) << 0x1f) < 0) {
                        if (param_1 < param_2 && param_2 == 3) {
                          FUN_00026f24(param_1,2,param_3,param_4,param_5,param_6);
                        }
                        else {
                          if (param_1 == 1) {
                            local_54 = *(void **)(DAT_0004243c + DAT_00042460 * 4);
                            memset(local_54,0,DAT_00042494);
                          }
                          iVar5 = FUN_00026e7c(local_54,uVar4,1,0,1);
                          if (iVar5 != 0) {
                            if (uVar4 >> 3 < DAT_00042494) {
                              *(uint *)(param_4 + uVar9 * 4) =
                                   *(uint *)(param_4 + uVar9 * 4) & ~(1 << (uVar4 & 0x1f));
                            }
                            if (param_1 == 1) {
                              DAT_00042460 = DAT_00042460 + 1;
                            }
                          }
                        }
                      }
                    }
                    uVar4 = uVar4 + 1;
                  } while (uVar4 <= uVar6);
                  cVar1 = *local_2c[0];
                  if (cVar1 == ',') {
                    cVar1 = local_2c[0][1];
                    local_2c[0] = local_2c[0] + 1;
                  }
                  __nptr = local_2c[0];
                } while (cVar1 != '\0' && cVar1 != '\n');
                if (param_2 == param_1) goto LAB_000271a8;
              }
LAB_0002711e:
              if (DAT_00042494 <= param2 >> 3) goto LAB_00026fcc;
              uVar9 = *(uint *)(param_4 + uVar10 * 4);
            }
            *(uint *)(param_4 + uVar10 * 4) = uVar9 & ~(1 << uVar8);
          }
LAB_00026fcc:
          fclose(__stream);
        }
      }
    }
    param2 = param2 + 1;
  } while (uVar7 != param2);
  free(local_34);
  return;
}



/* FUNCTION FUN_00027210 @ 00027210 */

undefined4 FUN_00027210(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (DAT_00042494 << 3 <= param_2) {
    FUN_00019fb0("Logical CPU number %lu out of range");
    return 0;
  }
  if (param_2 >> 3 < DAT_00042494) {
    uVar1 = *(uint *)(param_1 + (param_2 >> 5) * 4);
    if ((int)((uVar1 >> (param_2 & 0x1f)) << 0x1f) < 0) {
      *(uint *)(param_1 + (param_2 >> 5) * 4) = uVar1 & ~(1 << (param_2 & 0x1f));
      return 1;
    }
  }
  FUN_00019fb0("Logical CPU %lu to be removed is not in the set",param_2,param_1,param_2,param_4);
  return 0;
}



/* FUNCTION FUN_00027270 @ 00027270 */

undefined4 FUN_00027270(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = DAT_00042494 * 8;
  memset(param_1,0,DAT_00042494);
  uVar1 = 0;
  if (uVar3 != 0) {
    do {
      if ((uVar1 >> 3 < DAT_00042494) &&
         ((int)((*(uint *)(param_2 + (uVar1 >> 5) * 4) >> (uVar1 & 0x1f)) << 0x1f) < 0)) {
        if ((int)param_3 < 0) {
          if (uVar1 < param_3 + uVar1) {
LAB_000272ee:
            FUN_00019fb0("Logical CPU number %lu+%ld out of range",uVar1,param_3,DAT_00042494,
                         param_4);
            return 0;
          }
LAB_000272aa:
          uVar2 = param_3 + uVar1;
          if (DAT_00042494 <= param_3 + uVar1 >> 3) goto LAB_000272c4;
        }
        else {
          if (param_3 != 0) {
            if (uVar3 <= param_3 + uVar1 || CARRY4(param_3,uVar1)) goto LAB_000272ee;
            goto LAB_000272aa;
          }
          uVar2 = uVar1;
        }
        *(uint *)((int)param_1 + (uVar2 >> 5) * 4) =
             1 << (uVar2 & 0x1f) | *(uint *)((int)param_1 + (uVar2 >> 5) * 4);
      }
LAB_000272c4:
      uVar1 = uVar1 + 1;
    } while (uVar3 != uVar1);
  }
  return 1;
}



/* FUNCTION FUN_00027310 @ 00027310 */

bool FUN_00027310(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = memcmp(param_1,param_2,DAT_00042494);
  return iVar1 == 0;
}



/* FUNCTION FUN_00027328 @ 00027328 */

undefined4 FUN_00027328(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  
  if (DAT_00042460 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    do {
      uVar8 = DAT_00042494 >> 2;
      puVar2 = *(uint **)(DAT_0004243c + uVar5 * 4);
      if (uVar8 != 0) {
        puVar7 = (uint *)(DAT_00042498 + -4);
        puVar3 = puVar2;
        do {
          puVar7 = puVar7 + 1;
          puVar4 = puVar3 + 1;
          *puVar3 = *puVar3 & *puVar7;
          puVar3 = puVar4;
        } while (puVar2 + uVar8 != puVar4);
      }
      iVar1 = FUN_00025b20(DAT_00042494);
      if (iVar1 != 0) {
        *(undefined4 *)(DAT_0004243c + uVar6 * 4) = *(undefined4 *)(DAT_0004243c + uVar5 * 4);
        uVar6 = uVar6 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00042460);
    if (uVar6 != 0) {
      if (DAT_00042460 <= uVar6) {
        return 1;
      }
      if (param_1 == 0) {
        FUN_00019fb0("Number of places reduced from %ld to %ld because some places didn\'t contain any usable logical CPUs"
                     ,DAT_00042460,uVar6);
      }
      DAT_00042460 = uVar6;
      return 1;
    }
  }
  if (param_1 == 0) {
    FUN_00019fb0("None of the places contain usable logical CPUs");
    return 0;
  }
  return 0;
}



/* FUNCTION FUN_00027408 @ 00027408 */

undefined4 FUN_00027408(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int aiStack_80 [2];
  undefined1 auStack_78 [4];
  void *local_74;
  char local_70 [76];
  
  if ((DAT_00042498 != (void *)0x0) && (uVar2 = FUN_00025b20(DAT_00042494), uVar2 <= param_2)) {
    param_2 = uVar2;
  }
  DAT_0004243c = (void *)FUN_00026e00(param_2,param_3);
  DAT_00042460 = 0;
  uVar4 = 0;
  if (DAT_0004243c != (void *)0x0) {
    builtin_strncpy(local_70,"/sys/devices/system/cpu/cpu",0x1c);
    iVar1 = -(DAT_00042494 + 7 & 0xfffffff8);
    local_74 = DAT_0004243c;
    pvVar3 = memcpy(auStack_78 + iVar1,DAT_00042498,DAT_00042494);
    *(int *)((int)aiStack_80 + iVar1 + 4) = param_3;
    *(char **)((int)aiStack_80 + iVar1) = local_70;
    FUN_00026f24(param_1,3,param_2,pvVar3);
    uVar4 = 1;
    if (DAT_00042460 == 0) {
      if (param_3 == 0) {
        FUN_00019fb0("Error reading core/socket topology");
      }
      free(DAT_0004243c);
      DAT_0004243c = (void *)0x0;
      return 0;
    }
  }
  return uVar4;
}



/* FUNCTION FUN_000274f8 @ 000274f8 */

void FUN_000274f8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  pthread_t __th;
  undefined4 in_r3;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((DAT_0004243c != (undefined4 *)0x0) ||
     (iVar3 = FUN_00027408(1,0xffffffff,1,in_r3,in_r3), iVar3 != 0)) {
    puVar1 = DAT_0004243c;
    __th = pthread_self();
    pthread_setaffinity_np(__th,DAT_00042494,(cpu_set_t *)*puVar1);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar3 + 0x38) = 1;
    uVar2 = DAT_00042460;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
  }
  return;
}



/* FUNCTION FUN_0002756c @ 0002756c */

void FUN_0002756c(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = DAT_00042494 * 8;
  if (iVar4 != 0) {
    bVar1 = false;
    uVar3 = 0;
    uVar2 = 0;
    while( true ) {
      if ((uVar2 >> 3 < DAT_00042494) &&
         ((int)((*(uint *)(param_1 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f) < 0)) {
        if (uVar3 == 0) {
          if (bVar1) {
            fputc(0x2c,stderr);
          }
          bVar1 = true;
          fprintf(stderr,"%lu",uVar2);
        }
        uVar3 = uVar3 + 1;
      }
      else if (uVar3 < 2) {
        uVar3 = 0;
      }
      else {
        fprintf(stderr,":%lu",uVar3);
        uVar3 = 0;
      }
      if (iVar4 == uVar2 + 1) break;
      uVar2 = uVar2 + 1;
    }
    if (1 < uVar3) {
      fprintf(stderr,":%lu",uVar3);
      return;
    }
  }
  return;
}



/* FUNCTION omp_get_place_num_procs @ 0002764c */

undefined4 omp_get_place_num_procs(uint param_1)

{
  undefined4 uVar1;
  
  if (((int)param_1 < 0) || (DAT_00042460 <= param_1)) {
    return 0;
  }
  uVar1 = FUN_00025b20(DAT_00042494,*(undefined4 *)(DAT_0004243c + param_1 * 4));
  return uVar1;
}



/* FUNCTION omp_get_place_proc_ids @ 00027680 */

void omp_get_place_proc_ids(uint param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = DAT_00042494;
  if (((int)param_1 < 0) || (DAT_00042460 <= param_1)) {
    return;
  }
  uVar4 = DAT_00042494 * 8;
  iVar5 = *(int *)(DAT_0004243c + param_1 * 4);
  if (uVar4 != 0) {
    uVar3 = 0;
    do {
      puVar2 = param_2;
      if ((uVar3 >> 3 < uVar1) &&
         ((int)((*(uint *)(iVar5 + (uVar3 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f) < 0)) {
        puVar2 = param_2 + 1;
        *param_2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      param_2 = puVar2;
    } while (uVar4 != uVar3);
  }
  return;
}



/* FUNCTION FUN_0002774c @ 0002774c */

void FUN_0002774c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  char *__s;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint local_48;
  int local_44;
  char local_38 [20];
  
  if (((int)param_4 < 0) || (DAT_00042460 <= param_4)) {
    local_44 = DAT_00042498;
    if (DAT_00042498 == 0) {
      if (DAT_000421f0 < 2) {
        local_38[0] = '0';
        local_38[1] = '\0';
      }
      else {
        sprintf(local_38,"0-%lu",DAT_000421f0 - 1);
      }
      sVar2 = strlen(local_38);
      FUN_0002e650(param_1,param_2,param_3,local_38,sVar2);
      return;
    }
  }
  else {
    local_44 = *(int *)(DAT_0004243c + param_4 * 4);
  }
  bVar1 = false;
  uVar3 = 0;
  uVar4 = DAT_00042494 * 8;
  local_48 = uVar4;
  do {
    if (((uVar4 == uVar3) || (DAT_00042494 <= uVar3 >> 3)) ||
       (-1 < (int)((*(uint *)(local_44 + (uVar3 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f))) {
      if (bVar1) {
        if (local_48 + 1 != uVar3) {
          bVar1 = false;
          sprintf(local_38,"-%lu",uVar3 - 1);
          goto LAB_000277ce;
        }
        bVar1 = false;
      }
    }
    else if (!bVar1) {
      bVar1 = true;
      __s = local_38;
      if (uVar4 != local_48) {
        __s = local_38 + 1;
        local_38[0] = 0x2c;
      }
      sprintf(__s,"%lu",uVar3);
      local_48 = uVar3;
LAB_000277ce:
      sVar2 = strlen(local_38);
      FUN_0002e650(param_1,param_2,param_3,local_38,sVar2);
    }
    bVar5 = uVar4 == uVar3;
    uVar3 = uVar3 + 1;
    if (bVar5) {
      return;
    }
  } while( true );
}



/* FUNCTION FUN_00027888 @ 00027888 */

int FUN_00027888(int param_1,int param_2,uint param_3,int param_4,uint *param_5,uint *param_6,
                uint *param_7,int param_8,int param_9,int param_10,int param_11)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  
  if (param_4 == 1) {
    __n = (size_t)((ulonglong)param_3 * (ulonglong)*param_5);
    if ((((int)((ulonglong)param_3 * (ulonglong)*param_5 >> 0x20) == 0) &&
        (iVar6 = (int)((ulonglong)param_3 * (ulonglong)*param_6),
        (int)((ulonglong)param_3 * (ulonglong)*param_6 >> 0x20) == 0)) &&
       (iVar8 = (int)((ulonglong)param_3 * (ulonglong)*param_7),
       (int)((ulonglong)param_3 * (ulonglong)*param_7 >> 0x20) == 0)) {
      if (param_10 == 0 && param_11 == 0) {
        memcpy((void *)(param_1 + iVar6),(void *)(param_2 + iVar8),__n);
        return 0;
      }
      if (param_11 == 0) {
        iVar6 = (**(code **)(param_10 + 0x40))
                          (*(undefined4 *)(param_10 + 8),param_1 + iVar6,param_2 + iVar8,__n);
      }
      else if (param_10 == 0) {
        iVar6 = (**(code **)(param_11 + 0x3c))
                          (*(undefined4 *)(param_11 + 8),param_1 + iVar6,param_2 + iVar8,__n);
      }
      else {
        if (param_10 != param_11) {
          return 0x16;
        }
        iVar6 = (**(code **)(param_10 + 0x44))
                          (*(undefined4 *)(param_10 + 8),param_1 + iVar6,param_2 + iVar8,__n);
      }
      if (iVar6 != 0) {
        return 0;
      }
    }
  }
  else if (param_4 < 2) {
    uVar4 = param_3;
    uVar5 = param_3;
LAB_000278f2:
    if (((int)((ulonglong)uVar4 * (ulonglong)*param_6 >> 0x20) == 0) &&
       ((int)((ulonglong)uVar5 * (ulonglong)*param_7 >> 0x20) == 0)) {
      if (*param_5 == 0) {
        return 0;
      }
      uVar7 = 0;
      iVar6 = param_2 + (int)((ulonglong)uVar5 * (ulonglong)*param_7);
      iVar8 = param_1 + (int)((ulonglong)uVar4 * (ulonglong)*param_6);
      do {
        uVar7 = uVar7 + 1;
        iVar3 = FUN_00027888(iVar8,iVar6,param_3,param_4 + -1,param_5 + 1,param_6 + 1,param_7 + 1,
                             param_8 + 4,param_9 + 4,param_10,param_11);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar6 = iVar6 + uVar5;
        iVar8 = iVar8 + uVar4;
      } while (uVar7 < *param_5);
      return 0;
    }
  }
  else {
    lVar2 = (ulonglong)param_3 * (ulonglong)*(uint *)(param_8 + 4);
    uVar4 = (uint)lVar2;
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) &&
       (lVar2 = (ulonglong)param_3 * (ulonglong)*(uint *)(param_9 + 4), uVar5 = (uint)lVar2,
       (int)((ulonglong)lVar2 >> 0x20) == 0)) {
      puVar10 = (uint *)(param_9 + 4);
      puVar9 = (uint *)(param_8 + 4);
      iVar6 = 1;
      do {
        iVar6 = iVar6 + 1;
        if (param_4 == iVar6) {
          goto LAB_000278f2;
        }
        puVar9 = puVar9 + 1;
        uVar1 = (ulonglong)uVar4;
        uVar4 = (uint)(uVar1 * *puVar9);
        if ((int)(uVar1 * *puVar9 >> 0x20) != 0) {
          return 0x16;
        }
        puVar10 = puVar10 + 1;
        uVar1 = (ulonglong)uVar5;
        uVar5 = (uint)(uVar1 * *puVar10);
      } while ((int)(uVar1 * *puVar10 >> 0x20) == 0);
    }
  }
  return 0x16;
}



/* FUNCTION FUN_00027a64 @ 00027a64 */

void FUN_00027a64(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION FUN_00027a80 @ 00027a80 */

void FUN_00027a80(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = DAT_0004243c;
  puVar18 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *puVar18;
  uVar7 = puVar18[1];
  uVar11 = puVar18[2];
  uVar14 = puVar18[3];
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = puVar18[4];
  uVar8 = puVar18[5];
  uVar12 = puVar18[6];
  uVar15 = puVar18[7];
  uVar5 = puVar18[8];
  uVar9 = puVar18[9];
  uVar13 = puVar18[10];
  uVar16 = puVar18[0xb];
  uVar6 = puVar18[0xc];
  uVar10 = puVar18[0xd];
  uVar17 = puVar18[0xf];
  uVar19 = puVar18[0xe];
  *puVar18 = 0;
  puVar18[1] = uVar1;
  puVar18[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar18[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar18[4] = 0;
  puVar18[5] = uVar1;
  puVar18[6] = 0;
  puVar18[7] = uVar1;
  puVar18[8] = 0;
  puVar18[9] = uVar1;
  puVar18[10] = 0;
  puVar18[0xb] = uVar1;
  puVar18[0xc] = 0;
  puVar18[0xd] = uVar1;
  puVar18[0xe] = 0;
  puVar18[0xf] = uVar1;
  uVar1 = DAT_00042460;
  if (iVar2 != 0) {
    puVar18[0xe] = uVar19;
    puVar18[9] = uVar1;
  }
  (*param_1)(param_2);
  FUN_0002514c(puVar18);
  *puVar18 = uVar3;
  puVar18[1] = uVar7;
  puVar18[2] = uVar11;
  puVar18[3] = uVar14;
  puVar18[4] = uVar4;
  puVar18[5] = uVar8;
  puVar18[6] = uVar12;
  puVar18[7] = uVar15;
  puVar18[8] = uVar5;
  puVar18[9] = uVar9;
  puVar18[10] = uVar13;
  puVar18[0xb] = uVar16;
  puVar18[0xc] = uVar6;
  puVar18[0xd] = uVar10;
  puVar18[0xe] = uVar19;
  puVar18[0xf] = uVar17;
  return;
}



/* FUNCTION FUN_00027b6c @ 00027b6c */

void FUN_00027b6c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("error in freeing device memory block at %p",param_2);
  }
  return;
}



/* FUNCTION FUN_00027b94 @ 00027b94 */

void FUN_00027b94(void *param_1)

{
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_00027b6c(*(undefined4 *)((int)param_1 + 0x1c),*(undefined4 *)((int)param_1 + 0x10));
  }
  free(*(void **)((int)param_1 + 4));
  free(param_1);
  return;
}



/* FUNCTION FUN_00027bb8 @ 00027bb8 */

void FUN_00027bb8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if (0 < DAT_000423c8) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar2 = DAT_000423d0 + iVar4;
      piVar3 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar6 = *piVar3 == 0;
        if (!bVar6) goto LAB_00027bf8;
        bVar6 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar6);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_00027bf8:
      if (!bVar6) {
        FUN_000258e4(piVar3);
      }
      if (*(int *)(iVar2 + 0x5c) == 1) {
        iVar1 = (**(code **)(iVar2 + 0x24))(*(undefined4 *)(iVar2 + 8));
        *(undefined4 *)(iVar2 + 0x5c) = 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = 0;
        if (iVar2 < 0) {
          FUN_00025a80(piVar3);
        }
        if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("device finalization failed");
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar6 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar6);
        *piVar3 = 0;
        if (iVar2 < 0) {
          FUN_00025a80(piVar3);
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xa0;
    } while (iVar5 < DAT_000423c8);
  }
  return;
}



/* FUNCTION FUN_00027c84 @ 00027c84 */

void FUN_00027c84(int param_1,int param_2,void *param_3,size_t param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_5 != (int *)0x0) {
    piVar1 = (int *)param_5[2];
    uVar5 = param_2 - *(int *)(param_5[1] + 8);
    if ((uVar5 < (uint)piVar1[param_5[3] * 2 + -1]) && (iVar4 = param_5[3] + -1, -1 < iVar4)) {
      iVar2 = 0;
      do {
        iVar3 = iVar4 + iVar2 >> 1;
        if (uVar5 < (uint)piVar1[iVar3 * 2 + 1]) {
          if ((uint)piVar1[iVar3 * 2] <= uVar5) {
            if ((uint)piVar1[iVar3 * 2 + 1] < uVar5 + param_4) {
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("internal libgomp cbuf error");
            }
            memcpy((void *)(*param_5 + (uVar5 - *piVar1)),param_3,param_4);
            return;
          }
          iVar4 = iVar3 + -1;
        }
        else {
          iVar2 = iVar3 + 1;
        }
      } while (iVar2 <= iVar4);
    }
  }
  iVar4 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
  if (iVar4 == 0) {
    FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",param_3,
                 (int)param_3 + param_4,"dev",param_2,param_2 + param_4);
  }
  return;
}



/* FUNCTION FUN_00027d50 @ 00027d50 */

void FUN_00027d50(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_3c;
  int local_38;
  int local_30 [4];
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (param_2 == 0) {
    local_3c = param_2;
    local_30[0] = param_2;
    FUN_00027c84(iVar2,*(int *)(param_1 + 8) + param_3,local_30,4,param_5);
    return;
  }
  iVar3 = iVar2 + 0x54;
  local_3c = param_2 + param_4;
  local_38 = local_3c + 1;
  piVar1 = (int *)FUN_0002b7e8(iVar3,&local_3c);
  local_38 = local_38 + -1;
  if (piVar1 == (int *)0x0) {
    local_3c = local_3c + -1;
    piVar1 = (int *)FUN_0002b7e8(iVar3,&local_3c);
    local_3c = local_3c + 1;
    if ((piVar1 == (int *)0x0) &&
       (piVar1 = (int *)FUN_0002b7e8(iVar3,&local_3c), piVar1 == (int *)0x0)) {
      FUN_00027a64(iVar2 + 0x58);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Pointer target of array section wasn\'t mapped");
    }
  }
  local_3c = local_3c - *piVar1;
  local_30[0] = (piVar1[3] - param_4) + local_3c + *(int *)(piVar1[2] + 8);
  FUN_00027c84(iVar2,*(int *)(param_1 + 8) + param_3,local_30,4,param_5);
  return;
}



/* FUNCTION FUN_00027e10 @ 00027e10 */

void FUN_00027e10(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(param_1 + 0x58);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped",*param_3,
               *param_4,*param_2,param_2[1]);
}



/* FUNCTION FUN_00027e50 @ 00027e50 */

undefined4 FUN_00027e50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_2c;
  int local_28;
  
  piVar4 = (int *)(param_1 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == 0;
    if (!bVar5) goto LAB_00027e72;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_00027e72:
  if (!bVar5) {
    FUN_000258e4(piVar4);
  }
  if (*(int *)(param_1 + 0x5c) == 2) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
    if (-1 < iVar1) {
      return 0;
    }
    FUN_00025a80(piVar4);
    uVar2 = 0;
  }
  else {
    local_28 = param_2 + 1;
    local_2c = param_2;
    iVar1 = FUN_0002b7e8(param_1 + 0x54,&local_2c);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
    if (iVar3 < 0) {
      FUN_00025a80(piVar4);
    }
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}



/* FUNCTION FUN_00027ee0 @ 00027ee0 */

void FUN_00027ee0(int param_1,uint param_2,int param_3,int param_4,int param_5,char param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  ushort uVar10;
  bool bVar11;
  uint local_44;
  uint local_40;
  
  if (param_6 == '\0') {
    uVar4 = 7;
  }
  else {
    uVar4 = 0xff;
  }
  if (param_2 != 0 && param_1 != 0) {
    piVar5 = (int *)(param_1 + 0x58);
    do {
      ExclusiveAccess(piVar5);
      bVar11 = *piVar5 == 0;
      if (!bVar11) goto LAB_00027f26;
      bVar11 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar11);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_00027f26:
    if (!bVar11) {
      FUN_000258e4(piVar5);
    }
    if (*(int *)(param_1 + 0x5c) == 2) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 0;
    }
    else {
      piVar9 = (int *)(param_4 + -4);
      uVar8 = 0;
      do {
        piVar9 = piVar9 + 1;
        if (*piVar9 != 0) {
          local_44 = *(uint *)(param_3 + uVar8 * 4);
          local_40 = *piVar9 + local_44;
          puVar2 = (uint *)FUN_0002b7e8(param_1 + 0x54,&local_44);
          uVar1 = local_44;
          if (puVar2 != (uint *)0x0) {
            if (param_6 == '\0') {
              uVar10 = (ushort)*(byte *)(param_5 + uVar8);
            }
            else {
              uVar10 = *(ushort *)(param_5 + uVar8 * 2);
            }
            if ((local_44 < *puVar2) || (puVar2[1] < local_40)) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar5);
                iVar6 = *piVar5;
                bVar11 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar11);
              *piVar5 = 0;
              if (iVar6 < 0) {
                FUN_00025a80(piVar5);
              }
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Trying to update [%p..%p) object when only [%p..%p) is mapped",local_44,
                           local_40,*puVar2,puVar2[1]);
            }
            iVar7 = local_40 - local_44;
            iVar6 = (puVar2[3] + local_44 + *(int *)(puVar2[2] + 8)) - *puVar2;
            if (((uVar4 & uVar10 & 0xd) == 1) &&
               (iVar3 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 8),iVar6,local_44),
               iVar3 == 0)) {
              FUN_00027a64(piVar5);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",uVar1
                           ,uVar1 + iVar7,"dev",iVar6,iVar6 + iVar7);
            }
            if (((uVar4 & uVar10 & 0xe) == 2) &&
               (iVar3 = (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 8),uVar1,iVar6),
               iVar3 == 0)) {
              FUN_00027a64(piVar5);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","dev",iVar6,
                           iVar6 + iVar7,"host",uVar1,uVar1 + iVar7);
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_2);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar11 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar11);
      *piVar5 = 0;
    }
    if (iVar6 < 0) {
      FUN_00025a80(piVar5);
    }
  }
  return;
}



/* FUNCTION FUN_000280d8 @ 000280d8 */

void FUN_000280d8(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  void *local_2c [2];
  
  iVar14 = param_3[2];
  iVar9 = param_3[3] - iVar14;
  iVar11 = *param_3;
  iVar7 = param_3[1] - iVar11;
  iVar6 = (iVar9 >> 2) - (iVar9 >> 0x1f) >> 1;
  local_2c[0] = (void *)0x0;
  iVar8 = iVar7 >> 2;
  iVar13 = iVar8 + iVar6;
  iVar2 = (**(code **)(param_1 + 0x2c))(*(undefined4 *)(param_1 + 8),param_2,param_4,local_2c);
  if (iVar13 != iVar2) {
    FUN_00027a64(param_1 + 0x58);
    if (param_5 != '\0') {
      FUN_00027a64(&DAT_000423d4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Cannot map target functions or variables (expected %u, have %u)",iVar13,iVar2);
  }
  puVar3 = (undefined4 *)FUN_00019d80(0x20);
  piVar4 = (int *)FUN_00019d80(iVar13 * 0x24);
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = param_1;
  *puVar3 = 0xffffffff;
  puVar3[1] = piVar4;
  if (0 < iVar7) {
    piVar12 = (int *)(iVar11 + -4);
    iVar2 = 0;
    piVar10 = piVar4;
    do {
      piVar12 = piVar12 + 1;
      iVar11 = *piVar12;
      piVar10[2] = (int)puVar3;
      *piVar10 = iVar11;
      piVar10[1] = iVar11 + 1;
      iVar11 = *(int *)((int)local_2c[0] + iVar2 * 8);
      iVar2 = iVar2 + 1;
      piVar10[6] = 0;
      piVar10[7] = 0;
      piVar10[8] = 0;
      piVar10[3] = iVar11;
      piVar10[4] = -1;
      FUN_0002b734(param_1 + 0x54,piVar10);
      piVar10 = piVar10 + 9;
    } while (iVar2 < iVar8);
    iVar2 = iVar8 * 0x24;
    if (iVar7 < 1) {
      iVar2 = 0x24;
    }
    piVar4 = (int *)((int)piVar4 + iVar2);
  }
  if (4 < iVar9) {
    iVar2 = 0;
    iVar8 = iVar8 << 3;
    do {
      uVar5 = *(uint *)(iVar14 + 4 + iVar2 * 8);
      if (uVar5 != *(int *)((int)local_2c[0] + iVar8 + 4) - *(int *)((int)local_2c[0] + iVar8)) {
        DataMemoryBarrier(0x1b);
        piVar4 = (int *)(param_1 + 0x58);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = 0;
        if (iVar6 < 0) {
          FUN_00025a80();
        }
        iVar6 = DAT_000423d4;
        if (param_5 != '\0') {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0x423d4);
            bVar1 = (bool)hasExclusiveAccess(0x423d4);
          } while (!bVar1);
          DAT_000423d4 = 0;
          if (iVar6 < 0) {
            FUN_00025a80();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Cannot map target variables (size mismatch)");
      }
      iVar7 = *(int *)(iVar14 + iVar2 * 8);
      piVar4[3] = *(int *)((int)local_2c[0] + iVar8);
      piVar4[1] = (uVar5 & 0x7fffffff) + iVar7;
      piVar4[2] = (int)puVar3;
      iVar2 = iVar2 + 1;
      if ((int)uVar5 < 0) {
        iVar9 = -2;
      }
      else {
        iVar9 = -1;
      }
      *piVar4 = iVar7;
      piVar4[6] = 0;
      piVar4[7] = 0;
      iVar8 = iVar8 + 8;
      piVar4[8] = 0;
      piVar4[4] = iVar9;
      FUN_0002b734(param_1 + 0x54,piVar4);
      piVar4 = piVar4 + 9;
    } while (iVar2 < iVar6);
  }
  free(local_2c[0]);
  return;
}



/* FUNCTION FUN_000282d0 @ 000282d0 */

void FUN_000282d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_44;
  int local_40;
  
  piVar4 = (int *)(param_1 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar14 = *piVar4 == 0;
    if (!bVar14) goto LAB_000282f8;
    bVar14 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar14);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar14 = true;
LAB_000282f8:
  if (!bVar14) {
    FUN_000258e4(piVar4);
  }
  if (*(int *)(param_1 + 0x5c) == 2) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar8 = *piVar4;
      bVar14 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar14);
    *piVar4 = 0;
  }
  else {
    if (param_2 != 0) {
      piVar9 = (int *)(param_4 + -4);
      piVar10 = (int *)(param_3 + -4);
      iVar8 = 0;
      puVar11 = (undefined2 *)(param_5 + -2);
      iVar12 = param_1 + 0x54;
LAB_00028324:
      puVar11 = puVar11 + 1;
      bVar1 = (byte)*puVar11;
      switch(bVar1) {
      case 2:
      case 7:
      case 0xf:
      case 0x12:
      case 0x17:
      case 0x1f:
        goto switchD_00028332_caseD_2;
      default:
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar8 = *piVar4;
          bVar14 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar14);
        *piVar4 = 0;
        if (iVar8 < 0) {
          FUN_00025a80(piVar4);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("GOMP_target_enter_exit_data unhandled kind 0x%.2x",bVar1);
      }
    }
LAB_000283c2:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar8 = *piVar4;
      bVar14 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar14);
    *piVar4 = 0;
  }
  if (iVar8 < 0) {
    FUN_00025a80(piVar4);
  }
  return;
switchD_00028332_caseD_2:
  piVar10 = piVar10 + 1;
  local_44 = *piVar10;
  piVar9 = piVar9 + 1;
  local_40 = *piVar9 + local_44;
  if (((bVar1 & 0xef) == 0xf) && (local_44 == local_40)) {
    local_40 = local_44 + 1;
    piVar3 = (int *)FUN_0002b7e8(iVar12,&local_44);
    local_40 = local_40 + -1;
  }
  else {
    piVar3 = (int *)FUN_0002b7e8(iVar12,&local_44);
  }
  iVar2 = local_44;
  if (piVar3 == (int *)0x0) goto LAB_000283ba;
  iVar5 = piVar3[4];
  if (iVar5 - 1U < 0xfffffffd || iVar5 == -2) {
    piVar3[4] = iVar5 - 1U;
    if (bVar1 != 7 && bVar1 != 0x1f) {
LAB_000283ea:
      if (bVar1 != 2) goto LAB_000283b0;
      if (piVar3[4] != 0) goto LAB_000283ba;
    }
    else {
LAB_000283a6:
      piVar3[4] = 0;
      if (bVar1 != 2) goto LAB_000283b0;
    }
LAB_000283f4:
    iVar13 = local_40 - local_44;
    iVar6 = (piVar3[3] + local_44 + *(int *)(piVar3[2] + 8)) - *piVar3;
    iVar5 = (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 8),local_44,iVar6,iVar13);
    if (iVar5 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar8 = *piVar4;
        bVar14 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar14);
      *piVar4 = 0;
      if (iVar8 < 0) {
        FUN_00025a80(piVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","dev",iVar6,
                   iVar6 + iVar13,"host",iVar2,iVar2 + iVar13);
    }
  }
  else {
    if (bVar1 != 7 && bVar1 != 0x1f) goto LAB_000283ea;
    if (iVar5 != -1) goto LAB_000283a6;
    if (bVar1 == 2) goto LAB_000283ba;
LAB_000283b0:
    if (bVar1 == 0x12) goto LAB_000283f4;
  }
  if (piVar3[4] == 0) {
    FUN_0002b798(iVar12,piVar3);
    if (piVar3[6] != 0) {
      FUN_0002b734(iVar12);
    }
    uVar7 = *(uint *)piVar3[2];
    if (uVar7 < 2) {
      FUN_00027b94();
    }
    else {
      *(uint *)piVar3[2] = uVar7 - 1;
    }
  }
LAB_000283ba:
  iVar8 = iVar8 + 1;
  if (param_2 == iVar8) goto LAB_000283c2;
  goto LAB_00028324;
}



/* FUNCTION FUN_00028510 @ 00028510 */

void FUN_00028510(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint local_44;
  uint local_40 [7];
  
  iVar13 = *(int *)(param_1 + 0x1c);
  puVar11 = &local_44;
  iVar12 = iVar13 + 0x54;
  local_44 = *(uint *)(param_5 + param_4 * 4);
  local_40[0] = local_44 + *(int *)(param_6 + param_4 * 4);
  puVar4 = (uint *)FUN_0002b7e8(iVar12,puVar11);
  uVar1 = *(ushort *)(param_7 + param_4 * 2);
  uVar14 = (uint)uVar1;
  if ((puVar4 != (uint *)0x0) && (uVar5 = puVar4[2], uVar5 == param_2[2])) {
    uVar8 = *puVar4;
    uVar9 = puVar4[3];
    if (uVar8 - *param_2 != uVar9 - param_2[3]) goto LAB_0002855c;
    param_1 = param_1 + param_4 * 0x10;
    bVar2 = (uVar14 & 0xe) == 2;
    *(bool *)(param_1 + 0x25) = (uVar14 & 0xff) - 0x12 < 2;
    *(bool *)(param_1 + 0x24) = bVar2;
    *(uint *)(param_1 + 0x28) = local_44 - uVar8;
    iVar12 = local_40[0] - local_44;
    *(uint **)(param_1 + 0x20) = puVar4;
    *(int *)(param_1 + 0x2c) = iVar12;
    if (((local_44 < uVar8 || local_44 < uVar8 && bVar2) || (uVar14 & 0xff) >> 7 != 0) ||
       (puVar4[1] < local_40[0])) {
      FUN_00027e10(iVar13,puVar4,puVar11,local_40);
      goto LAB_000287dc;
    }
    if ((uVar14 & 0xfd) != 0x11) goto LAB_00028620;
    iVar10 = *(int *)(uVar5 + 8);
    iVar6 = uVar9 + local_44;
LAB_0002874a:
    FUN_00027c84(iVar13,(iVar6 + iVar10) - uVar8,local_44,iVar12,param_8);
LAB_00028620:
    if (puVar4[4] != 0xffffffff) {
      puVar4[4] = puVar4[4] + 1;
    }
    return;
  }
LAB_0002855c:
  if (*(int *)(param_6 + param_4 * 4) != 0) goto LAB_00028772;
  if (*(uint *)(param_5 + (param_3 + 0x3fffffff) * 4) < local_44) {
    local_44 = local_44 - 1;
    puVar4 = (uint *)FUN_0002b7e8(iVar12,puVar11);
    local_44 = local_44 + 1;
    if ((puVar4 != (uint *)0x0) && (uVar5 = puVar4[2], uVar5 == param_2[2])) {
      uVar8 = *puVar4;
      uVar9 = puVar4[3];
      if (uVar8 - *param_2 == uVar9 - param_2[3]) {
        param_1 = param_1 + param_4 * 0x10;
        bVar2 = (uVar14 & 0xe) == 2;
        *(bool *)(param_1 + 0x25) = (uVar14 & 0xff) - 0x12 < 2;
        *(bool *)(param_1 + 0x24) = bVar2;
        *(uint *)(param_1 + 0x28) = local_44 - uVar8;
        iVar12 = local_40[0] - local_44;
        *(uint **)(param_1 + 0x20) = puVar4;
        *(int *)(param_1 + 0x2c) = iVar12;
        if (((local_44 < uVar8 || local_44 < uVar8 && bVar2) || (uVar14 & 0xff) >> 7 != 0) ||
           (puVar4[1] < local_40[0])) {
LAB_000287dc:
          piVar7 = (int *)(iVar13 + 0x58);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar12 = *piVar7;
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = 0;
          if (iVar12 < 0) {
            FUN_00025a80();
          }
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped",
                       local_44,local_40[0],*puVar4,puVar4[1]);
        }
        if ((uVar14 & 0xfd) != 0x11) goto LAB_00028620;
        iVar10 = *(int *)(uVar5 + 8);
        iVar6 = local_44 + uVar9;
        goto LAB_0002874a;
      }
    }
  }
  local_40[0] = local_40[0] + 1;
  puVar4 = (uint *)FUN_0002b7e8(iVar12,puVar11);
  local_40[0] = local_40[0] - 1;
  if ((puVar4 != (uint *)0x0) && (uVar5 = puVar4[2], uVar5 == param_2[2])) {
    uVar8 = *puVar4;
    uVar9 = puVar4[3];
    if (uVar8 - *param_2 == uVar9 - param_2[3]) {
      param_1 = param_1 + param_4 * 0x10;
      bVar3 = (byte)uVar1;
      *(uint **)(param_1 + 0x20) = puVar4;
      *(bool *)(param_1 + 0x25) = bVar3 - 0x12 < 2;
      if (uVar8 <= local_44) {
        puVar11 = (uint *)0x0;
      }
      *(bool *)(param_1 + 0x24) = (uVar14 & 0xe) == 2;
      if (local_44 < uVar8) {
        puVar11 = (uint *)0x1;
      }
      *(uint *)(param_1 + 0x28) = local_44 - uVar8;
      *(uint *)(param_1 + 0x2c) = local_40[0] - local_44;
      if ((puVar11 != (uint *)0x0 || (char)bVar3 < '\0') || (puVar4[1] < local_40[0])) {
        piVar7 = (int *)(iVar13 + 0x58);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar12 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = 0;
        if (iVar12 < 0) {
          FUN_00025a80();
        }
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped",
                     local_44,local_40[0],*puVar4,puVar4[1]);
      }
      if ((bVar3 & 0xfd) == 0x11) {
        FUN_00027c84(iVar13,(uVar9 + local_44 + *(int *)(uVar5 + 8)) - uVar8,local_44,
                     local_40[0] - local_44,param_8);
      }
      goto LAB_00028620;
    }
  }
LAB_00028772:
  piVar7 = (int *)(iVar13 + 0x58);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar7);
    iVar12 = *piVar7;
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = 0;
  if (iVar12 < 0) {
    FUN_00025a80();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("Trying to map into device [%p..%p) structure element when other mapped elements from the same structure weren\'t mapped together with it"
               ,local_44,local_40[0]);
}



/* FUNCTION FUN_0002881c @ 0002881c */

void FUN_0002881c(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return;
}



/* FUNCTION FUN_00028834 @ 00028834 */

undefined4 FUN_00028834(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return DAT_000423cc;
}



/* FUNCTION FUN_00028854 @ 00028854 */

uint * FUN_00028854(uint param_1,uint *param_2,uint *param_3,void **param_4,int *param_5,
                   uint param_6,byte param_7,int param_8)

{
  void **ppvVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  uint *puVar24;
  uint uVar25;
  bool bVar26;
  undefined1 local_c8 [16];
  int iStack_b8;
  int *local_b4 [2];
  uint local_ac;
  int local_a8;
  int *local_a4;
  int *local_a0;
  uint *local_9c;
  uint local_98;
  uint *local_94;
  uint *local_90;
  uint local_8c;
  uint *local_88;
  int local_84;
  uint *local_80;
  uint local_7c;
  void **local_78;
  int local_74;
  uint *local_70;
  uint local_6c;
  uint *local_68;
  uint *local_64;
  uint local_5c;
  void *local_58;
  uint *local_54;
  int *local_50;
  int local_4c;
  uint *local_48;
  uint local_44;
  uint local_40;
  undefined1 *local_38 [5];
  
  puVar23 = local_c8;
  local_64 = (uint *)(uint)param_7;
  if (local_64 == (uint *)0x0) {
    local_8c = 3;
    local_6c = 7;
  }
  else {
    local_8c = 8;
    local_6c = 0xff;
  }
  local_7c = param_1;
  local_78 = param_4;
  puVar2 = (uint *)FUN_00019d80((int)((int)param_2 + 2) * 0x10);
  puVar2[6] = (uint)param_2;
  puVar2[7] = param_1;
  *puVar2 = (uint)(param_8 != 3);
  if (param_2 == (uint *)0x0) {
    puVar2[2] = 0;
    puVar2[3] = 0;
    return puVar2;
  }
  local_4c = -1;
  local_ac = (uint)(param_8 == 1);
  uVar8 = local_ac;
  if ((uint *)0x1 < param_2) {
    uVar8 = 1;
  }
  local_50 = (int *)0x0;
  local_48 = (uint *)0x0;
  local_58 = (void *)0x0;
  if (uVar8 != 0) {
    iVar9 = -((int)param_2 * 8 + 8);
    puVar23 = local_c8 + iVar9;
    puVar24 = (uint *)(local_c8 + iVar9);
    local_50 = (int *)(local_c8 + iVar9 + 0x10);
    if (param_8 == 1) {
      local_80 = (uint *)0x10;
      *local_50 = 0;
      local_48 = (uint *)(uint)(param_2 < (uint *)0x2);
      if (param_2 >= (uint *)0x2) {
        local_48 = (uint *)0x2;
      }
      local_4c = param_8;
      local_90 = (uint *)((int)param_2 << 2);
      *(uint **)((int)local_b4 + iVar9) = local_90;
      goto LAB_000288dc;
    }
    local_4c = 0;
  }
  local_90 = (uint *)0x0;
  local_80 = (uint *)&DAT_00000004;
  puVar24 = (uint *)puVar23;
LAB_000288dc:
  local_a0 = (int *)(local_7c + 0x58);
  do {
    ExclusiveAccess(local_a0);
    bVar26 = *local_a0 == 0;
    if (!bVar26) goto LAB_000288fa;
    bVar26 = (bool)hasExclusiveAccess(local_a0);
  } while (!bVar26);
  *local_a0 = 1;
  DataMemoryBarrier(0x1b);
  bVar26 = true;
LAB_000288fa:
  if (!bVar26) goto LAB_00029a0a;
LAB_000288fe:
  if (*(int *)(local_7c + 0x5c) == 2) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_a0);
      iVar9 = *local_a0;
      bVar26 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar26);
    *local_a0 = 0;
    if (iVar9 < 0) {
      FUN_00025a80(local_a0);
    }
    free(puVar2);
    return (uint *)0x0;
  }
  local_98 = 0;
  local_84 = 0;
  puVar17 = (uint *)0x40005;
  local_74 = local_7c + 0x54;
  local_88 = local_90;
  puVar12 = (uint *)0x0;
  local_70 = param_2;
  local_68 = param_3;
  do {
    if (local_64 == (uint *)0x0) {
      uVar8 = (uint)*(byte *)(param_6 + (int)puVar12);
    }
    else {
      uVar8 = (uint)*(ushort *)(param_6 + (int)puVar12 * 2);
    }
    uVar11 = local_68[(int)puVar12];
    if ((uVar11 == 0) || (uVar21 = local_6c & uVar8, uVar21 == 0xd)) {
      uVar8 = 0xffffffff;
LAB_00028b0c:
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      puVar2[(int)puVar12 * 4 + 10] = uVar8;
LAB_00028b14:
      puVar3 = (uint *)((int)puVar12 + 1);
    }
    else if (uVar21 == 0xe) {
      local_40 = uVar11 + 1;
      local_44 = uVar11;
      piVar5 = (int *)FUN_0002b7e8(local_74,&local_44);
      local_40 = local_40 - 1;
      if (piVar5 == (int *)0x0) {
        local_44 = local_44 - 1;
        piVar5 = (int *)FUN_0002b7e8(local_74,&local_44);
        local_44 = local_44 + 1;
        if ((piVar5 == (int *)0x0) &&
           (piVar5 = (int *)FUN_0002b7e8(local_74,&local_44), piVar5 == (int *)0x0)) {
          FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("use_device_ptr pointer wasn\'t mapped");
        }
      }
      iVar9 = piVar5[3];
      iVar13 = *(int *)(piVar5[2] + 8);
      local_44 = local_44 - *piVar5;
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      puVar3 = (uint *)((int)puVar12 + 1);
      local_68[(int)puVar12] = iVar9 + iVar13 + local_44;
      puVar2[(int)puVar12 * 4 + 10] = 0xffffffff;
    }
    else if (uVar21 == 0x1c) {
      local_94 = puVar2 + (int)puVar12 * 4;
      local_a4 = (int *)param_5[(int)puVar12];
      puVar3 = (uint *)((int)puVar12 + 1);
      puVar6 = (uint *)((int)local_a4 + (int)puVar12);
      iVar9 = param_5[(int)puVar6];
      local_40 = local_68[(int)puVar6];
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      local_40 = local_40 + iVar9;
      local_94[10] = 0xfffffffd;
      local_9c = local_68 + (int)puVar12;
      local_44 = uVar11;
      iVar9 = FUN_0002b7e8(local_74,&local_44);
      puVar12 = local_68;
      if (iVar9 == 0) {
        local_84 = local_84 + (int)local_a4;
        puVar15 = (uint *)(1 << ((int)uVar8 >> (local_8c & 0xff) & 0xffU));
        if (local_80 < puVar15) {
          local_80 = puVar15;
        }
        local_88 = (uint *)((local_40 - local_44) +
                           (-(int)puVar15 &
                           (uint)((undefined1 *)((int)local_88 + ((local_44 - 1) - local_9c[1])) +
                                 (int)puVar15)));
        if (puVar3 <= puVar6) {
          iVar13 = (int)local_88 - local_40;
          local_a4 = local_50;
          local_9c = local_48;
          puVar15 = local_94;
          iVar9 = local_4c;
          local_94 = (uint *)0x0;
LAB_00028e3c:
          puVar15[0xc] = 0;
          puVar19 = local_94;
          iVar16 = iVar9;
          if (local_64 == (uint *)0x0) goto LAB_00028f04;
LAB_00028e46:
          uVar8 = (uint)*(ushort *)(param_6 + (int)puVar3 * 2);
          puVar10 = puVar15;
          puVar20 = puVar3;
          do {
            uVar8 = local_6c & uVar8;
            if (0x12 < uVar8) {
              if (uVar8 == 0x80) goto LAB_00028ef0;
LAB_00028e5c:
              iVar18 = param_5[(int)puVar20];
              if (0x7fff < iVar18 - 1U) goto LAB_00028ef0;
              uVar8 = local_68[(int)puVar20] + iVar13;
              if (iVar16 != 0) {
                if (-1 < iVar16) {
                  local_b4[0] = local_50 + (iVar16 + 0x1fffffff) * 2;
                  if (uVar8 < (uint)local_b4[0][1]) {
                    iVar16 = -1;
                    local_94 = (uint *)0x1;
                  }
                  else {
                    if (local_b4[0][1] + 0x1000U <= uVar8) {
                      if (local_9c == (uint *)0x1) {
                        iVar16 = iVar16 + -1;
                      }
                      goto LAB_00028eaa;
                    }
                    local_b4[0][1] = uVar8 + iVar18;
                    local_9c = (uint *)((int)local_9c + 1);
                    puVar19 = (uint *)0x1;
                  }
                }
                goto LAB_00028ef0;
              }
LAB_00028eaa:
              puVar3 = (uint *)((int)puVar20 + 1);
              puVar19 = (uint *)0x1;
              puVar15 = puVar10 + 4;
              local_50[iVar16 * 2] = uVar8;
              iVar9 = iVar16 + 1;
              local_50[iVar16 * 2 + 1] = uVar8 + iVar18;
              local_9c = (uint *)0x1;
              local_94 = (uint *)0x1;
              iVar16 = iVar9;
              if (puVar3 <= puVar6) goto LAB_00028e3c;
LAB_00028ed0:
              puVar3 = (uint *)((int)puVar20 + 1);
              if (local_94 != (uint *)0x0) {
                local_4c = iVar16;
              }
              local_b4[1] = (int *)puVar2;
              local_a8 = iVar13;
              local_68 = puVar12;
              if (puVar19 != (uint *)0x0) {
                local_48 = local_9c;
              }
              goto LAB_00028a36;
            }
            if ((1 << (uVar8 & 0xff) & (uint)puVar17) == 0) goto LAB_00028e5c;
LAB_00028ef0:
            puVar3 = (uint *)((int)puVar20 + 1);
            puVar15 = puVar10 + 4;
            if (puVar6 < puVar3) goto LAB_00028ed0;
            puVar10[0x10] = 0;
            if (local_64 != (uint *)0x0) goto LAB_00028e46;
LAB_00028f04:
            uVar8 = (uint)*(byte *)(param_6 + (int)puVar3);
            puVar10 = puVar15;
            puVar20 = puVar3;
          } while( true );
        }
        local_68 = puVar12;
      }
      else {
        local_68 = puVar12;
        if (puVar3 <= puVar6) {
          puVar15 = puVar3;
          local_94 = puVar17;
          do {
            puVar24[3] = 0;
            puVar24[1] = (uint)param_5;
            puVar19 = (uint *)((int)puVar15 + 1);
            puVar24[2] = param_6;
            *puVar24 = (uint)puVar12;
            FUN_00028510(puVar2,iVar9,puVar3,puVar15);
            puVar15 = puVar19;
          } while (puVar19 <= puVar6);
          puVar17 = local_94;
          puVar3 = puVar19;
          local_68 = puVar12;
        }
      }
    }
    else {
      if (uVar21 == 0x1d) {
        uVar8 = 0xfffffffe;
        local_98 = 1;
        goto LAB_00028b0c;
      }
      if (uVar21 == 4) {
        local_40 = uVar11 + 4;
LAB_00028b28:
        local_44 = uVar11;
        puVar3 = (uint *)FUN_0002b7e8(local_74,&local_44);
        if (puVar3 != (uint *)0x0) goto LAB_000289b2;
      }
      else {
        iVar9 = param_5[(int)puVar12];
        local_40 = uVar11 + iVar9;
        if (uVar21 == 0xc) {
          puVar3 = (uint *)(1 << ((int)uVar8 >> (local_8c & 0xff) & 0xffU));
          uVar8 = -(int)puVar3 & (uint)((undefined1 *)((int)local_88 + -1) + (int)puVar3);
          puVar6 = local_80;
          if (local_80 < puVar3) {
            puVar6 = puVar3;
          }
          puVar2[(int)((int)puVar12 + 2) * 4] = 0;
          if (iVar9 - 1U < 0x8000) {
            if (local_4c == 0) {
              iVar13 = 1;
              iVar16 = 0;
LAB_00029396:
              local_50[iVar16 * 2] = uVar8;
              local_50[iVar16 * 2 + 1] = iVar9 + uVar8;
              local_48 = (uint *)0x1;
              local_4c = iVar13;
            }
            else if (-1 < local_4c) {
              if (uVar8 < (uint)local_50[(local_4c + 0x1fffffff) * 2 + 1]) {
                local_4c = -1;
              }
              else {
                if (local_50[(local_4c + 0x1fffffff) * 2 + 1] + 0x1000U <= uVar8) {
                  if (local_48 == (uint *)0x1) {
                    iVar16 = local_4c + -1;
                    iVar13 = local_4c;
                  }
                  else {
                    iVar13 = local_4c + 1;
                    iVar16 = local_4c;
                  }
                  goto LAB_00029396;
                }
                local_50[(local_4c + 0x1fffffff) * 2 + 1] = iVar9 + uVar8;
                local_48 = (uint *)((int)local_48 + 1);
              }
            }
          }
          local_88 = (uint *)(iVar9 + uVar8);
          local_98 = 1;
          puVar3 = (uint *)((int)puVar12 + 1);
          local_80 = puVar6;
          local_44 = uVar11;
          goto LAB_00028a36;
        }
        if (uVar21 != 0xf) goto LAB_00028b28;
        if (uVar11 == local_40) {
          local_40 = uVar11 + 1;
          local_44 = uVar11;
          puVar3 = (uint *)FUN_0002b7e8(local_74,&local_44);
          local_40 = local_40 - 1;
        }
        else {
          local_44 = uVar11;
          puVar3 = (uint *)FUN_0002b7e8(local_74,&local_44);
        }
        if (puVar3 == (uint *)0x0) {
          puVar2[(int)puVar12 * 4 + 8] = 0;
          puVar2[(int)puVar12 * 4 + 10] = 0xfffffffe;
          puVar3 = (uint *)((int)puVar12 + 1);
          goto LAB_00028a36;
        }
LAB_000289b2:
        uVar11 = local_44;
        uVar4 = puVar3[4];
        if (uVar4 != 0xfffffffe) {
          uVar8 = *puVar3;
          *(bool *)(puVar2 + (int)puVar12 * 4 + 9) = (uVar21 & 0xe) == 2;
          *(bool *)((int)puVar2 + (int)puVar12 * 0x10 + 0x25) = uVar21 - 0x12 < 2;
          puVar2[(int)puVar12 * 4 + 8] = (uint)puVar3;
          puVar2[(int)puVar12 * 4 + 10] = local_44 - uVar8;
          uVar25 = local_40 - local_44;
          puVar2[(int)puVar12 * 4 + 0xb] = uVar25;
          if ((local_44 < uVar8 || uVar21 >> 7 != 0) || (puVar3[1] < local_40)) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_a0);
              iVar9 = *local_a0;
              bVar26 = (bool)hasExclusiveAccess(local_a0);
            } while (!bVar26);
            *local_a0 = 0;
            if (iVar9 < 0) {
              FUN_00025a80(local_a0);
            }
            uVar11 = local_40;
            uVar8 = local_44;
            uVar21 = *puVar3;
            *puVar24 = puVar3[1];
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("Trying to map into device [%p..%p) object when [%p..%p) is already mapped"
                         ,uVar8,uVar11,uVar21);
          }
          if (((byte)uVar21 & 0xfd) == 0x11) {
            iVar9 = *(int *)(puVar3[2] + 8);
            iVar13 = local_44 + puVar3[3];
            *puVar24 = 0;
            FUN_00027c84(local_7c,(iVar9 + iVar13) - uVar8,uVar11,uVar25);
            uVar4 = puVar3[4];
          }
          if (uVar4 == 0xffffffff) goto LAB_00028b14;
          puVar3[4] = uVar4 + 1;
          puVar3 = (uint *)((int)puVar12 + 1);
          goto LAB_00028a36;
        }
      }
      puVar6 = (uint *)(1 << ((int)uVar8 >> (local_8c & 0xff) & 0xffU));
      iVar9 = local_84 + 1;
      puVar3 = local_80;
      if (local_80 < puVar6) {
        puVar3 = puVar6;
      }
      uVar8 = -(int)puVar6 & (uint)((undefined1 *)((int)local_88 + -1) + (int)puVar6);
      puVar2[(int)((int)puVar12 + 2) * 4] = 0;
      if (0x12 < uVar21) {
        if (uVar21 != 0x80) goto LAB_00028b82;
LAB_00028c14:
        local_88 = (uint *)((local_40 - local_44) + uVar8);
        goto LAB_00028bba;
      }
      if ((1 << (uVar21 & 0xff) & (uint)puVar17) != 0) goto LAB_00028c14;
LAB_00028b82:
      iVar13 = local_40 - local_44;
      if (iVar13 - 1U < 0x8000) {
        if (local_4c == 0) {
          iVar16 = 1;
          iVar18 = 0;
LAB_00028ba4:
          local_50[iVar18 * 2] = uVar8;
          local_50[iVar18 * 2 + 1] = (int)(iVar13 + uVar8);
          local_48 = (uint *)0x1;
          local_88 = (uint *)(iVar13 + uVar8);
          local_4c = iVar16;
        }
        else {
          if (local_4c < 0) goto LAB_00028d4e;
          if (uVar8 < (uint)local_50[(local_4c + 0x1fffffff) * 2 + 1]) {
            local_88 = (uint *)(iVar13 + uVar8);
            local_4c = -1;
          }
          else {
            if (local_50[(local_4c + 0x1fffffff) * 2 + 1] + 0x1000U <= uVar8) {
              if (local_48 == (uint *)0x1) {
                iVar18 = local_4c + -1;
                iVar16 = local_4c;
              }
              else {
                iVar16 = local_4c + 1;
                iVar18 = local_4c;
              }
              goto LAB_00028ba4;
            }
            local_50[(local_4c + 0x1fffffff) * 2 + 1] = (int)(iVar13 + uVar8);
            local_88 = (uint *)(iVar13 + uVar8);
            local_48 = (uint *)((int)local_48 + 1);
          }
        }
      }
      else {
LAB_00028d4e:
        local_88 = (uint *)(iVar13 + uVar8);
      }
LAB_00028bba:
      local_84 = iVar9;
      local_80 = puVar3;
      if (uVar21 != 5) goto LAB_00028b14;
      puVar3 = (uint *)((int)puVar12 + 1);
      if (local_70 <= puVar3) break;
      puVar12 = puVar2 + (int)puVar12 * 4;
      do {
        if (local_64 == (uint *)0x0) {
          uVar8 = (uint)*(byte *)(param_6 + (int)puVar3);
        }
        else {
          uVar8 = (uint)*(ushort *)(param_6 + (int)puVar3 * 2);
        }
        if ((((uVar8 & local_6c) != 4) || (local_68[(int)puVar3] < local_44)) ||
           (local_40 < local_68[(int)puVar3] + 4)) break;
        puVar3 = (uint *)((int)puVar3 + 1);
        puVar12[0xc] = 0;
        puVar12 = puVar12 + 4;
      } while (puVar3 < local_70);
    }
LAB_00028a36:
    puVar12 = puVar3;
  } while (puVar3 < local_70);
  puVar17 = local_68;
  param_3 = local_70;
  if (local_78 != (void **)0x0) {
    if (local_70 != (uint *)0x1) {
      FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("unexpected aggregation");
    }
    uVar8 = local_98;
    if (local_84 != 0) {
      uVar8 = 1;
    }
    puVar12 = *local_78;
    iVar9 = *param_5;
    puVar2[1] = 0;
    puVar2[4] = (uint)puVar12;
    puVar2[2] = (uint)puVar12;
    puVar2[3] = (uint)(iVar9 + (int)puVar12);
    if (uVar8 != 0) goto LAB_00028fce;
    if (param_8 == 1) {
LAB_000293fe:
      local_78 = (void **)0x0;
LAB_00029400:
      uVar8 = local_7c;
      local_64 = puVar17 + -1;
      puVar3 = puVar2;
      puVar6 = (uint *)0x1;
      local_68 = puVar17;
      while( true ) {
        uVar11 = puVar3[8];
        if (uVar11 == 0) {
          uVar11 = puVar3[10];
          if (uVar11 == 0xffffffff) {
            iVar9 = (int)puVar6 * 4 + -4;
            local_38[0] = (undefined1 *)local_64[(int)puVar6];
          }
          else if (uVar11 == 0xfffffffe) {
            iVar9 = (int)puVar6 * 4 + -4;
            local_38[0] = (undefined1 *)0x0;
          }
          else if (uVar11 == 0xfffffffd) {
            iVar9 = (int)puVar6 * 4 + -4;
            local_6c = local_68[(int)puVar6];
            local_38[0] = (undefined1 *)
                          (((puVar3[0xe] + local_64[(int)puVar6] + *(int *)(puVar3[0xc] + 0xc)) -
                           local_6c) + *(int *)(*(int *)(puVar3[0xc] + 8) + 8));
          }
          else {
            local_38[0] = (undefined1 *)(uVar11 + (int)puVar12);
            iVar9 = (int)puVar6 * 4 + -4;
          }
        }
        else {
          iVar9 = (int)puVar6 * 4 + -4;
          local_38[0] = (undefined1 *)
                        (*(int *)(uVar11 + 0xc) + puVar3[10] + *(int *)(*(int *)(uVar11 + 8) + 8));
        }
        puVar3 = puVar3 + 4;
        *puVar24 = (uint)local_78;
        FUN_00027c84(uVar8,(undefined1 *)(iVar9 + (int)puVar12),local_38,4);
        if (param_3 <= puVar6) break;
        puVar12 = (uint *)puVar2[2];
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_000291b8:
      uVar8 = local_7c;
      if (local_78 != (void **)0x0) {
        if (0 < local_4c) {
          iVar9 = 0;
          do {
            iVar13 = local_50[iVar9 * 2];
            uVar11 = puVar2[2] + iVar13;
            iVar18 = local_50[iVar9 * 2 + 1] - iVar13;
            iVar16 = (int)local_58 + (iVar13 - *local_50);
            iVar13 = (**(code **)(uVar8 + 0x40))(*(undefined4 *)(uVar8 + 8),uVar11,iVar16,iVar18);
            if (iVar13 == 0) {
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(local_a0);
                iVar9 = *local_a0;
                bVar26 = (bool)hasExclusiveAccess(local_a0);
              } while (!bVar26);
              *local_a0 = 0;
              if (iVar9 < 0) {
                FUN_00025a80(local_a0);
              }
              *puVar24 = (uint)"dev";
              puVar24[2] = uVar11 + iVar18;
              puVar24[1] = uVar11;
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",
                           iVar16,iVar16 + iVar18);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < local_4c);
        }
        free(local_58);
        local_58 = (void *)0x0;
      }
    }
LAB_00028a90:
    if ((param_8 == 3) && (*puVar2 == 0)) {
      free(puVar2);
      puVar2 = (uint *)0x0;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_a0);
      iVar9 = *local_a0;
      bVar26 = (bool)hasExclusiveAccess(local_a0);
    } while (!bVar26);
    *local_a0 = 0;
    if (iVar9 < 0) {
      FUN_00025a80(local_a0);
      return puVar2;
    }
    return puVar2;
  }
  bVar26 = local_84 == 0;
  if (local_ac == 0 && bVar26) {
    puVar2[4] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[1] = 0;
    if (local_98 == 0) goto LAB_00028a90;
LAB_00028fd6:
    local_78 = (void **)0x0;
    puVar12 = (uint *)0x0;
  }
  else {
    uVar8 = (**(code **)(local_7c + 0x34))
                      (*(undefined4 *)(local_7c + 8),
                       (undefined1 *)((int)local_80 + (int)local_88) + -1);
    puVar2[4] = uVar8;
    if (uVar8 == 0) {
      FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("device memory allocation fail");
    }
    puVar12 = (uint *)(-(int)local_80 & (uint)((int)local_80 + (uVar8 - 1)));
    puVar2[3] = (uint)((int)local_88 + (int)puVar12);
    puVar2[2] = (uint)puVar12;
    if (local_48 == (uint *)0x1) {
      local_4c = local_4c + -1;
    }
    if (local_4c < 1) {
      puVar2[1] = 0;
      if (local_98 == 0 && bVar26) goto LAB_00029400;
LAB_00028fce:
      if (local_84 == 0) goto LAB_00028fd6;
      local_78 = (void **)0x0;
    }
    else {
      local_68 = puVar12;
      local_58 = malloc(local_50[local_4c * 2 + -1] - *local_50);
      puVar12 = local_68;
      if (local_58 == (void *)0x0) {
        puVar2[1] = 0;
        if ((bVar26) && (local_98 == 0)) goto LAB_000293fe;
        goto LAB_00028fce;
      }
      puVar2[1] = 0;
      local_54 = puVar2;
      if (local_98 == 0 && bVar26) {
        local_78 = &local_58;
        goto LAB_00029400;
      }
      if (local_84 == 0) {
        local_78 = &local_58;
        puVar12 = (uint *)0x0;
        goto LAB_00028fdc;
      }
      local_78 = &local_58;
    }
    puVar12 = (uint *)FUN_00019d80(local_84 * 0x24);
    puVar2[1] = (uint)puVar12;
  }
LAB_00028fdc:
  local_70 = puVar17;
  puVar17 = (uint *)0x0;
  local_98 = 0;
  local_88 = (uint *)0xffffffff;
  local_94 = (uint *)0x0;
LAB_00028ffa:
  puVar3 = puVar2 + (int)puVar17 * 4;
  if (puVar3[8] != 0) {
switchD_00029040_caseD_d:
    puVar6 = (uint *)((int)puVar17 + 1);
    goto LAB_00028ff4;
  }
  if (local_64 == (uint *)0x0) {
    local_68 = (uint *)(uint)*(byte *)(param_6 + (int)puVar17);
  }
  else {
    local_68 = (uint *)(uint)*(ushort *)(param_6 + (int)puVar17 * 2);
  }
  uVar8 = local_70[(int)puVar17];
  if (uVar8 == 0) goto switchD_00029040_caseD_d;
  uVar11 = local_6c & (uint)local_68;
  switch(uVar11) {
  case 0xc:
    iVar13 = 1 << ((int)local_68 >> (local_8c & 0xff) & 0xffU);
    iVar9 = param_5[(int)puVar17];
    uVar11 = puVar2[2];
    uVar21 = -iVar13 & (uint)((int)local_90 + iVar13 + -1);
    puVar2[(int)puVar17 * 4 + 10] = uVar21;
    local_90 = (uint *)(uVar21 + iVar9);
    *puVar24 = (uint)local_78;
    FUN_00027c84(local_7c,uVar11 + uVar21,uVar8);
    puVar6 = (uint *)((int)puVar17 + 1);
    break;
  case 0xd:
  case 0xe:
  case 0xf:
    goto switchD_00029040_caseD_d;
  default:
    *puVar12 = uVar8;
    if (uVar11 == 4) {
      uVar8 = uVar8 + 4;
    }
    else {
      uVar8 = param_5[(int)puVar17] + uVar8;
    }
    puVar12[1] = uVar8;
    local_84 = (int)puVar17 * 0x10;
    local_80 = (uint *)FUN_0002b7e8(local_74,puVar12);
    if (local_80 == (uint *)0x0) {
      puVar12[6] = 0;
LAB_000294c8:
      puVar3[8] = (uint)puVar12;
      puVar12[2] = (uint)puVar2;
      if (local_88 == (uint *)0xffffffff) {
        iVar9 = 1 << ((int)local_68 >> (local_8c & 0xff) & 0xffU);
        uVar8 = -iVar9 & (uint)((int)local_90 + iVar9 + -1);
        iVar9 = puVar12[1] - *puVar12;
        local_90 = (uint *)(iVar9 + uVar8);
        puVar12[3] = uVar8;
      }
      else {
        if (puVar17 == local_88) {
          local_88 = (uint *)0xffffffff;
        }
        puVar12[3] = (int)local_94 + (*puVar12 - local_98);
        iVar9 = puVar12[1] - *puVar12;
      }
      *(bool *)(puVar3 + 9) = (uVar11 & 0xe) == 2;
      *(bool *)((int)puVar3 + 0x25) = (uVar11 & 0xfffffffe) == 0x12;
      uVar8 = *puVar2;
      *(int *)((int)puVar2 + local_84 + 0x2c) = iVar9;
      *(undefined4 *)((int)puVar2 + local_84 + 0x28) = 0;
      puVar12[4] = 1;
      puVar12[5] = 0;
      *puVar2 = uVar8 + 1;
      puVar12[7] = 0;
      puVar12[8] = 0;
      FUN_0002b734(local_74,puVar12);
      uVar8 = local_7c;
      if (0x13 < uVar11) {
        switch(uVar11) {
        case 0x80:
        case 0x82:
          goto switchD_0002955a_caseD_0;
        case 0x81:
        case 0x83:
          goto switchD_0002955a_caseD_1;
        default:
          goto switchD_0002955a_caseD_7;
        }
      }
      switch(uVar11) {
      case 0:
      case 2:
      case 0x12:
        break;
      case 1:
      case 3:
      case 0x11:
      case 0x13:
switchD_0002955a_caseD_1:
        uVar21 = *puVar12;
        uVar4 = puVar12[1];
        uVar25 = puVar2[2];
        uVar11 = puVar12[3];
        *puVar24 = (uint)local_78;
        FUN_00027c84(uVar8,uVar11 + uVar25,uVar21,uVar4 - uVar21);
        break;
      case 4:
        uVar8 = puVar12[3];
        iVar9 = param_5[(int)puVar17];
        uVar7 = *(undefined4 *)*puVar12;
        *puVar24 = (uint)local_78;
        FUN_00027d50(puVar2,uVar7,uVar8,iVar9);
        break;
      case 5:
        uVar4 = puVar2[2];
        uVar11 = *puVar12;
        uVar21 = puVar12[1];
        uVar25 = puVar12[3];
        *puVar24 = (uint)local_78;
        puVar6 = (uint *)((int)puVar17 + 1);
        FUN_00027c84(uVar8,uVar25 + uVar4,uVar11,uVar21 - uVar11);
        uVar8 = local_6c;
        if (puVar6 < param_3) {
          while( true ) {
            puVar17 = (uint *)((int)puVar6 + -1);
            if (local_64 == (uint *)0x0) {
              uVar11 = (uint)*(byte *)(param_6 + (int)puVar6);
            }
            else {
              uVar11 = (uint)*(ushort *)(param_6 + (int)puVar6 * 2);
            }
            if ((uVar8 & uVar11) != 4) goto switchD_0002955a_caseD_0;
            puVar22 = (undefined4 *)*puVar12;
            puVar14 = (undefined4 *)local_70[(int)puVar6];
            if ((puVar14 < puVar22) || ((undefined4 *)puVar12[1] < puVar14 + 1))
            goto switchD_0002955a_caseD_0;
            uVar11 = puVar12[4];
            *(undefined1 *)(puVar3 + 0xd) = 0;
            *(undefined1 *)((int)puVar3 + 0x35) = 0;
            puVar3[0xc] = (uint)puVar12;
            if (uVar11 != 0xffffffff) {
              puVar12[4] = uVar11 + 1;
            }
            puVar3 = puVar3 + 4;
            uVar11 = puVar12[3];
            uVar7 = *puVar14;
            *puVar24 = (uint)local_78;
            FUN_00027d50(puVar2,uVar7,(uVar11 - (int)puVar22) + (int)puVar14,param_5[(int)puVar6]);
            if (param_3 <= (uint *)((int)puVar6 + 1)) break;
            puVar6 = (uint *)((int)puVar6 + 1);
          }
          puVar17 = puVar6;
        }
        break;
      case 6:
        uVar8 = *puVar12;
        uVar11 = puVar12[1];
        FUN_00027a64(local_a0);
        *puVar24 = uVar11 - uVar8;
        puVar24[1] = 0;
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("present clause: !acc_is_present (%p, %llu (0x%llx))",*puVar12,uVar11 - uVar8);
      default:
switchD_0002955a_caseD_7:
        FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("%s: unhandled kind 0x%.2x","gomp_map_vars",local_68);
      case 8:
        if (puVar12[1] - *puVar12 != 4) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("k->host_end - k->host_start == sizeof (void *)",
                        "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/target.c"
                        ,0x3b4,"gomp_map_vars");
        }
        uVar8 = puVar2[2];
        uVar11 = puVar12[3];
        *puVar24 = (uint)local_78;
        FUN_00027c84(local_7c,uVar8 + uVar11);
      }
switchD_0002955a_caseD_0:
      if (puVar12[6] != 0) {
        local_68 = (uint *)local_80[3];
        local_5c = puVar2[2] + puVar12[3];
        iVar9 = (**(code **)(local_7c + 0x40))(*(undefined4 *)(local_7c + 8),local_68,&local_5c,4);
        puVar3 = local_68;
        if (iVar9 == 0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_a0);
            iVar9 = *local_a0;
            bVar26 = (bool)hasExclusiveAccess(local_a0);
          } while (!bVar26);
          *local_a0 = 0;
          puVar2 = &local_5c;
          if (iVar9 < 0) {
            local_64 = &local_5c;
            FUN_00025a80(local_a0);
            puVar2 = local_64;
          }
          *puVar24 = (uint)"dev";
          puVar24[1] = (uint)puVar3;
          puVar24[2] = (uint)(puVar3 + 1);
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","host",puVar2,
                       &local_58);
        }
      }
      puVar12 = puVar12 + 9;
      goto switchD_00029040_caseD_d;
    }
    uVar8 = local_80[4];
    if (uVar8 == 0xfffffffe) {
      puVar12[6] = 0;
      FUN_0002b798(local_74,local_80);
      puVar12[6] = (uint)local_80;
      goto LAB_000294c8;
    }
    puVar3[8] = (uint)local_80;
    *(bool *)((int)puVar3 + 0x25) = uVar11 - 0x12 < 2;
    *(bool *)(puVar3 + 9) = (uVar11 & 0xe) == 2;
    uVar4 = *puVar12;
    param_2 = (uint *)(int)(char)uVar11;
    uVar21 = *local_80;
    *(uint *)((int)puVar2 + local_84 + 0x28) = uVar4 - uVar21;
    puVar3 = local_80;
    if (uVar21 <= uVar4) {
      puVar3 = (uint *)0x0;
    }
    uVar25 = puVar12[1];
    if (uVar21 > uVar4) {
      puVar3 = (uint *)0x1;
    }
    iVar9 = uVar25 - uVar4;
    *(int *)((int)puVar2 + local_84 + 0x2c) = iVar9;
    if ((puVar3 != (uint *)0x0 || uVar11 >> 7 != 0) || (local_80[1] < uVar25)) goto LAB_000299fc;
    if (((uint)param_2 & 0xfffffffd) == 0x11) {
      uVar8 = local_80[3];
      iVar13 = *(int *)(local_80[2] + 8);
      *puVar24 = (uint)local_78;
      FUN_00027c84(local_7c,(iVar13 + uVar4 + uVar8) - uVar21,uVar4,iVar9);
      uVar8 = local_80[4];
    }
    if (uVar8 == 0xffffffff) goto switchD_00029040_caseD_d;
    puVar17 = (uint *)((int)puVar17 + 1);
    local_80[4] = uVar8 + 1;
    if (param_3 <= puVar17) {
LAB_000291a2:
      if (param_8 != 1) goto LAB_000291b8;
      puVar12 = (uint *)puVar2[2];
      puVar17 = local_70;
      goto LAB_00029400;
    }
    goto LAB_00028ffa;
  case 0x1c:
    puVar6 = (uint *)((int)puVar17 + 1);
    puVar15 = (uint *)((int)puVar17 + param_5[(int)puVar17]);
    local_40 = local_70[(int)puVar15] + param_5[(int)puVar15];
    local_44 = uVar8;
    if (puVar3[0xc] == 0) {
      local_80 = local_70 + (int)puVar17;
      iVar9 = FUN_0002b7e8(local_74,&local_44);
      if (iVar9 == 0) {
        local_98 = local_80[1];
        iVar9 = 1 << ((int)local_68 >> (local_8c & 0xff) & 0xffU);
        local_94 = (uint *)((local_98 - local_70[(int)puVar17]) +
                           ((uint)((int)local_90 + iVar9 + ((local_70[(int)puVar17] - 1) - local_98)
                                  ) & -iVar9));
        local_90 = (uint *)((local_40 - local_98) + (int)local_94);
        local_88 = puVar15;
      }
      else if (puVar6 <= puVar15) {
        puVar17 = puVar6;
        local_80 = param_3;
        local_68 = puVar12;
        do {
          puVar12 = local_70;
          ppvVar1 = local_78;
          puVar24[2] = param_6;
          puVar24[3] = (uint)ppvVar1;
          *puVar24 = (uint)puVar12;
          puVar12 = (uint *)((int)puVar17 + 1);
          puVar24[1] = (uint)param_5;
          FUN_00028510(puVar2,iVar9,puVar6,puVar17);
          puVar17 = puVar12;
        } while (puVar12 <= puVar15);
        puVar6 = puVar12;
        puVar12 = local_68;
        param_3 = local_80;
      }
    }
    break;
  case 0x1d:
    local_40 = uVar8 + 4;
    local_68 = (uint *)((int)puVar17 * 0x10);
    local_44 = uVar8;
    puVar6 = (uint *)FUN_0002b7e8(local_74,&local_44);
    uVar8 = local_7c;
    if (((puVar6 == (uint *)0x0) || (uVar11 = *puVar6, local_44 < uVar11)) || (puVar6[1] < local_40)
       ) {
      FUN_00027a64(local_a0);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("always pointer not mapped");
    }
    puVar15 = (uint *)((int)puVar17 + -1);
    if (local_64 == (uint *)0x0) {
      uVar21 = (uint)*(byte *)(param_6 + (int)puVar15);
    }
    else {
      uVar21 = (uint)*(ushort *)(param_6 + (int)puVar15 * 2);
    }
    if ((uVar21 & local_6c) == 0x1d) {
LAB_00029298:
      if (local_38[0] != (undefined1 *)0x0) {
        local_38[0] = local_38[0] + -param_5[(int)puVar17];
      }
    }
    else {
      uVar21 = puVar3[4];
      if (uVar21 != 0) {
        local_38[0] = (undefined1 *)
                      (puVar2[(int)puVar15 * 4 + 10] + *(int *)(uVar21 + 0xc) +
                      *(int *)(*(int *)(uVar21 + 8) + 8));
        goto LAB_00029298;
      }
      uVar21 = puVar2[(int)puVar15 * 4 + 10];
      if (uVar21 == 0xffffffff) {
        local_38[0] = (undefined1 *)local_70[(int)puVar15];
        goto LAB_00029298;
      }
      if (uVar21 != 0xfffffffe) {
        if (uVar21 == 0xfffffffd) {
          local_38[0] = (undefined1 *)
                        ((*(int *)(*(int *)(puVar3[8] + 8) + 8) +
                          *(int *)(puVar3[8] + 0xc) + *(int *)((int)puVar2 + (int)local_68 + 0x28) +
                         local_70[(int)puVar15]) - local_70[(int)puVar17]);
        }
        else {
          local_38[0] = (undefined1 *)(uVar21 + puVar2[2]);
        }
        goto LAB_00029298;
      }
      local_38[0] = (undefined1 *)0x0;
    }
    iVar9 = *(int *)(puVar6[2] + 8);
    iVar13 = local_44 + puVar6[3];
    local_68 = puVar15;
    *puVar24 = (uint)local_78;
    FUN_00027c84(uVar8,(iVar13 + iVar9) - uVar11,local_38,4);
    local_38[0] = (undefined1 *)((puVar6[3] + local_44 + *(int *)(puVar6[2] + 8)) - *puVar6);
    puVar6 = (uint *)((int)puVar17 + 1);
  }
LAB_00028ff4:
  puVar17 = puVar6;
  if (param_3 <= puVar17) goto LAB_000291a2;
  goto LAB_00028ffa;
LAB_000299fc:
  FUN_00027e10(local_7c,local_80,puVar12,puVar12 + 1);
LAB_00029a0a:
  FUN_000258e4(local_a0);
  goto LAB_000288fe;
}



/* FUNCTION FUN_00029ab8 @ 00029ab8 */

undefined4 FUN_00029ab8(int param_1,int param_2)

{
  uint *puVar1;
  
  FUN_0002b798(param_1 + 0x54);
  if (*(int *)(param_2 + 0x18) != 0) {
    FUN_0002b734(param_1 + 0x54);
  }
  puVar1 = *(uint **)(param_2 + 8);
  if (*puVar1 < 2) {
    FUN_00027b94(puVar1);
    return 1;
  }
  *puVar1 = *puVar1 - 1;
  return 0;
}



/* FUNCTION FUN_00029aec @ 00029aec */

void FUN_00029aec(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  void *local_4c;
  int local_44;
  int local_40;
  
  piVar7 = (int *)param_3[2];
  piVar6 = (int *)*param_3;
  iVar4 = param_3[3] - (int)piVar7;
  iVar8 = (int)param_3[1] - (int)piVar6;
  iVar9 = iVar8 >> 2;
  iVar5 = (iVar4 >> 2) - (iVar4 >> 0x1f) >> 1;
  if (iVar9 == 0 && iVar5 == 0) {
    iVar9 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 8));
    if (iVar9 == 0) goto LAB_00029c0a;
    if (iVar4 < 5) {
      return;
    }
    bVar10 = false;
    local_4c = (void *)0x0;
  }
  else {
    if (piVar6 == (int *)param_3[1]) {
      local_44 = *piVar7;
    }
    else {
      local_44 = *piVar6;
    }
    local_40 = local_44 + 1;
    local_4c = (void *)FUN_0002b7e8(param_1 + 0x54,&local_44);
    iVar2 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 8),param_2,param_4);
    if (iVar2 == 0) {
LAB_00029c0a:
      FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("image unload fail");
    }
    if (0 < iVar8) {
      piVar6 = piVar6 + -1;
      iVar8 = 0;
      do {
        piVar6 = piVar6 + 1;
        local_44 = *piVar6;
        iVar8 = iVar8 + 1;
        local_40 = local_44 + 1;
        FUN_0002b798(param_1 + 0x54,&local_44);
      } while (iVar8 < iVar9);
    }
    bVar10 = local_4c != (void *)0x0;
    if (iVar4 < 5) goto LAB_00029be6;
  }
  bVar1 = 0;
  iVar9 = 0;
  do {
    while( true ) {
      local_44 = piVar7[iVar9 * 2];
      local_40 = (piVar7[iVar9 * 2 + 1] & 0x7fffffffU) + local_44;
      if (-1 < piVar7[iVar9 * 2 + 1]) break;
      uVar3 = FUN_0002b7e8();
      iVar9 = iVar9 + 1;
      bVar1 = FUN_00029ab8(param_1,uVar3);
      if (iVar5 <= iVar9) goto LAB_00029bdc;
    }
    iVar9 = iVar9 + 1;
    FUN_0002b798(param_1 + 0x54,&local_44);
  } while (iVar9 < iVar5);
LAB_00029bdc:
  bVar10 = (bool)(bVar10 & (bVar1 ^ 1));
LAB_00029be6:
  if (bVar10 != false) {
    free(*(void **)((int)local_4c + 8));
    free(local_4c);
  }
  return;
}



/* FUNCTION FUN_00029c34 @ 00029c34 */

void FUN_00029c34(uint *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  
  if (param_1[6] != 0) {
    uVar9 = param_1[7];
    piVar1 = (int *)(uVar9 + 0x58);
    do {
      ExclusiveAccess(piVar1);
      bVar11 = *piVar1 == 0;
      if (!bVar11) goto LAB_00029c66;
      bVar11 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar11);
    *piVar1 = 1;
    DataMemoryBarrier(0x1b);
    bVar11 = true;
LAB_00029c66:
    if (!bVar11) {
      FUN_000258e4(piVar1);
    }
    if (*(int *)(uVar9 + 0x5c) != 2) {
      uVar2 = param_1[6];
      if (uVar2 != 0) {
        uVar7 = 0;
        puVar6 = param_1;
        do {
          while (piVar5 = (int *)puVar6[8], piVar5 == (int *)0x0) {
LAB_00029cce:
            uVar7 = uVar7 + 1;
            puVar6 = puVar6 + 4;
            if (uVar2 <= uVar7) goto LAB_00029cfc;
          }
          iVar4 = piVar5[4];
          if (iVar4 - 2U < 0xfffffffc || iVar4 == -2) {
            cVar10 = *(char *)((int)puVar6 + 0x25);
            piVar5[4] = iVar4 + -1;
            if (cVar10 != '\0') {
LAB_00029c8e:
              cVar10 = '\0';
LAB_00029c92:
              uVar2 = puVar6[0xb];
              iVar8 = puVar6[10] + *piVar5;
              iVar3 = piVar5[3] + puVar6[10] + *(int *)(piVar5[2] + 8);
              iVar4 = (**(code **)(uVar9 + 0x3c))(*(undefined4 *)(uVar9 + 8),iVar8,iVar3,uVar2);
              if (iVar4 == 0) {
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar1);
                  iVar4 = *piVar1;
                  bVar11 = (bool)hasExclusiveAccess(piVar1);
                } while (!bVar11);
                *piVar1 = 0;
                if (iVar4 < 0) {
                  FUN_00025a80(piVar1);
                }
                    /* WARNING: Subroutine does not return */
                FUN_00019fd8("Copying of %s object [%p..%p) to %s object [%p..%p) failed","dev",
                             iVar3,iVar3 + uVar2,"host",iVar8,iVar8 + uVar2);
              }
              if (cVar10 != '\0') goto LAB_00029cc2;
              uVar2 = param_1[6];
            }
            goto LAB_00029cce;
          }
          if (iVar4 == 1) {
            piVar5[4] = 0;
            if (((param_2 != 0) && (cVar10 = (char)puVar6[9], cVar10 != '\0')) ||
               (cVar10 = *(char *)((int)puVar6 + 0x25), cVar10 != '\0')) goto LAB_00029c92;
LAB_00029cc2:
            FUN_00029ab8(uVar9,piVar5);
            uVar2 = param_1[6];
            goto LAB_00029cce;
          }
          if (*(char *)((int)puVar6 + 0x25) != '\0') goto LAB_00029c8e;
          uVar7 = uVar7 + 1;
          puVar6 = puVar6 + 4;
        } while (uVar7 < uVar2);
      }
LAB_00029cfc:
      if (*param_1 < 2) {
        FUN_00027b94(param_1);
      }
      else {
        *param_1 = *param_1 - 1;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        bVar11 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar11);
      *piVar1 = 0;
      if (iVar4 < 0) {
        FUN_00025a80(piVar1);
        return;
      }
      return;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar4 = *piVar1;
      bVar11 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar11);
    *piVar1 = 0;
    if (iVar4 < 0) {
      FUN_00025a80(piVar1);
    }
    free((void *)param_1[1]);
  }
  free(param_1);
  return;
}



/* FUNCTION GOMP_offload_register_ver @ 00029df4 */

void GOMP_offload_register_ver(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  size_t __size;
  int iVar4;
  bool bVar5;
  
  if (0x1ffff < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Library too old for offload (version %u < %u)",1,param_1 >> 0x10);
  }
  do {
    ExclusiveAccess(0x423d4);
    bVar5 = DAT_000423d4 == 0;
    if (!bVar5) goto LAB_00029e26;
    bVar5 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar5);
  DAT_000423d4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_00029e26:
  if (!bVar5) {
    FUN_000258e4();
  }
  if (0 < DAT_000423c8) {
    iVar4 = 0;
    do {
      iVar2 = iVar4 * 0xa0 + DAT_000423d0;
      piVar3 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar5 = *piVar3 == 0;
        if (!bVar5) goto LAB_00029e66;
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_00029e66:
      if (!bVar5) {
        FUN_000258e4(piVar3);
      }
      if ((*(int *)(iVar2 + 0xc) == param_3) && (*(int *)(iVar2 + 0x5c) == 1)) {
        FUN_000280d8(iVar2,param_1,param_2,param_4,1);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = 0;
      if (iVar2 < 0) {
        FUN_00025a80(piVar3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_000423c8);
  }
  iVar4 = DAT_000423dc + 1;
  __size = iVar4 * 0x10;
  pvVar1 = realloc(DAT_000423e0,__size);
  if (pvVar1 == (void *)0x0) {
    FUN_00027a64(&DAT_000423d4);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",__size);
  }
  DAT_000423e0 = pvVar1;
  *(uint *)((int)pvVar1 + (__size - 0x10)) = param_1;
  DAT_000423dc = iVar4;
  *(int *)((int)pvVar1 + (__size - 0xc)) = param_3;
  *(undefined4 *)((int)pvVar1 + (__size - 8)) = param_2;
  *(undefined4 *)((int)pvVar1 + (__size - 4)) = param_4;
  iVar4 = DAT_000423d4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423d4);
    bVar5 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar5);
  DAT_000423d4 = 0;
  if (iVar4 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION GOMP_offload_register @ 00029f48 */

void GOMP_offload_register(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00017c94)(0,param_1,param_2,param_3);
  return;
}



/* FUNCTION GOMP_offload_unregister_ver @ 00029f5c */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void GOMP_offload_unregister_ver(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  
  do {
    ExclusiveAccess(0x423d4);
    bVar9 = DAT_000423d4 == 0;
    if (!bVar9) goto LAB_00029f86;
    bVar9 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar9);
  DAT_000423d4 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_00029f86:
  if (!bVar9) {
    FUN_000258e4(&DAT_000423d4);
  }
  if (0 < DAT_000423c8) {
    iVar8 = 0;
    do {
      iVar3 = iVar8 * 0xa0 + DAT_000423d0;
      piVar6 = (int *)(iVar3 + 0x58);
      do {
        ExclusiveAccess(piVar6);
        bVar9 = *piVar6 == 0;
        if (!bVar9) goto LAB_00029fbc;
        bVar9 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar9);
      *piVar6 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_00029fbc:
      if (!bVar9) {
        FUN_000258e4(piVar6);
      }
      if ((*(int *)(iVar3 + 0xc) == param_3) && (*(int *)(iVar3 + 0x5c) == 1)) {
        FUN_00029aec(iVar3,param_1,param_2,param_4);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar9 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar9);
      *piVar6 = 0;
      iVar8 = iVar8 + 1;
      if (iVar3 < 0) {
        FUN_00025a80(piVar6);
      }
    } while (iVar8 < DAT_000423c8);
  }
  if (0 < DAT_000423dc) {
    iVar8 = 0;
    puVar7 = DAT_000423e0;
    do {
      iVar8 = iVar8 + 1;
      if (puVar7[3] == param_4) {
        DAT_000423dc = DAT_000423dc + -1;
        puVar4 = DAT_000423e0 + DAT_000423dc * 4;
        uVar1 = puVar4[1];
        uVar2 = puVar4[2];
        uVar5 = puVar4[3];
        *puVar7 = *puVar4;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar5;
        break;
      }
      puVar7 = puVar7 + 4;
    } while (iVar8 != DAT_000423dc);
  }
  iVar8 = DAT_000423d4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423d4);
    bVar9 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar9);
  DAT_000423d4 = 0;
  if (iVar8 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION GOMP_offload_unregister @ 0002a08c */

void GOMP_offload_unregister(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00017bdc)(0,param_1,param_2,param_3);
  return;
}



/* FUNCTION FUN_0002a0a0 @ 0002a0a0 */

void FUN_0002a0a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("device initialization failed");
  }
  if (0 < DAT_000423dc) {
    iVar1 = 0;
    do {
      while( true ) {
        iVar3 = iVar1 * 0x10;
        iVar2 = DAT_000423e0 + iVar3;
        if (*(int *)(iVar2 + 4) != *(int *)(param_1 + 0xc)) break;
        iVar1 = iVar1 + 1;
        FUN_000280d8(param_1,*(undefined4 *)(DAT_000423e0 + iVar3),*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar2 + 0xc),0);
        if (DAT_000423dc <= iVar1) goto LAB_0002a0f6;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_000423dc);
  }
LAB_0002a0f6:
  *(undefined4 *)(param_1 + 0x5c) = 1;
  return;
}



/* FUNCTION FUN_0002a118 @ 0002a118 */

int FUN_0002a118(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == -1) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar1 + 0x30) == 0) {
      puVar3 = &DAT_000421d0;
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
    }
    param_1 = puVar3[3];
  }
  if ((param_1 < 0) ||
     (pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1),
     DAT_000423cc <= param_1)) {
    return 0;
  }
  param_1 = param_1 * 0xa0;
  piVar2 = (int *)(DAT_000423d0 + param_1 + 0x58);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0002a15e;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002a15e:
  if (!bVar4) {
    FUN_000258e4(piVar2);
  }
  iVar1 = DAT_000423d0 + param_1;
  if (*(int *)(iVar1 + 0x5c) == 0) {
    FUN_0002a0a0();
    iVar1 = DAT_000423d0 + param_1;
  }
  else if (*(int *)(iVar1 + 0x5c) == 2) {
    piVar2 = (int *)(iVar1 + 0x58);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar4 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar4);
    *piVar2 = 0;
    if (iVar1 < 0) {
      FUN_00025a80();
      return 0;
    }
    return 0;
  }
  piVar2 = (int *)(iVar1 + 0x58);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
  }
  return DAT_000423d0 + param_1;
}



/* FUNCTION FUN_0002a204 @ 0002a204 */

void FUN_0002a204(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x5c) != 1) {
    return;
  }
  if (DAT_000423dc != 0) {
    uVar3 = 0;
    do {
      while( true ) {
        iVar2 = uVar3 * 0x10;
        uVar3 = uVar3 + 1;
        iVar1 = DAT_000423e0 + iVar2;
        if (*(int *)(iVar1 + 4) != *(int *)(param_1 + 0xc)) break;
        FUN_00029aec(param_1,*(undefined4 *)(DAT_000423e0 + iVar2),*(undefined4 *)(iVar1 + 8),
                     *(undefined4 *)(iVar1 + 0xc));
        if (DAT_000423dc <= uVar3) {
          return;
        }
      }
    } while (uVar3 < DAT_000423dc);
  }
  return;
}



/* FUNCTION FUN_0002a254 @ 0002a254 */

void FUN_0002a254(int *param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = *(void **)(iVar1 + 8);
    FUN_0002b798(param_1);
    free(*(void **)((int)__ptr + 4));
    free(__ptr);
    iVar1 = *param_1;
  } while (iVar1 != 0);
  return;
}



/* FUNCTION GOMP_target @ 0002a27c */

void GOMP_target(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0002a118();
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    if ((int)(*(uint *)(iVar1 + 4) << 0x1e) < 0) {
      iVar2 = param_2;
    }
    else {
      iVar2 = FUN_00027e50(iVar1,param_2);
    }
    if (iVar2 != 0) {
      iVar3 = FUN_00028854(iVar1,param_4,param_5,0,param_6,param_7,0,1);
      (**(code **)(iVar1 + 0x4c))(*(undefined4 *)(iVar1 + 8),iVar2,*(undefined4 *)(iVar3 + 8),0);
      FUN_00029c34(iVar3,1);
      return;
    }
  }
  FUN_00027a80(param_2,param_5);
  return;
}



/* FUNCTION GOMP_target_ext @ 0002a2f8 */

void GOMP_target_ext(undefined4 param_1,undefined1 *param_2,uint param_3,int param_4,int *param_5,
                    ushort *param_6,int param_7,int param_8,undefined4 param_9)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int *piVar6;
  void *pvVar7;
  ushort *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined *puVar15;
  uint uVar16;
  size_t __n;
  code *pcVar17;
  int iVar18;
  int **ppiVar19;
  bool bVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_60;
  ushort *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined *local_40;
  uint local_3c;
  undefined *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  
  ppiVar19 = &local_60;
  local_2c = param_2;
  puVar2 = (undefined1 *)FUN_0002a118();
  if (param_7 << 0x1f < 0) {
    local_30 = (undefined1 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(local_30 + 8) == 0) {
      iVar10 = FUN_000242b4(1);
      puVar3 = local_30;
      local_34 = *(undefined1 **)(local_30 + 0x30);
      if (local_34 == (undefined1 *)0x0) {
        local_3c = iVar10 + 0x100;
        uVar4 = *(undefined4 *)(local_30 + 0xc);
        uVar9 = *(undefined4 *)(local_30 + 0x10);
        uVar12 = *(undefined4 *)(local_30 + 0x14);
        local_38 = (undefined *)(iVar10 + 0x528);
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(local_30 + 8);
        *(undefined4 *)(iVar10 + 0xc) = uVar4;
        *(undefined4 *)(iVar10 + 0x10) = uVar9;
        *(undefined4 *)(iVar10 + 0x14) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x1c);
        uVar9 = *(undefined4 *)(local_30 + 0x20);
        uVar12 = *(undefined4 *)(local_30 + 0x24);
        *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(local_30 + 0x18);
        *(undefined4 *)(iVar10 + 0x1c) = uVar4;
        *(undefined4 *)(iVar10 + 0x20) = uVar9;
        *(undefined4 *)(iVar10 + 0x24) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x2c);
        *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(local_30 + 0x28);
        *(undefined4 *)(iVar10 + 0x2c) = uVar4;
        *(int *)(local_30 + 8) = iVar10;
        *(undefined4 *)(local_30 + 0x14) = 0;
        *(uint *)(local_30 + 0xc) = local_3c;
        *(undefined4 *)(local_30 + 0x10) = 0;
        *(undefined4 *)(local_30 + 0x28) = 0;
        *(undefined4 *)(local_30 + 0x2c) = 0;
        *(undefined **)(local_30 + 0x30) = local_38;
        FUN_0001fe44(local_38,0,&DAT_000421d0);
        pthread_setspecific(DAT_00042490,puVar3);
      }
      else {
        local_44 = iVar10 + 0x100;
        uVar11 = iVar10 + 0x528;
        local_40 = &DAT_00017d82;
        uVar4 = *(undefined4 *)(local_30 + 0xc);
        uVar9 = *(undefined4 *)(local_30 + 0x10);
        uVar12 = *(undefined4 *)(local_30 + 0x14);
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(local_30 + 8);
        *(undefined4 *)(iVar10 + 0xc) = uVar4;
        *(undefined4 *)(iVar10 + 0x10) = uVar9;
        *(undefined4 *)(iVar10 + 0x14) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x1c);
        uVar9 = *(undefined4 *)(local_30 + 0x20);
        uVar12 = *(undefined4 *)(local_30 + 0x24);
        *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(local_30 + 0x18);
        *(undefined4 *)(iVar10 + 0x1c) = uVar4;
        *(undefined4 *)(iVar10 + 0x20) = uVar9;
        *(undefined4 *)(iVar10 + 0x24) = uVar12;
        uVar4 = *(undefined4 *)(local_30 + 0x2c);
        *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(local_30 + 0x28);
        *(undefined4 *)(iVar10 + 0x2c) = uVar4;
        *(int *)(local_30 + 8) = iVar10;
        *(undefined4 *)(local_30 + 0x14) = 0;
        *(int *)(local_30 + 0xc) = local_44;
        *(undefined4 *)(local_30 + 0x10) = 0;
        *(undefined4 *)(local_30 + 0x28) = 0;
        *(undefined4 *)(local_30 + 0x2c) = 0;
        local_38 = (undefined *)0x0;
        *(uint *)(local_30 + 0x30) = uVar11;
        local_3c = uVar11;
        FUN_0001fe44(uVar11,0,local_34 + 0x48);
        *(undefined1 **)(puVar3 + 0x30) = local_34;
        FUN_0001fe78();
        free(local_34);
        *(uint *)(puVar3 + 0x30) = uVar11;
      }
      if (*(int *)(local_30 + 8) == 0) goto LAB_0002a4b8;
    }
    iVar10 = *(int *)(local_30 + 0x30);
    uVar11 = local_3c;
    puVar1 = local_38;
    iVar18 = param_8;
    if (*(char *)(iVar10 + 0x71) == '\0') {
      local_50 = param_9;
      local_54 = param_8;
      local_58 = param_7;
      local_5c = param_6;
      local_60 = param_5;
      local_4c = 1;
      FUN_0001ff24(puVar2,local_2c,param_3,param_4);
      return;
    }
joined_r0x0002a4d0:
    local_3c = uVar11;
    local_38 = puVar1;
    if ((iVar18 == 0) || (*(int *)(iVar10 + 0x1c) == 0)) goto LAB_0002a34a;
    if (param_3 == 0) {
      puVar15 = (undefined *)0x0;
      uVar16 = 0;
    }
    else {
      local_38 = (undefined *)0x0;
      local_3c = 0;
      piVar6 = param_5;
      puVar5 = param_6;
      do {
        puVar8 = puVar5 + 1;
        if ((char)*puVar5 == '\f') {
          uVar16 = 1 << (uint)(*puVar5 >> 8);
          local_38 = (undefined *)(((uint)(local_38 + (uVar16 - 1)) & -uVar16) + *piVar6);
          if (local_3c < uVar16) {
            local_3c = uVar16;
          }
        }
        piVar6 = piVar6 + 1;
        puVar5 = puVar8;
      } while (param_6 + param_3 != puVar8);
      puVar15 = local_38;
      uVar16 = local_3c;
      ppiVar19 = &local_60;
      if (local_3c != 0) {
        ppiVar19 = (int **)(auStack_48 + -((uint)(local_38 + local_3c + 6) & 0xfffffff8) + -0x18);
        local_30 = auStack_48 + -((uint)(local_38 + local_3c + 6) & 0xfffffff8);
        uVar11 = local_3c - 1 & (uint)local_30;
        bVar20 = uVar11 != 0;
        iVar10 = 0;
        if (bVar20) {
          iVar10 = local_3c - uVar11;
        }
        iVar18 = 0;
        puVar3 = local_30;
        if (bVar20) {
          puVar3 = local_30 + iVar10;
        }
        iVar10 = 0;
        puVar5 = param_6;
        local_34 = puVar2;
        if (bVar20) {
          local_30 = puVar3;
        }
        do {
          puVar8 = puVar5 + 1;
          if ((char)*puVar5 == '\f') {
            iVar14 = 1 << (uint)(*puVar5 >> 8);
            uVar11 = iVar18 + -1 + iVar14 & -iVar14;
            __n = param_5[iVar10];
            pvVar7 = memcpy(local_30 + uVar11,*(void **)(param_4 + iVar10 * 4),__n);
            iVar18 = uVar11 + __n;
            *(void **)(param_4 + iVar10 * 4) = pvVar7;
          }
          iVar10 = iVar10 + 1;
          puVar5 = puVar8;
        } while (param_6 + param_3 != puVar8);
        puVar15 = local_38;
        puVar2 = local_34;
        uVar16 = local_3c;
        uVar11 = local_3c;
        puVar1 = local_38;
      }
    }
    local_38 = puVar1;
    local_3c = uVar11;
    FUN_00020ff4(param_8);
    if ((puVar2 == (undefined1 *)0x0) ||
       (uVar11 = *(uint *)(puVar2 + 4), -1 < (int)(uVar11 << 0x1d))) goto LAB_0002a540;
    bVar20 = true;
LAB_0002a360:
    if ((int)(uVar11 << 0x1e) < 0) {
      puVar3 = local_2c;
    }
    else {
      puVar3 = (undefined1 *)FUN_00027e50(puVar2,local_2c);
    }
    if ((puVar3 != (undefined1 *)0x0) &&
       ((*(code **)(puVar2 + 0x48) == (code *)0x0 ||
        (iVar10 = (**(code **)(puVar2 + 0x48))(puVar3), iVar10 != 0)))) {
      if ((*(uint *)(puVar2 + 4) & 1) == 0) {
        ppiVar19[3] = (int *)0x1;
        ppiVar19[1] = (int *)param_6;
        ppiVar19[2] = (int *)0x1;
        *ppiVar19 = param_5;
        iVar10 = FUN_00028854(puVar2,param_3,param_4);
        pcVar17 = *(code **)(puVar2 + 0x4c);
        uVar4 = *(undefined4 *)(puVar2 + 8);
        if (iVar10 != 0) {
          (*pcVar17)(uVar4,puVar3,*(undefined4 *)(iVar10 + 8),param_9);
          FUN_00029c34(iVar10,1);
          return;
        }
      }
      else {
        if (!bVar20) {
          if (param_3 != 0) {
            piVar6 = param_5;
            puVar5 = param_6;
            do {
              puVar8 = puVar5 + 1;
              if ((char)*puVar5 == '\f') {
                uVar11 = 1 << (uint)(*puVar5 >> 8);
                puVar15 = (undefined *)(((uint)(puVar15 + (uVar11 - 1)) & -uVar11) + *piVar6);
                if (uVar16 < uVar11) {
                  uVar16 = uVar11;
                }
              }
              piVar6 = piVar6 + 1;
              puVar5 = puVar8;
            } while (param_6 + param_3 != puVar8);
          }
          if (uVar16 != 0) {
            local_2c = (undefined1 *)
                       ((int)ppiVar19 + (0x18 - ((uint)(puVar15 + uVar16 + 6) & 0xfffffff8)));
            uVar11 = uVar16 - 1 & (uint)local_2c;
            if (uVar11 != 0) {
              local_2c = local_2c + (uVar16 - uVar11);
            }
            if (param_3 != 0) {
              iVar18 = 0;
              iVar10 = 0;
              puVar5 = param_6;
              local_30 = puVar2;
              do {
                puVar8 = puVar5 + 1;
                if ((char)*puVar5 == '\f') {
                  iVar14 = 1 << (uint)(*puVar5 >> 8);
                  uVar11 = -iVar14 & iVar18 + -1 + iVar14;
                  iVar18 = uVar11 + param_5[iVar10];
                  pvVar7 = memcpy(local_2c + uVar11,*(void **)(param_4 + iVar10 * 4),param_5[iVar10]
                                 );
                  *(void **)(param_4 + iVar10 * 4) = pvVar7;
                }
                iVar10 = iVar10 + 1;
                puVar5 = puVar8;
              } while (param_6 + param_3 != puVar8);
              puVar2 = local_30;
            }
          }
        }
        pcVar17 = *(code **)(puVar2 + 0x4c);
        uVar4 = *(undefined4 *)(puVar2 + 8);
      }
      (*pcVar17)(uVar4,puVar3,param_4,param_9);
      return;
    }
    if (bVar20) goto LAB_0002a540;
    if (param_3 != 0) goto LAB_0002a690;
  }
  else {
LAB_0002a4b8:
    if (param_8 != 0) {
      iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar10 = *(int *)(iVar10 + 0x30);
      uVar11 = local_3c;
      puVar1 = local_38;
      iVar18 = iVar10;
      goto joined_r0x0002a4d0;
    }
LAB_0002a34a:
    if ((puVar2 != (undefined1 *)0x0) && (uVar11 = *(uint *)(puVar2 + 4), (uVar11 & 4) != 0)) {
      puVar15 = (undefined *)0x0;
      uVar16 = 0;
      bVar20 = false;
      ppiVar19 = &local_60;
      goto LAB_0002a360;
    }
    uVar16 = 0;
    puVar15 = (undefined *)0x0;
    ppiVar19 = &local_60;
    if (param_3 == 0) goto LAB_0002a540;
LAB_0002a690:
    uVar11 = 0;
    puVar5 = param_6 + -1;
    do {
      puVar5 = puVar5 + 1;
      if ((char)*puVar5 == '\f') {
        uVar13 = 1 << (uint)(*puVar5 >> 8);
        if (uVar16 < uVar13) {
          uVar16 = uVar13;
        }
        puVar15 = (undefined *)((-uVar13 & (uint)(puVar15 + (uVar13 - 1))) + param_5[uVar11]);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < param_3);
  }
  if (uVar16 != 0) {
    puVar2 = (undefined1 *)((int)ppiVar19 + (0x18 - ((uint)(puVar15 + uVar16 + 6) & 0xfffffff8)));
    uVar11 = (uint)puVar2 & uVar16 - 1;
    if (uVar11 != 0) {
      puVar2 = puVar2 + (uVar16 - uVar11);
    }
    if (param_3 != 0) {
      puVar3 = (undefined1 *)0x0;
      iVar10 = 0;
      puVar5 = param_6;
      do {
        puVar8 = puVar5 + 1;
        if ((char)*puVar5 == '\f') {
          iVar18 = 1 << (uint)(*puVar5 >> 8);
          uVar11 = (uint)(puVar3 + iVar18 + -1) & -iVar18;
          local_30 = (undefined1 *)param_5[iVar10];
          pvVar7 = memcpy(puVar2 + uVar11,*(void **)(param_4 + iVar10 * 4),(size_t)local_30);
          puVar3 = local_30 + uVar11;
          *(void **)(param_4 + iVar10 * 4) = pvVar7;
        }
        iVar10 = iVar10 + 1;
        puVar5 = puVar8;
      } while (param_6 + param_3 != puVar8);
    }
  }
LAB_0002a540:
  FUN_00027a80(local_2c,param_4);
  return;
}



/* FUNCTION GOMP_target_data @ 0002a908 */

void GOMP_target_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_0002a118();
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    iVar1 = FUN_00028854(iVar1,param_3,param_4,0,param_5,param_6,0,2);
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 0x30) == 0) {
      iVar2 = FUN_00025344();
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x30) + 0x48;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar1;
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar3 = &DAT_000421d0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  if (puVar3[6] != 0) {
    iVar1 = FUN_00028854(0,0,0,0,0,0,0,2);
    *(undefined4 *)(iVar1 + 0x14) = puVar3[6];
    puVar3[6] = iVar1;
  }
  return;
}



/* FUNCTION GOMP_target_data_ext @ 0002a96c */

void GOMP_target_data_ext
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_0002a118();
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    iVar1 = FUN_00028854(iVar1,param_2,param_3,0,param_4,param_5,1,2);
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 0x30) == 0) {
      iVar2 = FUN_00025344();
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x30) + 0x48;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar1;
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar3 = &DAT_000421d0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  if (puVar3[6] != 0) {
    iVar1 = FUN_00028854(0,0,0,0,0,0,0,2);
    *(undefined4 *)(iVar1 + 0x14) = puVar3[6];
    puVar3[6] = iVar1;
  }
  return;
}



/* FUNCTION GOMP_target_end_data @ 0002a9dc */

void GOMP_target_end_data(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  iVar1 = puVar2[6];
  if (iVar1 == 0) {
    return;
  }
  puVar2[6] = *(undefined4 *)(iVar1 + 0x14);
  FUN_00029c34(iVar1,1);
  return;
}



/* FUNCTION GOMP_target_update @ 0002aa0c */

void GOMP_target_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0002a118();
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 4) & 5) != 4)) {
    return;
  }
  FUN_00027ee0(iVar1,param_3,param_4,param_5);
  return;
}



/* FUNCTION GOMP_target_update_ext @ 0002aa40 */

void GOMP_target_update_ext
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_0002a118();
  if (param_7 == 0) goto LAB_0002aa9e;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar4 + 0x30);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1c) == 0)) goto LAB_0002aa9e;
  if ((param_6 & 1) == 0) {
    iVar4 = *(int *)(iVar4 + 8);
LAB_0002aa84:
    if (iVar4 == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = DAT_000423bc & 1;
    }
    if (bVar3 != 0) {
      if (*(int *)(iVar4 + 0x84) << 0x1d < 0) {
        return;
      }
      piVar5 = *(int **)(iVar2 + 0x14);
      if (piVar5 != (int *)0x0) {
        if (*(char *)((int)piVar5 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar5 + 0x1a) != '\0') && (*piVar5 != 0)) &&
           (*(char *)(*piVar5 + 0x19) != '\0')) {
          return;
        }
      }
    }
  }
  else {
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 != 0) {
      if (*(char *)(iVar2 + 0x71) == '\0') {
        iVar2 = FUN_0001ff24(iVar1,0,param_2,param_3,param_4,param_5,param_6 | 0x80000000,param_7,0,
                             0);
        if (iVar2 != 0) {
          return;
        }
        goto LAB_0002aa9e;
      }
      goto LAB_0002aa84;
    }
  }
  FUN_00020ff4(param_7);
LAB_0002aa9e:
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 8) == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = DAT_000423bc & 1;
    }
    if ((bVar3 == 0) ||
       ((-1 < *(int *)(*(int *)(iVar2 + 8) + 0x84) << 0x1d &&
        ((piVar5 = *(int **)(*(int *)(iVar2 + 0x30) + 0x14), piVar5 == (int *)0x0 ||
         ((*(char *)((int)piVar5 + 0x19) == '\0' &&
          (((*(char *)((int)piVar5 + 0x1a) == '\0' || (*piVar5 == 0)) ||
           (*(char *)(*piVar5 + 0x19) == '\0')))))))))) {
      FUN_00027ee0(iVar1,param_2,param_3,param_4);
      return;
    }
  }
  return;
}



/* FUNCTION GOMP_target_enter_exit_data @ 0002ab94 */

void GOMP_target_enter_exit_data
               (undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_0002a118();
  if (param_7 == 0) goto LAB_0002abee;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)(iVar3 + 0x30);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x1c) == 0)) goto LAB_0002abee;
  if ((param_6 & 1) == 0) {
    iVar3 = *(int *)(iVar3 + 8);
LAB_0002abd2:
    if (iVar3 == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = DAT_000423bc & 1;
    }
    if (bVar2 != 0) {
      if (*(int *)(iVar3 + 0x84) << 0x1d < 0) {
        return;
      }
      piVar5 = *(int **)(iVar4 + 0x14);
      if (piVar5 != (int *)0x0) {
        if (*(char *)((int)piVar5 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar5 + 0x1a) != '\0') && (*piVar5 != 0)) &&
           (*(char *)(*piVar5 + 0x19) != '\0')) {
          return;
        }
      }
    }
  }
  else {
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 != 0) {
      if (*(char *)(iVar4 + 0x71) == '\0') {
        iVar3 = FUN_0001ff24(iVar1,0,param_2,param_3,param_4,param_5,param_6,param_7,0,0);
        if (iVar3 != 0) {
          return;
        }
        goto LAB_0002abee;
      }
      goto LAB_0002abd2;
    }
  }
  FUN_00020ff4(param_7);
LAB_0002abee:
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar3 + 8) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = DAT_000423bc & 1;
    }
    if ((bVar2 == 0) ||
       ((-1 < *(int *)(*(int *)(iVar3 + 8) + 0x84) << 0x1d &&
        ((piVar5 = *(int **)(*(int *)(iVar3 + 0x30) + 0x14), piVar5 == (int *)0x0 ||
         ((*(char *)((int)piVar5 + 0x19) == '\0' &&
          (((*(char *)((int)piVar5 + 0x1a) == '\0' || (*piVar5 == 0)) ||
           (*(char *)(*piVar5 + 0x19) == '\0')))))))))) {
      if ((param_6 & 2) != 0) {
        FUN_000282d0(iVar1,param_2,param_3,param_4);
        return;
      }
      if (param_2 != 0) {
        uVar6 = 0;
        do {
          while( true ) {
            iVar3 = uVar6 * 4;
            iVar7 = param_4 + iVar3;
            iVar4 = param_5 + uVar6 * 2;
            if (*(char *)(param_5 + uVar6 * 2) != '\x1c') break;
            FUN_00028854(iVar1,*(int *)(param_4 + uVar6 * 4) + 1,uVar6 * 4 + param_3,0,iVar7,iVar4,1
                         ,3);
            uVar6 = uVar6 + *(int *)(param_4 + uVar6 * 4) + 1;
            if (param_2 <= uVar6) {
              return;
            }
          }
          uVar6 = uVar6 + 1;
          FUN_00028854(iVar1,1,iVar3 + param_3,0,iVar7,iVar4,1,3);
        } while (uVar6 < param_2);
      }
    }
  }
  return;
}



/* FUNCTION FUN_0002ad64 @ 0002ad64 */

undefined4 FUN_0002ad64(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *param_1;
  iVar4 = param_1[1];
  if (iVar4 == 0) {
    if ((iVar7 == 0) || ((*(uint *)(iVar7 + 4) & 5) != 4)) {
      return 0;
    }
    if (param_1[5] < 0) {
      FUN_00027ee0(iVar7,param_1[2],param_1 + 0xb,param_1[3],param_1[4],1);
    }
    else {
      if ((param_1[5] & 2U) == 0) {
        if (param_1[2] == 0) {
          return 0;
        }
        uVar6 = 0;
        do {
          iVar4 = param_1[4] + uVar6 * 2;
          if (*(char *)(param_1[4] + uVar6 * 2) == '\x1c') {
            FUN_00028854(iVar7,*(int *)(param_1[3] + uVar6 * 4) + 1,param_1 + uVar6 + 0xb,0,
                         param_1[3] + uVar6 * 4,iVar4,1,3);
            uVar6 = uVar6 + *(int *)(param_1[3] + uVar6 * 4);
          }
          else {
            FUN_00028854(iVar7,1,param_1 + uVar6 + 0xb,0,param_1[3] + (uVar6 + 0xb) * 4 + -0x2c,
                         iVar4,1,3);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)param_1[2]);
        return 0;
      }
      FUN_000282d0(iVar7,param_1[2],param_1 + 0xb,param_1[3],param_1[4]);
    }
  }
  else {
    if ((iVar7 != 0) && (*(int *)(iVar7 + 4) << 0x1d < 0)) {
      if (((*(int *)(iVar7 + 4) << 0x1e < 0) || (iVar4 = FUN_00027e50(iVar7,iVar4), iVar4 != 0)) &&
         ((*(code **)(iVar7 + 0x48) == (code *)0x0 ||
          (iVar1 = (**(code **)(iVar7 + 0x48))(iVar4), iVar1 != 0)))) {
        if (param_1[6] != 5) {
          if ((*(uint *)(iVar7 + 4) & 1) == 0) {
            iVar1 = FUN_00028854(iVar7,param_1[2],param_1 + 0xb,0,param_1[3],param_1[4],1,1);
            piVar3 = *(int **)(iVar1 + 8);
            param_1[7] = iVar1;
          }
          else {
            piVar3 = param_1 + 0xb;
            param_1[7] = 0;
          }
          uVar2 = *(undefined4 *)(iVar7 + 8);
          pcVar5 = *(code **)(iVar7 + 0x50);
          param_1[6] = 3;
          (*pcVar5)(uVar2,iVar4,piVar3,param_1[10],param_1);
          return 1;
        }
        if (param_1[7] == 0) {
          return 0;
        }
        FUN_00029c34(param_1[7],1);
        return 0;
      }
      iVar4 = param_1[1];
    }
    param_1[6] = 2;
    FUN_00027a80(iVar4,param_1 + 0xb);
  }
  return 0;
}



/* FUNCTION GOMP_teams @ 0002aed4 */

void GOMP_teams(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
    *(uint *)(iVar1 + 0x10) = param_2 | (int)param_2 >> 0x1f;
    return;
  }
  *(uint *)(*(int *)(iVar1 + 0x30) + 0x58) = param_2 | (int)param_2 >> 0x1f;
  return;
}



/* FUNCTION omp_target_alloc @ 0002af08 */

void * omp_target_alloc(size_t param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_2 != -2) {
    if ((param_2 < 0) || (iVar1 = FUN_0002a118(param_2), iVar1 == 0)) {
      return (void *)0x0;
    }
    if ((*(uint *)(iVar1 + 4) & 5) == 4) {
      piVar3 = (int *)(iVar1 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar4 = *piVar3 == 0;
        if (!bVar4) goto LAB_0002af44;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_0002af44:
      if (!bVar4) {
        FUN_000258e4(piVar3);
      }
      pvVar2 = (void *)(**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar1 + 8),param_1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar1 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
      if (iVar1 < 0) {
        FUN_00025a80(piVar3);
      }
      return pvVar2;
    }
  }
  pvVar2 = malloc(param_1);
  return pvVar2;
}



/* FUNCTION omp_target_free @ 0002af8c */

void omp_target_free(void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (param_2 == -2) {
<EXTERNAL>_free:
    free(param_1);
    return;
  }
  if ((-1 < param_2) && (iVar1 = FUN_0002a118(param_2), iVar1 != 0)) {
    if ((*(uint *)(iVar1 + 4) & 5) != 4) goto <EXTERNAL>_free;
    piVar2 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar2);
      bVar3 = *piVar2 == 0;
      if (!bVar3) goto LAB_0002afc8;
      bVar3 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar3);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_0002afc8:
    if (!bVar3) {
      FUN_000258e4(piVar2);
    }
    FUN_00027b6c(iVar1,param_1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar3 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar3);
    *piVar2 = 0;
    if (iVar1 < 0) {
      FUN_00025a80(piVar2);
      return;
    }
  }
  return;
}



/* FUNCTION omp_target_is_present @ 0002b008 */

int omp_target_is_present(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int local_2c;
  int local_28;
  
  if (param_2 != -2 && param_1 != 0) {
    if ((param_2 < 0) || (iVar1 = FUN_0002a118(param_2), iVar1 == 0)) {
      return 0;
    }
    if ((*(uint *)(iVar1 + 4) & 5) == 4) {
      piVar3 = (int *)(iVar1 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar4 = *piVar3 == 0;
        if (!bVar4) goto LAB_0002b04a;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_0002b04a:
      if (!bVar4) {
        FUN_000258e4(piVar3);
      }
      local_28 = param_1 + 1;
      local_2c = param_1;
      iVar1 = FUN_0002b7e8(iVar1 + 0x54,&local_2c);
      local_28 = local_28 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
      if (iVar2 < 0) {
        FUN_00025a80(piVar3);
        return iVar1;
      }
      return iVar1;
    }
  }
  return 1;
}



/* FUNCTION omp_target_memcpy @ 0002b0a0 */

undefined4
omp_target_memcpy(int param_1,int param_2,size_t param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  iVar3 = param_4;
  if (param_6 == -2) {
LAB_0002b0ce:
    if (param_7 == -2) goto LAB_0002b19c;
    iVar1 = 0;
LAB_0002b0d6:
    if (param_7 < 0) {
      return 0x16;
    }
    iVar2 = FUN_0002a118(param_7);
    if (iVar2 == 0) {
      return 0x16;
    }
    if ((*(uint *)(iVar2 + 4) & 5) != 4) {
      if (iVar1 == 0) {
LAB_0002b19c:
        memcpy((void *)(param_1 + param_4),(void *)(param_2 + param_5),param_3);
        return 0;
      }
      goto LAB_0002b0f2;
    }
    if (iVar1 == 0) {
      piVar4 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(piVar4);
        bVar5 = *piVar4 == 0;
        if (!bVar5) goto LAB_0002b1ca;
        bVar5 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar5);
      *piVar4 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_0002b1ca:
      if (!bVar5) {
        FUN_000258e4(piVar4);
      }
      iVar3 = (**(code **)(iVar2 + 0x3c))
                        (*(undefined4 *)(iVar2 + 8),param_1 + param_4,param_2 + param_5,param_3,
                         iVar3);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar1 = *piVar4;
        bVar5 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar5);
      *piVar4 = 0;
      if (iVar1 < 0) {
        FUN_00025a80(piVar4);
        if (iVar3 == 0) {
          return 0x16;
        }
        return 0;
      }
      goto joined_r0x0002b1f6;
    }
    if (iVar2 != iVar1) {
      return 0x16;
    }
    piVar4 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar4);
      bVar5 = *piVar4 == 0;
      if (!bVar5) goto LAB_0002b16a;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002b16a:
    if (!bVar5) {
      FUN_000258e4(piVar4);
    }
    iVar3 = (**(code **)(iVar1 + 0x44))
                      (*(undefined4 *)(iVar1 + 8),param_1 + param_4,param_2 + param_5,param_3);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  else {
    if (param_6 < 0) {
      return 0x16;
    }
    iVar1 = FUN_0002a118(param_6);
    if (iVar1 == 0) {
      return 0x16;
    }
    if ((*(uint *)(iVar1 + 4) & 5) != 4) goto LAB_0002b0ce;
    if (param_7 != -2) goto LAB_0002b0d6;
LAB_0002b0f2:
    piVar4 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar4);
      bVar5 = *piVar4 == 0;
      if (!bVar5) goto LAB_0002b10c;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002b10c:
    if (!bVar5) {
      FUN_000258e4(piVar4);
    }
    iVar3 = (**(code **)(iVar1 + 0x40))
                      (*(undefined4 *)(iVar1 + 8),param_1 + param_4,param_2 + param_5,param_3);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  if (iVar1 < 0) {
    FUN_00025a80(piVar4);
  }
joined_r0x0002b1f6:
  if (iVar3 == 0) {
    return 0x16;
  }
  return 0;
}



/* FUNCTION omp_target_memcpy_rect @ 0002b220 */

undefined4
omp_target_memcpy_rect
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,
          int param_11)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int *local_34;
  
  if (param_1 == 0 && param_2 == 0) {
    return 0x7fffffff;
  }
  if (param_10 == -2) {
LAB_0002b262:
    if (param_11 == -2) goto LAB_0002b28a;
    iVar1 = 0;
LAB_0002b26a:
    if ((param_11 < 0) || (iVar2 = FUN_0002a118(param_11), iVar2 == 0)) {
      return 0x16;
    }
    if ((*(uint *)(iVar2 + 4) & 5) == 4) {
      if (iVar2 != iVar1 && iVar1 != 0) {
        return 0x16;
      }
      local_34 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(local_34);
        bVar4 = *local_34 == 0;
        if (!bVar4) goto LAB_0002b2f4;
        bVar4 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar4);
      *local_34 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_0002b2f4:
      if (!bVar4) {
        FUN_000258e4(local_34);
      }
      uVar3 = FUN_00027888(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar1,iVar2);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_34);
        iVar1 = *local_34;
        bVar4 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar4);
      *local_34 = 0;
      if (-1 < iVar1) {
        return uVar3;
      }
      goto LAB_0002b332;
    }
    if (iVar1 == 0) {
LAB_0002b28a:
      uVar3 = FUN_00027888(param_1,param_2,param_3,param_4);
      return uVar3;
    }
  }
  else {
    if (param_10 < 0) {
      return 0x16;
    }
    iVar1 = FUN_0002a118();
    if (iVar1 == 0) {
      return 0x16;
    }
    if ((*(uint *)(iVar1 + 4) & 5) != 4) goto LAB_0002b262;
    if (param_11 != -2) goto LAB_0002b26a;
  }
  local_34 = (int *)(iVar1 + 0x58);
  do {
    ExclusiveAccess(local_34);
    bVar4 = *local_34 == 0;
    if (!bVar4) goto LAB_0002b360;
    bVar4 = (bool)hasExclusiveAccess(local_34);
  } while (!bVar4);
  *local_34 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002b360:
  if (!bVar4) {
    FUN_000258e4(local_34);
  }
  uVar3 = FUN_00027888(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar1
                       ,0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(local_34);
    iVar1 = *local_34;
    bVar4 = (bool)hasExclusiveAccess(local_34);
  } while (!bVar4);
  *local_34 = 0;
  if (-1 < iVar1) {
    return uVar3;
  }
LAB_0002b332:
  FUN_00025a80(local_34);
  return uVar3;
}



/* FUNCTION omp_target_associate_ptr @ 0002b3c8 */

undefined4 omp_target_associate_ptr(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  uint local_44;
  uint local_40;
  
  if (((param_5 < 0) || (iVar1 = FUN_0002a118(param_5), iVar1 == 0)) ||
     ((*(uint *)(iVar1 + 4) & 5) != 4)) {
    return 0x16;
  }
  piVar4 = (int *)(iVar1 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar7 = *piVar4 == 0;
    if (!bVar7) goto LAB_0002b40c;
    bVar7 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar7);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0002b40c:
  if (!bVar7) {
    FUN_000258e4(piVar4);
  }
  local_40 = param_1 + param_3;
  iVar5 = iVar1 + 0x54;
  local_44 = param_1;
  if (param_1 == local_40) {
    local_40 = param_1 + 1;
    puVar2 = (uint *)FUN_0002b7e8(iVar5,&local_44);
    local_40 = local_40 - 1;
    if (puVar2 == (uint *)0x0) {
      local_44 = local_44 - 1;
      puVar2 = (uint *)FUN_0002b7e8(iVar5,&local_44);
      local_44 = local_44 + 1;
      if (puVar2 == (uint *)0x0) {
        puVar2 = (uint *)FUN_0002b7e8(iVar5,&local_44);
        goto LAB_0002b480;
      }
    }
  }
  else {
    puVar2 = (uint *)FUN_0002b7e8(iVar5,&local_44);
LAB_0002b480:
    if (puVar2 == (uint *)0x0) {
      puVar3 = (undefined4 *)FUN_00019d80(0x20);
      puVar2 = (uint *)FUN_00019d80(0x24);
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = iVar1;
      *puVar2 = local_44;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar3[1] = puVar2;
      puVar2[2] = (uint)puVar3;
      puVar2[3] = param_2 + param_4;
      *puVar3 = 1;
      puVar2[1] = local_40;
      puVar2[4] = 0xffffffff;
      FUN_0002b734(iVar5);
      uVar6 = 0;
      goto LAB_0002b44c;
    }
  }
  if ((*(int *)(puVar2[2] + 8) + puVar2[3] == param_2 + param_4) && (*puVar2 <= local_44)) {
    if (puVar2[1] < local_40) {
      uVar6 = 0x16;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0x16;
  }
LAB_0002b44c:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar1 = *piVar4;
    bVar7 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar7);
  *piVar4 = 0;
  if (iVar1 < 0) {
    FUN_00025a80(piVar4);
  }
  return uVar6;
}



/* FUNCTION omp_target_disassociate_ptr @ 0002b518 */

undefined4 omp_target_disassociate_ptr(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  int local_34;
  int local_30;
  
  if (((param_2 < 0) || (iVar1 = FUN_0002a118(), iVar1 == 0)) || (-1 < *(int *)(iVar1 + 4) << 0x1d))
  {
    return 0x16;
  }
  piVar5 = (int *)(iVar1 + 0x58);
  do {
    ExclusiveAccess(piVar5);
    bVar6 = *piVar5 == 0;
    if (!bVar6) goto LAB_0002b54a;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_0002b54a:
  if (!bVar6) {
    FUN_000258e4(piVar5);
  }
  iVar1 = iVar1 + 0x54;
  local_30 = param_1 + 1;
  local_34 = param_1;
  piVar2 = (int *)FUN_0002b7e8(iVar1,&local_34);
  local_30 = local_30 + -1;
  if (piVar2 == (int *)0x0) {
    local_34 = local_34 + -1;
    piVar2 = (int *)FUN_0002b7e8(iVar1,&local_34);
    local_34 = local_34 + 1;
    if ((piVar2 != (int *)0x0) ||
       (piVar2 = (int *)FUN_0002b7e8(iVar1,&local_34), piVar2 != (int *)0x0)) goto LAB_0002b56a;
  }
  else {
LAB_0002b56a:
    if ((((*piVar2 == local_34) &&
         ((piVar2[4] == -1 && (piVar3 = (int *)piVar2[2], piVar3[2] == 0)))) && (piVar3[4] == 0)) &&
       ((*piVar3 == 1 && (piVar3[6] == 0)))) {
      FUN_0002b798(iVar1,piVar2);
      FUN_00027b94(piVar2[2]);
      uVar4 = 0;
      goto LAB_0002b572;
    }
  }
  uVar4 = 0x16;
LAB_0002b572:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar1 = *piVar5;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 0;
  if (iVar1 < 0) {
    FUN_00025a80(piVar5);
  }
  return uVar4;
}



/* FUNCTION omp_pause_resource @ 0002b5fc */

undefined4 omp_pause_resource(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == -2) {
    uVar1 = FUN_0002521c();
    return uVar1;
  }
  if (param_2 < 0) {
    return 0xffffffff;
  }
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  uVar1 = 0xffffffff;
  if (param_2 < DAT_000423cc) {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION omp_pause_resource_all @ 0002b638 */

int omp_pause_resource_all(void)

{
  int iVar1;
  
  iVar1 = FUN_0002521c();
  return -(uint)(iVar1 != 0);
}



/* FUNCTION FUN_0002b66c @ 0002b66c */

void FUN_0002b66c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = *param_2;
  uVar2 = param_2[1];
  uVar5 = *(uint *)*param_1;
  puVar1 = (uint *)*param_1;
  do {
    while( true ) {
      if ((uVar4 == uVar2) && (puVar1[1] == uVar5)) {
        return;
      }
      if (uVar5 < uVar2) {
        if (uVar4 < puVar1[1]) {
          return;
        }
        puVar3 = (uint *)puVar1[8];
        iVar7 = 1;
      }
      else {
        puVar3 = (uint *)puVar1[7];
        iVar7 = -1;
      }
      if (puVar3 == (uint *)0x0) {
        return;
      }
      uVar8 = *puVar3;
      if (uVar4 == uVar2) break;
      if (uVar8 < uVar2) goto LAB_0002b6a4;
LAB_0002b6cc:
      puVar6 = (uint *)puVar3[7];
      if (puVar6 == (uint *)0x0) goto LAB_0002b6aa;
      if (iVar7 == -1) {
        uVar8 = puVar6[8];
        uVar5 = *puVar6;
        puVar6[8] = (uint)puVar3;
        puVar3[7] = uVar8;
        goto LAB_0002b6e0;
      }
      if (0 < iVar7) {
        uVar8 = puVar6[8];
        uVar5 = *puVar6;
        puVar6[8] = (uint)puVar3;
        puVar3[7] = uVar8;
LAB_0002b718:
        puVar1[8] = (uint)puVar6;
        uVar8 = puVar6[7];
        puVar6[7] = (uint)puVar1;
        puVar1[8] = uVar8;
        *param_1 = (uint)puVar6;
        puVar1 = puVar6;
      }
    }
    if (uVar8 == puVar3[1]) {
LAB_0002b6aa:
      if (iVar7 == -1) {
        uVar5 = puVar3[8];
        puVar3[8] = (uint)puVar1;
        puVar1[7] = uVar5;
      }
      else {
        uVar5 = puVar3[7];
        puVar3[7] = (uint)puVar1;
        puVar1[8] = uVar5;
      }
      *param_1 = (uint)puVar3;
      return;
    }
    if (uVar2 <= uVar8) goto LAB_0002b6cc;
LAB_0002b6a4:
    if ((uVar4 < puVar3[1]) || (puVar6 = (uint *)puVar3[8], puVar6 == (uint *)0x0))
    goto LAB_0002b6aa;
    if (iVar7 == 1) {
      uVar8 = puVar6[7];
      uVar5 = *puVar6;
      puVar6[7] = (uint)puVar3;
      puVar3[8] = uVar8;
      goto LAB_0002b718;
    }
    if (iVar7 < 0) {
      uVar8 = puVar6[7];
      uVar5 = *puVar6;
      puVar6[7] = (uint)puVar3;
      puVar3[8] = uVar8;
LAB_0002b6e0:
      puVar1[7] = (uint)puVar6;
      uVar8 = puVar6[8];
      puVar6[8] = (uint)puVar1;
      puVar1[7] = uVar8;
      *param_1 = (uint)puVar6;
      puVar1 = puVar6;
    }
  } while( true );
}



/* FUNCTION FUN_0002b734 @ 0002b734 */

void FUN_0002b734(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (*param_1 != 0) {
    puVar1 = (uint *)FUN_0002b66c();
    puVar1 = (uint *)*puVar1;
    if (puVar1 != (uint *)0x0) {
      if ((*puVar1 != puVar1[1]) || (*param_2 != param_2[1])) {
        if (puVar1[1] <= *param_2) {
          uVar2 = puVar1[8];
          param_2[7] = (uint)puVar1;
          param_2[8] = uVar2;
          puVar1[8] = 0;
          *param_1 = (int)param_2;
          return;
        }
        if (param_2[1] <= *puVar1) {
          param_2[7] = puVar1[7];
          param_2[8] = (uint)puVar1;
          puVar1[7] = 0;
          *param_1 = (int)param_2;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Duplicate node");
    }
  }
  param_2[7] = 0;
  param_2[8] = 0;
  *param_1 = (int)param_2;
  return;
}



/* FUNCTION FUN_0002b798 @ 0002b798 */

void FUN_0002b798(uint *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (*param_1 == 0) {
    return;
  }
  puVar1 = (undefined4 *)FUN_0002b66c();
  puVar3 = (uint *)*puVar1;
  if (puVar3 != (uint *)0x0) {
    if (((*puVar3 == puVar3[1]) && (*param_2 == param_2[1])) ||
       ((*param_2 < puVar3[1] && (*puVar3 < param_2[1])))) {
      uVar4 = puVar3[7];
      uVar2 = puVar3[8];
      if (uVar4 == 0) {
        *param_1 = uVar2;
        return;
      }
      *param_1 = uVar4;
      if (uVar2 != 0) {
        do {
          uVar5 = uVar4;
          uVar4 = *(uint *)(uVar5 + 0x20);
        } while (uVar4 != 0);
        *(uint *)(uVar5 + 0x20) = uVar2;
      }
    }
  }
  return;
}



/* FUNCTION FUN_0002b7e8 @ 0002b7e8 */

uint * FUN_0002b7e8(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  
  if (*param_1 != 0) {
    piVar1 = (int *)FUN_0002b66c();
    puVar2 = (uint *)*piVar1;
    if (puVar2 != (uint *)0x0) {
      if ((*puVar2 == puVar2[1]) && (*param_2 == param_2[1])) {
        return puVar2;
      }
      if ((*param_2 < puVar2[1]) && (*puVar2 < param_2[1])) {
        return puVar2;
      }
    }
  }
  return (uint *)0x0;
}



/* FUNCTION GOMP_PLUGIN_malloc @ 0002b820 */

void GOMP_PLUGIN_malloc(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_1);
  }
  return;
}



/* FUNCTION GOMP_PLUGIN_malloc_cleared @ 0002b824 */

void GOMP_PLUGIN_malloc_cleared(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = calloc(1,param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_1);
  }
  return;
}



/* FUNCTION GOMP_PLUGIN_realloc @ 0002b828 */

void GOMP_PLUGIN_realloc(void *param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = realloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_2);
  }
  return;
}



/* FUNCTION GOMP_PLUGIN_debug @ 0002b82c */

void GOMP_PLUGIN_debug(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00042428 == 0) {
    return;
  }
  FUN_00019f08(param_1,param_2);
  return;
}



/* FUNCTION GOMP_PLUGIN_error @ 0002b860 */

void GOMP_PLUGIN_error(undefined4 param_1)

{
  FUN_00019f70(param_1);
  return;
}



/* FUNCTION GOMP_PLUGIN_fatal @ 0002b87c */

void GOMP_PLUGIN_fatal(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00019fcc(param_1);
}



/* FUNCTION FUN_0002b890 @ 0002b890 */

void FUN_0002b890(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return;
  }
  do {
    piVar2 = (int *)*param_3;
    *param_3 = (int)(piVar2 + 1);
    iVar3 = *piVar2;
    if (iVar3 == -1) {
      if (param_1 + 2 == 0) {
        acc_wait_all(0xffffffff,0,0,param_4);
        return;
      }
      acc_wait_all_async(param_1,0,param_1 + 2,param_4);
      return;
    }
    iVar1 = acc_async_test();
    if (iVar1 == 0) {
      if (param_1 == -2) {
        acc_async_wait(iVar3);
      }
      else if (iVar3 != param_1) {
        acc_wait_async(iVar3,param_1);
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



/* FUNCTION GOACC_parallel_keyed @ 0002b8ec */

void GOACC_parallel_keyed
               (uint param_1,code *param_2,uint param_3,int param_4,int param_5,char *param_6,
               uint param_7,uint param_8)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar6;
  char *pcVar5;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_80;
  char *pcStack_7c;
  int local_78 [2];
  char *pcStack_70;
  int local_68 [3];
  code *local_5c;
  uint *local_54;
  uint local_50 [3];
  code *local_44;
  code *local_40;
  
  local_68[2] = ~param_1;
  local_5c = param_2;
  if (DAT_00042428 != 0) {
    pcStack_7c = (char *)0x0;
    local_78[1] = param_5;
    pcStack_70 = param_6;
    local_80 = param_3;
    local_78[0] = param_4;
    FUN_00019f2c(0,"%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds=%p\n","GOACC_parallel_keyed");
  }
  FUN_0002cf8c();
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)(*(int *)((undefined *)0x40 + iVar4) + 4);
  if (param_3 != 0) {
    uVar10 = 0;
    local_68[0] = param_4 + 4;
    local_68[1] = param_5 + 4;
    pcVar6 = param_6;
    do {
      while( true ) {
        pcVar5 = pcVar6 + 2;
        if ((char)*(undefined2 *)pcVar6 != '\b') break;
        if ((int)uVar10 < (int)(param_3 - 1)) {
          if (*(int *)(param_5 + uVar10 * 4) == 4) break;
          if (((*pcVar5 == '\x04') && (*(int *)(local_68[1] + uVar10 * 4) == 0)) &&
             (*(int *)(param_4 + uVar10 * 4) == **(int **)(local_68[0] + uVar10 * 4))) {
            *(undefined2 *)pcVar5 = *(undefined2 *)pcVar6;
            *(undefined4 *)(local_68[1] + uVar10 * 4) = 4;
          }
        }
        else if (*(int *)(param_5 + uVar10 * 4) == 4) break;
        iVar8 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        *(undefined4 *)(param_4 + iVar8) = 0;
        pcVar6 = pcVar5;
        if (param_3 == uVar10) goto LAB_0002b966;
      }
      uVar10 = uVar10 + 1;
      pcVar6 = pcVar5;
    } while (param_3 != uVar10);
  }
LAB_0002b966:
  if ((local_68[2] & 1U) != 0) {
    FUN_0002cf24(2);
    (*local_5c)(param_4);
    FUN_0002cf70();
    return;
  }
  if (*(int *)(iVar4 + 0xc) == 2) {
    (*local_5c)(param_4);
    return;
  }
  local_54 = &param_8;
  uVar10 = 0xfffffffe;
  local_50[0] = 0;
  local_50[1] = local_50[0];
  local_50[2] = local_50[0];
  if (param_7 != 0) {
    uVar10 = 0xfffffffe;
    local_68[2] = param_3;
    do {
      while( true ) {
        uVar7 = (param_7 & 0xfffffff) >> 0x10;
        if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("device_type \'%d\' offload parameters, libgomp is too old",uVar7);
        }
        uVar7 = param_7 >> 0x1c;
        if (uVar7 == 2) break;
        if (uVar7 == 3) {
          FUN_0002b890(uVar10,param_7 & 0xffff,&local_54);
          puVar11 = local_54;
        }
        else {
          if (uVar7 != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("unrecognized offload code \'%d\', libgomp is too old",uVar7);
          }
          bVar13 = false;
          uVar7 = 0;
          puVar11 = local_54;
          do {
            if (((param_7 & 0xffff) >> (uVar7 & 0xff) & 1) != 0) {
              bVar13 = true;
              local_50[uVar7] = *puVar11;
              puVar11 = puVar11 + 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 != 3);
          if (!bVar13) {
            puVar11 = local_54;
          }
        }
        param_7 = *puVar11;
        local_54 = puVar11 + 1;
        if (param_7 == 0) goto LAB_0002ba2a;
      }
      uVar10 = param_7 & 0xffff;
      puVar11 = local_54;
      if (uVar10 == 0xffff) {
        puVar11 = local_54 + 1;
        uVar10 = *local_54;
      }
      local_54 = puVar11 + 1;
      param_7 = *puVar11;
    } while (param_7 != 0);
LAB_0002ba2a:
    param_3 = local_68[2];
  }
  (**(code **)(iVar4 + 0x84))(uVar10);
  if (-1 < *(int *)(iVar4 + 4) << 0x1e) {
    piVar12 = (int *)(iVar4 + 0x58);
    local_40 = local_5c + 1;
    local_44 = local_5c;
    do {
      ExclusiveAccess(piVar12);
      bVar13 = *piVar12 == 0;
      if (!bVar13) goto LAB_0002ba5e;
      bVar13 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar13);
    *piVar12 = 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_0002ba5e:
    if (!bVar13) {
      FUN_000258e4(piVar12);
    }
    pcVar1 = (code *)FUN_0002b7e8(iVar4 + 0x54,&local_44);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar8 = *piVar12;
      bVar13 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar13);
    *piVar12 = 0;
    if (iVar8 < 0) {
      local_5c = pcVar1;
      FUN_00025a80(piVar12);
      pcVar1 = local_5c;
    }
    if (pcVar1 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("target function wasn\'t mapped");
    }
    local_5c = *(code **)(pcVar1 + 0xc);
  }
  local_78[1] = 0;
  local_78[0] = 1;
  local_80 = param_5;
  pcStack_7c = param_6;
  iVar2 = FUN_00028854(iVar4,param_3,param_4);
  iVar8 = -(param_3 * 4 + 7 & 0xfffffff8);
  piVar12 = (int *)((int)local_68 + iVar8);
  iVar9 = iVar2;
  if (param_3 != 0) {
    do {
      piVar3 = piVar12 + 1;
      *piVar12 = *(int *)(*(int *)(iVar9 + 0x20) + 0xc) + *(int *)(iVar9 + 0x28) +
                 *(int *)(*(int *)(*(int *)(iVar9 + 0x20) + 8) + 8);
      piVar12 = piVar3;
      iVar9 = iVar9 + 0x10;
    } while ((int *)((int)local_68 + iVar8) + param_3 != piVar3);
  }
  *(int *)((int)local_78 + iVar8) = iVar2;
  *(uint *)((int)local_78 + iVar8 + -8) = uVar10;
  *(uint **)((int)local_78 + iVar8 + -4) = local_50;
  (**(code **)(iVar4 + 100))(local_5c,param_3,param_4);
  if ((uVar10 + 2 < 2 || -1 < (int)uVar10) && (uVar10 != 0xfffffffe)) {
    iVar9 = 0;
    iVar8 = iVar2;
    if (*(int *)(iVar2 + 0x18) != 0) {
      do {
        if ((*(int *)(iVar8 + 0x20) != 0) && (*(int *)(*(int *)(iVar8 + 0x20) + 0x10) == 1)) {
          (**(code **)(*(int *)(iVar2 + 0x1c) + 0x68))(iVar2,uVar10);
          goto LAB_0002bb68;
        }
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x10;
      } while (iVar9 != *(int *)(iVar2 + 0x18));
    }
    FUN_00029c34(iVar2,0);
  }
  else {
    FUN_00029c34(iVar2,1);
  }
LAB_0002bb68:
  (**(code **)(iVar4 + 0x84))(0xfffffffe);
  return;
}



/* FUNCTION GOACC_parallel @ 0002bc0c */

void GOACC_parallel(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0002cf24(2);
  (*param_2)(param_4);
  FUN_0002cf70();
  return;
}



/* FUNCTION GOACC_data_start @ 0002bc24 */

void GOACC_data_start(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds=%p\n","GOACC_data_start",param_5,
                 param_2,0,param_3,param_4,param_5);
  }
  FUN_0002cf8c();
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)((undefined *)0x40 + iVar1);
  iVar1 = *(int *)(iVar2 + 4);
  if (((*(uint *)(iVar1 + 4) | ~param_1) & 1) != 0) {
    iVar1 = FUN_00028854(0,0,0,0,0,0,1,0);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0xc) = iVar1;
    return;
  }
  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"  %s: prepare mappings\n","GOACC_data_start");
  }
  iVar1 = FUN_00028854(iVar1,param_2,param_3,0,param_4,param_5,1,0);
  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"  %s: mappings prepared\n","GOACC_data_start");
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0xc);
  *(int *)(iVar2 + 0xc) = iVar1;
  return;
}



/* FUNCTION GOACC_data_end @ 0002bd24 */

void GOACC_data_end(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x40 + iVar1);
  iVar2 = *(int *)(iVar1 + 0xc);
  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"  %s: restore mappings\n","GOACC_data_end");
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
  FUN_00029c34(iVar2,1);
  if (DAT_00042428 == 0) {
    return;
  }
  FUN_00019f2c(0,"  %s: mappings restored\n","GOACC_data_end",in_r3);
  return;
}



/* FUNCTION GOACC_enter_exit_data @ 0002bd94 */

void GOACC_enter_exit_data
               (uint param_1,uint param_2,int param_3,int param_4,undefined2 *param_5,
               undefined4 param_6,int param_7,undefined1 param_8)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_2c [2];
  
  FUN_0002cf8c();
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if ((int)((*(uint *)(iVar5 + 4) | ~param_1) << 0x1f) < 0) {
    return;
  }
  if (param_7 != 0) {
    local_2c[0] = &param_8;
    FUN_0002b890(param_6,param_7,local_2c);
  }
  if (param_2 == 0) {
    (**(code **)(iVar5 + 0x84))(param_6);
  }
  else {
    puVar8 = param_5 + -1;
    uVar2 = *param_5;
    (**(code **)(iVar5 + 0x84))(param_6);
    uVar6 = 0;
    do {
      puVar8 = puVar8 + 1;
      uVar4 = (uint)(byte)*puVar8;
      if (1 < uVar4 - 4) {
        if (uVar4 == 6) {
          uVar6 = 0;
          goto LAB_0002beb4;
        }
        uVar6 = uVar4 & 0x7e;
        if ((*puVar8 & 0x7e) == 0) goto LAB_0002beb4;
        if (((uVar4 & 0xef) != 7) && ((uVar4 & 0x7f) != 2)) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8(">>>> GOACC_enter_exit_data UNHANDLED kind 0x%.2x");
        }
        break;
      }
      uVar6 = uVar6 + 1;
    } while (param_2 != uVar6);
    uVar6 = 0;
    bVar10 = (char)uVar2 == -0x7e;
    bVar11 = (char)uVar2 == '\a';
    do {
      uVar4 = uVar6 + 1;
      bVar1 = *(byte *)(param_5 + uVar6);
      if (uVar4 < param_2) {
        if (*(char *)(param_5 + uVar6 + 1) == '\x05') {
          uVar4 = uVar6 + 2;
          uVar7 = 3;
        }
        else {
          if (*(char *)(param_5 + uVar6 + 1) != '\x04') goto LAB_0002be6c;
          uVar7 = 2;
        }
        FUN_0002de70(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4),
                     (bVar1 & 0x7f) == 2,param_6,bVar10 || bVar11,uVar7);
        uVar6 = uVar4 + 1;
      }
      else {
LAB_0002be6c:
        if (bVar1 == 0x17) {
LAB_0002be7a:
          iVar9 = uVar6 * 4;
          iVar3 = acc_is_present(*(undefined4 *)(param_3 + uVar6 * 4),
                                 *(undefined4 *)(param_4 + uVar6 * 4));
          uVar6 = uVar4;
          if (iVar3 != 0) {
            if (bVar10 || bVar11) {
              acc_delete_finalize();
            }
            else {
              acc_delete(*(undefined4 *)(param_3 + iVar9),*(undefined4 *)(param_4 + iVar9));
            }
          }
        }
        else {
          if (bVar1 < 0x18) {
            if (bVar1 != 2) {
              if (bVar1 != 7) goto LAB_0002bf2c;
              goto LAB_0002be7a;
            }
          }
          else if (bVar1 != 0x82) {
LAB_0002bf2c:
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8(">>>> GOACC_enter_exit_data UNHANDLED kind 0x%.2x",bVar1);
          }
          if (bVar10 || bVar11) {
            acc_copyout_finalize();
            uVar6 = uVar4;
          }
          else {
            acc_copyout(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4));
            uVar6 = uVar4;
          }
        }
      }
    } while (uVar6 < param_2);
  }
LAB_0002bdd6:
  (**(code **)(iVar5 + 0x84))(0xfffffffe);
  return;
LAB_0002beb4:
  do {
    uVar4 = uVar6 + 1;
    bVar1 = *(byte *)(param_5 + uVar6);
    if (uVar4 < param_2) {
      if (*(char *)(param_5 + uVar6 + 1) == '\x05') {
        uVar4 = uVar6 + 2;
        uVar7 = 3;
      }
      else {
        if (*(char *)(param_5 + uVar6 + 1) != '\x04') goto LAB_0002bed0;
        uVar7 = 2;
      }
      iVar3 = uVar6 * 4;
      uVar6 = uVar4 + 1;
      FUN_0002dcd8(uVar7,param_3 + iVar3,param_4 + iVar3);
    }
    else {
LAB_0002bed0:
      if (bVar1 == 0x80) {
LAB_0002bea2:
        acc_create(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4));
        uVar6 = uVar4;
      }
      else {
        if (bVar1 < 0x81) {
          if (bVar1 == 0) goto LAB_0002bea2;
          if (bVar1 != 1) goto LAB_0002bef0;
        }
        else if (bVar1 != 0x81) {
LAB_0002bef0:
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8(">>>> GOACC_enter_exit_data UNHANDLED kind 0x%.2x");
        }
        acc_copyin(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4));
        uVar6 = uVar4;
      }
    }
  } while (uVar6 < param_2);
  goto LAB_0002bdd6;
}



/* FUNCTION GOACC_update @ 0002bfa0 */

void GOACC_update(uint param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,undefined1 param_8)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_24;
  
  FUN_0002cf8c();
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if (-1 < (int)((*(uint *)(iVar5 + 4) | ~param_1) << 0x1f)) {
    if (param_7 != 0) {
      local_24 = &param_8;
      FUN_0002b890(param_6,param_7,&local_24);
    }
    (**(code **)(iVar5 + 0x84))(param_6);
    if (param_2 != 0) {
      bVar4 = false;
      puVar8 = (undefined4 *)(param_3 + -4);
      iVar7 = 0;
      puVar10 = (undefined2 *)(param_5 + -2);
      do {
        puVar10 = puVar10 + 1;
        bVar1 = (byte)*puVar10;
        if (0x1d < bVar1) {
          if (bVar1 != 0x81) {
            if (bVar1 != 0x82) goto switchD_0002bffe_caseD_3;
LAB_0002c04c:
            acc_update_self(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
            goto LAB_0002c054;
          }
LAB_0002c06c:
          acc_update_device(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
          bVar4 = true;
          goto LAB_0002c022;
        }
        switch(bVar1) {
        case 1:
          iVar2 = acc_is_present(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
          if (iVar2 != 0) goto LAB_0002c06c;
          goto LAB_0002c054;
        case 2:
          iVar2 = acc_is_present(puVar8[1],*(undefined4 *)(param_4 + iVar7 * 4));
          if (iVar2 != 0) goto LAB_0002c04c;
LAB_0002c054:
          bVar4 = false;
          break;
        default:
switchD_0002bffe_caseD_3:
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8(">>>> GOACC_update UNHANDLED kind 0x%.2x",bVar1);
        case 4:
        case 5:
          break;
        case 0x1d:
          if (!bVar4) goto LAB_0002c054;
          uVar3 = acc_deviceptr(*puVar8);
          puVar6 = (undefined4 *)puVar8[1];
          uVar9 = *puVar6;
          *puVar6 = uVar3;
          acc_update_device(puVar6,4);
          bVar4 = false;
          *(undefined4 *)puVar8[1] = uVar9;
        }
LAB_0002c022:
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + 1;
      } while (param_2 != iVar7);
    }
    (**(code **)(iVar5 + 0x84))(0xfffffffe);
  }
  return;
}



/* FUNCTION GOACC_wait @ 0002c0d8 */

void GOACC_wait(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_2 != 0) {
    local_14 = &uStack_8;
    FUN_0002b890(param_1,param_2,&local_14);
    return;
  }
  if (param_1 == -2) {
    acc_wait_all();
    return;
  }
  acc_wait_all_async();
  return;
}



/* FUNCTION GOACC_get_num_threads @ 0002c118 */

undefined4 GOACC_get_num_threads(void)

{
  return 1;
}



/* FUNCTION GOACC_get_thread_num @ 0002c11c */

undefined4 GOACC_get_thread_num(void)

{
  return 0;
}



/* FUNCTION GOACC_declare @ 0002c120 */

void GOACC_declare(undefined4 param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return;
  }
  iVar3 = 0;
  do {
    uVar2 = (uint)*param_5;
    if (uVar2 - 4 < 2) goto switchD_0002c14e_caseD_8;
    if (0x17 < uVar2) {
      if (2 < (uVar2 ^ 0x80)) goto switchD_0002c14e_caseD_3;
switchD_0002c14e_caseD_1:
      GOACC_enter_exit_data(param_1,1,iVar3 * 4 + param_3,param_4 + iVar3 * 4,param_5,0xfffffffe,0);
      goto switchD_0002c14e_caseD_8;
    }
    switch(uVar2) {
    case 0:
      iVar1 = acc_is_present(*(undefined4 *)(param_3 + iVar3 * 4),
                             *(undefined4 *)(param_4 + iVar3 * 4));
      if (iVar1 != 0) goto switchD_0002c14e_caseD_8;
      GOACC_enter_exit_data(param_1,1,param_3 + iVar3 * 4,iVar3 * 4 + param_4,param_5,0xfffffffe,0);
      break;
    case 1:
    case 2:
    case 7:
    case 0x17:
      goto switchD_0002c14e_caseD_1;
    default:
switchD_0002c14e_caseD_3:
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-parallel.c"
                    ,0x2cc,"GOACC_declare");
    case 6:
      iVar1 = acc_is_present(*(undefined4 *)(param_3 + iVar3 * 4),
                             *(undefined4 *)(param_4 + iVar3 * 4));
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("[%p,%ld] is not mapped",*(undefined4 *)(param_3 + iVar3 * 4),
                     *(undefined4 *)(iVar3 * 4 + param_4));
      }
    case 8:
switchD_0002c14e_caseD_8:
    }
    iVar3 = iVar3 + 1;
    param_5 = param_5 + 2;
    if (param_2 == iVar3) {
      return;
    }
  } while( true );
}



/* FUNCTION FUN_0002c2bc @ 0002c2bc */

void FUN_0002c2bc(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION FUN_0002c2d8 @ 0002c2d8 */

char * FUN_0002c2d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    return "none";
  case 1:
    return "default";
  case 2:
    return "host";
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("unknown device type %u",param_1,param_3,param_4,param_4);
  case 4:
    return "not_host";
  case 5:
    return "nvidia";
  }
}



/* FUNCTION FUN_0002c328 @ 0002c328 */

void FUN_0002c328(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = FUN_0002c2d8();
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no devices of type %s available",uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("device %u out of range");
}



/* FUNCTION FUN_0002c34c @ 0002c34c */

int FUN_0002c34c(uint param_1,int param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  char *__s1_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if (param_1 != 2) {
    if (param_1 != 4) {
      if (param_1 != 1) {
        if (6 < (int)param_1) goto LAB_0002c366;
LAB_0002c426:
        bVar5 = 3 < param_1;
        if (param_1 != 4) {
          bVar5 = param_1 != 0;
        }
        if (!bVar5 || (param_1 == 4 || param_1 == 1)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("d != acc_device_none && d != acc_device_default && d != acc_device_not_host"
                        ,
                        "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                        ,0xb6,"resolve_device");
        }
        goto LAB_0002c392;
      }
      if (DAT_0004241c != (char *)0x0) {
        param_1 = 2;
        puVar4 = &DAT_000423ec;
        do {
          __s1 = DAT_0004241c;
          puVar3 = (undefined4 *)*puVar4;
          if (puVar3 != (undefined4 *)0x0) {
            __s1_00 = (char *)*puVar3;
            iVar1 = strcmp(__s1_00,"nvptx");
            if (iVar1 == 0) {
              __s1_00 = "nvidia";
            }
            iVar1 = strcasecmp(__s1,__s1_00);
            if ((iVar1 == 0) && (iVar1 = (*(code *)puVar3[7])(), 0 < iVar1)) goto LAB_0002c426;
          }
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
          if (param_1 == 6) {
            if (param_2 != 0) {
              FUN_0002c2bc(&DAT_000423fc);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("device type %s not supported",DAT_0004241c);
            }
            return 0;
          }
        } while( true );
      }
    }
    if ((DAT_000423f8 == 0) || (iVar1 = (**(code **)(DAT_000423f8 + 0x1c))(), iVar1 < 1)) {
      if (param_1 != 1) {
        if (param_2 != 0) {
          FUN_0002c2bc(&DAT_000423fc);
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("no device found");
        }
        return 0;
      }
      param_1 = 2;
    }
    else {
      param_1 = 5;
    }
  }
LAB_0002c392:
  if (*(int *)(&DAT_000423e4 + param_1 * 4) != 0) {
    return *(int *)(&DAT_000423e4 + param_1 * 4);
  }
LAB_0002c366:
  if (param_2 != 0) {
    FUN_0002c2bc(&DAT_000423fc);
    uVar2 = FUN_0002c2d8(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("device type %s not supported",uVar2);
  }
  return 0;
}



/* FUNCTION FUN_0002c63c @ 0002c63c */

void FUN_0002c63c(uint param_1)

{
  pthread_key_t __key;
  int *piVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *__pointer;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar3 = DAT_00042408;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __pointer = *(int **)((undefined *)0x40 + iVar4);
  if (__pointer == (int *)0x0) {
    if ((int)param_1 < 0) {
      param_1 = DAT_00042464;
    }
LAB_0002c6b0:
    if (DAT_00042408 == 0) goto LAB_0002c748;
    iVar2 = (**(code **)(DAT_00042408 + 0x1c))();
    if ((int)(param_1 & ~((int)param_1 >> 0x1f)) < iVar2) {
      if (__pointer == (int *)0x0) {
        __pointer = (int *)FUN_00019d80(0x18);
        __key = DAT_0004240c;
        *(int **)((undefined *)0x40 + iVar4) = __pointer;
        pthread_setspecific(__key,__pointer);
        do {
          ExclusiveAccess(0x42400);
          bVar6 = DAT_00042400 == 0;
          if (!bVar6) goto LAB_0002c702;
          bVar6 = (bool)hasExclusiveAccess(0x42400);
        } while (!bVar6);
        DAT_00042400 = 1;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_0002c702:
        if (!bVar6) {
          FUN_000258e4(&DAT_00042400);
        }
        piVar1 = __pointer;
        __pointer[4] = (int)DAT_00042404;
        DAT_00042404 = piVar1;
        iVar4 = DAT_00042400;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x42400);
          bVar6 = (bool)hasExclusiveAccess(0x42400);
        } while (!bVar6);
        DAT_00042400 = 0;
        if (iVar4 < 0) {
          FUN_00025a80();
        }
      }
LAB_0002c676:
      iVar4 = param_1 * 0xa0 + iVar3;
      *__pointer = iVar3;
      __pointer[2] = 0;
      __pointer[3] = 0;
      __pointer[1] = iVar4;
      iVar3 = (**(code **)(iVar4 + 0x88))(param_1);
      UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0x84);
      __pointer[5] = iVar3;
                    /* WARNING: Could not recover jumptable at 0x0002c69e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0xfffffffe);
      return;
    }
  }
  else {
    if (__pointer[1] == 0) {
      if (-1 < (int)param_1) goto LAB_0002c666;
      iVar5 = *__pointer;
      param_1 = DAT_00042464;
    }
    else {
      if (*(uint *)(__pointer[1] + 8) == param_1 || (int)param_1 < 0) {
        return;
      }
LAB_0002c666:
      iVar5 = *__pointer;
    }
    if (iVar5 == 0) goto LAB_0002c6b0;
    iVar2 = (**(code **)(iVar5 + 0x1c))();
    iVar3 = iVar5;
    if ((int)(param_1 & ~((int)param_1 >> 0x1f)) < iVar2) goto LAB_0002c676;
  }
  FUN_0002c328(*(undefined4 *)(iVar3 + 0xc),param_1,iVar2);
LAB_0002c748:
                    /* WARNING: Subroutine does not return */
  __assert_fail("cached_base_dev",
                "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                ,0x19a,"goacc_attach_host_thread_to_device");
}



/* FUNCTION acc_init @ 0002c78c */

void acc_init(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  bool bVar3;
  
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar3 = DAT_000423fc == 0;
    if (!bVar3) goto LAB_0002c7b0;
    bVar3 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar3);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_0002c7b0:
  if (!bVar3) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar1 = FUN_0002c34c(param_1,1);
  iVar2 = (**(code **)(iVar1 + 0x1c))();
  if ((iVar2 < 1) || (unaff_r4 = DAT_00042464, iVar2 <= DAT_00042464)) {
    FUN_0002c328(param_1,DAT_00042464,iVar2);
  }
  else {
    unaff_r4 = DAT_00042464 * 0xa0 + iVar1;
    param_1 = (int *)(unaff_r4 + 0x58);
    do {
      ExclusiveAccess(param_1);
      bVar3 = *param_1 == 0;
      if (!bVar3) goto LAB_0002c7ee;
      bVar3 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar3);
    *param_1 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_0002c7ee:
    if (bVar3) goto LAB_0002c7f0;
  }
  FUN_000258e4(param_1);
LAB_0002c7f0:
  if (*(int *)(unaff_r4 + 0x5c) == 1) {
    FUN_0002c2bc(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("device already active");
  }
  FUN_0002a0a0(unaff_r4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar3 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar3);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80(param_1);
  }
  iVar2 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar3 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar3);
  DAT_000423fc = 0;
  DAT_00042408 = iVar1;
  if (iVar2 < 0) {
    FUN_00025a80();
  }
  FUN_0002c63c(0xffffffff);
  return;
}



/* FUNCTION acc_shutdown @ 0002c88c */

void acc_shutdown(undefined4 param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar11 = DAT_000423fc == 0;
    if (!bVar11) goto LAB_0002c8b2;
    bVar11 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar11);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_0002c8b2:
  if (!bVar11) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar3 = FUN_0002c34c(param_1,1);
  iVar4 = (**(code **)(iVar3 + 0x1c))();
  if (0 < iVar4) {
    piVar8 = (int *)(iVar3 + 0x58);
    piVar9 = piVar8 + iVar4 * 0x28;
    do {
      do {
        ExclusiveAccess(piVar8);
        bVar11 = *piVar8 == 0;
        if (!bVar11) goto LAB_0002c8f2;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_0002c8f2:
      if (!bVar11) {
        FUN_000258e4(piVar8);
      }
      FUN_0002a204(piVar8 + -0x16);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 0;
      if (iVar6 < 0) {
        FUN_00025a80(piVar8);
      }
      piVar8 = piVar8 + 0x28;
    } while (piVar8 != piVar9);
  }
  do {
    ExclusiveAccess(0x42400);
    bVar11 = DAT_00042400 == 0;
    if (!bVar11) goto LAB_0002c934;
    bVar11 = (bool)hasExclusiveAccess(0x42400);
  } while (!bVar11);
  DAT_00042400 = 1;
  DataMemoryBarrier(0x1b);
  bVar11 = true;
LAB_0002c934:
  iVar6 = DAT_00042400;
  puVar2 = DAT_00042404;
  if (!bVar11) {
    FUN_000258e4(&DAT_00042400);
    iVar6 = DAT_00042400;
    puVar2 = DAT_00042404;
  }
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[4]) {
    DAT_00042400 = iVar6;
    if (puVar2[5] != 0) {
      (**(code **)(iVar3 + 0x8c))();
    }
    iVar7 = puVar2[3];
    puVar2[5] = 0;
    iVar6 = DAT_00042400;
    if (iVar7 != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42400);
        bVar11 = (bool)hasExclusiveAccess(0x42400);
      } while (!bVar11);
      DAT_00042400 = 0;
      if (iVar6 < 0) {
        FUN_00025a80();
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("shutdown in \'acc data\' region");
    }
    if (puVar2[2] != 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42400);
        bVar11 = (bool)hasExclusiveAccess(0x42400);
      } while (!bVar11);
      bVar11 = DAT_00042400 < 0;
      DAT_00042400 = iVar7;
      if (bVar11) {
        FUN_00025a80();
      }
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("shutdown during host fallback");
    }
    if (puVar2[1] != 0) {
      piVar8 = (int *)(puVar2[1] + 0x58);
      do {
        ExclusiveAccess(piVar8);
        bVar11 = *piVar8 == 0;
        if (!bVar11) goto LAB_0002c97e;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 1;
      DataMemoryBarrier(0x1b);
      bVar11 = true;
LAB_0002c97e:
      if (!bVar11) {
        FUN_000258e4();
      }
      FUN_0002a254(puVar2[1] + 0x54);
      DataMemoryBarrier(0x1b);
      piVar8 = (int *)(puVar2[1] + 0x58);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = 0;
      if (iVar6 < 0) {
        FUN_00025a80();
      }
      *puVar2 = 0;
      puVar2[1] = 0;
    }
    iVar6 = DAT_00042400;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x42400);
    bVar11 = (bool)hasExclusiveAccess(0x42400);
  } while (!bVar11);
  DAT_00042400 = 0;
  if (iVar6 < 0) {
    FUN_00025a80();
  }
  if (0 < iVar4) {
    bVar11 = false;
    uVar10 = 1;
    piVar8 = (int *)(iVar3 + 0x58);
    iVar3 = 0;
LAB_0002c9dc:
    do {
      ExclusiveAccess(piVar8);
      bVar1 = false;
      if (*piVar8 == 0) {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
        if (!bVar1) goto LAB_0002c9dc;
        *piVar8 = 1;
        DataMemoryBarrier(0x1b);
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_000258e4(piVar8);
      }
      if (piVar8[1] == 1) {
        uVar5 = (*(code *)piVar8[-0xd])(piVar8[-0x14]);
        piVar8[1] = 0;
        uVar10 = uVar10 & uVar5;
        bVar11 = true;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = 0;
      if (iVar6 < 0) {
        FUN_00025a80(piVar8);
      }
      iVar6 = DAT_000423fc;
      iVar3 = iVar3 + 1;
      piVar8 = piVar8 + 0x28;
    } while (iVar3 < iVar4);
    if (uVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("device finalization failed");
    }
    if (bVar11) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x423fc);
        bVar11 = (bool)hasExclusiveAccess(0x423fc);
      } while (!bVar11);
      DAT_000423fc = 0;
      if (iVar6 < 0) {
        FUN_00025a80();
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("no device initialized");
}



/* FUNCTION acc_get_num_devices @ 0002cb28 */

uint acc_get_num_devices(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = DAT_000423fc == 0;
    if (!bVar4) goto LAB_0002cb52;
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002cb52:
  if (!bVar4) {
    FUN_000258e4();
  }
  iVar2 = FUN_0002c34c(param_1,0);
  iVar1 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = (**(code **)(iVar2 + 0x1c))(0);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
  return uVar3;
}



/* FUNCTION acc_set_device_type @ 0002cba0 */

void acc_set_device_type(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)((undefined *)0x40 + iVar1);
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar5 = DAT_000423fc == 0;
    if (!bVar5) goto LAB_0002cbd0;
    bVar5 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar5);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002cbd0:
  if (!bVar5) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar1 = FUN_0002c34c(param_1,1);
  iVar2 = DAT_00042464 * 0xa0 + iVar1;
  piVar4 = (int *)(iVar2 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == 0;
    DAT_00042408 = iVar1;
    if (!bVar5) goto LAB_0002cc08;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002cc08:
  if (!bVar5) {
    FUN_000258e4(piVar4);
  }
  if (*(int *)(iVar2 + 0x5c) == 0) {
    FUN_0002a0a0(iVar2);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 0;
  if (iVar2 < 0) {
    FUN_00025a80(piVar4);
  }
  iVar2 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar5 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar5);
  DAT_000423fc = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 != iVar1)) {
    *piVar3 = 0;
    piVar3[1] = 0;
    if (piVar3[3] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("acc_set_device_type in \'acc data\' region");
    }
  }
  FUN_0002c63c(0xffffffff);
  return;
}



/* FUNCTION acc_get_device_type @ 0002cca4 */

void acc_get_device_type(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int **)((undefined *)0x40 + iVar2) == (int *)0x0) ||
     (iVar2 = **(int **)((undefined *)0x40 + iVar2), iVar2 == 0)) {
    FUN_0002881c();
    do {
      ExclusiveAccess(0x423fc);
      bVar3 = DAT_000423fc == 0;
      if (!bVar3) goto LAB_0002cce4;
      bVar3 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar3);
    DAT_000423fc = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_0002cce4:
    if (!bVar3) {
      FUN_000258e4();
    }
    iVar1 = FUN_0002c34c(1);
    iVar2 = DAT_000423fc;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x423fc);
      bVar3 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar3);
    DAT_000423fc = 0;
    if (iVar2 < 0) {
      FUN_00025a80();
    }
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  if (iVar2 == 1 || iVar2 == 4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("res != acc_device_default && res != acc_device_not_host",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                  ,0x226,"acc_get_device_type");
  }
  return;
}



/* FUNCTION acc_get_device_num @ 0002cd4c */

undefined4 acc_get_device_num(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)((undefined *)0x40 + iVar2);
  if (5 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("unknown device type %u",param_1,iVar2,(undefined *)0x40,param_4);
  }
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = DAT_000423fc == 0;
    if (!bVar4) goto LAB_0002cd80;
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002cd80:
  if (!bVar4) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar1 = FUN_0002c34c(param_1,1);
  iVar2 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
  }
  if (((piVar3 == (int *)0x0) || (*piVar3 != iVar1)) || (piVar3[1] == 0)) {
    return DAT_00042464;
  }
  return *(undefined4 *)(piVar3[1] + 8);
}



/* FUNCTION acc_set_device_num @ 0002cdf0 */

void acc_set_device_num(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  FUN_0002881c();
  if ((int)param_1 < 0) {
    param_1 = DAT_00042464;
  }
  if (param_2 != 0) {
    do {
      ExclusiveAccess(0x423fc);
      bVar4 = DAT_000423fc == 0;
      if (!bVar4) goto LAB_0002ce1e;
      bVar4 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar4);
    DAT_000423fc = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002ce1e:
    if (!bVar4) goto LAB_0002ced2;
    while( true ) {
      iVar1 = FUN_0002c34c(param_2,1);
      DAT_00042408 = iVar1;
      iVar2 = (**(code **)(iVar1 + 0x1c))();
      if ((int)(param_1 & ~((int)param_1 >> 0x1f)) < iVar2) break;
      FUN_0002c328(param_2,param_1,iVar2);
LAB_0002ced2:
      FUN_000258e4();
    }
    iVar1 = param_1 * 0xa0 + iVar1;
    piVar3 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002ce5c;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002ce5c:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    if (*(int *)(iVar1 + 0x5c) == 0) {
      FUN_0002a0a0(iVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar1 = *piVar3;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 0;
    if (iVar1 < 0) {
      FUN_00025a80(piVar3);
    }
    iVar1 = DAT_000423fc;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x423fc);
      bVar4 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar4);
    DAT_000423fc = 0;
    if (iVar1 < 0) {
      FUN_00025a80();
    }
  }
  FUN_0002c63c(param_1);
  DAT_00042464 = param_1;
  return;
}



/* FUNCTION acc_on_device @ 0002ceec */

bool acc_on_device(uint param_1)

{
  return (param_1 & 0xfffffffd) == 0;
}



/* FUNCTION FUN_0002cef8 @ 0002cef8 */

void FUN_0002cef8(void)

{
  int iVar1;
  bool bVar2;
  
  DAT_000423fc = 0;
  pthread_key_create(&DAT_0004240c,(__destr_function *)&LAB_0002c4a4_1);
  DAT_00042404 = 0;
  DAT_00042408 = 0;
  DAT_00042400 = 0;
  DAT_00042298 = 0;
  if (DAT_00042248 == 0) {
    do {
      ExclusiveAccess(0x423fc);
      bVar2 = DAT_000423fc == 0;
      if (!bVar2) goto LAB_0002c5b0;
      bVar2 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar2);
    DAT_000423fc = 1;
    DataMemoryBarrier(0x1b);
    bVar2 = true;
LAB_0002c5b0:
    if (!bVar2) {
      FUN_000258e4();
    }
    bVar2 = 3 < DAT_0004224c;
    if (DAT_0004224c != 4) {
      bVar2 = DAT_0004224c != 0;
    }
    if (!bVar2 || (DAT_0004224c == 4 || DAT_0004224c == 1)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("acc_device_type (disp->type) != acc_device_none && acc_device_type (disp->type) != acc_device_default && acc_device_type (disp->type) != acc_device_not_host"
                    ,
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                    ,0x4c,"goacc_register");
    }
    iVar1 = *(int *)(&DAT_000423e4 + DAT_0004224c * 4);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!dispatchers[disp->type]",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                    ,0x4f,"goacc_register");
    }
    *(undefined4 **)(&DAT_000423e4 + DAT_0004224c * 4) = &DAT_00042240;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x423fc);
      bVar2 = (bool)hasExclusiveAccess(0x423fc);
    } while (!bVar2);
    bVar2 = DAT_000423fc < 0;
    DAT_000423fc = 0;
    if (bVar2) {
      DAT_000423fc = iVar1;
      FUN_00025a80();
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0002cf24 @ 0002cf24 */

void FUN_0002cf24(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x40 + iVar1);
  if (*(int *)(iVar1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!thr->saved_bound_dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                  ,0x29b,"goacc_save_and_set_bind");
  }
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(&DAT_000423e4 + param_1 * 4);
  return;
}



/* FUNCTION FUN_0002cf70 @ 0002cf70 */

void FUN_0002cf70(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x40 + iVar1);
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}



/* FUNCTION FUN_0002cf8c @ 0002cf8c */

void FUN_0002cf8c(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) != 0) &&
     (*(int *)(*(int *)((undefined *)0x40 + iVar1) + 4) != 0)) {
    return;
  }
  if (DAT_00042408 == 0) {
    acc_init(1);
    return;
  }
  FUN_0002c63c(0xffffffff);
  return;
}



/* FUNCTION FUN_0002cfc0 @ 0002cfc0 */

void FUN_0002cfc0(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}



/* FUNCTION FUN_0002cfdc @ 0002cfdc */

void FUN_0002cfdc(int param_1,void *param_2,void *param_3,size_t param_4,int param_5,
                 undefined4 param_6)

{
  void *__dest;
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)((undefined *)0x40 + iVar2);
  if ((iVar2 == 0) || (iVar1 = *(int *)(iVar2 + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("thr && thr->dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-mem.c"
                  ,0xa4,"memcpy_tofrom_device");
  }
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    if (param_1 == 0) {
      __dest = param_2;
    }
    else {
      __dest = param_3;
      param_3 = param_2;
    }
    memmove(__dest,param_3,param_4);
    return;
  }
  if (-2 < param_5) {
    (**(code **)(iVar1 + 0x84))(param_5);
    iVar1 = *(int *)(iVar2 + 4);
  }
  if (param_1 == 0) {
    iVar1 = (**(code **)(iVar1 + 0x40))(*(undefined4 *)(iVar1 + 8),param_2,param_3);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x3c))(*(undefined4 *)(iVar1 + 8),param_3,param_2,param_4);
  }
  if (-2 < param_5) {
    (**(code **)(*(int *)(iVar2 + 4) + 0x84))(0xfffffffe);
  }
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("error in %s",param_6);
  }
  return;
}



/* FUNCTION FUN_0002d098 @ 0002d098 */

int * FUN_0002d098(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return (int *)0x0;
  }
  while ((param_2 < *(uint *)(param_1 + 8) || (*(uint *)(param_1 + 0xc) < param_2 + param_3))) {
    param_1 = *(int *)(param_1 + 0x14);
    if (param_1 == 0) {
      return (int *)0x0;
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    if (((piVar1[3] + *piVar1) - *(uint *)(param_1 + 8)) + param_2 <= (uint)piVar1[1]) {
      return piVar1;
    }
    piVar1 = piVar1 + 9;
  } while (*(int *)(param_1 + 0x18) != iVar2);
  return (int *)0x0;
}



/* FUNCTION acc_malloc @ 0002d560 */

void acc_malloc(size_t param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0002cf8c();
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("thr->dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-mem.c"
                  ,0x6a,"acc_malloc");
  }
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    malloc(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002d58a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar1 + 8),param_1);
  return;
}



/* FUNCTION acc_memcpy_to_device @ 0002d5bc */

void acc_memcpy_to_device(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002cfdc(0,param_1,param_2,param_3,0xfffffffe,"acc_memcpy_to_device");
  return;
}



/* FUNCTION acc_memcpy_to_device_async @ 0002d5e4 */

void acc_memcpy_to_device_async
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0002cfdc(0,param_1,param_2,param_3,param_4,"acc_memcpy_to_device_async");
  return;
}



/* FUNCTION acc_memcpy_from_device @ 0002d60c */

void acc_memcpy_from_device(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002cfdc(1,param_2,param_1,param_3,0xfffffffe,"acc_memcpy_from_device");
  return;
}



/* FUNCTION acc_memcpy_from_device_async @ 0002d630 */

void acc_memcpy_from_device_async
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0002cfdc(1,param_2,param_1,param_3,param_4,"acc_memcpy_from_device_async");
  return;
}



/* FUNCTION acc_deviceptr @ 0002d654 */

int acc_deviceptr(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c;
  int local_28;
  
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar3 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002d690;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002d690:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    local_28 = param_1 + 1;
    local_2c = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar2 + 0x54,&local_2c);
    if (piVar1 == (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
      param_1 = 0;
    }
    else {
      DataMemoryBarrier(0x1b);
      param_1 = (*(int *)(piVar1[2] + 8) - *piVar1) + piVar1[3] + param_1;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
    }
    if (iVar2 < 0) {
      FUN_00025a80(piVar3);
    }
  }
  return param_1;
}



/* FUNCTION acc_hostptr @ 0002d6f8 */

int acc_hostptr(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar3 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002d72e;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002d72e:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    if ((*(int *)(iVar2 + 0x60) == 0) ||
       (piVar1 = (int *)FUN_0002d098(*(int *)(iVar2 + 0x60),param_1,1), piVar1 == (int *)0x0)) {
      param_1 = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
    }
    else {
      DataMemoryBarrier(0x1b);
      param_1 = param_1 + ((*piVar1 + piVar1[3]) - *(int *)(piVar1[2] + 8));
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = 0;
    }
    if (iVar2 < 0) {
      FUN_00025a80(piVar3);
    }
  }
  return param_1;
}



/* FUNCTION acc_is_present @ 0002d790 */

bool acc_is_present(uint param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_34;
  uint local_30;
  
  if (param_1 == 0 || param_2 == 0) {
    bVar5 = false;
  }
  else {
    FUN_0002cf8c();
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4);
    if (*(int *)(iVar3 + 4) << 0x1f < 0) {
      bVar5 = true;
    }
    else {
      piVar4 = (int *)(iVar3 + 0x58);
      do {
        ExclusiveAccess(piVar4);
        bVar5 = *piVar4 == 0;
        if (!bVar5) goto LAB_0002d7e0;
        bVar5 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar5);
      *piVar4 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_0002d7e0:
      if (!bVar5) {
        FUN_000258e4(piVar4);
      }
      local_34 = param_1;
      local_30 = param_2 + param_1;
      puVar2 = (uint *)FUN_0002b7e8(iVar3 + 0x54,&local_34);
      if (((puVar2 == (uint *)0x0) || (param_1 < *puVar2)) || (puVar2[1] < param_2 + param_1)) {
        bVar5 = false;
      }
      else {
        bVar5 = param_2 <= puVar2[1] - *puVar2;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = 0;
      if (iVar3 < 0) {
        FUN_00025a80(piVar4);
      }
    }
  }
  return bVar5;
}



/* FUNCTION acc_map_data @ 0002d838 */

void acc_map_data(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined2 local_4a;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  
  iVar3 = 0;
  local_4a = 0;
  local_48 = param_1;
  iStack_44 = param_2;
  local_40 = param_3;
  FUN_0002cf8c();
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)((undefined *)0x40 + iVar1);
  iVar1 = *(int *)(iVar4 + 4);
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    if (param_1 != param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("cannot map data on shared-memory system");
    }
  }
  else {
    if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,+%d]->[%p,+%d] is a bad map",param_1,param_3,param_2,param_3);
    }
    piVar2 = (int *)(iVar1 + 0x58);
    do {
      ExclusiveAccess(piVar2);
      bVar5 = *piVar2 == 0;
      if (!bVar5) goto LAB_0002d8e0;
      bVar5 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar5);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002d8e0:
    if (!bVar5) {
      FUN_000258e4(piVar2);
    }
    local_38 = param_3 + param_1;
    local_3c = param_1;
    iVar3 = FUN_0002b7e8(iVar1 + 0x54,&local_3c);
    if (iVar3 != 0) {
      FUN_0002cfc0(piVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("host address [%p, +%d] is already mapped",param_1,param_3);
    }
    iVar3 = *(int *)(*(int *)(iVar4 + 4) + 0x60);
    if ((iVar3 != 0) && (iVar3 = FUN_0002d098(iVar3,param_2,param_3), iVar3 != 0)) {
      FUN_0002cfc0(piVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("device address [%p, +%d] is already mapped",param_2,param_3);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar5 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar5);
    *piVar2 = 0;
    if (iVar3 < 0) {
      FUN_00025a80(piVar2);
    }
    iVar3 = FUN_00028854(iVar1,1,&local_48,&iStack_44,&local_40,&local_4a,1,0);
    *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x10) = 0xffffffff;
  }
  piVar2 = (int *)(iVar1 + 0x58);
  do {
    ExclusiveAccess(piVar2);
    bVar5 = *piVar2 == 0;
    if (!bVar5) goto LAB_0002d88a;
    bVar5 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar5);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002d88a:
  if (!bVar5) {
    FUN_000258e4(piVar2);
  }
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar1 + 0x60);
  *(int *)(iVar1 + 0x60) = iVar3;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar5 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar5);
  *piVar2 = 0;
  if (iVar3 < 0) {
    FUN_00025a80(piVar2);
  }
  return;
}



/* FUNCTION acc_unmap_data @ 0002d9bc */

void acc_unmap_data(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_34;
  int local_30;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar6 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = *piVar6 == 0;
      if (!bVar7) goto LAB_0002d9f0;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0002d9f0:
    if (!bVar7) {
      FUN_000258e4(piVar6);
    }
    local_30 = param_1 + 1;
    local_34 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar2 + 0x54,&local_34);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("%p is not a mapped block",param_1);
    }
    iVar3 = *piVar1;
    if (iVar3 != param_1) {
      iVar2 = piVar1[1];
      FUN_0002cfc0(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds %p",*piVar1,iVar2 - iVar3,param_1);
    }
    piVar5 = (int *)piVar1[2];
    piVar1[4] = 1;
    if (*piVar5 == 2) {
      piVar1 = *(int **)(iVar2 + 0x60);
      piVar5[3] = 0;
      piVar5[4] = 0;
      if (piVar1 == (int *)0x0) {
LAB_0002da58:
        piVar5 = (int *)0x0;
      }
      else if (piVar5 == piVar1) {
        *(int *)(iVar2 + 0x60) = piVar5[5];
      }
      else {
        do {
          piVar4 = piVar1;
          piVar1 = (int *)piVar4[5];
          if (piVar1 == (int *)0x0) goto LAB_0002da58;
        } while (piVar5 != piVar1);
        piVar4[5] = piVar5[5];
      }
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar2 < 0) {
      FUN_00025a80(piVar6);
    }
    FUN_00029c34(piVar5,1);
  }
  return;
}



/* FUNCTION acc_free @ 0002dab0 */

void acc_free(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar3) == 0) ||
     (iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4), iVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("thr && thr->dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-mem.c"
                  ,0x7f,"acc_free");
  }
  if (*(int *)(iVar3 + 4) << 0x1f < 0) {
    free(param_1);
    return;
  }
  piVar6 = (int *)(iVar3 + 0x58);
  do {
    ExclusiveAccess(piVar6);
    bVar7 = *piVar6 == 0;
    if (!bVar7) goto LAB_0002daf2;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0002daf2:
  if (!bVar7) {
    FUN_000258e4(piVar6);
  }
  if ((*(int *)(iVar3 + 0x60) == 0) ||
     (piVar1 = (int *)FUN_0002d098(*(int *)(iVar3 + 0x60),param_1,1), piVar1 == (int *)0x0)) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar4 < 0) {
      FUN_00025a80(piVar6);
    }
  }
  else {
    iVar5 = piVar1[3];
    iVar4 = *(int *)(piVar1[2] + 8);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar2 < 0) {
      FUN_00025a80(piVar6);
    }
    acc_unmap_data(((*piVar1 + iVar5) - iVar4) + (int)param_1);
  }
  iVar3 = (**(code **)(iVar3 + 0x38))(*(undefined4 *)(iVar3 + 8),param_1);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("error in freeing device memory in %s","acc_free");
  }
  return;
}



/* FUNCTION acc_create @ 0002dbb8 */

/* WARNING: Removing unreachable block (ram,0x0002d456) */
/* WARNING: Removing unreachable block (ram,0x0002d508) */
/* WARNING: Removing unreachable block (ram,0x0002d53a) */

int acc_create(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  undefined2 uStack_3e;
  int iStack_3c;
  int iStack_38;
  
  iStack_44 = param_2;
  if (param_2 == 0 || param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("[%p,+%d] is a bad range");
  }
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (*(int *)(iVar2 + 4) << 0x1f < 0) {
    return param_1;
  }
  piVar4 = (int *)(iVar2 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == 0;
    if (!bVar5) goto LAB_0002d3be;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002d3be:
  if (!bVar5) {
    FUN_000258e4(piVar4);
  }
  iStack_38 = iStack_44 + param_1;
  iStack_3c = param_1;
  iVar1 = FUN_0002b7e8(iVar2 + 0x54,&iStack_3c);
  if (iVar1 == 0) {
    uStack_3e = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
    iStack_3c = param_1;
    if (iVar1 < 0) {
      FUN_00025a80(piVar4);
    }
    iVar1 = FUN_00028854(iVar2,1,&iStack_3c,0,&iStack_44,&uStack_3e,1,0);
    *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14) = 1;
    do {
      ExclusiveAccess(piVar4);
      bVar5 = *piVar4 == 0;
      if (!bVar5) goto LAB_0002d4a0;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002d4a0:
    if (!bVar5) {
      FUN_000258e4(piVar4);
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x60);
    *(int *)(iVar2 + 0x60) = iVar1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc) + *(int *)(*(int *)(iVar1 + 8) + 8);
    if (*(uint *)(iVar1 + 4) < (uint)(iStack_44 + param_1)) {
      FUN_0002cfc0(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,+%d] not mapped",param_1,iStack_44);
    }
    if (*(int *)(iVar1 + 0x10) != -1) {
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  if (iVar2 < 0) {
    FUN_00025a80(piVar4);
  }
  return iVar3;
}



/* FUNCTION acc_create_async @ 0002dbc8 */

/* WARNING: Removing unreachable block (ram,0x0002d508) */
/* WARNING: Removing unreachable block (ram,0x0002d53a) */

int acc_create_async(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  undefined2 uStack_3e;
  int iStack_3c;
  int iStack_38;
  
  iStack_44 = param_2;
  if (param_2 == 0 || param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("[%p,+%d] is a bad range");
  }
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (*(int *)(iVar2 + 4) << 0x1f < 0) {
    return param_1;
  }
  piVar5 = (int *)(iVar2 + 0x58);
  do {
    ExclusiveAccess(piVar5);
    bVar6 = *piVar5 == 0;
    if (!bVar6) goto LAB_0002d3be;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_0002d3be:
  if (!bVar6) {
    FUN_000258e4(piVar5);
  }
  iStack_38 = iStack_44 + param_1;
  iStack_3c = param_1;
  iVar1 = FUN_0002b7e8(iVar2 + 0x54,&iStack_3c);
  if (iVar1 == 0) {
    uStack_3e = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar1 = *piVar5;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 0;
    iStack_3c = param_1;
    if (iVar1 < 0) {
      FUN_00025a80(piVar5);
    }
    if (param_3 < -1) {
      iVar1 = FUN_00028854(iVar2,1,&iStack_3c,0,&iStack_44,&uStack_3e,1,0);
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14) = 1;
    }
    else {
      (**(code **)(iVar2 + 0x84))(param_3);
      iVar1 = FUN_00028854(iVar2,1,&iStack_3c,0,&iStack_44,&uStack_3e,1,0);
      pcVar4 = *(code **)(iVar2 + 0x84);
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14) = 1;
      (*pcVar4)(0xfffffffe);
    }
    do {
      ExclusiveAccess(piVar5);
      bVar6 = *piVar5 == 0;
      if (!bVar6) goto LAB_0002d4a0;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0002d4a0:
    if (!bVar6) {
      FUN_000258e4(piVar5);
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x60);
    *(int *)(iVar2 + 0x60) = iVar1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc) + *(int *)(*(int *)(iVar1 + 8) + 8);
    if (*(uint *)(iVar1 + 4) < (uint)(iStack_44 + param_1)) {
      FUN_0002cfc0(piVar5);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,+%d] not mapped",param_1,iStack_44);
    }
    if (*(int *)(iVar1 + 0x10) != -1) {
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 0;
  }
  if (iVar2 < 0) {
    FUN_00025a80(piVar5);
  }
  return iVar3;
}



/* FUNCTION acc_copyin @ 0002dbdc */

/* WARNING: Removing unreachable block (ram,0x0002d456) */
/* WARNING: Removing unreachable block (ram,0x0002d508) */
/* WARNING: Removing unreachable block (ram,0x0002d53a) */

int acc_copyin(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  undefined2 uStack_3e;
  int iStack_3c;
  int iStack_38;
  
  iStack_44 = param_2;
  if (param_2 == 0 || param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("[%p,+%d] is a bad range");
  }
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (*(int *)(iVar2 + 4) << 0x1f < 0) {
    return param_1;
  }
  piVar4 = (int *)(iVar2 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == 0;
    if (!bVar5) goto LAB_0002d3be;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002d3be:
  if (!bVar5) {
    FUN_000258e4(piVar4);
  }
  iStack_38 = iStack_44 + param_1;
  iStack_3c = param_1;
  iVar1 = FUN_0002b7e8(iVar2 + 0x54,&iStack_3c);
  if (iVar1 == 0) {
    uStack_3e = 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
    iStack_3c = param_1;
    if (iVar1 < 0) {
      FUN_00025a80(piVar4);
    }
    iVar1 = FUN_00028854(iVar2,1,&iStack_3c,0,&iStack_44,&uStack_3e,1,0);
    *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14) = 1;
    do {
      ExclusiveAccess(piVar4);
      bVar5 = *piVar4 == 0;
      if (!bVar5) goto LAB_0002d4a0;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar5 = true;
LAB_0002d4a0:
    if (!bVar5) {
      FUN_000258e4(piVar4);
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x60);
    *(int *)(iVar2 + 0x60) = iVar1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc) + *(int *)(*(int *)(iVar1 + 8) + 8);
    if (*(uint *)(iVar1 + 4) < (uint)(iStack_44 + param_1)) {
      FUN_0002cfc0(piVar4);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,+%d] not mapped",param_1,iStack_44);
    }
    if (*(int *)(iVar1 + 0x10) != -1) {
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
  }
  if (iVar2 < 0) {
    FUN_00025a80(piVar4);
  }
  return iVar3;
}



/* FUNCTION acc_copyin_async @ 0002dbec */

/* WARNING: Removing unreachable block (ram,0x0002d508) */
/* WARNING: Removing unreachable block (ram,0x0002d53a) */

int acc_copyin_async(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  undefined2 uStack_3e;
  int iStack_3c;
  int iStack_38;
  
  iStack_44 = param_2;
  if (param_2 == 0 || param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("[%p,+%d] is a bad range");
  }
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (*(int *)(iVar2 + 4) << 0x1f < 0) {
    return param_1;
  }
  piVar5 = (int *)(iVar2 + 0x58);
  do {
    ExclusiveAccess(piVar5);
    bVar6 = *piVar5 == 0;
    if (!bVar6) goto LAB_0002d3be;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_0002d3be:
  if (!bVar6) {
    FUN_000258e4(piVar5);
  }
  iStack_38 = iStack_44 + param_1;
  iStack_3c = param_1;
  iVar1 = FUN_0002b7e8(iVar2 + 0x54,&iStack_3c);
  if (iVar1 == 0) {
    uStack_3e = 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar1 = *piVar5;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 0;
    iStack_3c = param_1;
    if (iVar1 < 0) {
      FUN_00025a80(piVar5);
    }
    if (param_3 < -1) {
      iVar1 = FUN_00028854(iVar2,1,&iStack_3c,0,&iStack_44,&uStack_3e,1,0);
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14) = 1;
    }
    else {
      (**(code **)(iVar2 + 0x84))(param_3);
      iVar1 = FUN_00028854(iVar2,1,&iStack_3c,0,&iStack_44,&uStack_3e,1,0);
      pcVar4 = *(code **)(iVar2 + 0x84);
      *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14) = 1;
      (*pcVar4)(0xfffffffe);
    }
    do {
      ExclusiveAccess(piVar5);
      bVar6 = *piVar5 == 0;
      if (!bVar6) goto LAB_0002d4a0;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0002d4a0:
    if (!bVar6) {
      FUN_000258e4(piVar5);
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x60);
    *(int *)(iVar2 + 0x60) = iVar1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc) + *(int *)(*(int *)(iVar1 + 8) + 8);
    if (*(uint *)(iVar1 + 4) < (uint)(iStack_44 + param_1)) {
      FUN_0002cfc0(piVar5);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,+%d] not mapped",param_1,iStack_44);
    }
    if (*(int *)(iVar1 + 0x10) != -1) {
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar6 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar6);
    *piVar5 = 0;
  }
  if (iVar2 < 0) {
    FUN_00025a80(piVar5);
  }
  return iVar3;
}



/* FUNCTION acc_delete @ 0002dc00 */

/* WARNING: Removing unreachable block (ram,0x0002d2a0) */
/* WARNING: Removing unreachable block (ram,0x0002d2a2) */
/* WARNING: Removing unreachable block (ram,0x0002d2b6) */
/* WARNING: Removing unreachable block (ram,0x0002d308) */
/* WARNING: Removing unreachable block (ram,0x0002d2c6) */

void acc_delete(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if ((*(uint *)(iVar5 + 4) & 1) == 0) {
    piVar7 = (int *)(iVar5 + 0x58);
    do {
      ExclusiveAccess(piVar7);
      bVar10 = *piVar7 == 0;
      if (!bVar10) goto LAB_0002d206;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_0002d206:
    if (!bVar10) {
      FUN_000258e4(piVar7);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar5 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    piVar9 = (int *)piVar1[2];
    iVar8 = piVar1[1] - *piVar1;
    if (param_2 != iVar8 || param_1 != *piVar1) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar8,param_1,param_2);
    }
    uVar2 = piVar1[4];
    if (uVar2 == 0xffffffff) {
      uVar2 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      uVar6 = piVar1[5];
      if (uVar2 < uVar6) {
        FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
      if (uVar6 != 0) {
        uVar2 = uVar2 - 1;
        piVar1[4] = uVar2;
        piVar1[5] = uVar6 - 1;
      }
    }
    if (uVar2 == 0) {
      if ((*piVar9 == 2) && (piVar3 = *(int **)(iVar5 + 0x60), piVar3 != (int *)0x0)) {
        if (piVar9 == piVar3) {
          *(int *)(iVar5 + 0x60) = piVar9[5];
        }
        else {
          do {
            piVar4 = piVar3;
            piVar3 = (int *)piVar4[5];
            if (piVar3 == (int *)0x0) goto LAB_0002d272;
          } while (piVar9 != piVar3);
          piVar4[5] = piVar9[5];
        }
      }
LAB_0002d272:
      FUN_00029ab8(iVar5,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 0;
    if (iVar5 < 0) {
      FUN_00025a80(piVar7);
    }
  }
  return;
}



/* FUNCTION acc_delete_async @ 0002dc10 */

/* WARNING: Removing unreachable block (ram,0x0002d2a0) */
/* WARNING: Removing unreachable block (ram,0x0002d2a2) */
/* WARNING: Removing unreachable block (ram,0x0002d2b6) */
/* WARNING: Removing unreachable block (ram,0x0002d308) */
/* WARNING: Removing unreachable block (ram,0x0002d2c6) */

void acc_delete_async(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_44;
  int local_40;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if ((*(uint *)(iVar5 + 4) & 1) == 0) {
    piVar7 = (int *)(iVar5 + 0x58);
    do {
      ExclusiveAccess(piVar7);
      bVar10 = *piVar7 == 0;
      if (!bVar10) goto LAB_0002d206;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_0002d206:
    if (!bVar10) {
      FUN_000258e4(piVar7);
    }
    local_40 = param_1 + param_2;
    local_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar5 + 0x54,&local_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    piVar9 = (int *)piVar1[2];
    iVar8 = piVar1[1] - *piVar1;
    if (param_2 != iVar8 || param_1 != *piVar1) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar8,param_1,param_2);
    }
    uVar2 = piVar1[4];
    if (uVar2 == 0xffffffff) {
      uVar2 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      uVar6 = piVar1[5];
      if (uVar2 < uVar6) {
        FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
      if (uVar6 != 0) {
        uVar2 = uVar2 - 1;
        piVar1[4] = uVar2;
        piVar1[5] = uVar6 - 1;
      }
    }
    if (uVar2 == 0) {
      if ((*piVar9 == 2) && (piVar3 = *(int **)(iVar5 + 0x60), piVar3 != (int *)0x0)) {
        if (piVar9 == piVar3) {
          *(int *)(iVar5 + 0x60) = piVar9[5];
        }
        else {
          do {
            piVar4 = piVar3;
            piVar3 = (int *)piVar4[5];
            if (piVar3 == (int *)0x0) goto LAB_0002d272;
          } while (piVar9 != piVar3);
          piVar4[5] = piVar9[5];
        }
      }
LAB_0002d272:
      FUN_00029ab8(iVar5,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 0;
    if (iVar5 < 0) {
      FUN_00025a80(piVar7);
    }
  }
  return;
}



/* FUNCTION acc_delete_finalize @ 0002dc24 */

/* WARNING: Removing unreachable block (ram,0x0002d258) */
/* WARNING: Removing unreachable block (ram,0x0002d25a) */
/* WARNING: Removing unreachable block (ram,0x0002d2b6) */
/* WARNING: Removing unreachable block (ram,0x0002d308) */
/* WARNING: Removing unreachable block (ram,0x0002d2c6) */

void acc_delete_finalize(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if ((*(uint *)(iVar5 + 4) & 1) == 0) {
    piVar7 = (int *)(iVar5 + 0x58);
    do {
      ExclusiveAccess(piVar7);
      bVar10 = *piVar7 == 0;
      if (!bVar10) goto LAB_0002d206;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_0002d206:
    if (!bVar10) {
      FUN_000258e4(piVar7);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar5 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    piVar9 = (int *)piVar1[2];
    iVar8 = piVar1[1] - *piVar1;
    if (param_2 != iVar8 || param_1 != *piVar1) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar8,param_1,param_2);
    }
    uVar2 = piVar1[4];
    if (uVar2 == 0xffffffff) {
      piVar1[4] = 0;
      piVar1[5] = 0;
      uVar6 = 0;
      uVar2 = 0;
    }
    else {
      uVar6 = piVar1[5];
      if (uVar2 < uVar6) {
        FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
    }
    piVar1[4] = uVar2 - uVar6;
    piVar1[5] = 0;
    if (uVar2 - uVar6 == 0) {
      if ((*piVar9 == 2) && (piVar3 = *(int **)(iVar5 + 0x60), piVar3 != (int *)0x0)) {
        if (piVar9 == piVar3) {
          *(int *)(iVar5 + 0x60) = piVar9[5];
        }
        else {
          do {
            piVar4 = piVar3;
            piVar3 = (int *)piVar4[5];
            if (piVar3 == (int *)0x0) goto LAB_0002d272;
          } while (piVar9 != piVar3);
          piVar4[5] = piVar9[5];
        }
      }
LAB_0002d272:
      FUN_00029ab8(iVar5,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 0;
    if (iVar5 < 0) {
      FUN_00025a80(piVar7);
    }
  }
  return;
}



/* FUNCTION acc_delete_finalize_async @ 0002dc34 */

/* WARNING: Removing unreachable block (ram,0x0002d258) */
/* WARNING: Removing unreachable block (ram,0x0002d25a) */
/* WARNING: Removing unreachable block (ram,0x0002d2b6) */
/* WARNING: Removing unreachable block (ram,0x0002d308) */
/* WARNING: Removing unreachable block (ram,0x0002d2c6) */

void acc_delete_finalize_async(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;
  
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if ((*(uint *)(iVar5 + 4) & 1) == 0) {
    piVar7 = (int *)(iVar5 + 0x58);
    do {
      ExclusiveAccess(piVar7);
      bVar10 = *piVar7 == 0;
      if (!bVar10) goto LAB_0002d206;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_0002d206:
    if (!bVar10) {
      FUN_000258e4(piVar7);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar5 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    piVar9 = (int *)piVar1[2];
    iVar8 = piVar1[1] - *piVar1;
    if (param_2 != iVar8 || param_1 != *piVar1) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar8,param_1,param_2);
    }
    uVar2 = piVar1[4];
    if (uVar2 == 0xffffffff) {
      piVar1[4] = 0;
      piVar1[5] = 0;
      uVar6 = 0;
      uVar2 = 0;
    }
    else {
      uVar6 = piVar1[5];
      if (uVar2 < uVar6) {
        FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
    }
    piVar1[4] = uVar2 - uVar6;
    piVar1[5] = 0;
    if (uVar2 - uVar6 == 0) {
      if ((*piVar9 == 2) && (piVar3 = *(int **)(iVar5 + 0x60), piVar3 != (int *)0x0)) {
        if (piVar9 == piVar3) {
          *(int *)(iVar5 + 0x60) = piVar9[5];
        }
        else {
          do {
            piVar4 = piVar3;
            piVar3 = (int *)piVar4[5];
            if (piVar3 == (int *)0x0) goto LAB_0002d272;
          } while (piVar9 != piVar3);
          piVar4[5] = piVar9[5];
        }
      }
LAB_0002d272:
      FUN_00029ab8(iVar5,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 0;
    if (iVar5 < 0) {
      FUN_00025a80(piVar7);
    }
  }
  return;
}



/* FUNCTION acc_copyout @ 0002dc48 */

/* WARNING: Removing unreachable block (ram,0x0002d2a0) */
/* WARNING: Removing unreachable block (ram,0x0002d2a2) */
/* WARNING: Removing unreachable block (ram,0x0002d2c6) */

void acc_copyout(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;
  
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = *(int *)(*(int *)((undefined *)0x40 + iVar8) + 4);
  if ((*(uint *)(iVar8 + 4) & 1) == 0) {
    piVar10 = (int *)(iVar8 + 0x58);
    do {
      ExclusiveAccess(piVar10);
      bVar13 = *piVar10 == 0;
      if (!bVar13) goto LAB_0002d206;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_0002d206:
    if (!bVar13) {
      FUN_000258e4(piVar10);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar8 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = *piVar1;
    iVar4 = piVar1[1];
    piVar11 = (int *)piVar1[2];
    iVar12 = piVar1[3];
    iVar7 = piVar11[2];
    if (param_2 != iVar4 - iVar2 || param_1 != iVar2) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar4 - iVar2,param_1,param_2);
    }
    uVar3 = piVar1[4];
    if (uVar3 == 0xffffffff) {
      uVar3 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      uVar9 = piVar1[5];
      if (uVar3 < uVar9) {
        FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
      if (uVar9 != 0) {
        uVar3 = uVar3 - 1;
        piVar1[4] = uVar3;
        piVar1[5] = uVar9 - 1;
      }
    }
    if (uVar3 == 0) {
      if ((*piVar11 == 2) && (piVar5 = *(int **)(iVar8 + 0x60), piVar5 != (int *)0x0)) {
        if (piVar11 == piVar5) {
          *(int *)(iVar8 + 0x60) = piVar11[5];
        }
        else {
          do {
            piVar6 = piVar5;
            piVar5 = (int *)piVar6[5];
            if (piVar5 == (int *)0x0) goto LAB_0002d2b6;
          } while (piVar11 != piVar5);
          piVar6[5] = piVar11[5];
        }
      }
LAB_0002d2b6:
      (**(code **)(iVar8 + 0x3c))
                (*(undefined4 *)(iVar8 + 8),param_1,(param_1 + iVar12 + iVar7) - iVar2,param_2);
      FUN_00029ab8(iVar8,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 0;
    if (iVar8 < 0) {
      FUN_00025a80(piVar10);
    }
  }
  return;
}



/* FUNCTION acc_copyout_async @ 0002dc58 */

/* WARNING: Removing unreachable block (ram,0x0002d2a0) */
/* WARNING: Removing unreachable block (ram,0x0002d2a2) */

void acc_copyout_async(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;
  
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = *(int *)(*(int *)((undefined *)0x40 + iVar8) + 4);
  if ((*(uint *)(iVar8 + 4) & 1) == 0) {
    piVar10 = (int *)(iVar8 + 0x58);
    do {
      ExclusiveAccess(piVar10);
      bVar13 = *piVar10 == 0;
      if (!bVar13) goto LAB_0002d206;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_0002d206:
    if (!bVar13) {
      FUN_000258e4(piVar10);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar8 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = *piVar1;
    iVar4 = piVar1[1];
    piVar11 = (int *)piVar1[2];
    iVar12 = piVar1[3];
    iVar7 = piVar11[2];
    if (param_2 != iVar4 - iVar2 || param_1 != iVar2) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar4 - iVar2,param_1,param_2);
    }
    uVar3 = piVar1[4];
    if (uVar3 == 0xffffffff) {
      uVar3 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      uVar9 = piVar1[5];
      if (uVar3 < uVar9) {
        FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
      if (uVar9 != 0) {
        uVar3 = uVar3 - 1;
        piVar1[4] = uVar3;
        piVar1[5] = uVar9 - 1;
      }
    }
    if (uVar3 == 0) {
      if ((*piVar11 == 2) && (piVar5 = *(int **)(iVar8 + 0x60), piVar5 != (int *)0x0)) {
        if (piVar11 == piVar5) {
          *(int *)(iVar8 + 0x60) = piVar11[5];
        }
        else {
          do {
            piVar6 = piVar5;
            piVar5 = (int *)piVar6[5];
            if (piVar5 == (int *)0x0) goto LAB_0002d2b6;
          } while (piVar11 != piVar5);
          piVar6[5] = piVar11[5];
        }
      }
LAB_0002d2b6:
      iVar2 = (param_1 + iVar12 + iVar7) - iVar2;
      if (param_3 < -1) {
        (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 8),param_1,iVar2,param_2);
      }
      else {
        (**(code **)(iVar8 + 0x84))();
        (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 8),param_1,iVar2,param_2);
        (**(code **)(iVar8 + 0x84))(0xfffffffe);
      }
      FUN_00029ab8(iVar8,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 0;
    if (iVar8 < 0) {
      FUN_00025a80(piVar10);
    }
  }
  return;
}



/* FUNCTION acc_copyout_finalize @ 0002dc6c */

/* WARNING: Removing unreachable block (ram,0x0002d258) */
/* WARNING: Removing unreachable block (ram,0x0002d25a) */
/* WARNING: Removing unreachable block (ram,0x0002d2c6) */

void acc_copyout_finalize(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;
  
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = *(int *)(*(int *)((undefined *)0x40 + iVar8) + 4);
  if ((*(uint *)(iVar8 + 4) & 1) == 0) {
    piVar10 = (int *)(iVar8 + 0x58);
    do {
      ExclusiveAccess(piVar10);
      bVar13 = *piVar10 == 0;
      if (!bVar13) goto LAB_0002d206;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_0002d206:
    if (!bVar13) {
      FUN_000258e4(piVar10);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar8 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = *piVar1;
    iVar4 = piVar1[1];
    piVar11 = (int *)piVar1[2];
    iVar12 = piVar1[3];
    iVar7 = piVar11[2];
    if (param_2 != iVar4 - iVar2 || param_1 != iVar2) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar4 - iVar2,param_1,param_2);
    }
    uVar3 = piVar1[4];
    if (uVar3 == 0xffffffff) {
      piVar1[4] = 0;
      piVar1[5] = 0;
      uVar9 = 0;
      uVar3 = 0;
    }
    else {
      uVar9 = piVar1[5];
      if (uVar3 < uVar9) {
        FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
    }
    piVar1[4] = uVar3 - uVar9;
    piVar1[5] = 0;
    if (uVar3 - uVar9 == 0) {
      if ((*piVar11 == 2) && (piVar5 = *(int **)(iVar8 + 0x60), piVar5 != (int *)0x0)) {
        if (piVar11 == piVar5) {
          *(int *)(iVar8 + 0x60) = piVar11[5];
        }
        else {
          do {
            piVar6 = piVar5;
            piVar5 = (int *)piVar6[5];
            if (piVar5 == (int *)0x0) goto LAB_0002d2b6;
          } while (piVar11 != piVar5);
          piVar6[5] = piVar11[5];
        }
      }
LAB_0002d2b6:
      (**(code **)(iVar8 + 0x3c))
                (*(undefined4 *)(iVar8 + 8),param_1,(param_1 + iVar12 + iVar7) - iVar2,param_2);
      FUN_00029ab8(iVar8,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 0;
    if (iVar8 < 0) {
      FUN_00025a80(piVar10);
    }
  }
  return;
}



/* FUNCTION acc_copyout_finalize_async @ 0002dc7c */

/* WARNING: Removing unreachable block (ram,0x0002d258) */
/* WARNING: Removing unreachable block (ram,0x0002d25a) */

void acc_copyout_finalize_async(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;
  
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = *(int *)(*(int *)((undefined *)0x40 + iVar8) + 4);
  if ((*(uint *)(iVar8 + 4) & 1) == 0) {
    piVar10 = (int *)(iVar8 + 0x58);
    do {
      ExclusiveAccess(piVar10);
      bVar13 = *piVar10 == 0;
      if (!bVar13) goto LAB_0002d206;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_0002d206:
    if (!bVar13) {
      FUN_000258e4(piVar10);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar8 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = *piVar1;
    iVar4 = piVar1[1];
    piVar11 = (int *)piVar1[2];
    iVar12 = piVar1[3];
    iVar7 = piVar11[2];
    if (param_2 != iVar4 - iVar2 || param_1 != iVar2) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar4 - iVar2,param_1,param_2);
    }
    uVar3 = piVar1[4];
    if (uVar3 == 0xffffffff) {
      piVar1[4] = 0;
      piVar1[5] = 0;
      uVar9 = 0;
      uVar3 = 0;
    }
    else {
      uVar9 = piVar1[5];
      if (uVar3 < uVar9) {
        FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
    }
    piVar1[4] = uVar3 - uVar9;
    piVar1[5] = 0;
    if (uVar3 - uVar9 == 0) {
      if ((*piVar11 == 2) && (piVar5 = *(int **)(iVar8 + 0x60), piVar5 != (int *)0x0)) {
        if (piVar11 == piVar5) {
          *(int *)(iVar8 + 0x60) = piVar11[5];
        }
        else {
          do {
            piVar6 = piVar5;
            piVar5 = (int *)piVar6[5];
            if (piVar5 == (int *)0x0) goto LAB_0002d2b6;
          } while (piVar11 != piVar5);
          piVar6[5] = piVar11[5];
        }
      }
LAB_0002d2b6:
      iVar2 = (param_1 + iVar12 + iVar7) - iVar2;
      if (param_3 < -1) {
        (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 8),param_1,iVar2,param_2);
      }
      else {
        (**(code **)(iVar8 + 0x84))();
        (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 8),param_1,iVar2,param_2);
        (**(code **)(iVar8 + 0x84))(0xfffffffe);
      }
      FUN_00029ab8(iVar8,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 0;
    if (iVar8 < 0) {
      FUN_00025a80(piVar10);
    }
  }
  return;
}



/* FUNCTION acc_update_device @ 0002dc90 */

/* WARNING: Removing unreachable block (ram,0x0002d15a) */
/* WARNING: Removing unreachable block (ram,0x0002d14a) */
/* WARNING: Removing unreachable block (ram,0x0002d168) */

void acc_update_device(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_3c;
  int local_38;
  
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar3 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002d120;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002d120:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    local_38 = param_2 + param_1;
    local_3c = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar2 + 0x54,&local_3c);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar3);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    (**(code **)(iVar2 + 0x40))
              (*(undefined4 *)(iVar2 + 8),(piVar1[3] + param_1 + *(int *)(piVar1[2] + 8)) - *piVar1,
               param_1,param_2);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 0;
    if (iVar2 < 0) {
      FUN_00025a80(piVar3);
    }
  }
  return;
}



/* FUNCTION acc_update_device_async @ 0002dca0 */

/* WARNING: Removing unreachable block (ram,0x0002d15a) */

void acc_update_device_async(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_3c;
  int iStack_38;
  
  FUN_0002cf8c();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4);
  if (-1 < *(int *)(iVar3 + 4) << 0x1f) {
    piVar6 = (int *)(iVar3 + 0x58);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = *piVar6 == 0;
      if (!bVar7) goto LAB_0002d120;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0002d120:
    if (!bVar7) {
      FUN_000258e4(piVar6);
    }
    iStack_38 = param_2 + param_1;
    iStack_3c = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar3 + 0x54,&iStack_3c);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = piVar1[3];
    iVar5 = *piVar1;
    iVar4 = *(int *)(piVar1[2] + 8);
    if (-2 < param_3) {
      (**(code **)(iVar3 + 0x84))(param_3);
    }
    (**(code **)(iVar3 + 0x40))
              (*(undefined4 *)(iVar3 + 8),(iVar2 + param_1 + iVar4) - iVar5,param_1,param_2);
    if (-2 < param_3) {
      (**(code **)(iVar3 + 0x84))(0xfffffffe);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar3 < 0) {
      FUN_00025a80(piVar6);
    }
  }
  return;
}



/* FUNCTION acc_update_self @ 0002dcb4 */

/* WARNING: Removing unreachable block (ram,0x0002d18e) */
/* WARNING: Removing unreachable block (ram,0x0002d14a) */
/* WARNING: Removing unreachable block (ram,0x0002d168) */

void acc_update_self(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_3c;
  int iStack_38;
  
  FUN_0002cf8c();
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar3 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == 0;
      if (!bVar4) goto LAB_0002d120;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_0002d120:
    if (!bVar4) {
      FUN_000258e4(piVar3);
    }
    iStack_38 = param_2 + param_1;
    iStack_3c = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar2 + 0x54,&iStack_3c);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar3);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    (**(code **)(iVar2 + 0x3c))
              (*(undefined4 *)(iVar2 + 8),param_1,
               (piVar1[3] + param_1 + *(int *)(piVar1[2] + 8)) - *piVar1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = 0;
    if (iVar2 < 0) {
      FUN_00025a80(piVar3);
    }
  }
  return;
}



/* FUNCTION acc_update_self_async @ 0002dcc4 */

/* WARNING: Removing unreachable block (ram,0x0002d18e) */

void acc_update_self_async(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_3c;
  int iStack_38;
  
  FUN_0002cf8c();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4);
  if (-1 < *(int *)(iVar3 + 4) << 0x1f) {
    piVar6 = (int *)(iVar3 + 0x58);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = *piVar6 == 0;
      if (!bVar7) goto LAB_0002d120;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0002d120:
    if (!bVar7) {
      FUN_000258e4(piVar6);
    }
    iStack_38 = param_2 + param_1;
    iStack_3c = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar3 + 0x54,&iStack_3c);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = piVar1[3];
    iVar5 = *piVar1;
    iVar4 = *(int *)(piVar1[2] + 8);
    if (-2 < param_3) {
      (**(code **)(iVar3 + 0x84))(param_3);
    }
    (**(code **)(iVar3 + 0x3c))
              (*(undefined4 *)(iVar3 + 8),param_1,(iVar2 + param_1 + iVar4) - iVar5);
    if (-2 < param_3) {
      (**(code **)(iVar3 + 0x84))(0xfffffffe);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar3 < 0) {
      FUN_00025a80(piVar6);
    }
  }
  return;
}



/* FUNCTION FUN_0002dcd8 @ 0002dcd8 */

void FUN_0002dcd8(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_3c;
  int iStack_38;
  
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar7) + 4);
  iVar7 = acc_is_present(*param_2,*param_3);
  if (iVar7 == 0) {
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: prepare mappings\n","gomp_acc_insert_pointer");
    }
    iVar7 = FUN_00028854(iVar5,param_1,param_2,0,param_3,param_4,1,0);
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: mappings prepared\n","gomp_acc_insert_pointer");
    }
    piVar6 = (int *)(iVar5 + 0x58);
    *(undefined4 *)(*(int *)(iVar7 + 0x20) + 0x14) = 1;
    do {
      ExclusiveAccess(piVar6);
      bVar8 = *piVar6 == 0;
      if (!bVar8) goto LAB_0002dde0;
      bVar8 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar8);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_0002dde0:
    if (!bVar8) {
      FUN_000258e4();
    }
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar5 + 0x60);
    *(int *)(iVar5 + 0x60) = iVar7;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar8 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar8);
    *piVar6 = 0;
    if (iVar7 < 0) {
      FUN_00025a80();
    }
    return;
  }
  piVar6 = (int *)(iVar5 + 0x58);
  do {
    ExclusiveAccess(piVar6);
    bVar8 = *piVar6 == 0;
    if (!bVar8) goto LAB_0002dd1c;
    bVar8 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar8);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_0002dd1c:
  if (!bVar8) {
    FUN_000258e4(piVar6);
  }
  local_3c = *param_2;
  iStack_38 = *param_3 + local_3c;
  iVar7 = FUN_0002b7e8(iVar5 + 0x54,&local_3c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar6);
    iVar5 = *piVar6;
    bVar8 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar8);
  *piVar6 = 0;
  if (iVar5 < 0) {
    FUN_00025a80(piVar6);
  }
  iVar5 = *(int *)(iVar7 + 8);
  uVar3 = *(uint *)(iVar5 + 0x18);
  if (uVar3 != 0) {
    uVar2 = 0;
    iVar1 = iVar5;
    do {
      if (*(int *)(iVar1 + 0x20) == iVar7) {
        if (param_1 == 0) {
          return;
        }
        uVar4 = param_1 + uVar2;
        do {
          if ((uVar2 < uVar3) && (iVar7 = *(int *)(iVar5 + 0x20 + uVar2 * 0x10), iVar7 != 0)) {
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar4 != uVar2);
        return;
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (uVar2 != uVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00019fd8("Dynamic refcount incrementing failed for pointer/pset");
}



/* FUNCTION FUN_0002de70 @ 0002de70 */

void FUN_0002de70(int param_1,undefined4 param_2,undefined1 param_3,int param_4,int param_5,
                 int param_6)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_3c;
  int local_38;
  
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (param_6 == 1) {
    iVar11 = 2;
  }
  else {
    iVar11 = 3;
  }
  iVar9 = *(int *)(*(int *)((undefined *)0x40 + iVar8) + 4);
  iVar8 = acc_is_present();
  if (iVar8 != 0) {
    piVar10 = (int *)(iVar9 + 0x58);
    do {
      ExclusiveAccess(piVar10);
      bVar12 = *piVar10 == 0;
      if (!bVar12) goto LAB_0002deba;
      bVar12 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar12);
    *piVar10 = 1;
    DataMemoryBarrier(0x1b);
    bVar12 = true;
LAB_0002deba:
    if (!bVar12) {
      FUN_000258e4(piVar10);
    }
    local_38 = param_1 + 1;
    local_3c = param_1;
    iVar8 = FUN_0002b7e8(iVar9 + 0x54,&local_3c);
    if (iVar8 == 0) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("%p is not a mapped block",param_1);
    }
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: restore mappings\n","gomp_acc_remove_pointer");
    }
    uVar4 = *(uint *)(iVar8 + 0x10);
    uVar3 = *(uint *)(iVar8 + 0x14);
    piVar7 = *(int **)(iVar8 + 8);
    if (uVar4 < uVar3) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Dynamic reference counting assert fail\n");
    }
    if (param_5 == 0) {
      if (uVar3 != 0) {
        *(uint *)(iVar8 + 0x10) = uVar4 - 1;
        *(uint *)(iVar8 + 0x14) = uVar3 - 1;
      }
    }
    else {
      *(uint *)(iVar8 + 0x10) = uVar4 - uVar3;
      *(undefined4 *)(iVar8 + 0x14) = 0;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      bVar12 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar12);
    *piVar10 = 0;
    if (iVar5 < 0) {
      FUN_00025a80(piVar10);
    }
    if (*(int *)(iVar8 + 0x10) == 0) {
      if (*piVar7 == iVar11) {
        if (*(int **)(iVar9 + 0x60) == (int *)0x0) {
LAB_0002e002:
          *(undefined4 *)(iVar8 + 0x10) = 1;
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x2e00a);
          (*pcVar1)();
        }
        piVar2 = (int *)0x0;
        piVar7 = *(int **)(iVar9 + 0x60);
        while (piVar6 = (int *)piVar7[5], *(int **)(iVar8 + 8) != piVar7) {
          if (piVar6 == (int *)0x0) goto LAB_0002e002;
          piVar2 = piVar7;
          piVar7 = piVar6;
        }
        if (piVar2 == (int *)0x0) {
          *(int **)(iVar9 + 0x60) = piVar6;
        }
        else {
          piVar2[5] = (int)piVar6;
        }
      }
      iVar9 = piVar7[6];
      *(undefined4 *)(iVar8 + 0x10) = 1;
      *piVar7 = iVar11;
      if (iVar9 != 0) {
        iVar11 = 0;
        piVar2 = piVar7;
        do {
          if (piVar2[8] == iVar8) {
            *(undefined1 *)(piVar7 + iVar11 * 4 + 9) = param_3;
            break;
          }
          iVar11 = iVar11 + 1;
          piVar2 = piVar2 + 4;
        } while (iVar9 != iVar11);
      }
      if (param_4 < -1) {
        FUN_00029c34(piVar7,1);
      }
      else {
        (**(code **)(piVar7[7] + 0x68))(piVar7,param_4);
      }
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar12 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar12);
    *piVar10 = 0;
    if (iVar8 < 0) {
      FUN_00025a80(piVar10);
    }
    if (DAT_00042428 != 0) {
      FUN_00019f2c(0,"  %s: mappings restored\n","gomp_acc_remove_pointer");
    }
  }
  return;
}



/* FUNCTION acc_async_test @ 0002e030 */

void acc_async_test(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (1 < param_1 + 2U && param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("invalid async argument: %d",param_1);
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x6c))();
  return;
}



/* FUNCTION acc_async_test_all @ 0002e07c */

void acc_async_test_all(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x70))();
  return;
}



/* FUNCTION acc_async_wait @ 0002e0a4 */

void acc_async_wait(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (1 < param_1 + 2U && param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("invalid async argument: %d",param_1);
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x74))();
  return;
}



/* FUNCTION acc_wait_async @ 0002e0f0 */

void acc_wait_async(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x78))();
  return;
}



/* FUNCTION acc_wait_all @ 0002e118 */

void acc_wait_all(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e12c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x7c))();
  return;
}



/* FUNCTION acc_wait_all_async @ 0002e140 */

void acc_wait_all_async(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (1 < param_1 + 2U && param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("invalid async argument: %d",param_1);
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar1) == 0) ||
     (iVar1 = *(int *)(*(int *)((undefined *)0x40 + iVar1) + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("no device active");
  }
                    /* WARNING: Could not recover jumptable at 0x0002e16e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x80))();
  return;
}



/* FUNCTION GOMP_PLUGIN_async_unmap_vars @ 0002e190 */

void GOMP_PLUGIN_async_unmap_vars(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  (**(code **)(iVar1 + 0x84))(param_2);
  FUN_00029c34(param_1,1);
                    /* WARNING: Could not recover jumptable at 0x0002e1b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x84))(0xfffffffe);
  return;
}



/* FUNCTION GOMP_PLUGIN_acc_thread @ 0002e1b4 */

undefined4 GOMP_PLUGIN_acc_thread(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = 0;
  if (*(int *)((undefined *)0x40 + iVar2) != 0) {
    uVar1 = *(undefined4 *)(*(int *)((undefined *)0x40 + iVar2) + 0x14);
  }
  return uVar1;
}



/* FUNCTION GOMP_PLUGIN_acc_default_dim @ 0002e1cc */

undefined4
GOMP_PLUGIN_acc_default_dim(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("invalid dimension argument: %d",param_1,param_3,param_4,param_4);
  }
  return (&DAT_00042430)[param_1];
}



/* FUNCTION acc_get_current_cuda_device @ 0002e1f0 */

undefined4 acc_get_current_cuda_device(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (((*(int *)((undefined *)0x40 + iVar2) == 0) ||
      (iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4), iVar2 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x90), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002e208. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}



/* FUNCTION acc_get_current_cuda_context @ 0002e214 */

undefined4 acc_get_current_cuda_context(void)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (((*(int *)((undefined *)0x40 + iVar2) == 0) ||
      (iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4), iVar2 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x94), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002e22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}



/* FUNCTION acc_get_cuda_stream @ 0002e238 */

undefined4 acc_get_cuda_stream(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((((param_1 + 2U < 2 || -1 < param_1) && (*(int *)((undefined *)0x40 + iVar2) != 0)) &&
      (iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4), iVar2 != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x98), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002e26c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0;
}



/* FUNCTION acc_set_cuda_stream @ 0002e27c */

undefined4 acc_set_cuda_stream(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = ~param_1 >> 0x1f;
  if (param_1 + 2 < 2) {
    uVar2 = 1;
  }
  uVar1 = 0;
  if (uVar2 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    FUN_0002cf8c();
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (((*(int *)((undefined *)0x40 + iVar3) != 0) &&
        (iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4), iVar3 != 0)) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x9c), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002e2ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return uVar1;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION FUN_0002e2cc @ 0002e2cc */

int FUN_0002e2cc(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      iVar1 = FUN_0002e2cc(param_1,*(undefined4 *)(param_2 + 0x10));
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_2 + 4) + (param_1 + 6) * -8;
      if (*(int *)(iVar1 + 0x6c) == 2) {
        return iVar1;
      }
      param_2 = *(int *)(param_2 + 0xc);
    } while (param_2 != 0);
  }
  return 0;
}



/* FUNCTION FUN_0002e31c @ 0002e31c */

void FUN_0002e31c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = (int *)*param_1;
  iVar5 = *param_2;
  iVar1 = *piVar3;
joined_r0x0002e326:
  piVar4 = piVar3;
  if (iVar1 == iVar5) {
    return;
  }
  do {
    piVar2 = (int *)piVar4[4];
    if (iVar5 < iVar1) {
      iVar1 = -1;
      piVar2 = (int *)piVar4[3];
    }
    else {
      iVar1 = 1;
    }
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (*piVar2 == iVar5) {
LAB_0002e38c:
      if (iVar1 == -1) {
        iVar1 = piVar2[4];
        piVar2[4] = (int)piVar4;
        piVar4[3] = iVar1;
      }
      else {
        iVar1 = piVar2[3];
        piVar2[3] = (int)piVar4;
        piVar4[4] = iVar1;
      }
      *param_1 = piVar2;
      return;
    }
    if (*piVar2 < iVar5) {
      piVar3 = (int *)piVar2[4];
      if (piVar3 == (int *)0x0) goto LAB_0002e38c;
      if (iVar1 == 1) {
        iVar1 = piVar3[3];
        piVar3[3] = (int)piVar2;
        piVar2[4] = iVar1;
        goto LAB_0002e350;
      }
      if (-1 < iVar1) goto LAB_0002e3bc;
      iVar1 = piVar3[3];
      piVar3[3] = (int)piVar2;
      piVar2[4] = iVar1;
LAB_0002e376:
      piVar4[3] = (int)piVar3;
      iVar1 = piVar3[4];
      piVar3[4] = (int)piVar4;
      piVar4[3] = iVar1;
      *param_1 = piVar3;
    }
    else {
      piVar3 = (int *)piVar2[3];
      if (piVar3 == (int *)0x0) goto LAB_0002e38c;
      if (iVar1 == -1) {
        iVar1 = piVar3[4];
        piVar3[4] = (int)piVar2;
        piVar2[3] = iVar1;
        goto LAB_0002e376;
      }
      if (0 < iVar1) break;
LAB_0002e3bc:
      piVar3 = (int *)*param_1;
    }
    iVar1 = *piVar3;
    piVar4 = piVar3;
    if (iVar1 == iVar5) {
      return;
    }
  } while( true );
  iVar1 = piVar3[4];
  piVar3[4] = (int)piVar2;
  piVar2[3] = iVar1;
LAB_0002e350:
  piVar4[4] = (int)piVar3;
  iVar1 = piVar3[3];
  piVar3[3] = (int)piVar4;
  piVar4[4] = iVar1;
  *param_1 = piVar3;
  iVar1 = *piVar3;
  goto joined_r0x0002e326;
}



/* FUNCTION FUN_0002e3c0 @ 0002e3c0 */

int FUN_0002e3c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  
  iVar1 = FUN_0002e2cc(param_1,*param_2);
  if ((iVar1 != 0 && param_4 != (undefined4 *)0x0) &&
     (iVar2 = FUN_0002e2cc(extraout_r2,*param_4), iVar2 != 0)) {
    if (*(int *)(iVar1 + 0x2c) <= *(int *)(iVar2 + 0x2c)) {
      if (*(int *)(iVar1 + 0x2c) < *(int *)(iVar2 + 0x2c)) {
        *param_5 = 0;
        return iVar2;
      }
      if ((*(char *)(iVar2 + 0x73) != '\0') && (*(char *)(iVar1 + 0x73) == '\0')) {
        *param_5 = 0;
        return iVar2;
      }
    }
  }
  *param_5 = 1;
  return iVar1;
}



/* FUNCTION FUN_0002e41c @ 0002e41c */

void FUN_0002e41c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)FUN_0002e31c();
    piVar3 = (int *)*puVar1;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 == *param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Duplicate node");
      }
      if (*piVar3 < *param_2) {
        iVar2 = piVar3[4];
        param_2[3] = (int)piVar3;
        param_2[4] = iVar2;
        piVar3[4] = 0;
        *param_1 = (int)param_2;
        return;
      }
      param_2[3] = piVar3[3];
      param_2[4] = (int)piVar3;
      piVar3[3] = 0;
      *param_1 = (int)param_2;
      return;
    }
  }
  param_2[3] = 0;
  param_2[4] = 0;
  *param_1 = (int)param_2;
  return;
}



/* FUNCTION FUN_0002e46c @ 0002e46c */

void FUN_0002e46c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*param_1 != 0) {
    piVar1 = (int *)FUN_0002e31c();
    piVar3 = (int *)*piVar1;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *param_2)) {
      iVar4 = piVar3[3];
      iVar2 = piVar3[4];
      if (iVar4 == 0) {
        *piVar1 = iVar2;
        return;
      }
      *piVar1 = iVar4;
      if (iVar2 != 0) {
        do {
          iVar5 = iVar4;
          iVar4 = *(int *)(iVar5 + 0x10);
        } while (iVar4 != 0);
        *(int *)(iVar5 + 0x10) = iVar2;
        return;
      }
    }
  }
  return;
}



/* FUNCTION FUN_0002e4a4 @ 0002e4a4 */

int * FUN_0002e4a4(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)FUN_0002e31c();
    piVar1 = (int *)*piVar1;
    if ((piVar1 != (int *)0x0) && (*piVar1 == *param_2)) {
      return piVar1;
    }
  }
  return (int *)0x0;
}



/* FUNCTION FUN_0002e4c0 @ 0002e4c0 */

void FUN_0002e4c0(int param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  void *__ptr;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int local_1c [3];
  
  local_1c[0] = param_3[param_1 * -2 + -1];
  if (*param_2 == 0) {
    iVar4 = *param_3;
    piVar2 = (int *)param_3[1];
    *piVar2 = iVar4;
    *(int **)(iVar4 + 4) = piVar2;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x2e518);
    (*pcVar1)();
  }
  __ptr = (void *)FUN_0002e4a4(param_2,local_1c);
  puVar3 = (undefined4 *)param_3[1];
  piVar5 = (int *)*param_3;
  piVar2 = *(int **)((int)__ptr + 4);
  *puVar3 = piVar5;
  piVar5[1] = (int)puVar3;
  if (param_3 == piVar2) {
    if (param_3 == piVar5) {
      *(undefined4 *)((int)__ptr + 4) = 0;
      FUN_0002e46c(param_2,__ptr);
      free(__ptr);
    }
    else {
      *(int **)((int)__ptr + 4) = piVar5;
    }
  }
  return;
}



/* FUNCTION FUN_0002e520 @ 0002e520 */

void FUN_0002e520(int param_1,uint param_2,uint *param_3,int param_4,uint param_5)

{
  uint __n;
  uint uVar1;
  
  uVar1 = *param_3;
  if (param_2 == 0 || param_2 <= uVar1) {
    param_5 = uVar1 + param_5;
    *param_3 = param_5;
  }
  else {
    __n = param_2 - uVar1;
    if (param_5 <= param_2 - uVar1) {
      __n = param_5;
    }
    memset((void *)(param_1 + uVar1),param_4,__n);
    param_5 = *param_3 + param_5;
    *param_3 = param_5;
  }
  if (param_5 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("overflow in omp_capture_affinity");
  }
  return;
}



/* FUNCTION FUN_0002e564 @ 0002e564 */

void FUN_0002e564(void *param_1,size_t param_2)

{
  fwrite(param_1,1,param_2,stderr);
  return;
}



/* FUNCTION FUN_0002e584 @ 0002e584 */

void FUN_0002e584(void *param_1,size_t param_2)

{
  void *__dest;
  
  if (param_2 < DAT_00042450) {
    memcpy(DAT_00042234,param_1,param_2);
    *(undefined1 *)((int)DAT_00042234 + param_2) = 0;
    return;
  }
  if (DAT_00042450 == 0) {
    __dest = (void *)FUN_00019d80(param_2 + 1);
  }
  else {
    __dest = (void *)FUN_00019dbc(DAT_00042234,param_2 + 1);
  }
  DAT_00042234 = memcpy(__dest,param_1,param_2);
  DAT_00042450 = param_2 + 1;
  *(undefined1 *)((int)DAT_00042234 + param_2) = 0;
  return;
}



/* FUNCTION omp_set_affinity_format @ 0002e5fc */

void omp_set_affinity_format(char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
  FUN_0002e584(param_1,sVar1);
  return;
}



/* FUNCTION omp_get_affinity_format @ 0002e610 */

size_t omp_get_affinity_format(void *param_1,uint param_2)

{
  char *__src;
  size_t sVar1;
  
  __src = DAT_00042234;
  sVar1 = strlen(DAT_00042234);
  if (param_2 != 0) {
    if (param_2 <= sVar1) {
      memcpy(param_1,__src,param_2 - 1);
      *(undefined1 *)((int)param_1 + (param_2 - 1)) = 0;
      return sVar1;
    }
    memcpy(param_1,__src,sVar1 + 1);
  }
  return sVar1;
}



/* FUNCTION FUN_0002e650 @ 0002e650 */

void FUN_0002e650(int param_1,uint param_2,uint *param_3,void *param_4,uint param_5)

{
  uint __n;
  uint uVar1;
  
  uVar1 = *param_3;
  if (param_2 == 0 || param_2 <= uVar1) {
    param_5 = uVar1 + param_5;
    *param_3 = param_5;
  }
  else {
    __n = param_2 - uVar1;
    if (param_5 <= param_2 - uVar1) {
      __n = param_5;
    }
    memcpy((void *)(param_1 + uVar1),param_4,__n);
    param_5 = *param_3 + param_5;
    *param_3 = param_5;
  }
  if (param_5 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("overflow in omp_capture_affinity");
  }
  return;
}



/* FUNCTION FUN_0002e694 @ 0002e694 */

void FUN_0002e694(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,uint param_7)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = 0xfffffffe < param_5;
  bVar1 = param_5 == 0xffffffff;
  if (!bVar1) {
    bVar2 = param_7 <= param_5;
  }
  if (!bVar2 || (bVar1 || param_5 == param_7)) {
    param_4 = param_6;
  }
  if (bVar2 && (!bVar1 && param_5 != param_7)) {
    if (param_4 == 0) {
      FUN_0002e650();
      FUN_0002e520(param_1,param_2,param_3,0x20);
      return;
    }
    FUN_0002e520();
    param_4 = param_6;
  }
  FUN_0002e650(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_0002e6f0 @ 0002e6f0 */

void FUN_0002e6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5,
                 uint param_6,char *param_7)

{
  size_t sVar1;
  undefined4 uVar2;
  bool bVar3;
  
  sVar1 = strlen(param_7);
  bVar3 = 0xfffffffe < param_6;
  if (param_6 != 0xffffffff) {
    bVar3 = param_6 <= sVar1;
  }
  if (bVar3) goto LAB_0002e760;
  if (param_4 == 0) {
    if (param_5 == '\0') {
      FUN_0002e650(param_1,param_2,param_3,param_7,sVar1);
      FUN_0002e520(param_1,param_2,param_3,0x20);
      return;
    }
    FUN_0002e520(param_1,param_2,param_3,0x20,param_6 - sVar1);
    goto LAB_0002e760;
  }
  if (*param_7 == '-') {
    uVar2 = 1;
LAB_0002e7b8:
    FUN_0002e650(param_1,param_2,param_3,param_7,uVar2);
  }
  else if ((*param_7 == '0') && (param_7[1] == 'x')) {
    uVar2 = 2;
    goto LAB_0002e7b8;
  }
  FUN_0002e520(param_1,param_2,param_3,0x30,param_6 - sVar1);
  if (*param_7 == '-') {
    param_7 = param_7 + 1;
  }
  else if ((*param_7 == '0') && (param_7[1] == 'x')) {
    param_7 = param_7 + 2;
  }
LAB_0002e760:
  FUN_0002e650(param_1,param_2,param_3,param_7);
  return;
}



/* FUNCTION FUN_0002e7c8 @ 0002e7c8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002e7c8(undefined4 param_1,undefined4 param_2,byte *param_3,__pid_t param_4,int *param_5,
                int param_6)

{
  byte bVar1;
  byte *pbVar2;
  __pid_t _Var3;
  size_t sVar4;
  size_t sVar5;
  byte **__name;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *__nptr;
  char *pcVar9;
  undefined4 uVar10;
  byte *local_14c;
  int local_148;
  char *local_144;
  char *local_138;
  int local_12c;
  byte *local_128 [65];
  
  local_144 = "%d";
  local_138 = "0x%lx";
  local_12c = 0;
  do {
    pbVar2 = (byte *)strchr((char *)param_3,0x25);
    while( true ) {
      if (pbVar2 == (byte *)0x0) {
        sVar4 = strlen((char *)param_3);
        pbVar2 = param_3 + sVar4;
      }
      if (param_3 != pbVar2) {
        FUN_0002e650(param_1,param_2,&local_12c,param_3,(int)pbVar2 - (int)param_3);
      }
      if (*pbVar2 == 0) {
        return local_12c;
      }
      uVar7 = (uint)pbVar2[1];
      if (uVar7 == 0x25) break;
      if (uVar7 == 0x30) {
        __nptr = pbVar2 + 2;
        if (pbVar2[2] != 0x2e) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("leading zero not followed by dot in affinity format");
        }
        uVar10 = 1;
LAB_0002e9e0:
        pbVar2 = __nptr + 1;
        __nptr = __nptr + 1;
        if (8 < *pbVar2 - 0x31) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("leading zero or right justification in affinity format requires size");
        }
        local_148 = 1;
LAB_0002e9f0:
        local_14c = (byte *)strtoul((char *)__nptr,(char **)local_128,10);
        uVar7 = (uint)*local_128[0];
        __nptr = local_128[0];
      }
      else {
        __nptr = pbVar2 + 1;
        if (uVar7 == 0x2e) {
          uVar10 = 0;
          goto LAB_0002e9e0;
        }
        uVar10 = 0;
        if (uVar7 - 0x31 < 9) {
          local_148 = 0;
          goto LAB_0002e9f0;
        }
        local_14c = (byte *)0xffffffff;
        local_148 = 0;
      }
      param_3 = __nptr;
      if (uVar7 == 0x7b) {
        pbVar2 = __nptr + 1;
        iVar8 = 0;
        pcVar9 = s_team_num_000422e0;
        while( true ) {
          bVar1 = pcVar9[0x12];
          iVar6 = strncmp((char *)pbVar2,pcVar9,(uint)bVar1);
          if ((iVar6 == 0) && (iVar6 = bVar1 + 1, param_3 = __nptr + iVar6, __nptr[iVar6] == 0x7d))
          break;
          iVar8 = iVar8 + 1;
          pcVar9 = pcVar9 + 0x14;
          if (iVar8 == 10) goto LAB_0002ea38;
        }
        uVar7 = (uint)(byte)s_tnum_teams_000422f3[iVar8 * 0x14];
        if (uVar7 == 0x7b) {
          pbVar2 = param_3 + 1;
LAB_0002ea38:
          pcVar9 = strchr((char *)pbVar2,0x7d);
          if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("unterminated long type name \'%s\' in affinity format",pbVar2);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("unsupported long type name \'%.*s\' in affinity format",
                       (int)pcVar9 - (int)pbVar2,pbVar2);
        }
      }
      iVar8 = local_12c;
      switch(uVar7) {
      case 0x41:
        if (local_14c == (byte *)0xffffffff) {
          FUN_0002774c(param_1,param_2,&local_12c,param_6 + -1);
        }
        else if (local_148 == 0) {
          FUN_0002774c(param_1,param_2,&local_12c,param_6 + -1);
          if ((byte *)(local_12c - iVar8) < local_14c) {
            FUN_0002e520(param_1,param_2,&local_12c,0x20,local_14c + (iVar8 - local_12c));
          }
        }
        else {
          local_128[0] = (byte *)0x0;
          FUN_0002774c(0,0,local_128,param_6 + -1);
          if (local_128[0] < local_14c) {
            FUN_0002e520(param_1,param_2,&local_12c,0x20,(int)local_14c - (int)local_128[0]);
          }
          FUN_0002774c(param_1,param_2,&local_12c,param_6 + -1);
        }
        goto LAB_0002e8e8;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("unsupported type %c in affinity format");
      case 0x48:
        iVar8 = 0x100;
        __name = local_128;
        while( true ) {
          sVar4 = iVar8 - 1;
          *(char *)((int)__name + sVar4) = '\0';
          iVar6 = gethostname((char *)__name,sVar4);
          if ((iVar6 == 0) && (sVar5 = strlen((char *)__name), sVar5 < sVar4)) {
            FUN_0002e694(param_1,param_2,&local_12c,local_148,local_14c,__name,sVar5);
            if (__name != local_128) {
              free(__name);
            }
            goto LAB_0002e8e8;
          }
          if (iVar8 == 0x100000) break;
          iVar8 = iVar8 * 2;
          if (iVar8 == 0x200) {
            __name = (byte **)FUN_00019d80(0x200);
          }
          else {
            __name = (byte **)FUN_00019dbc(__name,iVar8);
          }
        }
        if (__name != local_128) {
          free(__name);
        }
        FUN_0002e694(param_1,param_2,&local_12c,local_148,local_14c,&DAT_00031be0,4);
        goto LAB_0002e8e8;
      case 0x4c:
        _Var3 = param_5[4];
        break;
      case 0x4e:
        _Var3 = 1;
        if ((__pid_t *)*param_5 != (__pid_t *)0x0) {
          _Var3 = *(__pid_t *)*param_5;
        }
        break;
      case 0x50:
        _Var3 = getpid();
        break;
      case 0x54:
        _Var3 = omp_get_num_teams();
        break;
      case 0x61:
        _Var3 = -1;
        if (*param_5 != 0) {
          _Var3 = *(__pid_t *)(*param_5 + 0x14);
        }
        break;
      case 0x69:
        pcVar9 = local_138;
        _Var3 = param_4;
        goto LAB_0002e8ca;
      case 0x6e:
        _Var3 = param_5[3];
        break;
      case 0x74:
        _Var3 = omp_get_team_num();
      }
      pcVar9 = local_144;
LAB_0002e8ca:
      sprintf((char *)local_128,pcVar9,_Var3);
      FUN_0002e6f0(param_1,param_2,&local_12c,uVar10,local_148,local_14c,local_128);
LAB_0002e8e8:
      param_3 = param_3 + 1;
      pbVar2 = (byte *)strchr((char *)param_3,0x25);
    }
    param_3 = pbVar2 + 2;
    FUN_0002e650(param_1,param_2,&local_12c,&DAT_00031af4,1);
  } while( true );
}



/* FUNCTION omp_capture_affinity @ 0002eb88 */

void omp_capture_affinity(int param_1,uint param_2,char *param_3)

{
  pthread_t pVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    param_3 = DAT_00042234;
  }
  pVar1 = pthread_self();
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = FUN_0002e7c8(param_1,param_2,param_3,pVar1,iVar3 + 8,*(undefined4 *)(iVar3 + 0x38));
  if (param_2 != 0) {
    if (param_2 <= uVar2) {
      *(undefined1 *)(param_2 + param_1 + -1) = 0;
    }
    if (uVar2 < param_2) {
      *(undefined1 *)(param_1 + uVar2) = 0;
    }
  }
  return;
}



/* FUNCTION omp_display_affinity @ 0002ebf0 */

void omp_display_affinity(undefined4 param_1)

{
  uint uVar1;
  void *__ptr;
  size_t __n;
  undefined1 auStack_218 [516];
  
  uVar1 = omp_capture_affinity(auStack_218,0x200,param_1);
  if (uVar1 < 0x200) {
    auStack_218[uVar1] = 10;
    fwrite(auStack_218,1,uVar1 + 1,stderr);
    return;
  }
  __n = uVar1 + 1;
  __ptr = (void *)FUN_00019d80(__n);
  omp_capture_affinity(__ptr,__n,param_1);
  *(undefined1 *)((int)__ptr + uVar1) = 10;
  fwrite(__ptr,1,__n,stderr);
  free(__ptr);
  return;
}



/* FUNCTION GOMP_teams_reg @ 0002ec68 */

void GOMP_teams_reg(code *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = 0;
  if (param_4 != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar1 + 0x30) == 0) {
      iVar1 = FUN_00025344();
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
    *(uint *)(iVar1 + 0x10) = param_4 | (int)param_4 >> 0x1f;
  }
  if (param_3 == 0) {
    param_3 = 3;
  }
  DAT_00042410 = 0;
  DAT_000423a8 = param_3;
  do {
    (*param_1)(param_2);
    DAT_00042410 = DAT_00042410 + 1;
  } while (DAT_00042410 < param_3);
  DAT_00042410 = 0;
  DAT_000423a8 = 1;
  if (param_4 != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar1 + 0x30) == 0) {
      iVar1 = FUN_00025344();
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
    }
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return;
}



/* FUNCTION omp_get_num_teams @ 0002ed04 */

undefined4 omp_get_num_teams(void)

{
  return DAT_000423a8;
}



/* FUNCTION omp_get_team_num @ 0002ed10 */

undefined4 omp_get_team_num(void)

{
  return DAT_00042410;
}



/* FUNCTION acc_get_num_devices_h_ @ 0002ed1c */

undefined4 acc_get_num_devices_h_(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = acc_get_num_devices(*param_1);
  return uVar1;
}



/* FUNCTION acc_set_device_type_h_ @ 0002ed3c */

void acc_set_device_type_h_(undefined4 *param_1)

{
  acc_set_device_type(*param_1);
  return;
}



/* FUNCTION acc_get_device_type_h_ @ 0002ed56 */

undefined4 acc_get_device_type_h_(void)

{
  undefined4 uVar1;
  
  uVar1 = acc_get_device_type();
  return uVar1;
}



/* FUNCTION acc_set_device_num_h_ @ 0002ed6e */

void acc_set_device_num_h_(undefined4 *param_1,undefined4 *param_2)

{
  acc_set_device_num(*param_1,*param_2);
  return;
}



/* FUNCTION acc_get_device_num_h_ @ 0002ed90 */

undefined4 acc_get_device_num_h_(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = acc_get_device_num(*param_1);
  return uVar1;
}



/* FUNCTION acc_async_test_h_ @ 0002edb0 */

bool acc_async_test_h_(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = acc_async_test(*param_1);
  return iVar1 == 1;
}



/* FUNCTION acc_async_test_all_h_ @ 0002eddc */

bool acc_async_test_all_h_(void)

{
  int iVar1;
  
  iVar1 = acc_async_test_all();
  return iVar1 == 1;
}



/* FUNCTION acc_wait_h_ @ 0002ee00 */

void acc_wait_h_(undefined4 *param_1)

{
  acc_async_wait(*param_1);
  return;
}



/* FUNCTION acc_wait_async_h_ @ 0002ee1a */

void acc_wait_async_h_(undefined4 *param_1,undefined4 *param_2)

{
  acc_wait_async(*param_1,*param_2);
  return;
}



/* FUNCTION acc_wait_all_h_ @ 0002ee3c */

void acc_wait_all_h_(void)

{
  acc_wait_all();
  return;
}



/* FUNCTION acc_wait_all_async_h_ @ 0002ee48 */

void acc_wait_all_async_h_(undefined4 *param_1)

{
  acc_wait_all_async(*param_1);
  return;
}



/* FUNCTION acc_init_h_ @ 0002ee62 */

void acc_init_h_(undefined4 *param_1)

{
  acc_init(*param_1);
  return;
}



/* FUNCTION acc_shutdown_h_ @ 0002ee7c */

void acc_shutdown_h_(undefined4 *param_1)

{
  acc_shutdown(*param_1);
  return;
}



/* FUNCTION acc_on_device_h_ @ 0002ee96 */

bool acc_on_device_h_(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = acc_on_device(*param_1);
  return iVar1 == 1;
}



/* FUNCTION acc_copyin_32_h_ @ 0002eec2 */

void acc_copyin_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyin(param_1,*param_2);
  return;
}



/* FUNCTION acc_copyin_64_h_ @ 0002eee0 */

void acc_copyin_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyin(param_1,*param_2);
  return;
}



/* FUNCTION acc_copyin_array_h_ @ 0002ef02 */

void acc_copyin_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_copyin(*param_1,iVar1);
  return;
}



/* FUNCTION acc_present_or_copyin_32_h_ @ 0002ef5c */

void acc_present_or_copyin_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyin(param_1,*param_2);
  return;
}



/* FUNCTION acc_present_or_copyin_64_h_ @ 0002ef7a */

void acc_present_or_copyin_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyin(param_1,*param_2);
  return;
}



/* FUNCTION acc_present_or_copyin_array_h_ @ 0002ef9c */

void acc_present_or_copyin_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_copyin(*param_1,iVar1);
  return;
}



/* FUNCTION acc_create_32_h_ @ 0002eff6 */

void acc_create_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_create(param_1,*param_2);
  return;
}



/* FUNCTION acc_create_64_h_ @ 0002f014 */

void acc_create_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_create(param_1,*param_2);
  return;
}



/* FUNCTION acc_create_array_h_ @ 0002f036 */

void acc_create_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_create(*param_1,iVar1);
  return;
}



/* FUNCTION acc_present_or_create_32_h_ @ 0002f090 */

void acc_present_or_create_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_create(param_1,*param_2);
  return;
}



/* FUNCTION acc_present_or_create_64_h_ @ 0002f0ae */

void acc_present_or_create_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_create(param_1,*param_2);
  return;
}



/* FUNCTION acc_present_or_create_array_h_ @ 0002f0d0 */

void acc_present_or_create_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_create(*param_1,iVar1);
  return;
}



/* FUNCTION acc_copyout_32_h_ @ 0002f12a */

void acc_copyout_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyout(param_1,*param_2);
  return;
}



/* FUNCTION acc_copyout_64_h_ @ 0002f148 */

void acc_copyout_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyout(param_1,*param_2);
  return;
}



/* FUNCTION acc_copyout_array_h_ @ 0002f16a */

void acc_copyout_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_copyout(*param_1,iVar1);
  return;
}



/* FUNCTION acc_copyout_finalize_32_h_ @ 0002f1c4 */

void acc_copyout_finalize_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyout_finalize(param_1,*param_2);
  return;
}



/* FUNCTION acc_copyout_finalize_64_h_ @ 0002f1e2 */

void acc_copyout_finalize_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_copyout_finalize(param_1,*param_2);
  return;
}



/* FUNCTION acc_copyout_finalize_array_h_ @ 0002f204 */

void acc_copyout_finalize_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_copyout_finalize(*param_1,iVar1);
  return;
}



/* FUNCTION acc_delete_32_h_ @ 0002f25e */

void acc_delete_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_delete(param_1,*param_2);
  return;
}



/* FUNCTION acc_delete_64_h_ @ 0002f27c */

void acc_delete_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_delete(param_1,*param_2);
  return;
}



/* FUNCTION acc_delete_array_h_ @ 0002f29e */

void acc_delete_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_delete(*param_1,iVar1);
  return;
}



/* FUNCTION acc_delete_finalize_32_h_ @ 0002f2f8 */

void acc_delete_finalize_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_delete_finalize(param_1,*param_2);
  return;
}



/* FUNCTION acc_delete_finalize_64_h_ @ 0002f316 */

void acc_delete_finalize_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_delete_finalize(param_1,*param_2);
  return;
}



/* FUNCTION acc_delete_finalize_array_h_ @ 0002f338 */

void acc_delete_finalize_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_delete_finalize(*param_1,iVar1);
  return;
}



/* FUNCTION acc_update_device_32_h_ @ 0002f392 */

void acc_update_device_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_update_device(param_1,*param_2);
  return;
}



/* FUNCTION acc_update_device_64_h_ @ 0002f3b0 */

void acc_update_device_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_update_device(param_1,*param_2);
  return;
}



/* FUNCTION acc_update_device_array_h_ @ 0002f3d2 */

void acc_update_device_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_update_device(*param_1,iVar1);
  return;
}



/* FUNCTION acc_update_self_32_h_ @ 0002f42c */

void acc_update_self_32_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_update_self(param_1,*param_2);
  return;
}



/* FUNCTION acc_update_self_64_h_ @ 0002f44a */

void acc_update_self_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_update_self(param_1,*param_2);
  return;
}



/* FUNCTION acc_update_self_array_h_ @ 0002f46c */

void acc_update_self_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_update_self(*param_1,iVar1);
  return;
}



/* FUNCTION acc_is_present_32_h_ @ 0002f4c6 */

bool acc_is_present_32_h_(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = acc_is_present(param_1,*param_2);
  return iVar1 == 1;
}



/* FUNCTION acc_is_present_64_h_ @ 0002f4f6 */

bool acc_is_present_64_h_(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = acc_is_present(param_1,*param_2);
  return iVar1 == 1;
}



/* FUNCTION acc_is_present_array_h_ @ 0002f52a */

bool acc_is_present_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  iVar1 = acc_is_present(*param_1,iVar1);
  return iVar1 == 1;
}



/* FUNCTION acc_copyin_async_32_h_ @ 0002f592 */

void acc_copyin_async_32_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_copyin_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_copyin_async_64_h_ @ 0002f5b6 */

void acc_copyin_async_64_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_copyin_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_copyin_async_array_h_ @ 0002f5de */

void acc_copyin_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_copyin_async(*param_1,iVar1,*param_2);
  return;
}



/* FUNCTION acc_create_async_32_h_ @ 0002f63c */

void acc_create_async_32_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_create_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_create_async_64_h_ @ 0002f660 */

void acc_create_async_64_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_create_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_create_async_array_h_ @ 0002f688 */

void acc_create_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_create_async(*param_1,iVar1,*param_2);
  return;
}



/* FUNCTION acc_copyout_async_32_h_ @ 0002f6e6 */

void acc_copyout_async_32_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_copyout_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_copyout_async_64_h_ @ 0002f70a */

void acc_copyout_async_64_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_copyout_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_copyout_async_array_h_ @ 0002f732 */

void acc_copyout_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_copyout_async(*param_1,iVar1,*param_2);
  return;
}



/* FUNCTION acc_delete_async_32_h_ @ 0002f790 */

void acc_delete_async_32_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_delete_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_delete_async_64_h_ @ 0002f7b4 */

void acc_delete_async_64_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_delete_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_delete_async_array_h_ @ 0002f7dc */

void acc_delete_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_delete_async(*param_1,iVar1,*param_2);
  return;
}



/* FUNCTION acc_update_device_async_32_h_ @ 0002f83a */

void acc_update_device_async_32_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_update_device_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_update_device_async_64_h_ @ 0002f85e */

void acc_update_device_async_64_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_update_device_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_update_device_async_array_h_ @ 0002f886 */

void acc_update_device_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_update_device_async(*param_1,iVar1,*param_2);
  return;
}



/* FUNCTION acc_update_self_async_32_h_ @ 0002f8e4 */

void acc_update_self_async_32_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_update_self_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_update_self_async_64_h_ @ 0002f908 */

void acc_update_self_async_64_h_(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  acc_update_self_async(param_1,*param_2,*param_3);
  return;
}



/* FUNCTION acc_update_self_async_array_h_ @ 0002f930 */

void acc_update_self_async_array_h_(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  acc_update_self_async(*param_1,iVar1,*param_2);
  return;
}



/* FUNCTION FUN_0002f990 @ 0002f990 */

ulonglong FUN_0002f990(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0002f9c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_0002f9c8 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_0002fbec @ 0002fbec */

void FUN_0002fbec(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0002f990();
  return;
}



/* FUNCTION FUN_0002fc08 @ 0002fc08 */

ulonglong FUN_0002fc08(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0002fc48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_0002fc50 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION FUN_0002feb8 @ 0002feb8 */

void FUN_0002feb8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_0002fef4();
  return;
}



/* FUNCTION FUN_0002fef4 @ 0002fef4 */

undefined8 FUN_0002fef4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar5 == 0) goto LAB_0002ffa0;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_0002ffa0:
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



/* FUNCTION FUN_00030008 @ 00030008 */

void FUN_00030008(undefined4 param_1)

{
  (*(code *)&LAB_00017b60)(param_1,0,DAT_000421cc);
  return;
}



/* FUNCTION GOMP_loop_guided_start @ 00030018 */

undefined4
GOMP_loop_guided_start
          (int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar5 = FUN_000253f4(0);
  if (iVar5 != 0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar14 = param_3 == 0;
    uVar12 = param_3;
    if (0 < (int)param_3) {
      uVar12 = param_1 - param_2;
      bVar14 = param_1 == param_2;
    }
    bVar13 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar14 && (int)uVar12 < 0 == bVar13) {
      param_2 = param_1;
    }
    puVar8 = *(undefined4 **)(iVar5 + 0xc);
    puVar8[2] = param_4;
    *puVar8 = 3;
    if ((bVar14 || (int)uVar12 < 0 != bVar13) &&
       (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0)) {
      param_2 = param_1;
    }
    puVar8[3] = param_2;
    puVar8[4] = param_3;
    puVar8[0x12] = param_1;
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar6 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar14 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar14);
      *piVar6 = (int)puVar8;
      if (iVar5 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = 1;
  iVar5 = *(int *)(iVar7 + 0xc);
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar11 = **(int **)(iVar7 + 8);
  }
  piVar6 = (int *)(iVar5 + 0x48);
  iVar10 = *(int *)(iVar5 + 0xc);
  iVar7 = *(int *)(iVar5 + 0x10);
  uVar12 = *(uint *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 0x48);
  do {
    if (iVar5 == iVar10) {
      return 0;
    }
    uVar2 = FUN_0002fc08(iVar10 - iVar5,iVar7);
    uVar3 = FUN_0002f990(uVar2 + iVar11 + -1,iVar11);
    DataMemoryBarrier(0x1b);
    if (uVar3 < uVar12) {
      uVar3 = uVar12;
    }
    iVar4 = uVar3 * iVar7 + iVar5;
    iVar9 = iVar10;
    iVar1 = iVar10;
    if (uVar3 <= uVar2) {
      iVar9 = iVar4;
      iVar1 = iVar4;
    }
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      if (iVar4 != iVar5) goto LAB_0001a72e;
      bVar14 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar14);
    *piVar6 = iVar1;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar5 == iVar4) {
      *param_5 = iVar5;
      *param_6 = iVar9;
      return 1;
    }
    iVar5 = iVar4;
  } while( true );
}



/* FUNCTION _DT_FINI @ 0003001c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION calloc @ 00043000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00043004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __getdelim @ 00043008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__ssize_t __getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0004300c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00043010 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00043014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00043018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0004301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION secure_getenv @ 00043020 */

/* WARNING: Control flow encountered bad instruction data */

void secure_getenv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_destroy @ 00043024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 00043028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0004302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_detach @ 00043030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00043034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_self @ 00043038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0004303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __sched_cpucount @ 00043040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __sched_cpucount(size_t __setsize,cpu_set_t *__setp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00043044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setstacksize @ 00043048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 0004304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_create @ 00043050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysconf @ 00043054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00043058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 0004305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setaffinity_np @ 00043064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00043068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 0004306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gethostname @ 00043070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00043074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00043078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0004307c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_once @ 00043080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_tolower_loc @ 00043084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00043088 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0004308c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 00043090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00043094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syscall @ 00043098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 0004309c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 000430a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 000430a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 000430a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_delete @ 000430ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_delete(pthread_key_t __key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_init @ 000430b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 000430b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 000430b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 000430bc */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setaffinity_np @ 000430c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_getres @ 000430c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_getres(clockid_t __clock_id,timespec *__res)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 000430c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoull @ 000430cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_getstacksize @ 000430d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getstacksize(pthread_attr_t *__attr,size_t *__stacksize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000430d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_exit @ 000430d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getloadavg @ 000430dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getloadavg(double *__loadavg,int __nelem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setspecific @ 000430e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfprintf @ 000430e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 000430e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 000430ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 000430f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_getaffinity_np @ 000430f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_getaffinity_np(pthread_t __th,size_t __cpusetsize,cpu_set_t *__cpuset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 000430f8 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION aligned_alloc @ 000430fc */

/* WARNING: Control flow encountered bad instruction data */

void aligned_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00043100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00043104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00043108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 0004310c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


