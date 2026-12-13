// 功能：功能未能确认；可见对 QTableView::selectRow、QWidget::update 的调用。
// 名称：SetSelectRow
// 地址：0x119b4a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetSelectRow(int) */

void __thiscall FirstBaseWidget::SetSelectRow(FirstBaseWidget *this,int param_1)

{
  *(int *)(this + 0xa4) = param_1;
  QTableView::selectRow(*(int *)(this + 0x74));
  QWidget::update();
  return;
}
