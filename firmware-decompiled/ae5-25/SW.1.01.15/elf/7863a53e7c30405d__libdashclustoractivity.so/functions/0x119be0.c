// 功能：功能未能确认；可见对 size、QTableView::showRow 的调用。
// 名称：ShowListRow
// 地址：0x119be0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::ShowListRow(int) */

void __thiscall FirstBaseWidget::ShowListRow(FirstBaseWidget *this,int param_1)

{
  int iVar1;

  if ((param_1 < 0) ||
     (iVar1 = QList<configListItem>::size((QList<configListItem> *)(this + 0x8c)), iVar1 <= param_1)
     ) {
    return;
  }
  QTableView::showRow(*(int *)(this + 0x74));
  return;
}
