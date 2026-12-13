// 功能：析构 QGraphicsObject 对象。
// 名称：~QGraphicsObject
// 地址：0x4195de92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::~QGraphicsObject() */

QGraphicsObject * __thiscall QGraphicsObject::~QGraphicsObject(QGraphicsObject *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2e894;
  *(undefined **)(this + 8) = &DAT_41a2e8cc;
  QGraphicsItem::~QGraphicsItem((QGraphicsItem *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
