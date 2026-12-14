// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194f686、__aeabi_idiv、__aeabi_idivmod、QAbstractTableModel::index，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194e548
// 地址：0x4194e548
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194e548(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int iVar4;
  int local_30 [4];

  if (param_3 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_3 + 0x10) + 4);
    if ((((iVar4 < 0) || (iVar3 = param_2[3], *(int *)(iVar3 + 4) <= iVar4)) ||
        (*(int *)(iVar3 + iVar4 * 4 + *(int *)(iVar3 + 0xc)) != param_3)) &&
       (local_30[0] = param_3, iVar4 = FUN_4194f686(param_2 + 3,local_30,0), iVar4 == -1)) {
      *param_1 = 0xffffffff;
      param_1[1] = 0xffffffff;
      param_1[2] = 0;
      param_1[3] = 0;
      return param_1;
    }
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    local_30[2] = 0;
    local_30[3] = 0;
    uVar1 = (**(code **)(*param_2 + 0x40))(param_2,local_30);
    pQVar2 = (QModelIndex *)__aeabi_idiv(iVar4,uVar1);
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    local_30[2] = 0;
    local_30[3] = 0;
    uVar1 = (**(code **)(*param_2 + 0x40))(param_2,local_30);
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    local_30[2] = 0;
    local_30[3] = 0;
    __aeabi_idivmod(iVar4,uVar1);
    QAbstractTableModel::index((int)param_1,(int)param_2,pQVar2);
  }
  return param_1;
}
