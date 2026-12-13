// 功能：析构 QWidgetItem 对象。
// 名称：~QWidgetItem
// 地址：0x4187f47c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::~QWidgetItem() */

QWidgetItem * __thiscall QWidgetItem::~QWidgetItem(QWidgetItem *this)

{
  ~QWidgetItem(this);
  operator_delete(this);
  return this;
}
