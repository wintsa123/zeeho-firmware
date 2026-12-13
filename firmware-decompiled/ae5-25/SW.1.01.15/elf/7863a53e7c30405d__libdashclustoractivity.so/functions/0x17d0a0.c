// 功能：析构 ClipQGraphicsTextItem 对象。
// 名称：~ClipQGraphicsTextItem
// 地址：0x17d0a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ClipQGraphicsTextItem::~ClipQGraphicsTextItem() */

ClipQGraphicsTextItem * __thiscall
ClipQGraphicsTextItem::~ClipQGraphicsTextItem(ClipQGraphicsTextItem *this)

{
  ~ClipQGraphicsTextItem(this);
  operator_delete(this,0x14);
  return this;
}
