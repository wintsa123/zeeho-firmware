// 功能：析构 configItem 对象。
// 名称：~configItem
// 地址：0x1143f2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* configItem::~configItem() */

configItem * __thiscall configItem::~configItem(configItem *this)

{
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)(this + 0x10));
  QString::~QString((QString *)(this + 0xc));
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
