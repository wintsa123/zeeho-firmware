// 功能：实现 isItemSelected：检查条件或比较数据并返回判断结果；调用 QListWidget::isItemSelected、FUN_4194af5c、FUN_41948f12、QAbstractItemView::selectionModel、QItemSelectionModel::isSelected，返回处理结果。
// 名称：isItemSelected
// 地址：0x41949138
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::isItemSelected(QListWidgetItem const*) const */

void __thiscall QListWidget::isItemSelected(QListWidget *this,QListWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex *pQVar2;
  undefined1 auStack_20 [20];

  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_41948f12(auStack_20,uVar1,param_1);
  pQVar2 = (QModelIndex *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
  QItemSelectionModel::isSelected(pQVar2);
  return;
}
