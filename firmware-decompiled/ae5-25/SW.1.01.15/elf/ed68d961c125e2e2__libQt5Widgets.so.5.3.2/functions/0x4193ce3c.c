// 功能：实现 sortByColumn：复制、移动或整理数据；调用 QTreeView::sortByColumn、QHeaderView::sortIndicatorOrder，读写参数对象字段，返回处理结果。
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
