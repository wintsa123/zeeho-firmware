// 功能：构造 DrawRechargeBar 对象。
// 名称：DrawRechargeBar
// 地址：0xbd5bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRechargeBar::DrawRechargeBar() */

DrawRechargeBar * __thiscall DrawRechargeBar::DrawRechargeBar(DrawRechargeBar *this)

{
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)0x0);
  *(undefined ***)this = &PTR_metaObject_02127e08;
  *(undefined **)(this + 8) = &DAT_02127e48;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
