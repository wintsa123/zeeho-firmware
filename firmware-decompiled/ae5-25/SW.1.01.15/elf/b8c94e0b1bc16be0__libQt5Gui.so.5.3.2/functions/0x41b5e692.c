// 功能：构造 QRadialGradient 对象。
// 名称：QRadialGradient
// 地址：0x41b5e692
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::QRadialGradient(float, float, float) */

QRadialGradient * __thiscall
QRadialGradient::QRadialGradient(QRadialGradient *this,float param_1,float param_2,float param_3)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = param_2;
  *(float *)(this + 0x1c) = param_3;
  *(float *)(this + 0x14) = param_1;
  *(float *)(this + 0x18) = param_2;
  return this;
}
