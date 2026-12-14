// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419361ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41935d24
// 地址：0x41935d24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935d24(int param_1,int *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_r10;
  bool bVar4;
  int local_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  bVar4 = param_4 != 3;
  if (bVar4) {
    unaff_r10 = param_4;
  }
  if (!bVar4) {
    unaff_r10 = param_3 & 1;
  }
  if (!bVar4) {
    unaff_r10 = unaff_r10 + 1;
  }
  iVar3 = (*param_2 + param_2[2]) / 2;
  iVar2 = (param_2[1] + param_2[3]) / 2;
  if (unaff_r10 == 1) {
    iVar1 = iVar3;
  }
  else {
    iVar1 = iVar2;
  }
  FUN_419361ec();
  *(int *)(*(int *)(param_1 + 8) + param_5 * 8 + *(int *)(*(int *)(param_1 + 8) + 0xc)) = iVar1;
  FUN_419361ec(param_1 + 8);
  *(uint *)(*(int *)(param_1 + 8) + param_5 * 8 + *(int *)(*(int *)(param_1 + 8) + 0xc) + 4) =
       unaff_r10;
  local_38 = *param_2;
  iStack_34 = param_2[1];
  iStack_40 = param_2[2];
  iStack_3c = param_2[3];
  if (unaff_r10 == 1) {
    local_30 = iVar3 + -1;
    local_48 = iVar3;
    local_44 = iStack_34;
    local_2c = iStack_3c;
  }
  else {
    local_2c = iVar2 + -1;
    local_48 = local_38;
    local_44 = iVar2;
    local_30 = iStack_40;
  }
  iVar2 = param_3 - 1;
  if (iVar2 != 0) {
    FUN_41935d24(param_1,&local_38,iVar2,param_4,param_5 * 2 + 1);
    FUN_41935d24(param_1,&local_48,iVar2,param_4,param_5 * 2 + 2);
  }
  return;
}
