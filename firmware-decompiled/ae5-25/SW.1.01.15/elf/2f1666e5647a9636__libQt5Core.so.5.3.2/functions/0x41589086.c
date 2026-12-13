// 功能：功能未能确认；函数体调用了 FUN_4157fc0e、FUN_41588aba。
// 名称：columnCount
// 地址：0x41589086
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::columnCount(QModelIndex const&) const */

undefined4 QSortFilterProxyModel::columnCount(QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QModelIndex *apQStack_20 [4];

  uVar3 = *(undefined4 *)(param_1 + 4);
  apQStack_20[0] = param_1;
  (**(code **)(*(int *)param_1 + 0xbc))(apQStack_20,param_1);
  iVar1 = FUN_4157fc0e();
  if ((iVar1 == 0) || (iVar1 = FUN_4157fc0e(apQStack_20), uVar2 = 0, iVar1 != 0)) {
    iVar1 = FUN_41588aba(uVar3,apQStack_20);
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x18) + 4) + 4);
  }
  return uVar2;
}
