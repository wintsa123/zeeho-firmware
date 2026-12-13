// 功能：析构 BackGroundTransparencyThread 对象。
// 名称：~BackGroundTransparencyThread
// 地址：0x21a9c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021a2a) */
/* WARNING: Removing unreachable block (ram,0x00021a30) */
/* spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread() */

BackGroundTransparencyThread * __thiscall
spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread
          (BackGroundTransparencyThread *this)

{
  *(undefined4 *)this = 0x37e4c;
  *(undefined4 *)(this + 0x68) = 0x37e80;
  __android_log_print(4,"PlatformControlImpl","%s %d\n","~BackGroundTransparencyThread",0xac,2,0);
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x68));
  return this;
}
