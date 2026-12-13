// 功能：返回表达式 *(byte *)(*(int *)(this + 4) + 0x138) & 1 的值。
// 名称：notchesVisible
// 地址：0x418d3462
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::notchesVisible() const */

byte __thiscall QDial::notchesVisible(QDial *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x138) & 1;
}
