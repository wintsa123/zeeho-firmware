// 功能：通过过程链接表转发对 QMatrix::setMatrix 的调用。
// 名称：setMatrix
// 地址：0x41ac8008
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QMatrix::setMatrix(QMatrix *this,float param_1,float param_2,float param_3,float param_4,
                  float param_5,float param_6)

{
  setMatrix(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
