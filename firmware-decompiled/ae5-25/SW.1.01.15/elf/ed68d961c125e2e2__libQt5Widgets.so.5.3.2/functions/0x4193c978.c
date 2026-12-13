// 功能：QTreeView：设置 ColumnWidth。
// 名称：setColumnWidth
// 地址：0x4193c978
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setColumnWidth(int, int) */

void QTreeView::setColumnWidth(int param_1,int param_2)

{
  int in_r2;

  QHeaderView::resizeSection(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc),param_2,in_r2);
  return;
}
