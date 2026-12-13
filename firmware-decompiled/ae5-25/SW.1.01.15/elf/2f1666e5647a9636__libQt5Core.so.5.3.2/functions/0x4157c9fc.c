// 功能：功能未能确认；可见将 1 写入 param_1 偏移 4 处的操作。
// 名称：span
// 地址：0x4157c9fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::span(QModelIndex const&) const */

void QAbstractItemModel::span(QModelIndex *param_1)

{
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}
