// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046618、DAT_00046619，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f740
// 地址：0x1f740
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001f740(int param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,int param_9,uint param_10)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  short *psVar17;
  short *local_58;
  short *local_54;
  short *local_50;
  short *local_4c;

  iVar1 = param_7 + 1 >> 1;
  psVar10 = (short *)*param_2;
  if (0 < iVar1) {
    psVar17 = (short *)(param_4[1] + -2);
    psVar16 = (short *)(param_3[1] + -2);
    param_10 = param_10 & 1;
    bVar5 = (&DAT_00046618)[param_10 * 8];
    local_54 = (short *)(*param_3 + -2);
    bVar6 = (&DAT_00046618)[(param_10 ^ 1) * 8];
    bVar2 = (&DAT_00046619)[param_10 * 8];
    bVar3 = (&DAT_00046631)[param_10 * 8];
    bVar7 = (&DAT_00046630)[param_10 * 8];
    bVar4 = (&DAT_00046619)[(param_10 ^ 1) * 8];
    local_58 = (short *)(*param_4 + -2);
    psVar11 = psVar10;
    local_50 = (short *)(param_6 + 2);
    local_4c = (short *)(param_2[1] + 2);
    do {
      psVar12 = psVar11 + 2;
      psVar17 = psVar17 + 1;
      local_58 = local_58 + 1;
      psVar16 = psVar16 + 1;
      local_54 = local_54 + 1;
      iVar14 = param_1 + ((0x1000 - param_9) * (int)*local_54 + param_9 * *psVar16 >> 0x13) * 4;
      iVar8 = param_1 + ((0x1000 - param_9) * (int)*local_58 + param_9 * *psVar17 >> 0x13) * 4;
      iVar13 = (0x1000 - param_8) * (int)*psVar11 + param_8 * local_4c[-1] >> 0x13;
      iVar9 = *(int *)(iVar8 + 0xd20) + *(int *)(iVar14 + 0x2520);
      iVar14 = *(int *)(iVar14 + 0x3120);
      iVar15 = *(int *)(iVar8 + 0x1920);
      iVar8 = (0x1000 - param_8) * (int)psVar11[1] + param_8 * *local_4c >> 0x13;
      local_50[-1] = *(short *)(iVar15 + (iVar13 + (uint)bVar5) * 2) +
                     *(short *)(iVar9 + (iVar13 + (uint)bVar7) * 2) +
                     *(short *)(iVar14 + (iVar13 + (uint)bVar6) * 2);
      *local_50 = *(short *)(iVar15 + (iVar8 + (uint)bVar2) * 2) +
                  *(short *)(iVar9 + (iVar8 + (uint)bVar3) * 2) +
                  *(short *)(iVar14 + (iVar8 + (uint)bVar4) * 2);
      psVar11 = psVar12;
      local_50 = local_50 + 2;
      local_4c = local_4c + 2;
    } while (psVar10 + iVar1 * 2 != psVar12);
  }
  return;
}
