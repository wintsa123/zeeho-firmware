// 功能：构造 QStyleOptionTitleBar 对象。
// 名称：QStyleOptionTitleBar
// 地址：0x418997d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionTitleBar::QStyleOptionTitleBar(int) */

QStyleOptionTitleBar * __thiscall
QStyleOptionTitleBar::QStyleOptionTitleBar(QStyleOptionTitleBar *this,int param_1)

{
  QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)this,param_1,0xf0005);
  *(undefined4 **)(this + 0x38) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x3c));
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  return this;
}
