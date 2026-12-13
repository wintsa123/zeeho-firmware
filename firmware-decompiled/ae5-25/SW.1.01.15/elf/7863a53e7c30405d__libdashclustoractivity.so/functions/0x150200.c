// 功能：功能未能确认；可见对 DeviceListDelegate::DeviceListDelegate、DeviceListView::DeviceListView 的调用。
// 名称：InitListView
// 地址：0x150200
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::InitListView() */

void __thiscall Connection::InitListView(Connection *this)

{
  DeviceListDelegate *this_00;
  DeviceListView *this_01;
  QRect *pQVar1;

  this_00 = operator_new(0x10);
  DeviceListDelegate::DeviceListDelegate(this_00,(QObject *)0x0);
  *(DeviceListDelegate **)(this + 0xa4) = this_00;
  this_01 = operator_new(0x40);
  DeviceListView::DeviceListView(this_01,(QWidget *)this);
  *(DeviceListView **)(this + 0xa8) = this_01;
  QTableView::setModel((QAbstractItemModel *)this_01);
  QAbstractItemView::setItemDelegate(*(QAbstractItemDelegate **)(this + 0xa8));
  pQVar1 = *(QRect **)(this + 0xa8);
  *(QRect **)(*(int *)(this + 0xa4) + 8) = pQVar1;
  QWidget::setGeometry(pQVar1);
  return;
}
