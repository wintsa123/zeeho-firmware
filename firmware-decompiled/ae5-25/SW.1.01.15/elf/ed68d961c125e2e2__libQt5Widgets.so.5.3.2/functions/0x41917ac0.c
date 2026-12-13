// 功能：功能未能确认；可见对 QWidget::nativeParentWidget、QWidget::windowHandle 的调用。
// 名称：parentWindow
// 地址：0x41917ac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::parentWindow() const */

void __thiscall QDialogPrivate::parentWindow(QDialogPrivate *this)

{
  QWidget *this_00;

  this_00 = (QWidget *)QWidget::nativeParentWidget(*(QWidget **)(this + 4));
  if (this_00 == (QWidget *)0x0) {
    return;
  }
  QWidget::windowHandle(this_00);
  return;
}
