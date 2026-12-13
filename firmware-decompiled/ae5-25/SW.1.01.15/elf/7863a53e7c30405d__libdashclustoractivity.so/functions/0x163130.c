// 功能：功能未能确认。
// 名称：rowCount
// 地址：0x163130
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::rowCount(QModelIndex const&) const */

int DeviceListModel::rowCount(QModelIndex *param_1)

{
  return *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8);
}
