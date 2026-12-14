// 功能：实现 isColumnHidden：检查条件或比较数据并返回判断结果；调用 QTableView::isColumnHidden、QHeaderView::isSectionHidden，读写参数对象字段，返回处理结果。
// 名称：isColumnHidden
// 地址：0x419369d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::isColumnHidden(int) const */

void QTableView::isColumnHidden(int param_1)

{
  int in_r1;

  QHeaderView::isSectionHidden(*(QHeaderView **)(*(int *)(param_1 + 4) + 700),in_r1);
  return;
}
