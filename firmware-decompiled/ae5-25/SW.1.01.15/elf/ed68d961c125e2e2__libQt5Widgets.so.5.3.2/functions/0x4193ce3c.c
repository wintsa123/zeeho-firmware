// 功能：功能未能确认；可见对 QHeaderView::sortIndicatorOrder、sortByColumn 的调用。
// 名称：sortByColumn
// 地址：0x4193ce3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::sortByColumn(int) */

void QTreeView::sortByColumn(int param_1)

{
  QHeaderView::sortIndicatorOrder(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc));
  sortByColumn((QTreeView *)param_1);
  return;
}
