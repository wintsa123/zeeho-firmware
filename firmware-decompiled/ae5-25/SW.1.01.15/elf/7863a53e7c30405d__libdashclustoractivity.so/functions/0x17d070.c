// 功能：析构 ClipQGraphicsTextItem 对象。
// 名称：~ClipQGraphicsTextItem
// 地址：0x17d070
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ClipQGraphicsTextItem::~ClipQGraphicsTextItem() */

ClipQGraphicsTextItem * __thiscall
ClipQGraphicsTextItem::~ClipQGraphicsTextItem(ClipQGraphicsTextItem *this)

{
  *(undefined ***)this = &PTR_metaObject_02128464;
  *(undefined **)(this + 8) = &DAT_02128510;
  ::QGraphicsTextItem::~QGraphicsTextItem((QGraphicsTextItem *)this);
  return this;
}
