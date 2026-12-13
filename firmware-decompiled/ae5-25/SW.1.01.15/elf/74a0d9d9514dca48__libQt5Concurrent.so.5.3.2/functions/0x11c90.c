// 功能：功能未能确认；函数体调用了 FUN_00011e0c。
// 名称：threadThrottleExit
// 地址：0x11c90
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::threadThrottleExit() */

undefined4 __thiscall QtConcurrent::ThreadEngineBase::threadThrottleExit(ThreadEngineBase *this)

{
  uint uVar1;
  int iVar2;

  do {
    uVar1 = *(uint *)(this + 0x10);
    if ((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f) == 1) {
      return 0;
    }
    if ((int)uVar1 < 0) {
      iVar2 = uVar1 + 1;
    }
    else {
      iVar2 = uVar1 - 1;
    }
    iVar2 = FUN_00011e0c(this + 0x10,uVar1,iVar2);
  } while (iVar2 == 0);
  return 1;
}
