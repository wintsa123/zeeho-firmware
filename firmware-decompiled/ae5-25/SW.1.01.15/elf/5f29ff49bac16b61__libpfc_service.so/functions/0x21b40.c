// 功能：构造 BackGroundFlipThread 对象。
// 名称：BackGroundFlipThread
// 地址：0x21b40
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundFlipThread::BackGroundFlipThread() */

BackGroundFlipThread * __thiscall
spplfctrl::BackGroundFlipThread::BackGroundFlipThread(BackGroundFlipThread *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x6c));
  android::Thread::Thread((Thread *)this,true);
  *(undefined4 *)this = 0x37df4;
  *(undefined4 *)(this + 0x6c) = 0x37e28;
  __android_log_print(4,"PlatformControlImpl","%s %d\n","BackGroundFlipThread",0x129);
  *(undefined4 *)(this + 100) = 0;
  this[0x68] = (BackGroundFlipThread)0x0;
  return this;
}
