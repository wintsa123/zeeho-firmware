// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：rowCount
// 地址：0x41e9efc8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::rowCount(QModelIndex const&) const */

undefined4 SetupDevicesModel::rowCount(QModelIndex *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
