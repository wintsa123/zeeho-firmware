// 功能：析构 QLayoutItem 对象。
// 名称：~QLayoutItem
// 地址：0x4187f4d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutItem::~QLayoutItem() */

QLayoutItem * __thiscall QLayoutItem::~QLayoutItem(QLayoutItem *this)

{
  ~QLayoutItem(this);
  operator_delete(this);
  return this;
}
