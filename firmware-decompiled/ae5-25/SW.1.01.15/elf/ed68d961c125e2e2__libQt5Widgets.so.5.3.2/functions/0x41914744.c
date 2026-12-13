// 功能：功能未能确认；可见对 QWidgetTextControl::textCursor 的调用。
// 名称：textCursor
// 地址：0x41914744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::textCursor() const */

QPlainTextEdit * __thiscall QPlainTextEdit::textCursor(QPlainTextEdit *this)

{
  QWidgetTextControl::textCursor();
  return this;
}
