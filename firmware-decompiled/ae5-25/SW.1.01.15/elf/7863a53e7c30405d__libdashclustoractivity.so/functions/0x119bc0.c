// 功能：FirstBaseWidget::HideListRow：行号在 QList<configListItem>（this+0x8c）范围内时隐藏 QTableView（this+0x74）对应行，越界直接返回。
// 名称：HideListRow
// 地址：0x119bc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::HideListRow(int) */

void __thiscall FirstBaseWidget::HideListRow(FirstBaseWidget *this,int param_1)

{
  int iVar1;

  if ((param_1 < 0) ||
     (iVar1 = QList<configListItem>::size((QList<configListItem> *)(this + 0x8c)), iVar1 <= param_1)
     ) {
    return;
  }
  QTableView::hideRow(*(int *)(this + 0x74));
  return;
}
