// 功能：QTableView：设置 RowHeight。
// 名称：setRowHeight
// 地址：0x41936962
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setRowHeight(int, int) */

void QTableView::setRowHeight(int param_1,int param_2)

{
  int in_r2;

  QHeaderView::resizeSection(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0),param_2,in_r2);
  return;
}
