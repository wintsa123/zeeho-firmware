// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3da4、FUN_000e3d24，操作全局量 DAT_00a5e602、DAT_00a5e606，读写参数对象字段。
// 名称：FUN_000e3f18
// 地址：0xe3f18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e3f18(short *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar9 = (int)DAT_00a5e602;
  iVar8 = (int)DAT_00a5e606;
  FUN_000e3da4();
  FUN_000e3d24(param_1 + 0x10);
  FUN_000e3d24(param_1 + 0x18);
  sVar2 = param_1[0x19];
  iVar4 = ((int)param_1[0x14] + (int)param_1[0x15]) * 0x5a82 >> 0xf;
  iVar6 = param_1[0x14] * -0x5a82 + param_1[0x15] * 0x5a82 >> 0xf;
  iVar1 = (int)param_1[0x10] + (int)param_1[0x18] >> 1;
  iVar3 = ((int)param_1[0x1c] - (int)param_1[0x1d]) * 0x5a82 >> 0xf;
  iVar7 = ((int)param_1[0x1c] + (int)param_1[0x1d]) * 0x5a82 >> 0xf;
  iVar10 = (int)param_1[0x18] - (int)param_1[0x10] >> 1;
  param_1[0x10] = (short)(*param_1 - iVar1 >> 1);
  iVar12 = (int)param_1[0x11] - (int)sVar2 >> 1;
  param_1[0x19] = (short)(param_1[9] - iVar10 >> 1);
  iVar5 = (int)sVar2 + (int)param_1[0x11] >> 1;
  *param_1 = (short)(iVar1 + *param_1 >> 1);
  param_1[9] = (short)(iVar10 + param_1[9] >> 1);
  iVar10 = iVar3 - iVar4 >> 1;
  iVar1 = iVar6 - iVar7 >> 1;
  param_1[0x18] = (short)(param_1[8] - iVar12 >> 1);
  iVar4 = iVar4 + iVar3 >> 1;
  iVar3 = iVar7 + iVar6 >> 1;
  param_1[8] = (short)(param_1[8] + iVar12 >> 1);
  param_1[0x11] = (short)(param_1[1] - iVar5 >> 1);
  param_1[1] = (short)(iVar5 + param_1[1] >> 1);
  param_1[0x14] = (short)(param_1[4] - iVar4 >> 1);
  param_1[4] = (short)(iVar4 + param_1[4] >> 1);
  param_1[0x1c] = (short)(param_1[0xc] - iVar1 >> 1);
  param_1[0x1d] = (short)(param_1[0xd] - iVar10 >> 1);
  param_1[0xd] = (short)(param_1[0xd] + iVar10 >> 1);
  param_1[0x15] = (short)(param_1[5] - iVar3 >> 1);
  param_1[0xc] = (short)(param_1[0xc] + iVar1 >> 1);
  param_1[5] = (short)(iVar3 + param_1[5] >> 1);
  iVar4 = iVar8 * param_1[0x13] + param_1[0x12] * iVar9 >> 0xf;
  iVar3 = iVar9 * param_1[0x1a] - iVar8 * param_1[0x1b] >> 0xf;
  iVar1 = iVar4 + iVar3 >> 1;
  iVar12 = iVar8 * param_1[0x1a] + iVar9 * param_1[0x1b] >> 0xf;
  iVar11 = iVar9 * param_1[0x13] - iVar8 * param_1[0x12] >> 0xf;
  iVar6 = iVar8 * param_1[0x17] - iVar9 * param_1[0x16] >> 0xf;
  iVar7 = iVar9 * param_1[0x1e] + iVar8 * param_1[0x1f] >> 0xf;
  iVar4 = iVar3 - iVar4 >> 1;
  iVar5 = iVar8 * param_1[0x1e] - iVar9 * param_1[0x1f] >> 0xf;
  iVar10 = iVar9 * param_1[0x17] + iVar8 * param_1[0x16] >> 0xf;
  iVar8 = iVar6 + iVar7 >> 1;
  iVar9 = iVar11 - iVar12 >> 1;
  param_1[0x12] = (short)(param_1[2] - iVar1 >> 1);
  iVar3 = iVar6 - iVar7 >> 1;
  param_1[2] = (short)(iVar1 + param_1[2] >> 1);
  iVar12 = iVar11 + iVar12 >> 1;
  iVar1 = iVar10 + iVar5 >> 1;
  param_1[0x1b] = (short)(param_1[0xb] - iVar4 >> 1);
  param_1[0xb] = (short)(param_1[0xb] + iVar4 >> 1);
  iVar4 = iVar5 - iVar10 >> 1;
  param_1[0x1a] = (short)(param_1[10] - iVar9 >> 1);
  param_1[10] = (short)(iVar9 + param_1[10] >> 1);
  param_1[0x13] = (short)(param_1[3] - iVar12 >> 1);
  param_1[3] = (short)(iVar12 + param_1[3] >> 1);
  param_1[0x16] = (short)(param_1[6] - iVar1 >> 1);
  param_1[6] = (short)(iVar1 + param_1[6] >> 1);
  param_1[0x1f] = (short)(param_1[0xf] - iVar4 >> 1);
  param_1[0xf] = (short)(iVar4 + param_1[0xf] >> 1);
  param_1[0x1e] = (short)(param_1[0xe] - iVar3 >> 1);
  param_1[0xe] = (short)(param_1[0xe] + iVar3 >> 1);
  param_1[0x17] = (short)(param_1[7] - iVar8 >> 1);
  param_1[7] = (short)(param_1[7] + iVar8 >> 1);
  return;
}
