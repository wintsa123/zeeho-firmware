// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0x1920、0xd20。
// 名称：FUN_0001ed24
// 地址：0x1ed24
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001ed24(int param_1,short *param_2,int *param_3,int *param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  int *piVar14;

  iVar5 = param_7 + 1 >> 1;
  if (param_8 < 0x800) {
    if (0 < iVar5) {
      psVar12 = (short *)(*param_3 + -2);
      psVar11 = (short *)(*param_4 + -2);
      iVar6 = 0;
      do {
        psVar11 = psVar11 + 1;
        psVar12 = psVar12 + 1;
        iVar7 = param_1 + (*psVar11 + 0x40 >> 7) * 4;
        iVar4 = param_2[iVar6 * 2] + 0x40 >> 7;
        iVar9 = param_1 + (*psVar12 + 0x40 >> 7) * 4;
        iVar1 = *(int *)(iVar7 + 0x1920);
        iVar8 = *(int *)(iVar7 + 0xd20) + *(int *)(iVar9 + 0x2520);
        iVar9 = *(int *)(iVar9 + 0x3120);
        iVar7 = param_2[iVar6 * 2 + 1] + 0x40 >> 7;
        *(int *)(param_6 + iVar6 * 8) =
             *(int *)(iVar1 + iVar4 * 4) + *(int *)(iVar8 + iVar4 * 4) + *(int *)(iVar9 + iVar4 * 4)
        ;
        *(int *)(param_6 + 4 + iVar6 * 8) =
             *(int *)(iVar1 + iVar7 * 4) + *(int *)(iVar8 + iVar7 * 4) + *(int *)(iVar9 + iVar7 * 4)
        ;
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar5);
    }
  }
  else if (0 < iVar5) {
    psVar11 = (short *)(param_4[1] + -2);
    psVar12 = (short *)(*param_4 + -2);
    psVar10 = (short *)(*param_3 + -2);
    psVar13 = (short *)(param_3[1] + -2);
    psVar2 = param_2;
    piVar14 = (int *)(param_6 + 4);
    do {
      psVar11 = psVar11 + 1;
      psVar12 = psVar12 + 1;
      psVar13 = psVar13 + 1;
      psVar10 = psVar10 + 1;
      psVar3 = psVar2 + 2;
      iVar8 = param_1 + ((int)*psVar12 + (int)*psVar11 + 0x80 >> 8) * 4;
      iVar4 = *psVar2 + 0x40 >> 7;
      iVar6 = param_1 + ((int)*psVar10 + (int)*psVar13 + 0x80 >> 8) * 4;
      iVar9 = *(int *)(iVar8 + 0x1920);
      iVar7 = psVar2[1] + 0x40 >> 7;
      iVar1 = *(int *)(iVar6 + 0x3120);
      iVar6 = *(int *)(iVar6 + 0x2520) + *(int *)(iVar8 + 0xd20);
      piVar14[-1] = *(int *)(iVar1 + iVar4 * 4) +
                    *(int *)(iVar9 + iVar4 * 4) + *(int *)(iVar6 + iVar4 * 4);
      *piVar14 = *(int *)(iVar9 + iVar7 * 4) + *(int *)(iVar6 + iVar7 * 4) +
                 *(int *)(iVar1 + iVar7 * 4);
      psVar2 = psVar3;
      piVar14 = piVar14 + 2;
    } while (param_2 + iVar5 * 2 != psVar3);
    return;
  }
  return;
}
