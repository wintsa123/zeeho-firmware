/* Ghidra decompilation; not original vendor source. */
/* Program: libdispap.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00013554 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION incStrong @ 00013574 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}



/* FUNCTION getDispCtrlService @ 00013580 */

void __thiscall dispctrl::SPDispControlImpl::getDispCtrlService(SPDispControlImpl *this)

{
  getDispCtrlService(this);
  return;
}



/* FUNCTION __cxa_get_exception_ptr @ 0001358c */

void __cxa_get_exception_ptr(void)

{
  __cxa_get_exception_ptr();
  return;
}



/* FUNCTION ~sp @ 00013598 */

void __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION __cxa_begin_catch @ 000135a4 */

void __cxa_begin_catch(void)

{
  __cxa_begin_catch();
  return;
}



/* FUNCTION asInterface @ 000135b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::IDispControl::asInterface(sp *param_1)

{
  asInterface(param_1);
  return;
}



/* FUNCTION ~sp @ 000135bc */

void __thiscall android::sp<dispctrl::IDispControl>::~sp(sp<dispctrl::IDispControl> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION defaultServiceManager @ 000135d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}



/* FUNCTION ~SPDispControlImpl @ 000135e0 */

void __thiscall dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  ~SPDispControlImpl(this);
  return;
}



/* FUNCTION usleep @ 000135ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION __cxa_allocate_exception @ 000135f8 */

void __cxa_allocate_exception(void)

{
  __cxa_allocate_exception();
  return;
}



/* FUNCTION __android_log_print @ 00013604 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00013610 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION ~String16 @ 0001361c */

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}



/* FUNCTION __cxa_throw @ 00013628 */

void __cxa_throw(void)

{
                    /* WARNING: Subroutine does not return */
  __cxa_throw();
}



/* FUNCTION decStrong @ 00013634 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}



/* FUNCTION String16 @ 00013640 */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}



/* FUNCTION __cxa_end_cleanup @ 0001364c */

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}



/* FUNCTION __cxa_end_catch @ 00013658 */

void __cxa_end_catch(void)

{
  __cxa_end_catch();
  return;
}



/* FUNCTION __dynamic_cast @ 00013664 */

void __dynamic_cast(void)

{
  __dynamic_cast();
  return;
}



/* FUNCTION SPDispControlImpl @ 00013670 */

void __thiscall dispctrl::SPDispControlImpl::SPDispControlImpl(SPDispControlImpl *this)

{
  SPDispControlImpl(this);
  return;
}



/* FUNCTION ~sp @ 0001367c */

void __thiscall android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  ~sp(this);
  return;
}



/* FUNCTION operator.delete @ 00013688 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00013694 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 000136a0 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 000136ac */

/* WARNING: Removing unreachable block (ram,0x000136c0) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000136d0 @ 000136d0 */

/* WARNING: Removing unreachable block (ram,0x000136e0) */
/* WARNING: Removing unreachable block (ram,0x000136e6) */

void FUN_000136d0(void)

{
  return;
}



/* FUNCTION FUN_000136fc @ 000136fc */

/* WARNING: Removing unreachable block (ram,0x00013714) */
/* WARNING: Removing unreachable block (ram,0x0001371a) */

void FUN_000136fc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00013730 */

void _FINI_0(void)

{
  if (DAT_00027098 == '\0') {
    __cxa_finalize(DAT_00027094);
    FUN_000136d0();
    DAT_00027098 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00013770 */

/* WARNING: Removing unreachable block (ram,0x00013714) */
/* WARNING: Removing unreachable block (ram,0x0001371a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION DispSrv_SetUartPort @ 00013774 */

/* dispctrl::SPDispControlImpl::DispSrv_SetUartPort(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartPort(uchar param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0x2a1;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2a4;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartPort",uVar2);
  return 0;
}



/* FUNCTION DispSrv_SetUartServiceStop @ 000137c8 */

/* dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStop() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStop(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2ab;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2ae;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceStop",uVar2);
  return 0;
}



/* FUNCTION DispSrv_SetUartServiceStart @ 0001381c */

/* dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceStart(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2b5;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2b8;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceStart",uVar2);
  return 0;
}



/* FUNCTION DispSrv_SetUartServiceOff @ 00013870 */

/* dispctrl::SPDispControlImpl::DispSrv_SetUartServiceOff() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServiceOff(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2bf;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2c2;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServiceOff",uVar2);
  return 0;
}



/* FUNCTION DispSrv_SetUartServicePanelTest @ 000138c4 */

/* dispctrl::SPDispControlImpl::DispSrv_SetUartServicePanelTest() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetUartServicePanelTest(void)

{
  int in_r0;
  char *pcVar1;
  undefined4 uVar2;
  
  if (*(int *)(in_r0 + 4) == 0) {
    uVar2 = 0x2c9;
    pcVar1 = "[%s:%d] Display service is not initialized!\n";
  }
  else {
    uVar2 = 0x2cc;
    pcVar1 = "[%s:%d] This api is not working anymore!\n";
  }
  __android_log_print(6,"SPDispControl",pcVar1,"DispSrv_SetUartServicePanelTest",uVar2);
  return 0;
}



/* FUNCTION DispSrv_SetDispWin @ 00013918 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 4) == 0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispWin",0x8b,param_1);
    return 0xffffffff;
  }
  __android_log_print(6,"SPDispControl","Impl Mask = %d\n",param_1,this,param_1);
                    /* WARNING: Could not recover jumptable at 0x00013944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),param_1,param_2);
  return uVar1;
}



/* FUNCTION DispSrv_SetDispAspect @ 00013978 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispAspect(unsigned char, unsigned char, unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetDispAspect(uchar param_1,uchar param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispAspect",0x96,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001398a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSrcWin @ 000139b8 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSrcWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetSrcWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcWin",0xa0,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000139c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x18))();
  return uVar1;
}



/* FUNCTION DispSrv_SetExtScanInfo @ 000139f8 */

/* dispctrl::SPDispControlImpl::DispSrv_SetExtScanInfo(unsigned char, unsigned int, unsigned char*)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetExtScanInfo(uchar param_1,uint param_2,uchar *param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetExtScanInfo",0xaa,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013a0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSrcWin_and_SetDispWin @ 00013a38 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSrcWin_and_SetDispWin(unsigned char,
   dispctrl::User_DISP_Win_t*, unsigned int, dispctrl::User_DISP_Win_t*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetSrcWin_and_SetDispWin
          (uchar param_1,User_DISP_Win_t *param_2,uint param_3,User_DISP_Win_t *param_4)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcWin_and_SetDispWin",0xb5,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))();
  return uVar1;
}



/* FUNCTION DispSrv_UpdateScaling @ 00013a78 */

/* dispctrl::SPDispControlImpl::DispSrv_UpdateScaling(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_UpdateScaling
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_UpdateScaling",0xbf,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x30))();
  return uVar1;
}



/* FUNCTION DispSrv_UpdateScaling @ 00013ab8 */

/* dispctrl::SPDispControlImpl::DispSrv_UpdateScaling(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_UpdateScaling(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_UpdateScaling",0xc9);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,in_r1,0);
  return uVar2;
}



/* FUNCTION DispSrv_SetDispFrmRate @ 00013af8 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispFrmRate(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispFrmRate
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispFrmRate",0xd3,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x34))();
  return uVar1;
}



/* FUNCTION DispSrv_SetHue @ 00013b38 */

/* dispctrl::SPDispControlImpl::DispSrv_SetHue(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetHue(SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetHue",0xdd,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x38))();
  return uVar1;
}



/* FUNCTION DispSrv_GetHue @ 00013b78 */

/* dispctrl::SPDispControlImpl::DispSrv_GetHue(unsigned int*, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetHue(SPDispControlImpl *this,uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetHue",0xe8,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013b8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x104))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSaturation @ 00013bb8 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSaturation(double, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetSaturation
          (SPDispControlImpl *this,double param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSaturation",0xf2,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x3c))(SUB84(param_1,0));
  return uVar1;
}



/* FUNCTION DispSrv_GetSaturation @ 00013bf8 */

/* dispctrl::SPDispControlImpl::DispSrv_GetSaturation(double*, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetSaturation
          (SPDispControlImpl *this,double *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSaturation",0xfc,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013c0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x108))();
  return uVar1;
}



/* FUNCTION DispSrv_SetContrast @ 00013c38 */

/* dispctrl::SPDispControlImpl::DispSrv_SetContrast(unsigned char, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetContrast(SPDispControlImpl *this,uchar param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetContrast",0x106,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x40))();
  return uVar1;
}



/* FUNCTION DispSrv_GetContrast @ 00013c78 */

/* dispctrl::SPDispControlImpl::DispSrv_GetContrast(unsigned char*, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetContrast
          (SPDispControlImpl *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetContrast",0x110,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013c8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetBrightness @ 00013cbc */

/* dispctrl::SPDispControlImpl::DispSrv_SetBrightness(unsigned char, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetBrightness
          (SPDispControlImpl *this,uchar param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetBrightness",0x11a,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x44))();
  return uVar1;
}



/* FUNCTION DispSrv_GetBrightness @ 00013cfc */

/* dispctrl::SPDispControlImpl::DispSrv_GetBrightness(unsigned char*, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetBrightness
          (SPDispControlImpl *this,uchar *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetBrightness",0x124,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013d0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x110))();
  return uVar1;
}



/* FUNCTION DispSrv_SetVideoBgColor @ 00013d40 */

/* dispctrl::SPDispControlImpl::DispSrv_SetVideoBgColor(unsigned char, unsigned char, unsigned char)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetVideoBgColor(uchar param_1,uchar param_2,uchar param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVideoBgColor",0x12f,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013d52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_2,param_3);
  return uVar2;
}



/* FUNCTION DispSrv_SetSrcPlaneEnable @ 00013d80 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSrcPlaneEnable(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSrcPlaneEnable(uchar param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSrcPlaneEnable",0x139);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x4c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDispEnableEx @ 00013dc0 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispEnableEx(unsigned int, unsigned char) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispEnableEx
          (SPDispControlImpl *this,uint param_1,uchar param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispEnableEx",0x143,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x58))();
  return uVar1;
}



/* FUNCTION DispSrv_SetVideoSrcToDisp @ 00013e00 */

/* dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVideoSrcToDisp",0x14d,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x60))();
  return uVar1;
}



/* FUNCTION DispSrv_SetVideoSrcToDisp @ 00013e40 */

/* dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp(unsigned int, unsigned int, unsigned int)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetVideoSrcToDisp(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVideoSrcToDisp",0x157,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013e52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 100))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDispSpanMode @ 00013e80 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispSpanMode",0x161);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,0);
  return uVar2;
}



/* FUNCTION DispSrv_SetDispSpanMode @ 00013ec4 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDispSpanMode
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispSpanMode",0x16b,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x68))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_Video_Luma @ 00013f04 */

/* dispctrl::SPDispControlImpl::DispSrv_Set_Video_Luma(unsigned int, unsigned int, unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Set_Video_Luma(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Video_Luma",0x175,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x6c))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_Osd_Luma @ 00013f44 */

/* dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Luma(unsigned int, unsigned int, unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Luma(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Osd_Luma",0x17f,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x70))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_Video_FCA @ 00013f84 */

/* dispctrl::SPDispControlImpl::DispSrv_Set_Video_FCA(unsigned int,
   dispctrl::User_VPP_Favorite_Color*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_Set_Video_FCA
          (SPDispControlImpl *this,uint param_1,User_VPP_Favorite_Color *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Video_FCA",0x189,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013f94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x74))();
  return uVar1;
}



/* FUNCTION DispSrv_Scene_Select @ 00013fc4 */

/* dispctrl::SPDispControlImpl::DispSrv_Scene_Select(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Scene_Select(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Scene_Select",0x193);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00013fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x78))();
  return uVar1;
}



/* FUNCTION DispSrv_Gamma_Change @ 00014004 */

/* dispctrl::SPDispControlImpl::DispSrv_Gamma_Change(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Gamma_Change(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Gamma_Change",0x19d);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x7c))();
  return uVar1;
}



/* FUNCTION DispSrv_Black_Panel @ 00014044 */

/* dispctrl::SPDispControlImpl::DispSrv_Black_Panel(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Black_Panel(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Black_Panel",0x1a7);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x80))();
  return uVar1;
}



/* FUNCTION DispSrv_SetVppBlackScreenAfterClose @ 00014088 */

/* dispctrl::SPDispControlImpl::DispSrv_SetVppBlackScreenAfterClose(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetVppBlackScreenAfterClose(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVppBlackScreenAfterClose",0x1b1);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001409a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x84))();
  return uVar1;
}



/* FUNCTION DispSrv_SetHomeUIEnable @ 000140cc */

/* dispctrl::SPDispControlImpl::DispSrv_SetHomeUIEnable(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetHomeUIEnable(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetHomeUIEnable",0x1bb);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000140de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x88))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDisplayModeBgc @ 00014110 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDisplayModeBgc(unsigned int, unsigned int, unsigned int,
   unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetDisplayModeBgc
          (uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDisplayModeBgc",0x1c5,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x8c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDisplayMode @ 00014154 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDisplayMode(unsigned int, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDisplayMode
          (SPDispControlImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDisplayMode",0x1cf,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014166. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x90))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDispOutputRatio @ 00014198 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(unsigned int, unsigned int, unsigned int)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispOutputRatio",0x1d9,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000141ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDispOutputRatio @ 000141dc */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(unsigned int, unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispOutputRatio(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispOutputRatio",0x1e3,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000141f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x9c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetClosedCaptionEnable @ 00014220 */

/* dispctrl::SPDispControlImpl::DispSrv_SetClosedCaptionEnable(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetClosedCaptionEnable(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetClosedCaptionEnable",0x1ed);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xa4))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDispOutputRatio @ 00014264 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDispOutputRatio(unsigned int, unsigned int*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetDispOutputRatio(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispOutputRatio",0x1f7,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001427a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xa0))();
  return uVar1;
}



/* FUNCTION DispSrv_GetClosedCaptionEnable @ 000142a8 */

/* dispctrl::SPDispControlImpl::DispSrv_GetClosedCaptionEnable(unsigned int*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetClosedCaptionEnable(uint *param_1)

{
  undefined4 uVar1;
  
  if ((int *)param_1[1] == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetClosedCaptionEnable",0x201);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000142ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)param_1[1] + 0xa8))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDisplayModeBgc @ 000142ec */

/* dispctrl::SPDispControlImpl::DispSrv_GetDisplayModeBgc(unsigned int, unsigned int*, unsigned
   int*, unsigned int*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetDisplayModeBgc
          (uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDisplayModeBgc",0x20b,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x94))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDisplayMode @ 00014330 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDisplayMode(unsigned int, unsigned int*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDisplayMode
          (SPDispControlImpl *this,uint param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDisplayMode",0x215,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014342. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x98))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDispAspect @ 00014374 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDispAspect(unsigned char*, unsigned char*, unsigned int*)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetDispAspect(uchar *param_1,uchar *param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispAspect",0x21f,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 200))();
  return uVar1;
}



/* FUNCTION DispSrv_GetSrcWin @ 000143b8 */

/* dispctrl::SPDispControlImpl::DispSrv_GetSrcWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetSrcWin
          (SPDispControlImpl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcWin",0x229,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000143ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xcc))();
  return uVar1;
}



/* FUNCTION DispSrv_GetExtScanInfo @ 000143fc */

/* dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo(unsigned int, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo
          (SPDispControlImpl *this,uint param_1,uchar *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetExtScanInfo",0x233,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001440e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xd8))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDispWin @ 00014440 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDispWin(unsigned int, unsigned int,
   dispctrl::User_DISP_Win_t*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetDispWin(uint param_1,uint param_2,User_DISP_Win_t *param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispWin",0x23d,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xdc))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDispFrmRate @ 00014484 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDispFrmRate(unsigned int*, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDispFrmRate
          (SPDispControlImpl *this,uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispFrmRate",0x247,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014496. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xe4))();
  return uVar1;
}



/* FUNCTION DispSrv_GetSrcPlaneEnable @ 000144c8 */

/* dispctrl::SPDispControlImpl::DispSrv_GetSrcPlaneEnable(unsigned char*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetSrcPlaneEnable(uchar *param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcPlaneEnable",0x251);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000144da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xe8))();
  return uVar1;
}



/* FUNCTION DispSrv_GetActivePlane @ 0001450c */

/* dispctrl::SPDispControlImpl::DispSrv_GetActivePlane(unsigned int, dispctrl::User_DISP_Plane_t*)
    */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetActivePlane
          (SPDispControlImpl *this,uint param_1,User_DISP_Plane_t *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetActivePlane",0x25b,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001451e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xf0))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDispSpanMode @ 00014550 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode(unsigned int*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode(uint *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)param_1[1];
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispSpanMode",0x265);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x100))(piVar1,0);
  return uVar2;
}



/* FUNCTION DispSrv_GetDispSpanMode @ 00014598 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode(unsigned int, unsigned int*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode
          (SPDispControlImpl *this,uint param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispSpanMode",0x26e,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000145aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x100))();
  return uVar1;
}



/* FUNCTION DispSrv_GetVideoSrcToDisp @ 000145dc */

/* dispctrl::SPDispControlImpl::DispSrv_GetVideoSrcToDisp(unsigned int*, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetVideoSrcToDisp
          (SPDispControlImpl *this,uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetVideoSrcToDisp",0x278,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000145ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xfc))();
  return uVar1;
}



/* FUNCTION DispSrv_Get_Video_Luma @ 00014620 */

/* dispctrl::SPDispControlImpl::DispSrv_Get_Video_Luma(unsigned int, unsigned int*, unsigned int*)
    */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Get_Video_Luma(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Video_Luma",0x282,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x114))();
  return uVar1;
}



/* FUNCTION DispSrv_Get_Osd_Luma @ 00014664 */

/* dispctrl::SPDispControlImpl::DispSrv_Get_Osd_Luma(unsigned int, unsigned int*, unsigned int*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Get_Osd_Luma(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Osd_Luma",0x28c,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x11c))();
  return uVar1;
}



/* FUNCTION DispSrv_Get_Video_FCA @ 000146a8 */

/* dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA(unsigned int,
   dispctrl::User_VPP_Favorite_Color*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_Get_Video_FCA
          (SPDispControlImpl *this,uint param_1,User_VPP_Favorite_Color *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Video_FCA",0x296,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000146ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x118))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSupFrontPanelLayerON @ 000146ec */

/* dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerON(void)

{
  int in_r0;
  undefined4 uVar1;
  
  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSupFrontPanelLayerON",0x2d4);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000146fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x120))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSupFrontPanelLayerOFF @ 00014730 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerOFF() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSupFrontPanelLayerOFF(void)

{
  int in_r0;
  undefined4 uVar1;
  
  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSupFrontPanelLayerOFF",0x2de);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x124))();
  return uVar1;
}



/* FUNCTION DispSrv_PQ_Disable @ 00014774 */

/* dispctrl::SPDispControlImpl::DispSrv_PQ_Disable() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_PQ_Disable(void)

{
  int in_r0;
  undefined4 uVar1;
  
  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Disable",0x2e8);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x128))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_Osd_Crop @ 000147b8 */

/* dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Crop(unsigned int, unsigned int, unsigned int,
   unsigned int, unsigned int, unsigned int, unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Set_Osd_Crop
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_Osd_Crop",0x2f2,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000147cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x148))();
  return uVar1;
}



/* FUNCTION DispSrv_Get_Osd_Crop @ 000147fc */

/* dispctrl::SPDispControlImpl::DispSrv_Get_Osd_Crop(unsigned int, unsigned int*, unsigned int*,
   unsigned int*, unsigned int*, unsigned int*, unsigned int*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Get_Osd_Crop
          (uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
          uint *param_7)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Get_Osd_Crop",0x2fc,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDmixPlane @ 00014840 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDmixPlane(unsigned int, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetDmixPlane
          (SPDispControlImpl *this,uint param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDmixPlane",0x30a,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x24))();
  return uVar1;
}



/* FUNCTION DispSrv_EnableOsdScaling @ 00014880 */

/* dispctrl::SPDispControlImpl::DispSrv_EnableOsdScaling(int, void*, unsigned short, unsigned short,
   unsigned short, unsigned short) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_EnableOsdScaling
          (int param_1,void *param_2,ushort param_3,ushort param_4,ushort param_5,ushort param_6)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_EnableOsdScaling",0x315,param_2,param_3);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000148a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  return uVar1;
}



/* FUNCTION DispSrv_DisableOsdScaling @ 000148d4 */

/* dispctrl::SPDispControlImpl::DispSrv_DisableOsdScaling(int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_DisableOsdScaling(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_DisableOsdScaling",800);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000148e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  return uVar1;
}



/* FUNCTION DispSrv_SetMaskSel @ 00014914 */

/* dispctrl::SPDispControlImpl::DispSrv_SetMaskSel(unsigned char, unsigned char) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_SetMaskSel(SPDispControlImpl *this,uchar param_1,uchar param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetMaskSel",0x32a,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x50))();
  return uVar1;
}



/* FUNCTION DispSrv_SetForceDispMode @ 00014954 */

/* dispctrl::SPDispControlImpl::DispSrv_SetForceDispMode(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetForceDispMode(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetForceDispMode",0x334);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x54))();
  return uVar1;
}



/* FUNCTION DispSrv_SetDispDisableDirectly @ 00014994 */

/* dispctrl::SPDispControlImpl::DispSrv_SetDispDisableDirectly(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispDisableDirectly(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispDisableDirectly",0x33e);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000149a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x5c))();
  return uVar1;
}



/* FUNCTION DispSrv_GetCodecSize @ 000149d4 */

/* dispctrl::SPDispControlImpl::DispSrv_GetCodecSize(unsigned int, unsigned int*, unsigned int*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetCodecSize(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetCodecSize",0x348,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000149e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd0))();
  return uVar1;
}



/* FUNCTION DispSrv_GetSrcMemInfoEx @ 00014a18 */

/* dispctrl::SPDispControlImpl::DispSrv_GetSrcMemInfoEx(unsigned int, unsigned short*, unsigned
   short*, unsigned short*) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_GetSrcMemInfoEx
          (uint param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetSrcMemInfoEx",0x352,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xd4))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDmixPlane @ 00014a5c */

/* dispctrl::SPDispControlImpl::DispSrv_GetDmixPlane(unsigned int*, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDmixPlane
          (SPDispControlImpl *this,uint *param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDmixPlane",0x35c,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xe0))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDispEnableEx @ 00014aa0 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDispEnableEx(unsigned int, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDispEnableEx
          (SPDispControlImpl *this,uint param_1,uchar *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispEnableEx",0x366,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014ab2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xec))();
  return uVar1;
}



/* FUNCTION DispSrv_GetATGFormat @ 00014ae4 */

/* dispctrl::SPDispControlImpl::DispSrv_GetATGFormat(unsigned int*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetATGFormat(uint *param_1)

{
  undefined4 uVar1;
  
  if ((int *)param_1[1] == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetATGFormat",0x370);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014af6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)param_1[1] + 0xf4))();
  return uVar1;
}



/* FUNCTION DispSrv_GetDTGFormat @ 00014b28 */

/* dispctrl::SPDispControlImpl::DispSrv_GetDTGFormat(unsigned int*, unsigned int*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetDTGFormat
          (SPDispControlImpl *this,uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDTGFormat",0x37a,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xf8))();
  return uVar1;
}



/* FUNCTION DispSrv_SetCVBSChannelSwitch @ 00014b6c */

/* dispctrl::SPDispControlImpl::DispSrv_SetCVBSChannelSwitch(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetCVBSChannelSwitch(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetCVBSChannelSwitch",900);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014b7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xac))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSystemNPFormat @ 00014bb0 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSystemNPFormat(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSystemNPFormat(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSystemNPFormat",0x38e);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb0))();
  return uVar1;
}



/* FUNCTION DispSrv_SetOverscanMode @ 00014bf4 */

/* dispctrl::SPDispControlImpl::DispSrv_SetOverscanMode(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetOverscanMode(uint param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetOverscanMode",0x398);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb4))();
  return uVar1;
}



/* FUNCTION DispSrv_Panel_Tool_READ @ 00014c38 */

/* dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_READ(dispctrl::PanHeader*, unsigned char*,
   unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_READ(PanHeader *param_1,uchar *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Panel_Tool_READ",0x3a3,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 300))();
  return uVar1;
}



/* FUNCTION DispSrv_Panel_Tool_WRITE @ 00014c7c */

/* dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_WRITE(dispctrl::PanHeader*, unsigned char*,
   unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_Panel_Tool_WRITE
          (PanHeader *param_1,uchar *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Panel_Tool_WRITE",0x3ac,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x130))();
  return uVar1;
}



/* FUNCTION DispSrv_PQ_Tool_READ @ 00014cc0 */

/* dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_READ(dispctrl::PqHeader*, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_READ
          (SPDispControlImpl *this,PqHeader *param_1,uchar *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Tool_READ",0x3b6,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x134))();
  return uVar1;
}



/* FUNCTION DispSrv_PQ_Tool_WRITE @ 00014d04 */

/* dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_WRITE(dispctrl::PqHeader*, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_WRITE
          (SPDispControlImpl *this,PqHeader *param_1,uchar *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Tool_WRITE",0x3bf,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014d16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x138))();
  return uVar1;
}



/* FUNCTION DispSrv_SDBG_CMD_READ @ 00014d48 */

/* dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_READ(dispctrl::DebugCmdType_t*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_READ(DebugCmdType_t *param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SDBG_CMD_READ",0x3c9);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014d5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x13c))();
  return uVar1;
}



/* FUNCTION DispSrv_SDBG_CMD_WRITE @ 00014d8c */

/* dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_WRITE(dispctrl::DebugCmdType_t*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SDBG_CMD_WRITE(DebugCmdType_t *param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SDBG_CMD_WRITE",0x3d3);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014d9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x140))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_TVD_Contrast @ 00014dd0 */

/* dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Contrast(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Contrast(uchar param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Contrast",0x3dd);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb8))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_TVD_Brightness @ 00014e14 */

/* dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Brightness(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Brightness(uchar param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Brightness",999);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xbc))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_TVD_Saturation @ 00014e58 */

/* dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Saturation(uchar param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Saturation",0x3f1);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014e6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc0))();
  return uVar1;
}



/* FUNCTION DispSrv_Set_TVD_Hue @ 00014e9c */

/* dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Hue(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Set_TVD_Hue(uchar param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Set_TVD_Hue",0x3fb);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc4))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSharpness @ 00014ee0 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSharpness(unsigned char) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetSharpness(uchar param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSharpness",0x405);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014ef2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x144))();
  return uVar1;
}



/* FUNCTION DispSrv_SetSpreadSpectrum @ 00014f24 */

/* dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum(unsigned char, unsigned char, unsigned
   char) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetSpreadSpectrum(uchar param_1,uchar param_2,uchar param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetSpreadSpectrum",0x40f,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x150))(piVar1,param_2,param_3);
  return uVar2;
}



/* FUNCTION DispSrv_SetColortemp @ 00014f68 */

/* dispctrl::SPDispControlImpl::DispSrv_SetColortemp(unsigned int, unsigned int, unsigned int,
   unsigned int, unsigned int, unsigned int, unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetColortemp
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetColortemp",0x419,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x154))();
  return uVar1;
}



/* FUNCTION DispSrv_SetOSDWindowScaling @ 00014fac */

/* dispctrl::SPDispControlImpl::DispSrv_SetOSDWindowScaling(unsigned int, unsigned int, unsigned
   int, unsigned int, unsigned int) */

undefined4
dispctrl::SPDispControlImpl::DispSrv_SetOSDWindowScaling
          (uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetOSDWindowScaling",0x423,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x158))();
  return uVar1;
}



/* FUNCTION ReleaseInstance @ 00014ff0 */

/* dispctrl::SPDispControl::ReleaseInstance(dispctrl::SPDispControl*) */

void dispctrl::SPDispControl::ReleaseInstance(SPDispControl *param_1)

{
  int iVar1;
  
  if (param_1 != (SPDispControl *)0x0) {
    iVar1 = __dynamic_cast(param_1,&typeinfo,&SPDispControlImpl::typeinfo,0,param_1);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00015038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1 + 4))(param_1);
      return;
    }
  }
  __android_log_print(6,"SPDispControl","[%s:%d] FATAL!! Input instance\'s type is incorrect!!\n",
                      "ReleaseInstance",0x3a);
  return;
}



/* FUNCTION ~sp @ 00015054 */

/* android::sp<android::IServiceManager>::~sp() */

sp<android::IServiceManager> * __thiscall
android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 0001506e */

/* android::sp<android::IBinder>::~sp() */

sp<android::IBinder> * __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION ~sp @ 00015088 */

/* android::sp<dispctrl::IDispControl>::~sp() */

sp<dispctrl::IDispControl> * __thiscall
android::sp<dispctrl::IDispControl>::~sp(sp<dispctrl::IDispControl> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}



/* FUNCTION getDispCtrlService @ 000150a4 */

/* dispctrl::SPDispControlImpl::getDispCtrlService() */

undefined4 __thiscall dispctrl::SPDispControlImpl::getDispCtrlService(SPDispControlImpl *this)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  int *local_2c [2];
  
  if (*(int *)(this + 4) == 0) {
    iVar3 = 0xb;
    android::defaultServiceManager();
    local_34 = (int *)0x0;
    do {
      piVar2 = local_38;
      pcVar1 = *(code **)(*local_38 + 0x10);
      android::String16::String16(aSStack_30,"dispctrl");
      (*pcVar1)((sp<android::IBinder> *)local_2c,piVar2,aSStack_30);
      piVar2 = local_2c[0];
      if (local_2c[0] != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
      }
      if (local_34 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      local_34 = piVar2;
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
      android::String16::~String16(aSStack_30);
      if (local_34 != (int *)0x0) break;
      __android_log_print(5,"SPDispControl","[%s:%d] %s service is not published, waiting...\n",
                          "getDispCtrlService",0x5c,"dispctrl");
      usleep(500000);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    dispctrl::IDispControl::asInterface((sp *)local_2c);
    if (local_2c[0] != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
    }
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(int **)(this + 4) = local_2c[0];
    android::sp<dispctrl::IDispControl>::~sp((sp<dispctrl::IDispControl> *)local_2c);
    if (*(int *)(this + 4) == 0) {
      __android_log_print(6,"SPDispControl","[%s:%d] DispControl proxy object is still NULL!\n",
                          "getDispCtrlService",0x67);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
      android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
      return 0xffffffff;
    }
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_38);
  }
  return 0;
}



/* FUNCTION SPDispControlImpl @ 00015230 */

/* dispctrl::SPDispControlImpl::SPDispControlImpl() */

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::SPDispControlImpl(SPDispControlImpl *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR__SPDispControlImpl_00026d30;
  *(undefined4 *)(this + 4) = 0;
  iVar1 = getDispCtrlService(this);
  if ((iVar1 != 0) || (*(int *)(this + 4) == 0)) {
    __android_log_print(6,"SPDispControl",
                        "[%s:%d] FATAL!! DispControl service was not initialized successfully!\n",
                        "SPDispControlImpl",0x7a);
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = 4;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&GET_INSTANCE_ERROR::typeinfo,0);
  }
  return this;
}



/* FUNCTION GetInstance @ 000152a8 */

/* dispctrl::SPDispControl::GetInstance() */

SPDispControlImpl * dispctrl::SPDispControl::GetInstance(void)

{
  SPDispControlImpl *this;
  
  this = operator_new(8);
  SPDispControlImpl::SPDispControlImpl(this);
  return this;
}



/* FUNCTION ~SPDispControlImpl @ 0001533c */

/* dispctrl::SPDispControlImpl::~SPDispControlImpl() */

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__SPDispControlImpl_00026d30;
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  android::sp<dispctrl::IDispControl>::~sp((sp<dispctrl::IDispControl> *)(this + 4));
  return this;
}



/* FUNCTION ~SPDispControlImpl @ 00015378 */

/* dispctrl::SPDispControlImpl::~SPDispControlImpl() */

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  ~SPDispControlImpl(this);
  operator_delete(this,8);
  return this;
}



/* FUNCTION _DT_FINI @ 0001538c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION incStrong @ 00028000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_get_exception_ptr @ 00028004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_get_exception_ptr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_begin_catch @ 00028008 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asInterface @ 0002800c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void dispctrl::IDispControl::asInterface(sp *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00028010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00028014 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION defaultServiceManager @ 00028018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0002801c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00028020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_allocate_exception @ 00028024 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_allocate_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00028028 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0002802c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00028030 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~String16 @ 00028034 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::~String16(String16 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_throw @ 00028038 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_throw(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION decStrong @ 0002803c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION String16 @ 00028040 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00028044 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_catch @ 00028048 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __dynamic_cast @ 00028050 */

/* WARNING: Control flow encountered bad instruction data */

void __dynamic_cast(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00028054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00028058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00028060 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


