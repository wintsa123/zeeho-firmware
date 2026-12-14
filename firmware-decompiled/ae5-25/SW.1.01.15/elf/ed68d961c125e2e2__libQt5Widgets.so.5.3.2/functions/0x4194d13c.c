// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemModel::beginRemoveRows、FUN_4194fab6、QAbstractItemModel::endRemoveRows，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194d13c
// 地址：0x4194d13c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194d13c(QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((param_3 < 1) || (param_2 < 0)) {
    uVar3 = 0;
  }
  else if (*(int *)(*(int *)(param_1 + 0x10) + 4) < param_3 + param_2) {
    uVar3 = 0;
  }
  else {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    QAbstractItemModel::beginRemoveRows(param_1,(int)&local_38,param_2);
    uVar4 = *(int *)(*(int *)(param_1 + 0x14) + 4) * param_2;
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar1 = (**(code **)(*(int *)param_1 + 0x40))(param_1,&local_38);
    for (uVar5 = uVar4; (int)uVar5 < (int)(uVar4 + param_3 * iVar1); uVar5 = uVar5 + 1) {
      piVar2 = *(int **)(*(int *)(param_1 + 0xc) + uVar5 * 4 +
                        *(int *)(*(int *)(param_1 + 0xc) + 0xc));
      if (piVar2 != (int *)0x0) {
        piVar2[3] = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    FUN_4194fab6(param_1 + 0xc,uVar4 & ~((int)uVar4 >> 0x1f),param_3 * iVar1);
    for (iVar1 = param_2; iVar1 < param_3 + param_2; iVar1 = iVar1 + 1) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x10) + iVar1 * 4 +
                        *(int *)(*(int *)(param_1 + 0x10) + 0xc));
      if (piVar2 != (int *)0x0) {
        piVar2[3] = 0;
        (**(code **)(*piVar2 + 4))();
      }
    }
    FUN_4194fab6(param_1 + 0x10,param_2,param_3);
    QAbstractItemModel::endRemoveRows();
    uVar3 = 1;
  }
  return uVar3;
}
