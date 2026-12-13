// 功能：功能未能确认；可见对 QAbstractListModel::index 的调用。
// 名称：index
// 地址：0x16391c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::index(int, int, QModelIndex const&) const */

int DeviceListModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  QAbstractListModel::index(param_1,param_2,param_3);
  return param_1;
}
