// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00156554
// 地址：0x156554
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00156554(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = *param_1 - param_1[0x10];
  iVar5 = param_1[0x10] + *param_1;
  iVar8 = param_1[0x40] + param_1[0x50];
  iVar4 = param_1[0x40] - param_1[0x50];
  iVar6 = iVar5 + iVar8;
  iVar2 = param_1[0x30] + param_1[0x20];
  iVar3 = param_1[0x20] - param_1[0x30];
  iVar1 = param_1[0x60] + param_1[0x70];
  iVar5 = iVar5 - iVar8;
  iVar9 = iVar1 + iVar2;
  iVar2 = iVar2 - iVar1;
  iVar8 = iVar7 + iVar4;
  iVar7 = iVar7 - iVar4;
  iVar1 = param_1[0x60] - param_1[0x70];
  iVar4 = iVar3 - iVar1;
  iVar1 = iVar1 + iVar3;
  param_1[0x60] = param_2 * (iVar6 - iVar9) + 0x80 >> 8;
  *param_1 = param_2 * (iVar9 + iVar6) + 0x80 >> 8;
  param_1[0x20] = param_2 * (iVar2 + iVar5) + 0x80 >> 8;
  param_1[0x40] = param_2 * (iVar5 - iVar2) + 0x80 >> 8;
  param_1[0x10] = param_2 * (iVar8 + iVar1) + 0x80 >> 8;
  param_1[0x70] = param_2 * (iVar8 - iVar1) + 0x80 >> 8;
  param_1[0x30] = param_2 * (iVar7 + iVar4) + 0x80 >> 8;
  param_1[0x50] = param_2 * (iVar7 - iVar4) + 0x80 >> 8;
  return;
}
