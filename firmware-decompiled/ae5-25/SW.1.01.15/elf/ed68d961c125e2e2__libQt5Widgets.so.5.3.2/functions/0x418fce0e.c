// 功能：实现 toHtml：处理相关业务逻辑；调用 QTextEdit::toHtml、QWidgetTextControl::toHtml，返回处理结果。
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
