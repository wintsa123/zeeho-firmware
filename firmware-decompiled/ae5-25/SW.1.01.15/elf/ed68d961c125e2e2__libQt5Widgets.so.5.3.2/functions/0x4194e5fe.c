// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：FUN_4194e5fe
// 地址：0x4194e5fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194e5fe(QModelIndex *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_2c;
  QModelIndex aQStack_28 [20];

  uVar2 = *(int *)(*(int *)(param_1 + 0x14) + 4) * param_2 + param_3;
  iVar3 = *(int *)(param_1 + 0xc);
  if (uVar2 < *(uint *)(iVar3 + 4)) {
    iVar3 = *(int *)(iVar3 + uVar2 * 4 + *(int *)(iVar3 + 0xc));
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(*(int *)(iVar3 + 0x10) + 4) = 0xffffffff;
      puVar1 = (undefined4 *)FUN_4194faea(param_1 + 0xc);
      *puVar1 = 0;
      FUN_4194e548(aQStack_28,param_1,iVar3);
      local_2c = &QArrayData::shared_null;
      QAbstractItemModel::dataChanged(param_1,aQStack_28,(QVector *)aQStack_28);
      FUN_4187c7ce(&local_2c);
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
