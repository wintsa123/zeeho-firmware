// 功能：析构 BatteryItem 对象。
// 名称：~BatteryItem
// 地址：0x16ef00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BatteryItem::~BatteryItem() */

BatteryItem * __thiscall BatteryItem::~BatteryItem(BatteryItem *this)

{
  *(undefined ***)this = &PTR_metaObject_021271d4;
  *(undefined **)(this + 8) = &DAT_02127214;
  QList<QString>::~QList((QList<QString> *)(this + 0x24));
  QGraphicsObject::~QGraphicsObject((QGraphicsObject *)this);
  return this;
}
