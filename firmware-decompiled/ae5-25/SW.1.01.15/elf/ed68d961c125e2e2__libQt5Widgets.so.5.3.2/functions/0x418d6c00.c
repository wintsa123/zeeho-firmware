// 功能：功能未能确认；可见对 QWidget::layout 的调用。
// 名称：FUN_418d6c00
// 地址：0x418d6c00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d6c00(int *param_1)

{
  QWidget *this;

  this = (QWidget *)(**(code **)(*param_1 + 0x34))();
  if (this == (QWidget *)0x0) {
    return;
  }
  QWidget::layout(this);
  FUN_418d6be0();
  return;
}
