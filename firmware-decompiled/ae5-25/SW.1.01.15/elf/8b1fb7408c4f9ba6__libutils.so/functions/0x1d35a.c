// 功能：功能未能确认；可见对 Mutex::lock、Autolock 的调用。
// 名称：exitPending
// 地址：0x1d35a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::exitPending() const */

Thread __thiscall android::Thread::exitPending(Thread *this)

{
  Thread TVar1;
  Mutex *local_c;

  local_c = (Mutex *)(this + 0xc);
  Mutex::lock(local_c);
  TVar1 = this[0x5c];
  Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return TVar1;
}
