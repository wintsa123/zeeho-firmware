// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41929d4e、QPersistentModelIndex::operator_cast_to_QModelIndex_，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41926ec0
// 地址：0x41926ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41926ec0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  QModelIndex *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_14;
  undefined4 uStack_10;

  iVar5 = *(int *)(*(int *)(param_2 + 0x1bc) + 0xc);
  if (iVar5 == 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    local_14 = param_3;
    uStack_10 = param_3;
    piVar1 = (int *)FUN_41929d4e(param_2 + 0x1b8,&local_14,0,iVar5,param_1);
    if (*(int *)(param_2 + 0x1b8) != *piVar1) {
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(*piVar1 + 0xc));
      uVar3 = *(undefined4 *)(pQVar2 + 4);
      uVar4 = *(undefined4 *)(pQVar2 + 8);
      uVar6 = *(undefined4 *)(pQVar2 + 0xc);
      *param_1 = *(undefined4 *)pQVar2;
      param_1[1] = uVar3;
      param_1[2] = uVar4;
      param_1[3] = uVar6;
      return param_1;
    }
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}
