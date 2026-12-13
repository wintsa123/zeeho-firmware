// 功能：QWidget：设置 ForegroundRole。
// 名称：setForegroundRole
// 地址：0x41884236
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setForegroundRole(QPalette::ColorRole) */

void __thiscall QWidget::setForegroundRole(QWidget *this,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(this + 4) + 0xfc) = param_2;
  QWidgetPrivate::updateSystemBackground();
  QWidgetPrivate::propagatePaletteChange();
  return;
}
