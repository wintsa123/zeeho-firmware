// 功能：构造 QStyleOptionGroupBox 对象。
// 名称：QStyleOptionGroupBox
// 地址：0x418994b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionGroupBox::QStyleOptionGroupBox(int) */

QStyleOptionGroupBox * __thiscall
QStyleOptionGroupBox::QStyleOptionGroupBox(QStyleOptionGroupBox *this,int param_1)

{
  QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)this,param_1,0xf0006);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 **)(this + 0x3c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x40) = 1;
  QColor::invalidate();
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  return this;
}
