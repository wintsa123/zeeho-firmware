// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、QAbstractItemModel::beginRemoveRows、FUN_4194b230、QAbstractItemModel::endRemoveRows，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41949bdc
// 地址：0x41949bdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41949bdc(QModelIndex *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  if ((0 < param_3) && (-1 < param_2)) {
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    iStack_24 = 0;
    iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_30);
    if ((param_3 + param_2 <= iVar1) && (local_28 = FUN_418cd85a(param_4), local_28 == 0)) {
      local_30 = 0xffffffff;
      uStack_2c = 0xffffffff;
      iStack_24 = local_28;
      QAbstractItemModel::beginRemoveRows(param_1,(int)&local_30,param_2);
      for (iVar1 = param_2; iVar1 < param_3 + param_2; iVar1 = iVar1 + 1) {
        piVar2 = (int *)FUN_4194b230(param_1 + 8,param_2);
        piVar2[3] = 0;
        *(undefined4 *)(piVar2[4] + 8) = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
      }
      QAbstractItemModel::endRemoveRows();
      return 1;
    }
  }
  return 0;
}
