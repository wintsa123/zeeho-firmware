// 功能：析构 ResetCallbackThread 对象。
// 名称：~ResetCallbackThread
// 地址：0x218fc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000218ac) */
/* WARNING: Removing unreachable block (ram,0x000218b2) */
/* spplfctrl::ResetCallbackThread::~ResetCallbackThread() */

ResetCallbackThread * __thiscall
spplfctrl::ResetCallbackThread::~ResetCallbackThread(ResetCallbackThread *this)

{
  *(undefined4 *)this = 0x37d9c;
  *(undefined4 *)(this + 0x68) = 0x37dd0;
  *(undefined4 *)(this + 100) = 0;
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x68));
  return this;
}
