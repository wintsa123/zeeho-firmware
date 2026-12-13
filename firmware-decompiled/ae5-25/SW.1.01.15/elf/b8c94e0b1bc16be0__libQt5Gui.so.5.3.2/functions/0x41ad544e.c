// 功能：功能未能确认；可见对 QColor::invalidate 的调用。
// 名称：foregroundColor
// 地址：0x41ad544e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleInterface::foregroundColor() const */

QAccessibleInterface * __thiscall QAccessibleInterface::foregroundColor(QAccessibleInterface *this)

{
  QColor::invalidate((QColor *)this);
  return this;
}
