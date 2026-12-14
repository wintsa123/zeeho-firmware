// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x3ff。
// 名称：FUN_00159b0c
// 地址：0x159b0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159b0c(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  int iVar10;

  bVar3 = param_1[param_3 - 1];
  bVar1 = param_1[1 - param_3];
  bVar6 = param_1[3 - param_3];
  bVar4 = param_1[param_3 * 2 + -1];
  bVar7 = param_1[~param_3];
  bVar2 = param_1[2 - param_3];
  bVar5 = param_1[-1];
  bVar8 = param_1[-param_3];
  iVar10 = bVar5 + 2;
  param_1[param_3 * 3] =
       (char)((short)(ushort)bVar4 * 2 + (uint)(byte)param_1[param_3 * 3 + -1] + bVar3 + 2 >> 2);
  uVar9 = (undefined1)(((short)(ushort)bVar3 * 2 + (uint)bVar4 + iVar10 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 1] = uVar9;
  param_1[param_3 * 2] = uVar9;
  uVar9 = (undefined1)(((uint)bVar3 + (bVar5 + 1) * 2 + (uint)bVar7 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 2] = uVar9;
  param_1[param_3 * 2 + 1] = uVar9;
  param_1[param_3] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar7 * 2 + (uint)bVar8 + iVar10 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 3] = uVar9;
  param_1[param_3 * 2 + 2] = uVar9;
  param_1[param_3 + 1] = uVar9;
  *param_1 = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar8 * 2 + (uint)bVar1 + (uint)bVar7 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 2 + 3] = uVar9;
  param_1[param_3 + 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar1 * 2 + (uint)bVar2 + (uint)bVar8 + 2 & 0x3ff) >> 2);
  param_1[param_3 + 3] = uVar9;
  param_1[2] = uVar9;
  param_1[3] = (char)((short)(ushort)bVar2 * 2 + (uint)bVar6 + (uint)bVar1 + 2 >> 2);
  return;
}
