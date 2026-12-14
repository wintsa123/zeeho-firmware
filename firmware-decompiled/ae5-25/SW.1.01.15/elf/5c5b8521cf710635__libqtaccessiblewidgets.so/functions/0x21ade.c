// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::selectionModel、QItemSelectionModel::isRowSelected，根据条件分支处理。
// 名称：FUN_00021ade
// 地址：0x21ade
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00021ade(undefined4 param_1,QModelIndex *param_2)

{
  int iVar1;

  FUN_0002192e();
  iVar1 = QAbstractItemView::selectionModel();
  if (iVar1 != 0) {
    FUN_0002192e(param_1);
    iVar1 = QAbstractItemView::selectionModel();
    QItemSelectionModel::isRowSelected(iVar1,param_2);
  }
  return;
}
