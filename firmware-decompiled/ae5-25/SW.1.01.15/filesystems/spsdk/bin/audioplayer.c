/* Ghidra decompilation; not original vendor source. */
/* Program: audioplayer | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010e24 */

void _DT_INIT(void)

{
  FUN_000113d0();
  return;
}



/* FUNCTION open @ 00010e44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION abort @ 00010e50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010e5c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION rewind @ 00010e74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}



/* FUNCTION fclose @ 00010e80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fopen @ 00010e8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION operator.delete @ 00010e98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* FUNCTION usleep @ 00010ea4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION access @ 00010eb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION fseek @ 00010ebc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}



/* FUNCTION __gxx_personality_v0 @ 00010ec8 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION createVolume @ 00010ed4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createVolume(void)

{
  createVolume();
  return;
}



/* FUNCTION ftell @ 00010ee0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
  long lVar1;
  
  lVar1 = ftell(__stream);
  return lVar1;
}



/* FUNCTION __cxa_end_cleanup @ 00010eec */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION printf @ 00010efc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION create @ 00010f08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
  create(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION destroy @ 00010f14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::destroy(Source *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION destroy @ 00010f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::destroy(SPAudioTrack *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION destroy @ 00010f40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::destroy(Volume *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION setvbuf @ 00010f4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;
  
  iVar1 = setvbuf(__stream,__buf,__modes,__n);
  return iVar1;
}



/* FUNCTION sleep @ 00010f58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION createSource @ 00010f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createSource(void)

{
  createSource();
  return;
}



/* FUNCTION dup2 @ 00010f70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;
  
  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}



/* FUNCTION puts @ 00010f80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION fread @ 00010f8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}



/* FUNCTION self @ 00010f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void resourcemanager::ResourceManager::self(void)

{
  self();
  return;
}



/* FUNCTION operator.delete @ 00010fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00010fb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION strcmp @ 00010fbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION _INIT_1 @ 00010fc8 */

void _INIT_1(void)

{
  int __fd;
  
  __fd = open("/dev/log_main",2);
  if (__fd < 0) {
    return;
  }
  dup2(__fd,1);
  setvbuf(stdout,(char *)0x0,1,0);
  close(__fd);
  return;
}



/* FUNCTION FUN_0001100c @ 0001100c */

undefined4 FUN_0001100c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  SPAudioTrack *pSVar5;
  int param1;
  char *__name;
  char *__s1;
  undefined4 uStack_100088;
  int *piStack_100078;
  int *piStack_100074;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_100070;
  int *piStack_10006c;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_100068;
  char *pcStack_100064;
  undefined4 uStack_100060;
  char acStack_10005c [16];
  int aiStack_10004c [5];
  int iStack_100038;
  undefined1 auStack_100028 [1048580];
  
  _INIT_1();
  puts("audio player start");
  if (param_1 == 3) {
    __s1 = *(char **)(param_2 + 4);
    iVar1 = strcmp(__s1,"FILE_AUDIO_Track");
    if (iVar1 == 0) {
      __name = *(char **)(param_2 + 8);
      iVar2 = access(__name,0);
      if (iVar2 == -1) {
        printf("file not exist:%s\n",*(char **)(param_2 + 8));
        uStack_100088 = 0xffffffff;
      }
      else {
        iVar2 = FUN_00011460(__name,auStack_100028);
        if (iVar2 < 1) {
          uStack_100088 = 0xffffffff;
          puts("size error");
        }
        else {
          iVar3 = FUN_00011574(auStack_100028);
          if (iVar3 == 0) {
            uStack_100088 = 0xffffffff;
            puts("not mp3 file,please check it");
          }
          else {
            aiStack_10004c[1] = 1;
            aiStack_10004c[2] = 48000;
            aiStack_10004c[3] = 0x80;
            aiStack_10004c[0] = param_1;
            aiStack_10004c[4] = iVar1;
            iStack_100038 = iVar1;
            piStack_100078 = operator_new(4);
            pcStack_100064 = acStack_10005c;
            *piStack_100078 = (int)&DAT_00022e78;
            uStack_100060 = 9;
            builtin_strncpy(acStack_10005c,"MainAudio",9);
            acStack_10005c[9] = 0;
            resourcemanager::ResourceManager::self();
            (**(code **)(*piStack_10006c + 4))
                      (&piStack_100074,piStack_10006c,&pcStack_100064,&piStack_100078);
            if (p_Stack_100068 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_100068);
            }
            (**(code **)(*piStack_100074 + 0x24))(piStack_100074,6);
            iVar1 = (**(code **)(*piStack_100074 + 0x18))();
            if (iVar1 != 0) {
              puts("borrow success");
            }
            FUN_00011700("S+none");
            usleep(10000);
            FUN_00011700("FILE_AUDIO_Track");
            usleep(10000);
            piVar4 = operator_new(4);
            *piVar4 = (int)&DAT_00022e9c;
            pSVar5 = (SPAudioTrack *)
                     audio::SPAudioTrack::create
                               (__s1,"main",(audio_decoder_parameter_t *)aiStack_10004c,0xa0);
            (**(code **)(*(int *)pSVar5 + 0xc))(pSVar5,piVar4);
            FUN_00011610();
            (**(code **)(*(int *)pSVar5 + 4))(pSVar5);
            iVar3 = 0;
            iVar1 = 0xb;
            do {
              param1 = (**(code **)(*(int *)pSVar5 + 0x30))(pSVar5,auStack_100028,iVar2,1);
              if (param1 < 0) {
                printf("write error:%d\n",param1);
                uStack_100088 = 0xffffffff;
                goto LAB_00011220;
              }
              printf("written:%d\n",param1);
              iVar1 = iVar1 + -1;
              iVar3 = iVar3 + param1;
              if (iVar1 == 0) {
                printf("write failure,count >10  error:%d",0xb);
                iVar1 = 0;
                goto LAB_000111ae;
              }
            } while (iVar3 < iVar2);
            usleep(10000);
            (**(code **)(*(int *)pSVar5 + 0x34))(pSVar5);
            printf("all_written:%d\n",iVar3);
            iVar1 = 0;
            do {
              sleep(1);
              puts("waiting for play finished");
              if (DAT_000230f2 != 0) {
                printf("play finished:%d\n",(uint)DAT_000230f2);
                break;
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 != 0xf);
LAB_000111ae:
            FUN_0001169c(DAT_000230f1);
            FUN_00011700("S+none");
            printf("play finished,i:%d\n",iVar1);
            (**(code **)(*(int *)pSVar5 + 8))(pSVar5);
            audio::SPAudioTrack::destroy(pSVar5);
            iVar1 = (**(code **)(*piStack_100074 + 0x1c))(piStack_100074);
            if (iVar1 != 0) {
              puts("unborrow success");
            }
            resourcemanager::ResourceManager::self();
            (**(code **)(*piStack_10006c + 8))(piStack_10006c,&piStack_100074);
            if (p_Stack_100068 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_100068);
            }
            (**(code **)(*piVar4 + 4))();
            uStack_100088 = 0;
            if (piStack_100078 != (int *)0x0) {
              (**(code **)(*piStack_100078 + 4))();
            }
LAB_00011220:
            if (p_Stack_100070 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_100070);
            }
            if (pcStack_100064 != acStack_10005c) {
              operator_delete(pcStack_100064);
            }
          }
        }
      }
    }
    else {
      printf("track error:%s\n",__s1);
      uStack_100088 = 0xffffffff;
    }
  }
  else {
    uStack_100088 = 0xffffffff;
    puts("usage:./audioplayer <track> <file>");
  }
  return uStack_100088;
}



/* FUNCTION entry @ 000113a0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x1100d,in_stack_00000000,&uStack00000004,0x118a1,&DAT_000118e1,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000113d0 @ 000113d0 */

/* WARNING: Removing unreachable block (ram,0x000113e4) */

void FUN_000113d0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000113f4 @ 000113f4 */

/* WARNING: Removing unreachable block (ram,0x00011408) */
/* WARNING: Removing unreachable block (ram,0x00011412) */

void FUN_000113f4(void)

{
  return;
}



/* FUNCTION FUN_00011418 @ 00011418 */

/* WARNING: Removing unreachable block (ram,0x00011434) */
/* WARNING: Removing unreachable block (ram,0x0001143e) */

void FUN_00011418(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011444 */

void _FINI_0(void)

{
  if (DAT_000230f0 == '\0') {
    FUN_000113f4();
    DAT_000230f0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001145c */

/* WARNING: Removing unreachable block (ram,0x00011434) */
/* WARNING: Removing unreachable block (ram,0x0001143e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011460 @ 00011460 */

size_t FUN_00011460(char *param_1,void *param_2)

{
  FILE *__stream;
  size_t __n;
  size_t sVar1;
  
  printf("read_file:%s\n",param_1);
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    puts("fopen error");
    return 0xffffffff;
  }
  fseek(__stream,0,2);
  __n = ftell(__stream);
  rewind(__stream);
  sVar1 = fread(param_2,1,__n,__stream);
  if (__n == sVar1) {
    printf("read result:%d\n",__n);
    fclose(__stream);
    return __n;
  }
  puts("fread error");
  return 0xffffffff;
}



/* FUNCTION FUN_00011574 @ 00011574 */

undefined4 FUN_00011574(char *param_1)

{
  byte bVar1;
  uint uVar2;
  
  if ((*param_1 != -1) || (bVar1 = param_1[1], bVar1 >> 5 != 7)) {
    puts("sync word error,will check ID3 tag");
    if ((*param_1 != 'I') || ((param_1[1] != 'D' || (param_1[2] != '3')))) {
      puts("not ID3v2 tag,not mp3 file");
      return 0;
    }
    uVar2 = ((byte)param_1[6] & 0x7f) << 0x15 | ((byte)param_1[7] & 0x7f) << 0xe |
            (byte)param_1[9] & 0x7f | ((byte)param_1[8] & 0x7f) << 7;
    if ((param_1[uVar2 + 10] != -1) || (bVar1 = param_1[uVar2 + 0xb], bVar1 >> 5 != 7)) {
      puts("sync word error,not mp3 file");
      return 0;
    }
  }
  if ((bVar1 & 7) >> 1 == 1) {
    return 1;
  }
  puts("layer error,not mp3 file");
  return 0;
}



/* FUNCTION FUN_00011610 @ 00011610 */

void FUN_00011610(void)

{
  Volume *pVVar1;
  int iVar2;
  
  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  iVar2 = (**(code **)(*(int *)pVVar1 + 0x98))(pVVar1,"media",&DAT_000230f1);
  if (iVar2 != 0) {
    printf("get %s volume failed,ret:%d\n","media",iVar2);
  }
  printf("get %s volume:%d\n","media",(uint)DAT_000230f1);
  iVar2 = (**(code **)(*(int *)pVVar1 + 0x94))(pVVar1,"media",100);
  if (iVar2 != 0) {
    printf("set %s volume failed,ret:%d\n","media",iVar2);
  }
  audio::SPAudioSetting::destroy(pVVar1);
  return;
}



/* FUNCTION FUN_0001169c @ 0001169c */

void FUN_0001169c(int param_1)

{
  Volume *pVVar1;
  int param2;
  
  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar1 == (Volume *)0x0) {
    printf("create volume setting failed");
  }
  else {
    param2 = (**(code **)(*(int *)pVVar1 + 0x94))(pVVar1,"media",param_1);
    if (param2 != 0) {
      printf("set %s volume failed,ret:%d\n","media",param2);
    }
    audio::SPAudioSetting::destroy(pVVar1);
  }
  printf("set %s volume:%d\n","media",param_1);
  return;
}



/* FUNCTION FUN_00011700 @ 00011700 */

void FUN_00011700(undefined4 param_1)

{
  Source *pSVar1;
  int iVar2;
  char *__s;
  
  pSVar1 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar1 != (Source *)0x0) {
    iVar2 = (*(code *)**(undefined4 **)pSVar1)(pSVar1,&DAT_00011b14,param_1);
    audio::SPAudioSetting::destroy(pSVar1);
    if (iVar2 == 0) {
      __s = "Set MyAudio seat audio stream success";
      goto LAB_00010f7c;
    }
  }
  __s = "Set MyAudio seat audio stream error";
LAB_00010f7c:
  puts(__s);
  return;
}



/* FUNCTION _M_dispose @ 00011748 */

/* std::_Sp_counted_ptr<decltype(nullptr), (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose(void)

{
  return;
}



/* FUNCTION _M_destroy @ 00011754 */

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
                    /* WARNING: Could not recover jumptable at 0x00011758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 4))();
  return;
}



/* FUNCTION FUN_000117d4 @ 000117d4 */

void * FUN_000117d4(void *param_1)

{
  operator_delete(param_1,4);
  return param_1;
}



/* FUNCTION FUN_000117e4 @ 000117e4 */

void * FUN_000117e4(void *param_1)

{
  operator_delete(param_1,4);
  return param_1;
}



/* FUNCTION _M_release @ 000117f4 */

/* WARNING: Removing unreachable block (ram,0x00011824) */
/* WARNING: Removing unreachable block (ram,0x00011884) */
/* WARNING: Removing unreachable block (ram,0x00011872) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  code *UNRECOVERED_JUMPTABLE;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int iVar3;
  
  p_Var2 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var2);
    iVar3 = *(int *)p_Var2;
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  *(int *)p_Var2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    if (*(code **)(*(int *)this + 8) !=
        _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose + 1) {
      (**(code **)(*(int *)this + 8))();
    }
    p_Var2 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      iVar3 = *(int *)p_Var2;
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0xc);
      if (UNRECOVERED_JUMPTABLE == _M_destroy + 1) {
                    /* WARNING: Could not recover jumptable at 0x00011870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)this + 4))();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001188c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  return;
}



/* FUNCTION FUN_000118a0 @ 000118a0 */

void FUN_000118a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x22dd4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 000118e4 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00024004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __pthread_key_create @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */

void __pthread_key_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void resourcemanager::ResourceManager::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::destroy(Volume *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rewind @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setvbuf @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION createVolume @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createVolume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::destroy(Source *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::destroy(SPAudioTrack *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fseek @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dup2 @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION create @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00024064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00024068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 0002406c */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 00024070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00024074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 00024078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION createSource @ 0002407c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createSource(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00024080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00024084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftell @ 00024088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002408c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


