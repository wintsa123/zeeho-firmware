// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_003bb99c
// 地址：0x3bb99c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb99c(undefined1 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = (uint)param_3[2];
  bVar1 = param_3[3];
  iVar4 = (param_2 + 1) * 3;
  uVar5 = (uint)param_3[1];
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  uVar3 = (undefined1)((uVar6 + uVar5 + 1 & 0x1ff) >> 1);
  param_1[2] = uVar3;
  param_1[1] = (char)((int)(bVar1 + uVar6 + uVar6 + uVar5 + 2) >> 2);
  *param_1 = (char)((int)(bVar1 + uVar6 + 1) >> 1);
  param_1[param_2] = uVar3;
  uVar3 = (undefined1)((uVar6 + uVar5 + uVar5 + uVar7 + 2 & 0x3ff) >> 2);
  param_1[3] = uVar3;
  param_1[param_2 + 1] = uVar3;
  uVar3 = (undefined1)((uVar5 + uVar7 + 1 & 0x1ff) >> 1);
  param_1[param_2 + 2] = uVar3;
  param_1[param_2 * 2] = uVar3;
  uVar3 = (undefined1)((uVar5 + uVar7 + uVar7 * 2 + 2 & 0x3ff) >> 2);
  param_1[param_2 + 3] = uVar3;
  param_1[param_2 * 2 + 1] = uVar3;
  param_1[iVar4] = bVar2;
  param_1[param_2 * 2 + 3] = bVar2;
  param_1[iVar4 + -1] = bVar2;
  param_1[param_2 * 2 + 2] = bVar2;
  param_1[iVar4 + -2] = bVar2;
  param_1[param_2 * 3] = bVar2;
  return;
}
