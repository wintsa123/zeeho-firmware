// 功能：QGradient：设置 CoordinateMode。
// 名称：setCoordinateMode
// 地址：0x41b5e4fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::setCoordinateMode(QGradient::CoordinateMode) */

void __thiscall QGradient::setCoordinateMode(QGradient *this,uint param_2)

{
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) & 0xfffffffc | param_2;
  return;
}
