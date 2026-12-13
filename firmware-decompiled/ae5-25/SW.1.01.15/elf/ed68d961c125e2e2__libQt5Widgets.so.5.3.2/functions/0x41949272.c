// 功能：功能未能确认；可见对 QAbstractItemModel::beginResetModel、QAbstractItemModel::endResetModel 的调用。
// 名称：FUN_41949272
// 地址：0x41949272
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41949272(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  QAbstractItemModel::beginResetModel();
  iVar4 = param_1 + 8;
  for (iVar3 = 0; iVar1 = FUN_4194afda(iVar4), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_4194afe4(iVar4,iVar3);
    if (*piVar2 != 0) {
      *(undefined4 *)(*(int *)(*piVar2 + 0x10) + 8) = 0xffffffff;
      piVar2 = (int *)FUN_4194afe4(iVar4,iVar3);
      *(undefined4 *)(*piVar2 + 0xc) = 0;
      piVar2 = (int *)FUN_4194afe4(iVar4,iVar3);
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
    }
  }
  local_24 = *(undefined4 *)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = &QListData::shared_null;
  FUN_4194af92(&local_24);
  QAbstractItemModel::endResetModel();
  return;
}
