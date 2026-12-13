// 功能：功能未能确认；可见对 QTextCursor::charFormat 的调用。
// 名称：currentCharFormat
// 地址：0x41909f06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::currentCharFormat() const */

QWidgetTextControl * __thiscall QWidgetTextControl::currentCharFormat(QWidgetTextControl *this)

{
  QTextCursor::charFormat();
  return this;
}
