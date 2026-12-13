// 功能：QStandardItemModel：设置 RowCount。
// 名称：setRowCount
// 地址：0x41bbbd28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setRowCount(int) */

void QStandardItemModel::setRowCount(int param_1)

{
  int in_r1;

  QStandardItem::setRowCount(*(QStandardItem **)(*(int *)(param_1 + 4) + 0x60),in_r1);
  return;
}
