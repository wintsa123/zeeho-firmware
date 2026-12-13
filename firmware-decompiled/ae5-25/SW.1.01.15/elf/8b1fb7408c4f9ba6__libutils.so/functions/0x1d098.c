// 功能：功能未能确认；可见对 Mutex::lock、Autolock 的调用。
// 名称：requestExit
// 地址：0x1d098
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::requestExit() */

void __thiscall android::Thread::requestExit(Thread *this)

{
  Mutex *local_c;

  local_c = (Mutex *)(this + 0xc);
  Mutex::lock(local_c);
  this[0x5c] = (Thread)0x1;
  Mutex::Autolock::~Autolock((Autolock *)&local_c);
  return;
}
