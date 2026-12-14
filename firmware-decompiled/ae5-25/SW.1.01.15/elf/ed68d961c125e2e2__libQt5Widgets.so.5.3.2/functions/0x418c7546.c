// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c4530、FUN_418c80c8、SBORROW4、QAbstractTableModel::flags，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c7546
// 地址：0x418c7546
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c7546(QModelIndex *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  QModelIndex *local_18;
  undefined4 *puStack_14;

  local_18 = param_1;
  puStack_14 = param_2;
  FUN_418c4530(&local_18,param_1,*param_2,param_2[1]);
  iVar2 = FUN_418c80c8(&local_18);
  if ((iVar2 == 0) ||
     ((iVar2 = *(int *)(param_1 + 0x1c),
      (int)((int)puStack_14 + (-(uint)(local_18 < *(QModelIndex **)(param_1 + 0x18)) - iVar2)) < 0
      == (SBORROW4((int)puStack_14,iVar2) !=
         SBORROW4((int)puStack_14 - iVar2,(uint)(local_18 < *(QModelIndex **)(param_1 + 0x18)))) &&
      (iVar2 = *(int *)(param_1 + 0x24),
      (int)((iVar2 - (int)puStack_14) - (uint)(*(QModelIndex **)(param_1 + 0x20) < local_18)) < 0 ==
      (SBORROW4(iVar2,(int)puStack_14) !=
      SBORROW4(iVar2 - (int)puStack_14,(uint)(*(QModelIndex **)(param_1 + 0x20) < local_18))))))) {
    uVar1 = QAbstractTableModel::flags(param_1);
    return uVar1;
  }
  return 0;
}
