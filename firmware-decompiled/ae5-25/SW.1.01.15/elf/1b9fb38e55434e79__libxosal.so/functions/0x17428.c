// 功能：实现 exitPending：处理相关业务逻辑；调用 XOSAL::Thread::exitPending、Mutex::lock、Mutex::unlock，返回处理结果。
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
