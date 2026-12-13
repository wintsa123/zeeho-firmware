// 功能：构造 QStyleOptionSlider 对象。
// 名称：QStyleOptionSlider
// 地址：0x41899524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionSlider::QStyleOptionSlider(int) */

QStyleOptionSlider * __thiscall
QStyleOptionSlider::QStyleOptionSlider(QStyleOptionSlider *this,int param_1)

{
  QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)this,param_1,0xf0001);
  *(undefined4 *)(this + 0x38) = 1;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (QStyleOptionSlider)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (QStyleOptionSlider)0x0;
  return this;
}
