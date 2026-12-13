// 功能：功能未能确认；通过 *piVar2 + 0x30 处的函数指针间接调用。
// 名称：processEvents
// 地址：0x41599c80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::processEvents(QFlags<QEventLoop::ProcessEventsFlag>) */

void QCoreApplication::processEvents(undefined4 param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_414e1770(1);
  piVar2 = *(int **)(iVar1 + 0x28);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41599c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x30))(piVar2,param_1);
  return;
}
