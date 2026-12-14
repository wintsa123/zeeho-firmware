// 功能：实现 shear：处理相关业务逻辑；调用 QMatrix::shear，读写参数对象字段，返回处理结果。
// 名称：shear
// 地址：0x41b73be8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::shear(float, float) */

void __thiscall QMatrix::shear(QMatrix *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;

  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  *(float *)this = fVar1 + *(float *)(this + 8) * param_2;
  *(float *)(this + 8) = *(float *)(this + 8) + fVar1 * param_1;
  *(float *)(this + 4) = fVar2 + *(float *)(this + 0xc) * param_2;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + fVar2 * param_1;
  return;
}
