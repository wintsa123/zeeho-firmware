// 功能：ComListView：读取 CurrentIndexRoleValue。
// 名称：getCurrentIndexRoleValue
// 地址：0x41ea6974
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::getCurrentIndexRoleValue(RoleComListView) */

undefined4 *
ComListView::getCurrentIndexRoleValue(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  QModelIndex aQStack_28 [20];

  QAbstractItemView::currentIndex();
  iVar1 = QModelIndex::isValid(aQStack_28);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
  }
  else {
    piVar2 = (int *)QStandardItemModel::itemFromIndex(*(QModelIndex **)(param_2 + 0x2c));
    (**(code **)(*piVar2 + 8))(param_1,piVar2,param_3);
  }
  return param_1;
}
