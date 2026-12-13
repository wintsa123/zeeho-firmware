// 功能：构造 QLinearGradient 对象。
// 名称：QLinearGradient
// 地址：0x41b5e564
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLinearGradient::QLinearGradient(float, float, float, float) */

QLinearGradient * __thiscall
QLinearGradient::QLinearGradient
          (QLinearGradient *this,float param_1,float param_2,float param_3,float param_4)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = param_2;
  *(float *)(this + 0x14) = param_3;
  *(float *)(this + 0x18) = param_4;
  return this;
}
