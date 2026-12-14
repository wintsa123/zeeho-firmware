// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046618、DAT_00046619，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fe04
// 地址：0x1fe04
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001fe04(int param_1,short *param_2,int *param_3,int *param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,uint param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  short *local_40;
  short *local_3c;
  short *local_38;

  if (param_8 < 0x800) {
    iVar5 = param_7 + 1 >> 1;
    if (0 < iVar5) {
      psVar16 = (short *)(*param_3 + -2);
      psVar12 = (short *)(*param_4 + -2);
      param_9 = param_9 & 1;
      bVar3 = (&DAT_00046618)[param_9 * 8];
      bVar4 = (&DAT_00046618)[(param_9 ^ 1) * 8];
      bVar1 = (&DAT_00046619)[param_9 * 8];
      bVar2 = (&DAT_00046619)[(param_9 ^ 1) * 8];
      psVar6 = (short *)(param_6 + 2);
      psVar7 = param_2;
      do {
        psVar12 = psVar12 + 1;
        psVar16 = psVar16 + 1;
        psVar8 = psVar7 + 2;
        iVar11 = param_1 + (*psVar12 + 0x40 >> 7) * 4;
        iVar9 = *psVar7 + 0x40 >> 7;
        iVar14 = param_1 + (*psVar16 + 0x40 >> 7) * 4;
        iVar10 = psVar7[1] + 0x40 >> 7;
        iVar13 = *(int *)(iVar11 + 0x1920);
        iVar15 = *(int *)(iVar14 + 0x3120);
        iVar11 = *(int *)(iVar11 + 0xd20) + *(int *)(iVar14 + 0x2520);
        psVar6[-1] = *(short *)(iVar11 + (iVar9 + (uint)bVar1) * 2) +
                     *(short *)(iVar13 + (iVar9 + (uint)bVar3) * 2) +
                     *(short *)(iVar15 + (iVar9 + (uint)bVar4) * 2);
        *psVar6 = *(short *)(iVar13 + (iVar10 + (uint)bVar1) * 2) +
                  *(short *)(iVar11 + (iVar10 + (uint)bVar3) * 2) +
                  *(short *)(iVar15 + (iVar10 + (uint)bVar2) * 2);
        psVar6 = psVar6 + 2;
        psVar7 = psVar8;
      } while (psVar8 != param_2 + iVar5 * 2);
    }
  }
  else {
    iVar5 = param_7 + 1 >> 1;
    if (0 < iVar5) {
      local_40 = (short *)(*param_3 + -2);
      psVar16 = (short *)(*param_4 + -2);
      param_9 = param_9 & 1;
      psVar12 = (short *)(param_4[1] + -2);
      local_38 = (short *)(param_3[1] + -2);
      bVar3 = (&DAT_00046618)[param_9 * 8];
      bVar1 = (&DAT_00046619)[(param_9 ^ 1) * 8];
      bVar4 = (&DAT_00046618)[(param_9 ^ 1) * 8];
      bVar2 = (&DAT_00046619)[param_9 * 8];
      psVar6 = param_2;
      local_3c = (short *)(param_6 + 2);
      do {
        psVar12 = psVar12 + 1;
        psVar7 = psVar6 + 2;
        psVar16 = psVar16 + 1;
        local_40 = local_40 + 1;
        local_38 = local_38 + 1;
        iVar9 = param_1 + ((int)*psVar16 + (int)*psVar12 + 0x80 >> 8) * 4;
        iVar10 = *psVar6 + 0x40 >> 7;
        iVar14 = *(int *)(iVar9 + 0x1920);
        iVar13 = param_1 + ((int)*local_40 + (int)*local_38 + 0x80 >> 8) * 4;
        iVar11 = *(int *)(iVar13 + 0x2520) + *(int *)(iVar9 + 0xd20);
        iVar13 = *(int *)(iVar13 + 0x3120);
        iVar9 = psVar6[1] + 0x40 >> 7;
        local_3c[-1] = *(short *)(iVar11 + (iVar10 + (uint)bVar2) * 2) +
                       *(short *)(iVar14 + (iVar10 + (uint)bVar3) * 2) +
                       *(short *)(iVar13 + (iVar10 + (uint)bVar4) * 2);
        *local_3c = *(short *)(iVar13 + (iVar9 + (uint)bVar1) * 2) +
                    *(short *)(iVar14 + (iVar9 + (uint)bVar2) * 2) +
                    *(short *)(iVar11 + (iVar9 + (uint)bVar3) * 2);
        psVar6 = psVar7;
        local_3c = local_3c + 2;
      } while (param_2 + iVar5 * 2 != psVar7);
      return;
    }
  }
  return;
}
