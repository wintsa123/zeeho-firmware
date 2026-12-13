// 功能：功能未能确认；可见对 QHeaderView::sectionSize 的调用。
// 名称：rowHeight
// 地址：0x4193696c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowHeight(int) const */

void QTableView::rowHeight(int param_1)

{
  int in_r1;

  QHeaderView::sectionSize(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0),in_r1);
  return;
}
