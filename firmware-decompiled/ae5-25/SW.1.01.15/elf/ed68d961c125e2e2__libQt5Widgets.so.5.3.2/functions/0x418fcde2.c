// 功能：实现 toPlainText：处理相关业务逻辑；调用 QTextEdit::toPlainText、QWidgetTextControl::toPlainText，返回处理结果。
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
