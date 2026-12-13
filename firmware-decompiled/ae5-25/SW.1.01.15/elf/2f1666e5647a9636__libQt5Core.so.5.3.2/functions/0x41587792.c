// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：parent
// 地址：0x41587792
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::parent(QModelIndex const&) const */

QModelIndex * QSortFilterProxyModel::parent(QModelIndex *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = FUN_4158af3c(in_r1[1]);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    (**(code **)(*in_r1 + 0xc0))(&local_20);
    *(undefined4 *)param_1 = local_20;
    *(undefined4 *)(param_1 + 4) = uStack_1c;
    *(undefined4 *)(param_1 + 8) = uStack_18;
    *(undefined4 *)(param_1 + 0xc) = uStack_14;
  }
  return param_1;
}
