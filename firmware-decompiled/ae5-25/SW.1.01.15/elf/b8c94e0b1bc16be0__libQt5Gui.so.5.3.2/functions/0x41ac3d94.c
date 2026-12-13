// 功能：通过过程链接表转发对 QTransform::setMatrix 的调用。
// 名称：setMatrix
// 地址：0x41ac3d94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTransform::setMatrix
          (QTransform *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8,float param_9)

{
  setMatrix(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
