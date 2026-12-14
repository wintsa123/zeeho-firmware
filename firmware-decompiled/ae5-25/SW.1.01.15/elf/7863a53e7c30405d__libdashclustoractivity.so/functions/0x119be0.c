// 功能：FirstBaseWidget::ShowListRow：行号在配置列表范围内时显示 QTableView 对应行，越界直接返回。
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
