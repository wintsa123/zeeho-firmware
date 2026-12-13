// 功能：QRadialGradient：设置 Radius。
// 名称：setRadius
// 地址：0x41b5e6fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::setRadius(float) */

void __thiscall QRadialGradient::setRadius(QRadialGradient *this,float param_1)

{
  *(float *)(this + 0x1c) = param_1;
  return;
}
