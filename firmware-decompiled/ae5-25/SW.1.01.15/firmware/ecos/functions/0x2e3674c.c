// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x20164。
// 名称：FUN_ram_02e3674c
// 地址：0x2e3674c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3674c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;

  piVar1 = (int *)(unaff_gp + 0x20164 + *param_1 * 0x1c);
  iVar2 = piVar1[1];
  iVar3 = piVar1[2];
  iVar4 = piVar1[3];
  iVar5 = piVar1[4];
  iVar6 = piVar1[5];
  iVar7 = piVar1[6];
  *param_1 = *piVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  param_1[4] = iVar5;
  param_1[5] = iVar6;
  param_1[6] = iVar7;
  return;
}
