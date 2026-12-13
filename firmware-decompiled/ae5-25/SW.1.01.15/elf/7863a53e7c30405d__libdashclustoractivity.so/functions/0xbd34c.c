// 功能：功能未能确认；可见对 QGraphicsTextItem::QGraphicsTextItem 的调用。
// 名称：QGraphicsTextItem
// 地址：0xbd34c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ClipQGraphicsTextItem::QGraphicsTextItem(QGraphicsItem*) */

ClipQGraphicsTextItem * __thiscall
ClipQGraphicsTextItem::QGraphicsTextItem(ClipQGraphicsTextItem *this,QGraphicsItem *param_1)

{
  ::QGraphicsTextItem::QGraphicsTextItem((QGraphicsTextItem *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_02128464;
  *(undefined **)(this + 8) = &DAT_02128510;
  return this;
}
