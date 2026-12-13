// 功能：构造 QRadialGradient 对象。
// 名称：QRadialGradient
// 地址：0x41b5e772
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::QRadialGradient(float, float, float, float, float, float) */

QRadialGradient * __thiscall
QRadialGradient::QRadialGradient
          (QRadialGradient *this,float param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = param_2;
  *(float *)(this + 0x1c) = param_3;
  *(float *)(this + 0x14) = param_4;
  *(float *)(this + 0x18) = param_5;
  setFocalRadius(this,param_6);
  return this;
}
