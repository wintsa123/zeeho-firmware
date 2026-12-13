// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x16c) 的值。
// 名称：textInteractionFlags
// 地址：0x418de986
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::textInteractionFlags() const */

undefined4 __thiscall QLabel::textInteractionFlags(QLabel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x16c);
}
