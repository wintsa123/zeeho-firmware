// 功能：功能未能确认；可见对 QWidgetTextControl::toPlainText 的调用。
// 名称：toPlainText
// 地址：0x418fcde2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::toPlainText() const */

QTextEdit * __thiscall QTextEdit::toPlainText(QTextEdit *this)

{
  QWidgetTextControl::toPlainText();
  return this;
}
