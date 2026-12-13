// 功能：功能未能确认；可见对 QWidget::focusWidget 的调用。
// 名称：FUN_41894512
// 地址：0x41894512
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41894512(int param_1)

{
  int iVar1;

  iVar1 = QWidget::focusWidget(*(QWidget **)(param_1 + 0x14));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return iVar1;
}
