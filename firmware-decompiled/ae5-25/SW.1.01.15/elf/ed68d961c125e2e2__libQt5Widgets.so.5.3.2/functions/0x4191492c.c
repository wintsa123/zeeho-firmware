// 功能：功能未能确认；可见对 QWidgetTextControl::extraSelections 的调用。
// 名称：extraSelections
// 地址：0x4191492c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::extraSelections() const */

QPlainTextEdit * __thiscall QPlainTextEdit::extraSelections(QPlainTextEdit *this)

{
  QWidgetTextControl::extraSelections();
  return this;
}
