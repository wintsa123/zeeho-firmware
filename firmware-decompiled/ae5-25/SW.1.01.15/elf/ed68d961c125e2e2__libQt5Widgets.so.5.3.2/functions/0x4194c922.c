// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex 的调用。
// 名称：currentColumn
// 地址：0x4194c922
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::currentColumn() const */

undefined4 QTableWidget::currentColumn(void)

{
  undefined4 in_r1;

  QAbstractItemView::currentIndex();
  return in_r1;
}
