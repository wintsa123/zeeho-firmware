// 功能：将调用转交给 QAbstractItemView::setHorizontalStepsPerItem。
// 名称：verticalScrollbarAction
// 地址：0x4193b7c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::verticalScrollbarAction(int) */

void QTableView::verticalScrollbarAction(int param_1)

{
  QAbstractItemView::setHorizontalStepsPerItem(param_1);
  return;
}
