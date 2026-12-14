// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0xfffffe00、0x1ff。
// 名称：FUN_00189604
// 地址：0x189604
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00189604(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined2 *local_40;
  undefined2 *local_3c;
  ushort *local_38;
  ushort *local_34;
  int local_30;

  param_4 = param_4 >> 1;
  psVar12 = (short *)(param_3 + (param_5 >> 1) * -4);
  iVar9 = param_2 + 0x10;
  do {
    iVar17 = iVar9 + 0x10;
    sVar8 = psVar12[-2] + psVar12[3] + (*psVar12 + psVar12[1]) * 0x14 +
            (psVar12[-1] + psVar12[2]) * -5;
    *(short *)(iVar9 + -0x10) = sVar8;
    *(short *)(iVar9 + -0xe) =
         psVar12[-1] + psVar12[4] + (psVar12[1] + psVar12[2]) * 0x14 + (*psVar12 + psVar12[3]) * -5;
    *(short *)(iVar9 + -0xc) =
         *psVar12 + psVar12[5] + (psVar12[2] + psVar12[3]) * 0x14 + (psVar12[1] + psVar12[4]) * -5;
    psVar4 = psVar12 + 4;
    psVar5 = psVar12 + 3;
    psVar1 = psVar12 + 2;
    psVar2 = psVar12 + 5;
    psVar3 = psVar12 + 6;
    psVar6 = psVar12 + 1;
    psVar12 = psVar12 + (param_5 >> 1);
    *(short *)(iVar9 + -10) =
         *psVar6 + *psVar3 + (*psVar5 + *psVar4) * 0x14 + (*psVar1 + *psVar2) * -5;
    iVar9 = iVar17;
  } while (param_2 + 0xa0 != iVar17);
  local_3c = (undefined2 *)(param_4 * 6 + param_1);
  local_40 = (undefined2 *)(param_1 + -2);
  local_34 = local_3c + -param_4;
  psVar12 = (short *)(param_2 + -2);
  local_38 = local_34 + -param_4;
  while( true ) {
    local_30 = (int)sVar8;
    iVar9 = (int)psVar12[0x21];
    sVar8 = psVar12[9];
    iVar14 = (int)psVar12[0x19];
    iVar15 = (int)psVar12[0x11];
    iVar16 = (int)psVar12[0x29];
    iVar17 = (int)psVar12[0x31];
    sVar7 = psVar12[0x39];
    uVar10 = (iVar15 + iVar14) * 0x14 + (sVar8 + iVar9) * -5 + psVar12[1] + iVar16 + 0x200 >> 10;
    bVar18 = (uVar10 & 0xfffffe00) != 0;
    if (bVar18) {
      uVar10 = -uVar10;
    }
    if (bVar18) {
      uVar10 = (int)uVar10 >> 0x1f & 0x1ff;
    }
    local_40 = local_40 + 1;
    *local_40 = (short)uVar10;
    uVar10 = sVar8 + iVar17 + (iVar14 + iVar9) * 0x14 + (iVar15 + iVar16) * -5 + 0x200 >> 10;
    bVar18 = (uVar10 & 0xfffffe00) != 0;
    if (bVar18) {
      uVar10 = -uVar10;
    }
    uVar13 = (iVar9 + iVar16) * 0x14 + (iVar14 + iVar17) * -5 + iVar15 + sVar7 + 0x200 >> 10;
    if (bVar18) {
      uVar10 = (int)uVar10 >> 0x1f & 0x1ff;
    }
    bVar18 = (uVar13 & 0xfffffe00) != 0;
    if (bVar18) {
      uVar13 = -uVar13;
    }
    *local_38 = (ushort)uVar10;
    uVar11 = (ushort)uVar13;
    if (bVar18) {
      uVar11 = (ushort)((int)uVar13 >> 0x1f) & 0x1ff;
    }
    *local_34 = uVar11;
    uVar10 = (iVar17 + iVar16) * 0x14 + (iVar9 + sVar7) * -5 + local_30 + iVar14 + 0x200 >> 10;
    if ((uVar10 & 0xfffffe00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f & 0x1ff;
    }
    *local_3c = (short)uVar10;
    if ((undefined2 *)(param_1 + 6) == local_40) break;
    sVar8 = psVar12[0x42];
    psVar12 = psVar12 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 1;
    local_34 = local_34 + 1;
  }
  return;
}
