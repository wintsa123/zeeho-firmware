// 功能：功能未能确认；可见对 QWidget::layoutDirection 的调用。
// 名称：FUN_41934f44
// 地址：0x41934f44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41934f44(void)

{
  int iVar1;

  iVar1 = QWidget::layoutDirection();
  return iVar1 == 1;
}
