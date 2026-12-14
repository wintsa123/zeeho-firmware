// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151b6c0、FUN_415174e8、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_415194ac
// 地址：0x415194ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415194ac(int *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int iStack_18;

  *param_1 = (int)QArrayData::shared_null;
  param_1[2] = param_3;
  param_1[3] = param_4;
  piVar2 = *(int **)(*(int *)(param_2 + 0x10) +
                     ((uint)param_5 + *(int *)(*(int *)(param_2 + 0x10) + 8)) * 4 + 0x10);
  iVar5 = *piVar2;
  iVar3 = piVar2[1];
  iVar4 = piVar2[2];
  param_1[5] = iVar5;
  param_1[6] = iVar3;
  iVar3 = iVar3 + iVar5;
  param_1[4] = iVar3;
  local_1c = param_2;
  iStack_18 = param_3;
  uVar1 = FUN_4151b6c0(param_2 + 0x14,(char)iVar4,piVar2,iVar3,param_1);
  FUN_415174e8(&local_1c,uVar1);
  iVar4 = *param_1;
  *param_1 = local_1c;
  local_1c = iVar4;
  FUN_414d7bdc(&local_1c);
  return param_1;
}
