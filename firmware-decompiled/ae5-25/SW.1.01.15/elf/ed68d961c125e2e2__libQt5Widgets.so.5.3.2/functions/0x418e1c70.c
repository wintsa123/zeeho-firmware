// 功能：功能未能确认；可见对 QTextLayout::text 的调用。
// 名称：displayText
// 地址：0x418e1c70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::displayText() const */

QLineEdit * __thiscall QLineEdit::displayText(QLineEdit *this)

{
  QTextLayout::text();
  return this;
}
