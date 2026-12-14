// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046618、DAT_00046619，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f8c8
// 地址：0x1f8c8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001f8c8(int param_1,short *param_2,int *param_3,int *param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,uint param_9)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  short *local_50;
  short *local_4c;

  iVar1 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar1) {
      psVar16 = (short *)(*param_3 + -2);
      param_9 = param_9 & 1;
      bVar5 = (&DAT_00046618)[param_9 * 8];
      psVar18 = (short *)(*param_4 + -2);
      bVar6 = (&DAT_00046618)[(param_9 ^ 1) * 8];
      bVar3 = (&DAT_00046619)[param_9 * 8];
      bVar4 = (&DAT_00046631)[param_9 * 8];
      bVar7 = (&DAT_00046630)[param_9 * 8];
      bVar2 = (&DAT_00046619)[(param_9 ^ 1) * 8];
      psVar17 = param_2;
      local_50 = (short *)(param_6 + 2);
      do {
        psVar18 = psVar18 + 1;
        psVar16 = psVar16 + 1;
        psVar9 = psVar17 + 2;
        iVar13 = param_1 + (*psVar18 + 0x40 >> 7) * 4;
        iVar11 = *psVar17 + 0x40 >> 7;
        iVar14 = param_1 + (*psVar16 + 0x40 >> 7) * 4;
        iVar12 = psVar17[1] + 0x40 >> 7;
        iVar8 = *(int *)(iVar13 + 0x1920);
        iVar15 = *(int *)(iVar14 + 0x3120);
        iVar13 = *(int *)(iVar13 + 0xd20) + *(int *)(iVar14 + 0x2520);
        local_50[-1] = *(short *)(iVar13 + (iVar11 + (uint)bVar7) * 2) +
                       *(short *)(iVar8 + (iVar11 + (uint)bVar5) * 2) +
                       *(short *)(iVar15 + (iVar11 + (uint)bVar6) * 2);
        *local_50 = *(short *)(iVar8 + (iVar12 + (uint)bVar3) * 2) +
                    *(short *)(iVar13 + (iVar12 + (uint)bVar4) * 2) +
                    *(short *)(iVar15 + (iVar12 + (uint)bVar2) * 2);
        psVar17 = psVar9;
        local_50 = local_50 + 2;
      } while (psVar9 != param_2 + iVar1 * 2);
    }
  }
  else if (0 < iVar1) {
    psVar17 = (short *)(param_3[1] + -2);
    psVar16 = (short *)(*param_4 + -2);
    param_9 = param_9 & 1;
    local_50 = (short *)(*param_3 + -2);
    bVar3 = (&DAT_00046619)[param_9 * 8];
    bVar5 = (&DAT_00046618)[param_9 * 8];
    bVar6 = (&DAT_00046630)[param_9 * 8];
    bVar4 = (&DAT_00046631)[param_9 * 8];
    psVar18 = (short *)(param_4[1] + -2);
    bVar7 = (&DAT_00046618)[(param_9 ^ 1) * 8];
    bVar2 = (&DAT_00046619)[(param_9 ^ 1) * 8];
    psVar9 = param_2;
    local_4c = (short *)(param_6 + 2);
    do {
      psVar18 = psVar18 + 1;
      psVar10 = psVar9 + 2;
      psVar16 = psVar16 + 1;
      local_50 = local_50 + 1;
      psVar17 = psVar17 + 1;
      iVar11 = *psVar9 + 0x40 >> 7;
      iVar13 = param_1 + ((int)*psVar16 + (int)*psVar18 + 0x80 >> 8) * 4;
      iVar14 = param_1 + ((int)*local_50 + (int)*psVar17 + 0x80 >> 8) * 4;
      iVar8 = *(int *)(iVar13 + 0x1920);
      iVar15 = *(int *)(iVar14 + 0x3120);
      iVar12 = psVar9[1] + 0x40 >> 7;
      iVar13 = *(int *)(iVar14 + 0x2520) + *(int *)(iVar13 + 0xd20);
      local_4c[-1] = *(short *)(iVar13 + (iVar11 + (uint)bVar6) * 2) +
                     *(short *)(iVar8 + (iVar11 + (uint)bVar5) * 2) +
                     *(short *)(iVar15 + (iVar11 + (uint)bVar7) * 2);
      *local_4c = *(short *)(iVar8 + (iVar12 + (uint)bVar3) * 2) +
                  *(short *)(iVar13 + (iVar12 + (uint)bVar4) * 2) +
                  *(short *)(iVar15 + (iVar12 + (uint)bVar2) * 2);
      psVar9 = psVar10;
      local_4c = local_4c + 2;
    } while (param_2 + iVar1 * 2 != psVar10);
    return;
  }
  return;
}
