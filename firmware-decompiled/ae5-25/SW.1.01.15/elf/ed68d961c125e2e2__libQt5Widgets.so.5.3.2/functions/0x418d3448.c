// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x134) 的值。
// 名称：notchTarget
// 地址：0x418d3448
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::notchTarget() const */

undefined4 __thiscall QDial::notchTarget(QDial *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x134);
}
