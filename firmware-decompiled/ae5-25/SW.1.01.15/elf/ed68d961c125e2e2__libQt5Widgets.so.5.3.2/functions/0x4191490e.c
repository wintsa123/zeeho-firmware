// 功能：将调用转交给 QWidgetTextControl::cursorWidth，不传入参数。
// 名称：cursorWidth
// 地址：0x4191490e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::cursorWidth() const */

void QPlainTextEdit::cursorWidth(void)

{
  QWidgetTextControl::cursorWidth();
  return;
}
