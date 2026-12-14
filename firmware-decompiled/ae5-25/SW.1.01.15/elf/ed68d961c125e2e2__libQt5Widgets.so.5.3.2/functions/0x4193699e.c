// 功能：实现 isRowHidden：检查条件或比较数据并返回判断结果；调用 QTableView::isRowHidden、QHeaderView::isSectionHidden，读写参数对象字段，返回处理结果。
// 名称：isRowHidden
// 地址：0x4193699e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::isRowHidden(int) const */

void QTableView::isRowHidden(int param_1)

{
  int in_r1;

  QHeaderView::isSectionHidden(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0),in_r1);
  return;
}
