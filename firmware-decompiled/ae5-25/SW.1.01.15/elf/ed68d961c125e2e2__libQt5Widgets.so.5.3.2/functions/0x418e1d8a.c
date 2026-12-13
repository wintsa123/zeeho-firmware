// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x14) 的值。
// 名称：cursorPosition
// 地址：0x418e1d8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::cursorPosition() const */

undefined4 __thiscall QLineEdit::cursorPosition(QLineEdit *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x100) + 0x14);
}
