// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_003bb7f8
// 地址：0x3bb7f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb7f8(undefined1 *param_1,int param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  bVar1 = *param_4;
  bVar5 = param_4[-1];
  bVar3 = param_4[1];
  bVar4 = param_4[2];
  uVar7 = (uint)param_3[3];
  uVar10 = (uint)param_3[1];
  uVar8 = (uint)param_3[2];
  iVar9 = bVar5 + uVar7;
  bVar2 = *param_3;
  iVar11 = param_2 + 1;
  param_1[2] = (char)((int)((short)(ushort)bVar1 * 2 + (uint)bVar5 + (uint)bVar3 + 2) >> 2);
  param_1[3] = (char)((int)((short)(ushort)bVar3 * 2 + (uint)bVar1 + (uint)bVar4 + 2) >> 2);
  uVar6 = (undefined1)((iVar9 + 1U & 0x1ff) >> 1);
  param_1[param_2 + 2] = uVar6;
  *param_1 = uVar6;
  uVar6 = (undefined1)(((short)(ushort)bVar5 * 2 + (uint)bVar1 + uVar7 + 2 & 0x3ff) >> 2);
  param_1[param_2 + 3] = uVar6;
  param_1[1] = uVar6;
  uVar6 = (undefined1)((uVar7 + uVar8 + 1 & 0x1ff) >> 1);
  param_1[iVar11 * 2] = uVar6;
  param_1[param_2] = uVar6;
  uVar6 = (undefined1)((uVar7 + iVar9 + uVar8 + 2 & 0x3ff) >> 2);
  param_1[iVar11 * 2 + 1] = uVar6;
  param_1[iVar11] = uVar6;
  uVar6 = (undefined1)((uVar8 + uVar10 + 1 & 0x1ff) >> 1);
  param_1[param_2 * 3 + 2] = uVar6;
  param_1[param_2 * 2] = uVar6;
  uVar6 = (undefined1)((uVar8 + uVar7 + uVar8 + uVar10 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 3 + 3] = uVar6;
  param_1[iVar11 * 2 + -1] = uVar6;
  param_1[param_2 * 3] = (char)((int)(uVar10 + bVar2 + 1) >> 1);
  param_1[param_2 * 3 + 1] = (char)((int)((uint)bVar2 + uVar8 + uVar10 + uVar10 + 2) >> 2);
  return;
}
