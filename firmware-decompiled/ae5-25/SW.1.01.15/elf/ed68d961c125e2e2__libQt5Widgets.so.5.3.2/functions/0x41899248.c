// 功能：构造 QStyleOptionButton 对象。
// 名称：QStyleOptionButton
// 地址：0x41899248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionButton::QStyleOptionButton(int) */

QStyleOptionButton * __thiscall
QStyleOptionButton::QStyleOptionButton(QStyleOptionButton *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,2);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 **)(this + 0x34) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x38));
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  return this;
}
