// 功能：取列表的结束和起始下标之差，返回当前模型行数。
// 名称：rowCount
// 地址：0x163130
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::rowCount(QModelIndex const&) const */

int DeviceListModel::rowCount(QModelIndex *param_1)

{
  return *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8);
}
