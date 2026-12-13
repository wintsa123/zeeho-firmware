// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 4 处的操作。
// 名称：parent
// 地址：0x4157ceb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::parent(QModelIndex const&) const */

void QAbstractListModel::parent(QModelIndex *param_1)

{
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
