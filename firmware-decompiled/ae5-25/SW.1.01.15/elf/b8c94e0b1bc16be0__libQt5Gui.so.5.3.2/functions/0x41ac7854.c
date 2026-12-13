// 功能：通过过程链接表转发对 QTransform::shear 的调用。
// 名称：shear
// 地址：0x41ac7854
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTransform::shear(QTransform *this,float param_1,float param_2)

{
  shear(this,param_1,param_2);
  return;
}
