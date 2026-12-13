// 功能：功能未能确认；可见对 QLayout::parentWidget、QApplication::style 的调用。
// 名称：FUN_418789cc
// 地址：0x418789cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418789cc(int param_1)

{
  QWidget *this;

  this = (QWidget *)QLayout::parentWidget(*(QLayout **)(param_1 + 4));
  if (this == (QWidget *)0x0) {
    QApplication::style();
    return;
  }
  QWidget::style(this);
  return;
}
