// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97f08、FUN_41b97ee8、FUN_41b94fc8、FUN_41b97ec2、FUN_41b951e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b95250
// 地址：0x41b95250
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b95250(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int local_40;
  int iStack_3c;
  int iStack_38;

  fVar5 = 128.0;
  piVar1 = (int *)FUN_41b97f08(param_2,param_3);
  iVar3 = *piVar1;
  iVar2 = FUN_41b97ee8(param_2,iVar3);
  param_1[2] = (uint)(*(int *)(iVar2 + 0xc) == param_3);
  *param_1 = iVar3;
  param_1[1] = 0;
  do {
    FUN_41b94fc8(&local_40,param_2,param_1);
    *param_1 = local_40;
    param_1[1] = iStack_3c;
    param_1[2] = iStack_38;
    FUN_41b97ec2(param_1);
    iVar2 = *param_1;
    fVar4 = (float)FUN_41b951e8(param_2,param_3,param_4,iVar2);
    if (fVar4 < fVar5) {
      iVar3 = iVar2;
      fVar5 = fVar4;
    }
  } while (iVar2 != *piVar1);
  *param_1 = iVar3;
  param_1[1] = 1;
  param_1[2] = 0;
  iVar3 = FUN_41b97ee8(param_2,iVar3);
  if (param_3 != *(int *)(iVar3 + 0x10)) {
    FUN_41b97ec2(param_1);
  }
  return param_1;
}
