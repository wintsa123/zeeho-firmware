// 功能：设备列表模型 index：调用 QAbstractListModel::index 生成索引并返回行号。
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
