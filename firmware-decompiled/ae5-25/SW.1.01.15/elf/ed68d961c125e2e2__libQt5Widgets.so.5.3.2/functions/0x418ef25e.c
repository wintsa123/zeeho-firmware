// 功能：功能未能确认；可见对 QWidget::isVisible、QWidget::update 的调用。
// 名称：FUN_418ef25e
// 地址：0x418ef25e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ef25e(int param_1)

{
  int iVar1;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  *(byte *)(param_1 + 0x100) = *(byte *)(param_1 + 0x100) | 1;
  iVar1 = QWidget::isVisible(this);
  if (iVar1 == 0) {
    return;
  }
  FUN_418eddca(param_1);
  QWidget::update(this);
  return;
}
