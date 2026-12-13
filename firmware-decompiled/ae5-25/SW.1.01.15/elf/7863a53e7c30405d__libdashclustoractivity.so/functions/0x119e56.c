// 功能：析构 configListItem 对象。
// 名称：~configListItem
// 地址：0x119e56
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* configListItem::~configListItem() */

configListItem * __thiscall configListItem::~configListItem(configListItem *this)

{
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)(this + 0x24));
  QString::~QString((QString *)(this + 0x18));
  QString::~QString((QString *)(this + 0x14));
  QString::~QString((QString *)(this + 0x10));
  QString::~QString((QString *)(this + 0xc));
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)(this + 4));
  return this;
}
