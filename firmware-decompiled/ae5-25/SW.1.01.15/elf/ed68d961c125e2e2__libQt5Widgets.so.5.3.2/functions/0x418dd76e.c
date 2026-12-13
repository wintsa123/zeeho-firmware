// 功能：返回表达式 (int)*(short *)(*(int *)(this + 4) + 0x114) 的值。
// 名称：lineWidth
// 地址：0x418dd76e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::lineWidth() const */

int __thiscall QFrame::lineWidth(QFrame *this)

{
  return (int)*(short *)(*(int *)(this + 4) + 0x114);
}
