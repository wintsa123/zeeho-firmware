// 功能：功能未能确认；通过 *piVar1 + 0x54 处的函数指针间接调用。
// 名称：wakeUp
// 地址：0x4159915e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::wakeUp() */

void __thiscall QEventLoop::wakeUp(QEventLoop *this)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(*(int *)(this + 4) + 0x20) + 0x28);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4159916a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x54))();
  return;
}
