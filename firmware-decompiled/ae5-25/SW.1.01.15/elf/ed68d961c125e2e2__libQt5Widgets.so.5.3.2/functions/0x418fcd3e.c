// 功能：功能未能确认；可见对 QWidgetTextControl::textCursor 的调用。
// 名称：textCursor
// 地址：0x418fcd3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::textCursor() const */

QTextEdit * __thiscall QTextEdit::textCursor(QTextEdit *this)

{
  QWidgetTextControl::textCursor();
  return this;
}
