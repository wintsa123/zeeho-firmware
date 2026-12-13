// 功能：QLineEdit：设置 DragEnabled。
// 名称：setDragEnabled
// 地址：0x418e1f78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setDragEnabled(bool) */

void __thiscall QLineEdit::setDragEnabled(QLineEdit *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x110) =
       *(byte *)(*(int *)(this + 4) + 0x110) & 0xf7 | param_1 << 3;
  return;
}
