// 功能：QGradient：设置 InterpolationMode。
// 名称：setInterpolationMode
// 地址：0x41b5e510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::setInterpolationMode(QGradient::InterpolationMode) */

void __thiscall QGradient::setInterpolationMode(QGradient *this,int param_2)

{
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) & 0xfffffffb | param_2 << 2;
  return;
}
