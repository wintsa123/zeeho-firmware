// 功能：功能未能确认；可见对 QTableView::selectRow、QAbstractItemView::clearSelection 的调用。
// 名称：SetDisableState
// 地址：0x119b84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetDisableState() */

void __thiscall FirstBaseWidget::SetDisableState(FirstBaseWidget *this)

{
  QTableView::selectRow(*(int *)(this + 0x74));
  QAbstractItemView::clearSelection();
  return;
}
