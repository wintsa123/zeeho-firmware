// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x818，返回处理结果。
// 名称：FUN_ram_02e398d2
// 地址：0x2e398d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e398d2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*(int **)(unaff_gp + 0x818 + *param_1 * 0x14) == param_1) {
    param_1[0x27] = param_1[0x27] | 0x80;
  }
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  iVar4 = param_2[4];
  iVar5 = param_2[5];
  param_1[7] = *param_2;
  param_1[8] = iVar1;
  param_1[9] = iVar2;
  param_1[10] = iVar3;
  param_1[0xb] = iVar4;
  param_1[0xc] = iVar5;
  return 0;
}
