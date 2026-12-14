// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3d24，读写参数对象字段。
// 名称：FUN_000e3da4
// 地址：0xe3da4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e3da4(short *param_1)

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
  int iVar10;
  int iVar11;
  int iVar12;

  iVar4 = FUN_000e3d24();
  iVar1 = (int)*(short *)(iVar4 + 0x18) - (int)*(short *)(iVar4 + 0x1c) >> 1;
  iVar7 = (int)*(short *)(iVar4 + 0x10) + (int)*(short *)(iVar4 + 0x14) >> 1;
  iVar5 = (int)*(short *)(iVar4 + 0x12) - (int)*(short *)(iVar4 + 0x16) >> 1;
  iVar2 = (int)*(short *)(iVar4 + 0x10) - (int)*(short *)(iVar4 + 0x14) >> 1;
  iVar8 = (int)*(short *)(iVar4 + 0x1a) - (int)*(short *)(iVar4 + 0x1e) >> 1;
  iVar12 = (int)*(short *)(iVar4 + 0x1c) + (int)*(short *)(iVar4 + 0x18) >> 1;
  iVar3 = iVar2 * -0x5a82 + iVar5 * 0x5a82 >> 0xf;
  iVar9 = iVar7 + iVar12 >> 1;
  iVar6 = (iVar1 + iVar8) * 0x5a82 >> 0xf;
  iVar11 = (int)*(short *)(iVar4 + 0x16) + (int)*(short *)(iVar4 + 0x12) >> 1;
  iVar10 = (int)*(short *)(iVar4 + 0x1e) + (int)*(short *)(iVar4 + 0x1a) >> 1;
  iVar2 = (iVar2 + iVar5) * 0x5a82 >> 0xf;
  iVar1 = (iVar1 - iVar8) * 0x5a82 >> 0xf;
  iVar7 = iVar12 - iVar7 >> 1;
  iVar4 = iVar3 - iVar6 >> 1;
  iVar8 = iVar3 + iVar6 >> 1;
  iVar3 = iVar11 - iVar10 >> 1;
  iVar5 = iVar2 + iVar1 >> 1;
  param_1[8] = (short)(*param_1 - iVar9 >> 1);
  iVar6 = iVar10 + iVar11 >> 1;
  iVar1 = iVar1 - iVar2 >> 1;
  *param_1 = (short)(*param_1 + iVar9 >> 1);
  param_1[0xd] = (short)(param_1[5] - iVar7 >> 1);
  param_1[5] = (short)(iVar7 + param_1[5] >> 1);
  param_1[0xc] = (short)(param_1[4] - iVar3 >> 1);
  param_1[4] = (short)(iVar3 + param_1[4] >> 1);
  param_1[9] = (short)(param_1[1] - iVar6 >> 1);
  param_1[1] = (short)(iVar6 + param_1[1] >> 1);
  param_1[10] = (short)(param_1[2] - iVar5 >> 1);
  param_1[2] = (short)(param_1[2] + iVar5 >> 1);
  param_1[0xf] = (short)(param_1[7] - iVar1 >> 1);
  param_1[7] = (short)(iVar1 + param_1[7] >> 1);
  param_1[0xe] = (short)(param_1[6] - iVar4 >> 1);
  param_1[6] = (short)(param_1[6] + iVar4 >> 1);
  param_1[0xb] = (short)(param_1[3] - iVar8 >> 1);
  param_1[3] = (short)(param_1[3] + iVar8 >> 1);
  return;
}
