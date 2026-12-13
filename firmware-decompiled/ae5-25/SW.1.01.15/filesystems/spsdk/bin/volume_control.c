/* Ghidra decompilation; not original vendor source. */
/* Program: volume_control | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010cc8 */

void _DT_INIT(void)

{
  FUN_00011144();
  return;
}



/* FUNCTION incStrong @ 00010ce8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION strerror @ 00010cf4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION abort @ 00010d00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION onFirstRef @ 00010d0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onFirstRef(void)

{
  onFirstRef();
  return;
}



/* FUNCTION __libc_start_main @ 00010d18 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION memset @ 00010d30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION __cxa_pure_virtual @ 00010d3c */

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}



/* FUNCTION onLastStrongRef @ 00010d48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastStrongRef(void *param_1)

{
  onLastStrongRef(param_1);
  return;
}



/* FUNCTION getopt_long @ 00010d54 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010d60 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION VolumeManager @ 00010d6c */

void __thiscall volume::VolumeManager::VolumeManager(VolumeManager *this)

{
  VolumeManager(this);
  return;
}



/* FUNCTION decStrong @ 00010d78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 00010d84 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION atoi @ 00010d90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION ~RefBase @ 00010d9c */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}



/* FUNCTION fprintf @ 00010dac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION RefBase @ 00010db8 */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
  RefBase(this);
  return;
}



/* FUNCTION sigaction @ 00010dc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION sleep @ 00010dd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION onLastWeakRef @ 00010ddc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastWeakRef(void *param_1)

{
  onLastWeakRef(param_1);
  return;
}



/* FUNCTION onIncStrongAttempted @ 00010de8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
  onIncStrongAttempted(param_1,param_2);
  return;
}



/* FUNCTION operator.delete @ 00010df4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00010e00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION exit @ 00010e0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION __errno_location @ 00010e18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION fputs @ 00010e28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_00010e34 @ 00010e34 */

undefined4 FUN_00010e34(undefined4 param_1,undefined4 param_2)

{
  _union_1051 _Var1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  _union_1051 _Var6;
  _union_1051 *p_Var7;
  VolumeManager *pVVar8;
  size_t sVar9;
  char *__format;
  code *pcVar10;
  FILE *__stream;
  size_t param2;
  int local_bc;
  _union_1051 local_b8;
  _union_1051 local_b4;
  undefined1 auStack_b0 [140];
  
  memset(&DAT_00022128,0,0x88);
  DAT_00022124 = &LAB_00011338_1;
  memset(&DAT_0002209c,0,0x88);
  DAT_00022098 = &LAB_00011300_1;
  memset(auStack_b0,0,0x88);
  local_b4.sa_handler = (__sighandler_t)&DAT_000113e9;
  iVar2 = sigaction(2,(sigaction *)&local_b4,(sigaction *)&DAT_00022124);
  if (iVar2 == 0) {
    iVar2 = sigaction(1,(sigaction *)&local_b4,(sigaction *)&DAT_00022098);
    if (iVar2 == 0) goto LAB_00010ea4;
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGHUP handler: %s\n";
  }
  else {
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGINT handler: %s\n";
  }
  fprintf(__stream,__format,pcVar4);
LAB_00010ea4:
  local_bc = 0;
  iVar2 = 1;
LAB_00010eb8:
  do {
    iVar5 = getopt_long(param_1,param_2,"",&DAT_00021d0c,&local_bc);
    pcVar4 = optarg;
    if (iVar5 == -1) {
      if (local_bc == 0) {
        FUN_00011370();
      }
                    /* WARNING: Subroutine does not return */
      exit(iVar2);
    }
    switch(iVar5) {
    case 1:
      FUN_00011370();
      return 0;
    case 2:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b4,pVVar8);
      (*(code *)**(undefined4 **)local_b4.sa_handler)();
      break;
    case 3:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b4,pVVar8);
      (**(code **)(*(int *)local_b4.sa_handler + 4))();
      break;
    case 4:
      iVar5 = atoi(optarg);
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b8,pVVar8);
      _Var1.sa_handler = local_b8.sa_handler;
      pcVar10 = *(code **)(*(int *)local_b8.sa_handler + 8);
      _Var6.sa_handler = operator_new(0xc);
      FUN_0001149c();
      local_b4.sa_handler = _Var6.sa_handler;
      android::RefBase::incStrong(_Var6.sa_handler + *(int *)(*(int *)_Var6.sa_handler + -0xc));
      (*pcVar10)(_Var1.sa_handler,&local_b4);
      android::sp<volume::VolumeManagerNotifierItf>::~sp
                ((sp<volume::VolumeManagerNotifierItf> *)&local_b4);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        sleep(1);
      }
      goto LAB_0001105a;
    default:
      goto switchD_00010f0c_caseD_5;
    case 8:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b8,pVVar8);
      sVar9 = (**(code **)(*(int *)local_b8.sa_handler + 0xc))();
      fprintf(stderr,"attached volume count[%zd]\n",sVar9);
      for (param2 = 0; sVar9 != param2; param2 = param2 + 1) {
        fprintf(stderr,"--volume index[%zd]--\n",param2);
        (**(code **)(*(int *)local_b8.sa_handler + 0x10))(&local_b4,local_b8.sa_handler,param2);
        FUN_000111fc(&local_b4);
        android::sp<volume::VolumeItf>::~sp((sp<volume::VolumeItf> *)&local_b4);
      }
LAB_0001105a:
      p_Var7 = &local_b8;
      goto LAB_0001105c;
    case 9:
      pVVar8 = operator_new(0x10);
      volume::VolumeManager::VolumeManager(pVVar8);
      FUN_000114c4(&local_b4,pVVar8);
      sVar9 = (**(code **)(*(int *)local_b4.sa_handler + 0x14))(local_b4.sa_handler,pcVar4);
      fprintf(stderr,"setConfigFile ret:%zd, ConfigFile:%s\n",sVar9,pcVar4);
    }
    p_Var7 = &local_b4;
LAB_0001105c:
    FUN_000114e0(p_Var7);
  } while( true );
switchD_00010f0c_caseD_5:
  if (iVar5 != 0x3f) {
    fprintf(stderr,"getopt_long returned unexpected value 0x%x\n",iVar5);
  }
  FUN_00011370();
  iVar2 = 2;
  goto LAB_00010eb8;
}



/* FUNCTION entry @ 00011114 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10e35,in_stack_00000000,&uStack00000004,&LAB_000115d0_1,&DAT_00011611,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011144 @ 00011144 */

/* WARNING: Removing unreachable block (ram,0x00011158) */

void FUN_00011144(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011168 @ 00011168 */

/* WARNING: Removing unreachable block (ram,0x0001117c) */
/* WARNING: Removing unreachable block (ram,0x00011186) */

void FUN_00011168(void)

{
  return;
}



/* FUNCTION FUN_0001118c @ 0001118c */

/* WARNING: Removing unreachable block (ram,0x000111a8) */
/* WARNING: Removing unreachable block (ram,0x000111b2) */

void FUN_0001118c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000111b8 */

void _FINI_0(void)

{
  if (DAT_00022094 == '\0') {
    FUN_00011168();
    DAT_00022094 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000111d0 */

/* WARNING: Removing unreachable block (ram,0x000111a8) */
/* WARNING: Removing unreachable block (ram,0x000111b2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000111fc @ 000111fc */

void FUN_000111fc(undefined4 *param_1)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x20))();
  fprintf(pFVar1,"mbr path     [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)*param_1)();
  fprintf(pFVar1,"name         [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 4))();
  fprintf(pFVar1,"uuid         [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 8))();
  fprintf(pFVar1,"label        [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0xc))();
  fprintf(pFVar1,"format       [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x10))();
  fprintf(pFVar1,"version      [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x18))();
  fprintf(pFVar1,"device path  [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x1c))();
  fprintf(pFVar1,"mount path   [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x14))();
  fprintf(pFVar1,"access path  [%s]\n",(char *)*puVar2);
  return;
}



/* FUNCTION FUN_00011370 @ 00011370 */

void FUN_00011370(void)

{
  fputs("Usage: volume_control [options]\n\ncontrol volume system service\n\nOptions:\n--startup\n    startup volume service ,then volume will be detected \n--shutdown\n    shutdown volume service, then volume will not be detected\n--query\n    query attached volume\n--daemon xxx\n    run the cmd as a daemon for xxx seconds\n    ex : volume_control --daemon 1000 \n--config xxx\n    Set volume config file;\n    xxx: Path of config file;\n--help\n    Show this message.\n\n"
        ,stderr);
  return;
}



/* FUNCTION FUN_0001149c @ 0001149c */

undefined4 * FUN_0001149c(undefined4 *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 1));
  *param_1 = &PTR_LAB_000113bc_1_00021e70;
  param_1[1] = &PTR_LAB_00011594_1_00021ea0;
  return param_1;
}



/* FUNCTION FUN_000114c4 @ 000114c4 */

int * FUN_000114c4(int *param_1,int *param_2)

{
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  return param_1;
}



/* FUNCTION FUN_000114e0 @ 000114e0 */

undefined4 * FUN_000114e0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}



/* FUNCTION ~sp @ 000114fa */

/* android::sp<volume::VolumeManagerNotifierItf>::~sp() */

sp<volume::VolumeManagerNotifierItf> * __thiscall
android::sp<volume::VolumeManagerNotifierItf>::~sp(sp<volume::VolumeManagerNotifierItf> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 00011514 */

/* android::sp<volume::VolumeItf>::~sp() */

sp<volume::VolumeItf> * __thiscall android::sp<volume::VolumeItf>::~sp(sp<volume::VolumeItf> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION FUN_00011530 @ 00011530 */

int * FUN_00011530(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  
  if (param_2 == 0) {
    ppuVar1 = (undefined **)*param_3;
  }
  else {
    ppuVar1 = &PTR_LAB_000113bc_1_00021e70;
  }
  *param_1 = (int)ppuVar1;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[3];
    puVar2 = ppuVar1[-3];
  }
  else {
    puVar2 = (undefined *)0x4;
    ppuVar4 = &PTR_LAB_00011594_1_00021ea0;
  }
  *(undefined ***)((int)param_1 + (int)puVar2) = ppuVar4;
  if (param_2 != 0) {
    param_3 = (int *)&DAT_00021e54;
  }
  iVar3 = param_3[1];
  *param_1 = iVar3;
  *(int *)((int)param_1 + *(int *)(iVar3 + -0xc)) = param_3[2];
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 1));
  }
  return param_1;
}



/* FUNCTION FUN_0001158c @ 0001158c */

void FUN_0001158c(undefined4 param_1)

{
  FUN_00011530(param_1,2,0);
  return;
}



/* FUNCTION _DT_FINI @ 00011614 */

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



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onIncStrongAttempted @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onFirstRef @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onFirstRef(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~RefBase @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastWeakRef @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastWeakRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION onLastStrongRef @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastStrongRef(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RefBase @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::RefBase::RefBase(RefBase *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION VolumeManager @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall volume::VolumeManager::VolumeManager(VolumeManager *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION incStrong @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00023074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00023078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0002307c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00023080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


