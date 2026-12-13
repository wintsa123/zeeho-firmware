// 功能：析构 QTableWidgetItem 对象。
// 名称：~QTableWidgetItem
// 地址：0x4194e880
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::~QTableWidgetItem() */

QTableWidgetItem * __thiscall QTableWidgetItem::~QTableWidgetItem(QTableWidgetItem *this)

{
  ~QTableWidgetItem(this);
  operator_delete(this);
  return this;
}
