// 功能：功能未能确认；通过 *piVar1 + 0x30 处的函数指针间接调用。
// 名称：processEvents
// 地址：0x415990e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::processEvents(QFlags<QEventLoop::ProcessEventsFlag>) */

void QEventLoop::processEvents(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 0x28);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x415990ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))();
  return;
}
