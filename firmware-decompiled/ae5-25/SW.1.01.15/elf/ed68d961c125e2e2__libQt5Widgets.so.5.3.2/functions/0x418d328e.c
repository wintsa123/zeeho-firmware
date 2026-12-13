// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x138) & 3) >> 1 的值。
// 名称：wrapping
// 地址：0x418d328e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::wrapping() const */

uint __thiscall QDial::wrapping(QDial *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x138) & 3) >> 1;
}
