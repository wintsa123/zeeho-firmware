// 功能：QPlainTextEdit：读取 PaintContext。
// 名称：getPaintContext
// 地址：0x41914a9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::getPaintContext() const */

QPlainTextEdit * __thiscall QPlainTextEdit::getPaintContext(QPlainTextEdit *this)

{
  QWidgetTextControl::getPaintContext((QWidget *)this);
  return this;
}
