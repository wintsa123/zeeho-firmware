// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x11c) 的值。
// 名称：alignment
// 地址：0x418e1db8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::alignment() const */

undefined4 __thiscall QLineEdit::alignment(QLineEdit *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x11c);
}
