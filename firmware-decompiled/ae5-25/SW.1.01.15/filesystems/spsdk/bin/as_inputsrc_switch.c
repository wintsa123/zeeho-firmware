/* Ghidra decompilation; not original vendor source. */
/* Program: as_inputsrc_switch | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000109b4 */

void _DT_INIT(void)

{
  FUN_00010ef0();
  return;
}



/* FUNCTION abort @ 000109d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 000109e0 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION sem_init @ 000109f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION sem_destroy @ 00010a04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION usleep @ 00010a10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION free @ 00010a1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION gettimeofday @ 00010a28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION pthread_mutex_unlock @ 00010a34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_mutex_lock @ 00010a40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION pthread_create @ 00010a4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION destroy @ 00010a58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::destroy(SPAudioRecord *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION sem_post @ 00010a64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION pthread_mutex_destroy @ 00010a70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION printf @ 00010a7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION create @ 00010a88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
  create(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION pthread_mutex_init @ 00010a94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION destroy @ 00010aa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::destroy(Source *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION create @ 00010aac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::create(char *param_1,char *param_2,audio_uplink_parameter_t *param_3)

{
  create(param_1,param_2,param_3);
  return;
}



/* FUNCTION destroy @ 00010ab8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::destroy(SPAudioTrack *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION malloc @ 00010ac4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION createSource @ 00010ad0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createSource(void)

{
  createSource();
  return;
}



/* FUNCTION puts @ 00010adc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION sem_wait @ 00010ae8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION exit @ 00010af4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION __errno_location @ 00010b00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION pthread_join @ 00010b0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION FUN_00010b18 @ 00010b18 */

undefined4 FUN_00010b18(void)

{
  SPAudioTrack *pSVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  bool bVar4;
  void *pvVar5;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined2 local_34;
  
  DAT_000220a0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_0002209c = 0;
  DAT_000220a0._0_4_ = 0;
  DAT_000220a8._4_4_ = 0x1000000;
  DAT_000220a8._0_4_ = 0;
  DAT_000220b0._0_4_ = 0x10101;
  local_48 = 1;
  uStack_44 = 16000;
  local_4c = 0;
  local_38 = 0;
  local_34 = 0;
  local_40 = 0x10;
  uStack_3c = 2;
  DAT_000220b0._4_4_ = DAT_000220a0._4_4_;
  DAT_0002208c = (Source *)audio::SPAudioSetting::createSource();
  pSVar1 = (SPAudioTrack *)
           audio::SPAudioTrack::create("trksrc1","main",(audio_decoder_parameter_t *)&local_4c,0xa0)
  ;
  iVar2 = (*(code *)**(undefined4 **)DAT_0002208c)(DAT_0002208c,&DAT_000112d4,"trksrc1");
  if (iVar2 != 0) {
    printf("setOutPutSource(%s:%s) failed\n","main","trksrc1");
  }
  if (pSVar1 == (SPAudioTrack *)0x0) {
    puts("track create failed.");
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  bVar4 = true;
  __ptr = (void *)0x0;
  DAT_000220a0._0_4_ = 16000;
  DAT_000220a0._4_4_ = 1;
  DAT_000220b0._4_4_ = 0;
  DAT_00022090 = (SPAudioRecord *)
                 audio::SPAudioRecord::create
                           ("record1","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
  DAT_000220bc = (SPAudioRecord *)
                 audio::SPAudioRecord::create
                           ("record2","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
  if (DAT_00022090 == (SPAudioRecord *)0x0 || DAT_000220bc == (SPAudioRecord *)0x0) {
    bVar4 = false;
    pvVar5 = (void *)0x0;
    puts("record create failed.");
  }
  else {
    iVar2 = sem_init((sem_t *)&DAT_000220dc,0,0);
    __ptr = (void *)0x0;
    pvVar5 = __ptr;
    if (iVar2 == -1) {
      puts("init sem failed");
      bVar4 = false;
    }
    else {
      iVar2 = pthread_mutex_init((pthread_mutex_t *)&DAT_000220c4,(pthread_mutexattr_t *)0x0);
      if (iVar2 == 0) {
        iVar2 = pthread_create(&DAT_000220c0,(pthread_attr_t *)0x0,FUN_00010fc4 + 1,(void *)0x0);
        if (iVar2 == 0) {
          sem_wait((sem_t *)&DAT_000220dc);
          __ptr = (void *)0x0;
          bVar4 = false;
          do {
            while( true ) {
              printf("test start : %d.\n",0x107);
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
              if (DAT_00022094 != (int *)0x0) break;
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
              usleep(4000);
            }
            (**(code **)(*DAT_00022094 + 4))();
            iVar2 = (**(code **)(*DAT_00022094 + 0x14))();
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
            __ptr = malloc(iVar2 * 5);
            if (!bVar4) {
              iVar3 = (**(code **)(*(int *)pSVar1 + 4))(pSVar1);
              if (iVar3 != 0) {
                puts("track start fail");
              }
              (**(code **)(*(int *)pSVar1 + 0x10))(pSVar1,100);
            }
            if (__ptr == (void *)0x0) {
              puts("alloc tmp buffer failed");
              goto LAB_00010e0e;
            }
            DAT_000220b8 = '\0';
            do {
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
              if (DAT_00022094 == (int *)0x0) {
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
                break;
              }
              iVar3 = (**(code **)(*DAT_00022094 + 0x1c))(DAT_00022094,__ptr,iVar2 * 5,1);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
              if (iVar3 < 1) {
                if (iVar3 == -0x270e) break;
                usleep(8000);
              }
              else {
                (**(code **)(*(int *)pSVar1 + 0x30))(pSVar1,__ptr,iVar3,1);
              }
            } while (DAT_000220b8 == '\0');
            if (DAT_00022098 != '\0') goto LAB_00010e06;
            bVar4 = true;
          } while( true );
        }
        puts("thread create failed.");
        __ptr = (void *)0x0;
        pvVar5 = (void *)0x1;
      }
      else {
        puts("pthread_mutex_init failed.");
      }
    }
  }
LAB_00010d56:
  if (DAT_0002208c != (Source *)0x0) {
    audio::SPAudioSetting::destroy(DAT_0002208c);
    DAT_0002208c = (Source *)0x0;
  }
  audio::SPAudioTrack::destroy(pSVar1);
  if (DAT_00022090 != (SPAudioRecord *)0x0) {
    audio::SPAudioRecord::destroy(DAT_00022090);
    DAT_00022090 = (SPAudioRecord *)0x0;
  }
  if (DAT_000220bc != (SPAudioRecord *)0x0) {
    audio::SPAudioRecord::destroy(DAT_000220bc);
    DAT_000220bc = (SPAudioRecord *)0x0;
  }
  if (bVar4) {
    sem_destroy((sem_t *)&DAT_000220dc);
  }
  if (pvVar5 != (void *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)&DAT_000220c4);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (DAT_00022094 != (int *)0x0) {
    DAT_00022094 = (int *)0x0;
  }
  return 0;
LAB_00010e06:
  puts("thread is exit.");
LAB_00010e0e:
  bVar4 = true;
  DAT_00022098 = '\x01';
  pthread_join(DAT_000220c0,(void **)0x0);
  pvVar5 = (void *)0x1;
  goto LAB_00010d56;
}



/* FUNCTION entry @ 00010ec0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10b19,in_stack_00000000,&uStack00000004,0x111fd,&DAT_0001123d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010ef0 @ 00010ef0 */

/* WARNING: Removing unreachable block (ram,0x00010f04) */

void FUN_00010ef0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010f14 @ 00010f14 */

/* WARNING: Removing unreachable block (ram,0x00010f28) */
/* WARNING: Removing unreachable block (ram,0x00010f32) */

void FUN_00010f14(void)

{
  return;
}



/* FUNCTION FUN_00010f38 @ 00010f38 */

/* WARNING: Removing unreachable block (ram,0x00010f54) */
/* WARNING: Removing unreachable block (ram,0x00010f5e) */

void FUN_00010f38(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010f64 */

void _FINI_0(void)

{
  if (DAT_00022088 == '\0') {
    FUN_00010f14();
    DAT_00022088 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010f7c */

/* WARNING: Removing unreachable block (ram,0x00010f54) */
/* WARNING: Removing unreachable block (ram,0x00010f5e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010f80 @ 00010f80 */

int FUN_00010f80(void)

{
  int iVar1;
  timeval local_10;
  
  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 == 0) {
    return local_10.tv_sec * 1000 + local_10.tv_usec / 1000;
  }
  return 0;
}



/* FUNCTION FUN_00010fc4 @ 00010fc4 */

undefined4 FUN_00010fc4(void)

{
  int iVar1;
  int iVar2;
  SPAudioRecord *pSVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_00010f80();
  iVar2 = (**(code **)(*DAT_0002208c + 0x10))(DAT_0002208c,"uplink","record1");
  if (iVar2 == 0) {
    if (DAT_00022090 == (SPAudioRecord *)0x0) {
      puts("handle is null");
      DAT_00022098 = 1;
      return 0;
    }
    DAT_00022094 = DAT_00022090;
  }
  iVar2 = sem_post((sem_t *)&DAT_000220dc);
  if (iVar2 == -1) {
    piVar5 = __errno_location();
    printf("sem_post failed errno=%d\n",*piVar5);
  }
  else if (DAT_00022098 == '\0') {
    iVar2 = 1;
    do {
      if (DAT_0002208c == (int *)0x0) {
        puts("setting handle is null.");
        DAT_00022098 = 1;
        return 0;
      }
      iVar4 = FUN_00010f80();
      if (iVar4 - iVar1 < 2000) {
        usleep(100000);
      }
      else {
        if (iVar2 == 1) {
          if (DAT_00022090 == (SPAudioRecord *)0x0) {
            DAT_00022090 = (SPAudioRecord *)
                           audio::SPAudioRecord::create
                                     ("record1","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
          }
          pSVar3 = (SPAudioRecord *)
                   (**(code **)(*DAT_0002208c + 0x10))(DAT_0002208c,"uplink","record1");
          if (pSVar3 != (SPAudioRecord *)0x0) {
            puts("intput src1 set failed.");
            DAT_00022098 = 1;
            return 0;
          }
          DAT_000220b8 = 1;
          if (DAT_000220bc != (SPAudioRecord *)0x0) {
            (**(code **)(*(int *)DAT_000220bc + 8))();
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
            audio::SPAudioRecord::destroy(DAT_000220bc);
            DAT_00022094 = pSVar3;
            DAT_000220bc = pSVar3;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
          if (DAT_00022090 != (SPAudioRecord *)0x0) {
            DAT_00022094 = DAT_00022090;
          }
          iVar2 = 2;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
        }
        else {
          if (DAT_000220bc == (SPAudioRecord *)0x0) {
            DAT_000220bc = (SPAudioRecord *)
                           audio::SPAudioRecord::create
                                     ("record2","uplink",(audio_uplink_parameter_t *)&DAT_0002209c);
          }
          pSVar3 = (SPAudioRecord *)
                   (**(code **)(*DAT_0002208c + 0x10))(DAT_0002208c,"uplink","record2");
          if (pSVar3 != (SPAudioRecord *)0x0) {
            puts("intput src2 set failed.");
            DAT_00022098 = 1;
            return 0;
          }
          DAT_000220b8 = 1;
          if (DAT_00022090 != (SPAudioRecord *)0x0) {
            (**(code **)(*(int *)DAT_00022090 + 8))();
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
            audio::SPAudioRecord::destroy(DAT_00022090);
            DAT_00022090 = pSVar3;
            DAT_00022094 = pSVar3;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000220c4);
          if (DAT_000220bc != (SPAudioRecord *)0x0) {
            DAT_00022094 = DAT_000220bc;
          }
          iVar2 = 1;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000220c4);
        }
        iVar1 = FUN_00010f80();
      }
    } while (DAT_00022098 == '\0');
  }
  DAT_00022098 = 1;
  return 0;
}



/* FUNCTION FUN_000111fc @ 000111fc */

void FUN_000111fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ebc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00011240 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION createSource @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createSource(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::destroy(SPAudioRecord *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION create @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::create(char *param_1,char *param_2,audio_uplink_parameter_t *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::destroy(SPAudioTrack *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION create @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::destroy(Source *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_init @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


