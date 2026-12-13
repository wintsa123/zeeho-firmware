// 功能：析构 MyQGraphicsPixmapItem 对象。
// 名称：~MyQGraphicsPixmapItem
// 地址：0x1803cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem() */

MyQGraphicsPixmapItem * __thiscall
MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem(MyQGraphicsPixmapItem *this)

{
  *(undefined ***)this = &PTR_metaObject_0212a974;
  *(undefined **)(this + 8) = &DAT_0212a9b0;
  QString::~QString((QString *)(this + 0x10));
  QGraphicsPixmapItem::~QGraphicsPixmapItem((QGraphicsPixmapItem *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
