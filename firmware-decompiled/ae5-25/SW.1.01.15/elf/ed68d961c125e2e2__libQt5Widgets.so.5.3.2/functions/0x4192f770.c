// 功能：功能未能确认；可见对 QHeaderView::resizeSections 的调用。
// 名称：FUN_4192f770
// 地址：0x4192f770
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f770(int param_1)

{
  if ((*(int *)(param_1 + 0x2d0) == 0) || (*(int *)(param_1 + 0x29c) != 0)) {
    return;
  }
  QHeaderView::resizeSections(*(QHeaderView **)(param_1 + 4));
  return;
}
