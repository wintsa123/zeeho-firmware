// 功能：功能未能确认；可见对 widget、QWidget::windowHandle 的调用。
// 名称：window
// 地址：0x41922aa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::window() const */

void __thiscall QAccessibleWidget::window(QAccessibleWidget *this)

{
  QWidget *this_00;

  this_00 = (QWidget *)widget(this);
  QWidget::windowHandle(this_00);
  return;
}
