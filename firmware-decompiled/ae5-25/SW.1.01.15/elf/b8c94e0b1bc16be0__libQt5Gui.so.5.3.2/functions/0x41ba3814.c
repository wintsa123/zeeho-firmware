// 功能：QTransform：设置 Matrix。
// 名称：setMatrix
// 地址：0x41ba3814
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::setMatrix(float, float, float, float, float, float, float, float, float) */

void __thiscall
QTransform::setMatrix
          (QTransform *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8,float param_9)

{
  *(float *)this = param_1;
  *(float *)(this + 4) = param_2;
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc00 | 0x200;
  *(float *)(this + 0x18) = param_3;
  *(float *)(this + 8) = param_4;
  *(float *)(this + 0xc) = param_5;
  *(float *)(this + 0x1c) = param_6;
  *(float *)(this + 0x10) = param_7;
  *(float *)(this + 0x14) = param_8;
  *(float *)(this + 0x20) = param_9;
  return;
}
