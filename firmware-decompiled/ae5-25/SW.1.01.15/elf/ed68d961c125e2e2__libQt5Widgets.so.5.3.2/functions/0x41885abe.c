// 功能：功能未能确认；可见对 setAttribute、QWidgetPrivate::resolveLayoutDirection 的调用。
// 名称：unsetLayoutDirection
// 地址：0x41885abe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::unsetLayoutDirection() */

void __thiscall QWidget::unsetLayoutDirection(QWidget *this)

{
  setAttribute(this,0x39,0);
  QWidgetPrivate::resolveLayoutDirection();
  return;
}
