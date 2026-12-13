// 功能：功能未能确认；可见对 QTableView::selectRow、QWidget::update 的调用。
// 名称：UpdateSelectRow
// 地址：0x119b62
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::UpdateSelectRow() */

void __thiscall FirstBaseWidget::UpdateSelectRow(FirstBaseWidget *this)

{
  QTableView::selectRow(*(int *)(this + 0x74));
  QWidget::update();
  return;
}
