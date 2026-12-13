// 功能：析构 MyQGraphicsPixmapItem 对象。
// 名称：~MyQGraphicsPixmapItem
// 地址：0x83e38
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem() */

MyQGraphicsPixmapItem * __thiscall
MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem(MyQGraphicsPixmapItem *this)

{
  ~MyQGraphicsPixmapItem(this);
  operator_delete(this);
  return this;
}
