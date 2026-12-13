// 功能：QMatrix：设置 Matrix。
// 名称：setMatrix
// 地址：0x41b73528
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::setMatrix(float, float, float, float, float, float) */

void __thiscall
QMatrix::setMatrix(QMatrix *this,float param_1,float param_2,float param_3,float param_4,
                  float param_5,float param_6)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(float *)(this + 8) = param_3;
  *(float *)(this + 0xc) = param_4;
  *(float *)(this + 0x10) = param_5;
  *(float *)(this + 0x14) = param_6;
  return;
}
