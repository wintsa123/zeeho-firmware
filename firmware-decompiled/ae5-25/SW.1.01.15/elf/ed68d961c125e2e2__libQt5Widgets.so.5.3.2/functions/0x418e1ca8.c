// 功能：QLineEdit：检查是否具有 Frame。
// 名称：hasFrame
// 地址：0x418e1ca8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::hasFrame() const */

byte __thiscall QLineEdit::hasFrame(QLineEdit *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x110) & 1;
}
