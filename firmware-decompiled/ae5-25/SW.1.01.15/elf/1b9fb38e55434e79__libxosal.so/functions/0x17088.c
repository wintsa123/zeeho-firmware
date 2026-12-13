// 功能：功能未能确认；可见对 Mutex::lock、LogPrint 的调用。
// 名称：requestExit
// 地址：0x17088
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::requestExit() */

undefined4 __thiscall XOSAL::Thread::requestExit(Thread *this)

{
  int iVar1;
  undefined4 uVar2;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0xc) == 3) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  else {
    LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Thread.cpp","requestExit",0x79,
             "is not runing\n");
    iVar1 = *(int *)(this + 4);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  Mutex::unlock(this_00);
  return uVar2;
}
