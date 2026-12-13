/* Ghidra decompilation; not original vendor source. */
/* Program: libspaccessory_manager.so.2.20.4 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010e68 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION SPAccessoryManagerImpl @ 00010e88 */

void __thiscall
spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  SPAccessoryManagerImpl(this);
  return;
}



/* FUNCTION incStrong @ 00010e94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION ~SPAccessoryManagerImpl @ 00010ea0 */

void __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  ~SPAccessoryManagerImpl(this);
  return;
}



/* FUNCTION AccessoryManager @ 00010eac */

void __thiscall accessory::AccessoryManager::AccessoryManager(AccessoryManager *this)

{
  AccessoryManager(this);
  return;
}



/* FUNCTION __assert_fail @ 00010ec4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION __android_log_print @ 00010ed0 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION startThreadPool @ 00010edc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
  startThreadPool();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010ee8 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION decStrong @ 00010ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 00010f00 */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION ~sp @ 00010f0c */

void __thiscall
android::sp<accessory::AccessoryManagerItf>::~sp(sp<accessory::AccessoryManagerItf> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION __dynamic_cast @ 00010f18 */

void __dynamic_cast(void)

{
  __dynamic_cast();
  return;
}



/* FUNCTION ~sp @ 00010f24 */

void __thiscall android::sp<android::ProcessState>::~sp(sp<android::ProcessState> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION self @ 00010f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::self(void)

{
  self();
  return;
}



/* FUNCTION operator.delete @ 00010f3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00010f48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 00010f54 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010f60 */

/* WARNING: Removing unreachable block (ram,0x00010f74) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010f84 @ 00010f84 */

/* WARNING: Removing unreachable block (ram,0x00010f94) */
/* WARNING: Removing unreachable block (ram,0x00010f9a) */

void FUN_00010f84(void)

{
  return;
}



/* FUNCTION FUN_00010fb0 @ 00010fb0 */

/* WARNING: Removing unreachable block (ram,0x00010fc8) */
/* WARNING: Removing unreachable block (ram,0x00010fce) */

void FUN_00010fb0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010fe4 */

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    __cxa_finalize(DAT_00022074);
    FUN_00010f84();
    DAT_00022078 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011024 */

/* WARNING: Removing unreachable block (ram,0x00010fc8) */
/* WARNING: Removing unreachable block (ram,0x00010fce) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION getDeviceCount @ 00011028 */

/* spaccessorymanager::SPAccessoryManagerImpl::getDeviceCount() */

void __thiscall
spaccessorymanager::SPAccessoryManagerImpl::getDeviceCount(SPAccessoryManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001102e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(this + 4))();
  return;
}



/* FUNCTION getFeature @ 00011030 */

/* spaccessorymanager::SPAccessoryManagerImpl::getFeature(unsigned int) */

void spaccessorymanager::SPAccessoryManagerImpl::getFeature(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 4))();
  return;
}



/* FUNCTION ReleaseInstance @ 00011038 */

/* spaccessorymanager::SPAccessoryManager::ReleaseInstance(spaccessorymanager::SPAccessoryManager*)
    */

void __thiscall
spaccessorymanager::SPAccessoryManager::ReleaseInstance
          (SPAccessoryManager *this,SPAccessoryManager *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  
  if (this == (SPAccessoryManager *)0x0) {
    __line = 0x1a;
    __assertion = "instance";
  }
  else {
    iVar1 = __dynamic_cast(this,&typeinfo,&SPAccessoryManagerImpl::typeinfo,0,this,param_1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 4))(this);
      __android_log_print(4,"SPAccessoryManger","[%s:%d] Instance is deleted successfully!\n",
                          "ReleaseInstance",0x20);
      SPAccessoryManagerImpl::gmRefCount = SPAccessoryManagerImpl::gmRefCount + -1;
      __android_log_print(4,"SPAccessoryManger",&DAT_0001134f,"ReleaseInstance",0x24);
      return;
    }
    __line = 0x1d;
    __assertion = "pAccManagerImpl";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"accessoryManager/SPAccessoryManager.cpp",__line,
                "static void spaccessorymanager::SPAccessoryManager::ReleaseInstance(spaccessorymanager::SPAccessoryManager*)"
               );
}



/* FUNCTION ~sp @ 000110f8 */

/* android::sp<android::ProcessState>::~sp() */

sp<android::ProcessState> * __thiscall
android::sp<android::ProcessState>::~sp(sp<android::ProcessState> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 00011112 */

/* android::sp<accessory::AccessoryManagerItf>::~sp() */

sp<accessory::AccessoryManagerItf> * __thiscall
android::sp<accessory::AccessoryManagerItf>::~sp(sp<accessory::AccessoryManagerItf> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION SPAccessoryManagerImpl @ 0001112c */

/* spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl() */

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  AccessoryManager *this_00;
  int *piVar1;
  
  *(undefined ***)this = &PTR__SPAccessoryManagerImpl_00021ec0;
  *(undefined4 *)(this + 4) = 0;
  this_00 = operator_new(0xc);
  accessory::AccessoryManager::AccessoryManager(this_00);
  android::RefBase::incStrong
            (this_00 + *(int *)(*(int *)this_00 + -0x24) +
                       *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x24)) + -0xc));
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(AccessoryManager **)(this + 4) = this_00 + *(int *)(*(int *)this_00 + -0x24);
  return this;
}



/* FUNCTION GetInstance @ 000111a4 */

/* spaccessorymanager::SPAccessoryManager::GetInstance() */

SPAccessoryManagerImpl * spaccessorymanager::SPAccessoryManager::GetInstance(void)

{
  SPAccessoryManagerImpl *this;
  sp<android::ProcessState> local_14 [4];
  
  this = operator_new(8);
  SPAccessoryManagerImpl::SPAccessoryManagerImpl(this);
  if (SPAccessoryManagerImpl::gmRefCount == 0) {
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp(local_14);
  }
  SPAccessoryManagerImpl::gmRefCount = SPAccessoryManagerImpl::gmRefCount + 1;
  return this;
}



/* FUNCTION ~SPAccessoryManagerImpl @ 000111fc */

/* spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl() */

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__SPAccessoryManagerImpl_00021ec0;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<accessory::AccessoryManagerItf>::~sp((sp<accessory::AccessoryManagerItf> *)(this + 4))
  ;
  return this;
}



/* FUNCTION ~SPAccessoryManagerImpl @ 00011238 */

/* spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl() */

SPAccessoryManagerImpl * __thiscall
spaccessorymanager::SPAccessoryManagerImpl::~SPAccessoryManagerImpl(SPAccessoryManagerImpl *this)

{
  ~SPAccessoryManagerImpl(this);
  operator_delete(this,8);
  return this;
}



/* FUNCTION _DT_FINI @ 0001124c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION incStrong @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION AccessoryManager @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall accessory::AccessoryManager::AccessoryManager(AccessoryManager *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION startThreadPool @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::startThreadPool(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __dynamic_cast @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void __dynamic_cast(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION self @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


