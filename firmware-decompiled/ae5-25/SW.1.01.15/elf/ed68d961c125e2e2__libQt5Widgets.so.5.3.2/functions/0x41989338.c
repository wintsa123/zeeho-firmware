// 功能：功能未能确认；可见对 QAbstractAnimation::stop 的调用。
// 名称：FUN_41989338
// 地址：0x41989338
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41989338(int param_1)

{
  QAbstractAnimation::stop();
  if (*(int **)(param_1 + 0xc4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41989352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x10))();
  return;
}
