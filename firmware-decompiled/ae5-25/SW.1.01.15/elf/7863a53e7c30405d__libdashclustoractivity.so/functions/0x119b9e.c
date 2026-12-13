// 功能：功能未能确认；可见对 QTableView::selectRow、ShowSelectBar 的调用。
// 名称：SetEnableState
// 地址：0x119b9e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetEnableState() */

void __thiscall FirstBaseWidget::SetEnableState(FirstBaseWidget *this)

{
  QTableView::selectRow(*(int *)(this + 0x74));
  ShowSelectBar((int)this);
  return;
}
