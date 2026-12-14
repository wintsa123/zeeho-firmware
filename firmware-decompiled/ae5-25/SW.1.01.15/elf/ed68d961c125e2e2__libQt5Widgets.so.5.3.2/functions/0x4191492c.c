// 功能：实现 extraSelections：处理相关业务逻辑；调用 QPlainTextEdit::extraSelections、QWidgetTextControl::extraSelections，返回处理结果。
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
