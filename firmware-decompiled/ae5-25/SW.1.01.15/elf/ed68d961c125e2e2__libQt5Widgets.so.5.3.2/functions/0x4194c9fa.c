// 功能：功能未能确认；可见对 QTableView::isSortingEnabled 的调用。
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
