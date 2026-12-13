// 功能：功能未能确认；可见对 QWidgetTextControl::toHtml 的调用。
// 名称：toHtml
// 地址：0x418fce0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::toHtml() const */

QTextEdit * __thiscall QTextEdit::toHtml(QTextEdit *this)

{
  QWidgetTextControl::toHtml();
  return this;
}
