// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x1a8) & 7) >> 2 的值。
// 名称：centerOnScroll
// 地址：0x41914a32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::centerOnScroll() const */

uint __thiscall QPlainTextEdit::centerOnScroll(QPlainTextEdit *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x1a8) & 7) >> 2;
}
