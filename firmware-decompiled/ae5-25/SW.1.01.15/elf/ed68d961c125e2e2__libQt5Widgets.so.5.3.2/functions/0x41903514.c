// 功能：功能未能确认；可见对 QWidget::isEnabled 的调用。
// 名称：isItemEnabled
// 地址：0x41903514
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::isItemEnabled(int) const */

void QToolBox::isItemEnabled(int param_1)

{
  int iVar1;

  iVar1 = FUN_419032fa(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  QWidget::isEnabled();
  return;
}
