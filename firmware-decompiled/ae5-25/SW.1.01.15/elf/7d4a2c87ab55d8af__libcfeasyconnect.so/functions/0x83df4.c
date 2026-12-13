// 功能：析构 MyQGraphicsPixmapItem 对象。
// 名称：~MyQGraphicsPixmapItem
// 地址：0x83df4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem() */

MyQGraphicsPixmapItem * __thiscall
MyQGraphicsPixmapItem::~MyQGraphicsPixmapItem(MyQGraphicsPixmapItem *this)

{
  *(undefined ***)this = &PTR_metaObject_000cece4;
  *(undefined ***)(this + 8) = &PTR__MyQGraphicsPixmapItem_000ced20;
  QString::~QString((QString *)(this + 0x10));
  QGraphicsPixmapItem::~QGraphicsPixmapItem((QGraphicsPixmapItem *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
