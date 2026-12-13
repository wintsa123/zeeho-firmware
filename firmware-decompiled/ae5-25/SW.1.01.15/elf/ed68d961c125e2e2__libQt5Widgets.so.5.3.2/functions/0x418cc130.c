// 功能：功能未能确认；可见对 QWidget::updateGeometry 的调用。
// 名称：FUN_418cc130
// 地址：0x418cc130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cc130(int param_1)

{
  QWidget *this;

  if (*(int *)(param_1 + 0x110) == 0) {
    this = *(QWidget **)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
    FUN_418cb674();
    QWidget::updateGeometry(this);
    return;
  }
  return;
}
