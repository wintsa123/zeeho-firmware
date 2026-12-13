// 功能：功能未能确认；可见对 QWidgetTextControl::currentCharFormat 的调用。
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
