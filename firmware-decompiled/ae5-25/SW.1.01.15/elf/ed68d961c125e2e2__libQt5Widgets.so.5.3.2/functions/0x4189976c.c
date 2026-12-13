// 功能：构造 QStyleOptionRubberBand 对象。
// 名称：QStyleOptionRubberBand
// 地址：0x4189976c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionRubberBand::QStyleOptionRubberBand() */

QStyleOptionRubberBand * __thiscall
QStyleOptionRubberBand::QStyleOptionRubberBand(QStyleOptionRubberBand *this)

{
  QStyleOption::QStyleOption((QStyleOption *)this,1,0xd);
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (QStyleOptionRubberBand)0x0;
  return this;
}
