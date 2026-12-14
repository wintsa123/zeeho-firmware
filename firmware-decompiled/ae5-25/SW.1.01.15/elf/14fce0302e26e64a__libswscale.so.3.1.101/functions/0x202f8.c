// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000465f0、DAT_000465f1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000202f8
// 地址：0x202f8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000202f8(int param_1,short *param_2,int *param_3,int *param_4,undefined4 param_5,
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
      psVar12 = (short *)(*param_4 + -2);
      psVar16 = (short *)(*param_3 + -2);
      bVar3 = (&DAT_000465f0)[(param_9 & 3) * 8];
      bVar4 = (&DAT_000465f0)[(~param_9 & 3) * 8];
      bVar1 = (&DAT_000465f1)[(param_9 & 3) * 8];
      bVar2 = (&DAT_000465f1)[(~param_9 & 3) * 8];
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
      psVar16 = (short *)(param_3[1] + -2);
      local_40 = (short *)(param_4[1] + -2);
      psVar12 = (short *)(*param_4 + -2);
      bVar3 = (&DAT_000465f0)[(param_9 & 3) * 8];
      bVar2 = (&DAT_000465f1)[(param_9 & 3) * 8];
      local_38 = (short *)(*param_3 + -2);
      bVar4 = (&DAT_000465f0)[(~param_9 & 3) * 8];
      bVar1 = (&DAT_000465f1)[(~param_9 & 3) * 8];
      psVar6 = param_2;
      local_3c = (short *)(param_6 + 2);
      do {
        psVar12 = psVar12 + 1;
        psVar7 = psVar6 + 2;
        local_40 = local_40 + 1;
        iVar10 = *psVar6 + 0x40 >> 7;
        local_38 = local_38 + 1;
        iVar9 = param_1 + ((int)*psVar12 + (int)*local_40 + 0x80 >> 8) * 4;
        psVar16 = psVar16 + 1;
        iVar15 = *(int *)(iVar9 + 0x1920);
        iVar13 = param_1 + ((int)*local_38 + (int)*psVar16 + 0x80 >> 8) * 4;
        iVar11 = psVar6[1] + 0x40 >> 7;
        iVar14 = *(int *)(iVar13 + 0x3120);
        iVar9 = *(int *)(iVar13 + 0x2520) + *(int *)(iVar9 + 0xd20);
        local_3c[-1] = *(short *)(iVar9 + (iVar10 + (uint)bVar2) * 2) +
                       *(short *)(iVar15 + (iVar10 + (uint)bVar3) * 2) +
                       *(short *)(iVar14 + (iVar10 + (uint)bVar4) * 2);
        *local_3c = *(short *)(iVar14 + (iVar11 + (uint)bVar1) * 2) +
                    *(short *)(iVar15 + (iVar11 + (uint)bVar2) * 2) +
                    *(short *)(iVar9 + (iVar11 + (uint)bVar3) * 2);
        psVar6 = psVar7;
        local_3c = local_3c + 2;
      } while (param_2 + iVar5 * 2 != psVar7);
      return;
    }
  }
  return;
}
