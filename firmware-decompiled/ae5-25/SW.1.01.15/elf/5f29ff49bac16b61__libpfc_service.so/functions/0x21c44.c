// 功能：析构 BackGroundFlipThread 对象。
// 名称：~BackGroundFlipThread
// 地址：0x21c44
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021bd2) */
/* WARNING: Removing unreachable block (ram,0x00021bd8) */
/* spplfctrl::BackGroundFlipThread::~BackGroundFlipThread() */

BackGroundFlipThread * __thiscall
spplfctrl::BackGroundFlipThread::~BackGroundFlipThread(BackGroundFlipThread *this)

{
  *(undefined4 *)this = 0x37df4;
  *(undefined4 *)(this + 0x6c) = 0x37e28;
  __android_log_print(4,"PlatformControlImpl","%s %d\n","~BackGroundFlipThread",0x131,2,0);
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x6c));
  return this;
}
