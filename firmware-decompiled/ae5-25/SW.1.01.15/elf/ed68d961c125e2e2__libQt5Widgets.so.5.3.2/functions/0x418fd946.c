// 功能：实现 currentCharFormat：转换、编码或序列化数据；调用 QTextEdit::currentCharFormat、QWidgetTextControl::currentCharFormat，返回处理结果。
// 名称：currentCharFormat
// 地址：0x418fd946
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::currentCharFormat() const */

QTextEdit * __thiscall QTextEdit::currentCharFormat(QTextEdit *this)

{
  QWidgetTextControl::currentCharFormat((QWidgetTextControl *)this);
  return this;
}
