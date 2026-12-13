// 功能：QTableWidget：设置 SortingEnabled。
// 名称：setSortingEnabled
// 地址：0x4194c9f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setSortingEnabled(bool) */

void QTableWidget::setSortingEnabled(bool param_1)

{
  bool in_r1;

  QTableView::setSortingEnabled((QTableView *)(uint)param_1,in_r1);
  return;
}
