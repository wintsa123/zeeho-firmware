// 功能：功能未能确认；可见对 QHeaderView::logicalIndexAt 的调用。
// 名称：rowAt
// 地址：0x41936958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowAt(int) const */

void QTableView::rowAt(int param_1)

{
  int in_r1;

  QHeaderView::logicalIndexAt(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0),in_r1);
  return;
}
