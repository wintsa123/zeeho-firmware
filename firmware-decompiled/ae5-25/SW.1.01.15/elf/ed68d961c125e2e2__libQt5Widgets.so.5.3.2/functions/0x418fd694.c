// 功能：功能未能确认；可见对 QWidgetTextControl::extraSelections 的调用。
// 名称：extraSelections
// 地址：0x418fd694
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::extraSelections() const */

QTextEdit * __thiscall QTextEdit::extraSelections(QTextEdit *this)

{
  QWidgetTextControl::extraSelections();
  return this;
}
