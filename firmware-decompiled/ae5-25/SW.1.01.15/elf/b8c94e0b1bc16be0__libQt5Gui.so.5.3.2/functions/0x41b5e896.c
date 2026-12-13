// 功能：构造 QConicalGradient 对象。
// 名称：QConicalGradient
// 地址：0x41b5e896
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QConicalGradient::QConicalGradient(float, float, float) */

QConicalGradient * __thiscall
QConicalGradient::QConicalGradient(QConicalGradient *this,float param_1,float param_2,float param_3)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 2;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = param_2;
  *(float *)(this + 0x14) = param_3;
  return this;
}
