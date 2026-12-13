// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x144) 的值。
// 名称：pixmap
// 地址：0x418de93c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::pixmap() const */

undefined4 __thiscall QLabel::pixmap(QLabel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x144);
}
