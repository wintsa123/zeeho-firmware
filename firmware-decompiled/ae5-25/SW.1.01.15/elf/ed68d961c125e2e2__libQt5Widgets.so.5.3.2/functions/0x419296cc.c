// 功能：功能未能确认；可见调用方 QAbstractItemView::scrollToBottom。
// 名称：FUN_419296cc
// 地址：0x419296cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419296cc(int param_1)

{
  if ((*(char *)(param_1 + 0x292) == '\0') || (*(int *)(param_1 + 0x1e0) == 5)) {
    return;
  }
  FUN_41924ae2();
                    /* WARNING: Could not recover jumptable at 0x419296ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x100))();
  return;
}
