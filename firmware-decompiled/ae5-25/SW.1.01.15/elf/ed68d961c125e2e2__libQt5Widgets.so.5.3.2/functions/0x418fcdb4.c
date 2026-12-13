// 功能：将调用转交给 QWidgetTextControl::clear，不传入参数。
// 名称：clear
// 地址：0x418fcdb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::clear() */

void QTextEdit::clear(void)

{
  QWidgetTextControl::clear();
  return;
}
