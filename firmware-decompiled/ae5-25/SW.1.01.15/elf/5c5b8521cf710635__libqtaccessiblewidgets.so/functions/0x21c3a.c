// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::model、QAbstractItemView::selectionModel、QAbstractItemView::rootIndex、FUN_00024048，操作全局量 LAB_00021d46，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021c3a
// 地址：0x21c3a
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00021c3a(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [16];

  FUN_0002192e();
  iVar1 = QAbstractItemView::model();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0002192e(param_1);
  iVar1 = QAbstractItemView::selectionModel();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0002192e(param_1);
  piVar2 = (int *)QAbstractItemView::model();
  pcVar4 = *(code **)(*piVar2 + 0x30);
  FUN_0002192e(param_1);
  QAbstractItemView::rootIndex();
  (*pcVar4)(auStack_50,piVar2,0,param_2,auStack_30);
  iVar1 = FUN_00024048(auStack_50);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0002192e(param_1);
  iVar3 = QAbstractItemView::selectionBehavior();
  if (iVar3 == 1) {
    return 0;
  }
  FUN_0002192e(param_1);
  iVar3 = QAbstractItemView::selectionMode();
  if (iVar3 == 1) {
    FUN_0002192e(param_1);
    iVar3 = QAbstractItemView::selectionBehavior();
    if ((iVar3 != 2) && (iVar3 = (**(code **)(*param_1 + 0x30))(param_1), 1 < iVar3)) {
      return 0;
    }
  }
  else if (iVar3 != 4) {
    if (iVar3 == 0) {
      return 0;
    }
    goto LAB_00021d46;
  }
  if (param_2 != 0) {
    FUN_0002192e(param_1);
    iVar3 = QAbstractItemView::selectionModel();
    FUN_0002192e(param_1);
    QAbstractItemView::rootIndex();
    iVar3 = QItemSelectionModel::isColumnSelected(iVar3,(QModelIndex *)(param_2 + -1));
    if (iVar3 != 0) goto LAB_00021d46;
  }
  FUN_0002192e(param_1);
  iVar3 = QAbstractItemView::selectionModel();
  FUN_0002192e(param_1);
  QAbstractItemView::rootIndex();
  iVar3 = QItemSelectionModel::isColumnSelected(iVar3,(QModelIndex *)(param_2 + 1));
  if (iVar3 == 0) {
    FUN_0002192e(param_1);
    QAbstractItemView::clearSelection();
  }
LAB_00021d46:
  FUN_0002192e(param_1);
  piVar2 = (int *)QAbstractItemView::selectionModel();
  (**(code **)(*piVar2 + 0x34))(piVar2,auStack_50,0x42);
  return iVar1;
}
