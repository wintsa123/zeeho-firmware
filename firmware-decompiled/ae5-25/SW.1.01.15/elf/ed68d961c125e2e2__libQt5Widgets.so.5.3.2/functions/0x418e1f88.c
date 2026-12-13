// 功能：将调用转交给 QTextLayout::cursorMoveStyle，不传入参数。
// 名称：cursorMoveStyle
// 地址：0x418e1f88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::cursorMoveStyle() const */

void QLineEdit::cursorMoveStyle(void)

{
  QTextLayout::cursorMoveStyle();
  return;
}
