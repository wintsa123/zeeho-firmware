// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a80e、FUN_4150a2d0、FUN_4150a0d6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415070b0
// 地址：0x415070b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415070b0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_r2;
  int *piVar4;
  int *local_14;

  iVar2 = *param_2;
  param_1[2] = param_2[2];
  piVar4 = param_1;
  local_14 = param_2;
  if (iVar2 != *param_1) {
    FUN_4150a80e(&local_14);
    piVar3 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar3;
    FUN_4150a2d0(&local_14);
    iVar2 = extraout_r2;
  }
  iVar1 = param_2[3];
  *(char *)(param_1 + 3) = (char)iVar1;
  FUN_4150a0d6(param_1 + 1,param_2 + 1,iVar2,(char)iVar1,piVar4);
  return param_1;
}
