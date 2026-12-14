// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046618、DAT_00046619，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fca0
// 地址：0x1fca0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001fca0(int param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,int param_9,uint param_10)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short *local_58;
  short *local_54;
  short *local_50;
  short *local_4c;
  short *local_48;

  iVar11 = param_7 + 1 >> 1;
  psVar7 = (short *)*param_2;
  if (0 < iVar11) {
    local_54 = (short *)(*param_4 + -2);
    local_58 = (short *)(param_4[1] + -2);
    param_10 = param_10 & 1;
    bVar3 = (&DAT_00046618)[param_10 * 8];
    bVar1 = (&DAT_00046619)[param_10 * 8];
    psVar14 = (short *)(*param_3 + -2);
    bVar2 = (&DAT_00046619)[(param_10 ^ 1) * 8];
    local_50 = (short *)(param_3[1] + -2);
    bVar4 = (&DAT_00046618)[(param_10 ^ 1) * 8];
    psVar8 = psVar7;
    local_4c = (short *)(param_6 + 2);
    local_48 = (short *)(param_2[1] + 2);
    do {
      psVar9 = psVar8 + 2;
      local_58 = local_58 + 1;
      psVar14 = psVar14 + 1;
      local_50 = local_50 + 1;
      local_54 = local_54 + 1;
      iVar12 = param_1 + ((0x1000 - param_9) * (int)*psVar14 + param_9 * *local_50 >> 0x13) * 4;
      iVar5 = param_1 + ((0x1000 - param_9) * (int)*local_54 + param_9 * *local_58 >> 0x13) * 4;
      iVar10 = (0x1000 - param_8) * (int)*psVar8 + param_8 * local_48[-1] >> 0x13;
      iVar6 = *(int *)(iVar5 + 0xd20) + *(int *)(iVar12 + 0x2520);
      iVar12 = *(int *)(iVar12 + 0x3120);
      iVar13 = *(int *)(iVar5 + 0x1920);
      iVar5 = (0x1000 - param_8) * (int)psVar8[1] + param_8 * *local_48 >> 0x13;
      local_4c[-1] = *(short *)(iVar13 + (iVar10 + (uint)bVar3) * 2) +
                     *(short *)(iVar6 + (iVar10 + (uint)bVar1) * 2) +
                     *(short *)(iVar12 + (iVar10 + (uint)bVar4) * 2);
      *local_4c = *(short *)(iVar13 + (iVar5 + (uint)bVar1) * 2) +
                  *(short *)(iVar6 + (iVar5 + (uint)bVar3) * 2) +
                  *(short *)(iVar12 + (iVar5 + (uint)bVar2) * 2);
      psVar8 = psVar9;
      local_4c = local_4c + 2;
      local_48 = local_48 + 2;
    } while (psVar7 + iVar11 * 2 != psVar9);
  }
  return;
}
