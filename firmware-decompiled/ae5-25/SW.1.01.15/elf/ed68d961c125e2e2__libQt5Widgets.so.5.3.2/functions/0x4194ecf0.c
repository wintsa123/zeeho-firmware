// 功能：功能未能确认；可见对 QAbstractItemView::selectionModel、QItemSelectionModel::isSelected 的调用。
// 名称：isItemSelected
// 地址：0x4194ecf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::isItemSelected(QTableWidgetItem const*) const */

void __thiscall QTableWidget::isItemSelected(QTableWidget *this,QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex *pQVar2;
  undefined1 auStack_20 [20];

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_4194e548(auStack_20,uVar1,param_1);
  pQVar2 = (QModelIndex *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
  QItemSelectionModel::isSelected(pQVar2);
  return;
}
