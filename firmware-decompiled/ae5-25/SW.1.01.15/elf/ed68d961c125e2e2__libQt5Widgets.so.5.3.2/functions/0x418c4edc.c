// 功能：将调用转交给 QTableView::showGrid。
// 名称：isGridVisible
// 地址：0x418c4edc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::isGridVisible() const */

void __thiscall QCalendarWidget::isGridVisible(QCalendarWidget *this)

{
  QTableView::showGrid(*(QTableView **)(*(int *)(this + 4) + 0x104));
  return;
}
