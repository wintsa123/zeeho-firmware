// 功能：析构 BackGroundTransparencyThread 对象。
// 名称：~BackGroundTransparencyThread
// 地址：0x21adc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021a7c) */
/* WARNING: Removing unreachable block (ram,0x00021a6a) */
/* WARNING: Removing unreachable block (ram,0x00021a72) */
/* WARNING: Removing unreachable block (ram,0x00021a5c) */
/* spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread() */

BackGroundTransparencyThread * __thiscall
spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread
          (BackGroundTransparencyThread *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(4,"PlatformControlImpl","%s %d\n","~BackGroundTransparencyThread",0xac,0);
  android::Thread::~Thread((Thread *)this);
  return this;
}
