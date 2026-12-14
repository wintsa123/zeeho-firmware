// 功能：实现 textCursor：处理相关业务逻辑；调用 QTextEdit::textCursor、QWidgetTextControl::textCursor，返回处理结果。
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
