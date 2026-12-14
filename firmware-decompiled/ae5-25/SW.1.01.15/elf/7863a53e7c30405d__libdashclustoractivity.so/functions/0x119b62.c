// 功能：FirstBaseWidget::UpdateSelectRow：按已记录的选中行重新选择 QTableView 当前行并刷新。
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
