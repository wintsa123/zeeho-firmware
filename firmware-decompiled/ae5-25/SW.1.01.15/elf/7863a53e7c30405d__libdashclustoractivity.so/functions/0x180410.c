// 功能：析构 MyQGraphicsPixmapItem 对象。
// 名称：~MyQGraphicsPixmapItem
// 地址：0x180410
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem() */

MyQGraphicsPixmapItem * __thiscall
MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem(MyQGraphicsPixmapItem *this)

{
  ~MyQGraphicsPixmapItem(this);
  operator_delete(this,0x14);
  return this;
}
