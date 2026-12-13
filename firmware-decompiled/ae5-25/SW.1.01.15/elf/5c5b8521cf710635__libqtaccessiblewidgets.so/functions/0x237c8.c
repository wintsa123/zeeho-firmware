// 功能：功能未能确认；可见对 QAbstractItemView::selectionModel、QItemSelectionModel::isRowSelected 的调用。
// 名称：FUN_000237c8
// 地址：0x237c8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_000237c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  QModelIndex *local_30 [4];
  undefined1 auStack_20 [16];

  FUN_0002192e();
  iVar1 = QAbstractItemView::selectionModel();
  if (iVar1 != 0) {
    FUN_00023682(local_30,param_1,param_2,0);
    FUN_0002192e(param_1);
    iVar1 = QAbstractItemView::selectionModel();
    FUN_00024062(auStack_20,local_30);
    QItemSelectionModel::isRowSelected(iVar1,local_30[0]);
  }
  return;
}
