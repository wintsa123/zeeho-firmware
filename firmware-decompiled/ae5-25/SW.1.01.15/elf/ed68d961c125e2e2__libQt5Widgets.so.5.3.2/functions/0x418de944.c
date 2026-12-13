// 功能：返回表达式 *(ushort *)(*(int *)(this + 4) + 0x158) & 0x1ff 的值。
// 名称：alignment
// 地址：0x418de944
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::alignment() const */

ushort __thiscall QLabel::alignment(QLabel *this)

{
  return *(ushort *)(*(int *)(this + 4) + 0x158) & 0x1ff;
}
