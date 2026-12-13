// 功能：返回表达式 (int)*(short *)(*(int *)(this + 4) + 0x118) 的值。
// 名称：frameWidth
// 地址：0x418dd814
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::frameWidth() const */

int __thiscall QFrame::frameWidth(QFrame *this)

{
  return (int)*(short *)(*(int *)(this + 4) + 0x118);
}
