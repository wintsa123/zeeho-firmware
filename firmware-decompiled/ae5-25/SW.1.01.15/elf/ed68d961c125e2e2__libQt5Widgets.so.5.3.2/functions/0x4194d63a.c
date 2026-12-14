// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194faea、QAbstractItemModel::beginResetModel、QAbstractItemModel::endResetModel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194d63a
// 地址：0x4194d63a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194d63a(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  for (iVar4 = 0; iVar3 = *(int *)(param_1 + 0x10), iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1)
  {
    piVar1 = *(int **)(iVar3 + iVar4 * 4 + *(int *)(iVar3 + 0xc));
    if (piVar1 != (int *)0x0) {
      piVar1[3] = 0;
      (**(code **)(*piVar1 + 4))();
      puVar2 = (undefined4 *)FUN_4194faea(param_1 + 0x10,iVar4);
      *puVar2 = 0;
    }
  }
  for (iVar4 = 0; iVar3 = *(int *)(param_1 + 0x14), iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1)
  {
    piVar1 = *(int **)(iVar3 + iVar4 * 4 + *(int *)(iVar3 + 0xc));
    if (piVar1 != (int *)0x0) {
      piVar1[3] = 0;
      (**(code **)(*piVar1 + 4))();
      puVar2 = (undefined4 *)FUN_4194faea(param_1 + 0x14,iVar4);
      *puVar2 = 0;
    }
  }
  QAbstractItemModel::beginResetModel();
  for (iVar4 = 0; iVar3 = *(int *)(param_1 + 0xc), iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1) {
    piVar1 = *(int **)(iVar3 + iVar4 * 4 + *(int *)(iVar3 + 0xc));
    if (piVar1 != (int *)0x0) {
      piVar1[3] = 0;
      (**(code **)(*piVar1 + 4))();
      puVar2 = (undefined4 *)FUN_4194faea(param_1 + 0xc,iVar4);
      *puVar2 = 0;
    }
  }
  QAbstractItemModel::endResetModel();
  return;
}
