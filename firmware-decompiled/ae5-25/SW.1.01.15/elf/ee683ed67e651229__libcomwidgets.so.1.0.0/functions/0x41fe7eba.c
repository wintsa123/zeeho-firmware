// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：stringPosition
// 地址：0x41fe7eba
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::stringPosition() const */

undefined4 __thiscall SpHorStrButton::stringPosition(SpHorStrButton *this)

{
  return *(undefined4 *)(this + 0x18);
}
