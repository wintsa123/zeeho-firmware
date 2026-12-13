// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex 的调用。
// 名称：currentRow
// 地址：0x4194c910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::currentRow() const */

QTableWidget * __thiscall QTableWidget::currentRow(QTableWidget *this)

{
  QAbstractItemView::currentIndex();
  return this;
}
