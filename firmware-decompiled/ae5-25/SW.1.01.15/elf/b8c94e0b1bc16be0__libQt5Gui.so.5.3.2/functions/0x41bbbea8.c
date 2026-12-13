// 功能：QStandardItemModel：追加 Column。
// 名称：appendColumn
// 地址：0x41bbbea8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::appendColumn(QList<QStandardItem*> const&) */

void __thiscall QStandardItemModel::appendColumn(QStandardItemModel *this,QList *param_1)

{
  int iVar1;
  QStandardItem *this_00;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  this_00 = (QStandardItem *)invisibleRootItem(this);
  iVar2 = QStandardItem::columnCount(this_00);
  if (iVar2 < 0) {
    return;
  }
  uVar4 = *(undefined4 *)(this_00 + 4);
  iVar1 = QStandardItem::rowCount(this_00);
  iVar3 = *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
  if (iVar1 < iVar3) {
    QStandardItem::setRowCount(this_00,iVar3);
  }
  FUN_41bbb90e(uVar4,iVar2,1,param_1);
  return;
}
