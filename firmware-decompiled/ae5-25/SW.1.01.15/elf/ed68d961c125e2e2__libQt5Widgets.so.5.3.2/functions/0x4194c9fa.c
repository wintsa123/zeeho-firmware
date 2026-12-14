// 功能：实现 isSortingEnabled：检查条件或比较数据并返回判断结果；调用 QTableWidget::isSortingEnabled、QTableView::isSortingEnabled，返回处理结果。
// 名称：isSortingEnabled
// 地址：0x4194c9fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::isSortingEnabled() const */

void QTableWidget::isSortingEnabled(void)

{
  QTableView *in_r0;

  QTableView::isSortingEnabled(in_r0);
  return;
}
