// 功能：将调用转交给 QGraphicsItem::setVisible。
// 名称：show
// 地址：0xcd16e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QGraphicsItem::show() */

void __thiscall QGraphicsItem::show(QGraphicsItem *this)

{
  QGraphicsItem::setVisible(SUB41(this,0));
  return;
}
