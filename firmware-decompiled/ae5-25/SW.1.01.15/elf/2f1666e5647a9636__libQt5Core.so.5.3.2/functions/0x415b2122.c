// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b2122
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(double) */

void __thiscall QVariant::QVariant(QVariant *this,double param_1)

{
  *(double *)this = param_1;
  *(undefined4 *)(this + 8) = 6;
  return;
}
