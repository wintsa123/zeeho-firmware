// 功能：功能未能确认；可见对 Mutex::lock、Mutex::unlock 的调用。
// 名称：exitPending
// 地址：0x17428
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::exitPending() */

bool __thiscall XOSAL::Thread::exitPending(Thread *this)

{
  int iVar1;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar1 = *(int *)(*(int *)(this + 4) + 0xc);
  Mutex::unlock(this_00);
  return iVar1 != 3;
}
