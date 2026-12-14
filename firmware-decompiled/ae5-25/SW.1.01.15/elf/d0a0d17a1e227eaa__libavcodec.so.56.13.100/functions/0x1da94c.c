// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a91，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001da94c
// 地址：0x1da94c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001da94c(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  uint uVar17;
  ushort *puVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  short *psVar22;
  undefined2 *local_21cc;
  int local_21c8;
  undefined2 auStack_21a8 [64];
  short local_2128 [4226];

  puVar18 = (ushort *)(param_3 - (param_4 & 0xfffffffe));
  iVar6 = (param_6 + -1) * 4;
  if ((-3 < param_5) && (0 < param_8)) {
    iVar10 = (int)(char)(&DAT_00448a90)[(param_6 + -1) * 4];
    iVar4 = (int)(char)(&DAT_00448a91)[iVar6];
    iVar5 = (int)(char)(&DAT_00448a92)[iVar6];
    local_21cc = auStack_21a8;
    local_21c8 = 0;
    iVar6 = (int)(char)(&DAT_00448a93)[iVar6];
    do {
      if (param_8 < 4) {
        iVar7 = 0;
      }
      else {
        uVar12 = (uint)puVar18[1];
        uVar17 = (uint)puVar18[-1];
        uVar13 = (uint)*puVar18;
        iVar7 = 0;
        puVar16 = puVar18;
        puVar21 = local_21cc;
        do {
          iVar20 = uVar13 * iVar4;
          iVar19 = iVar7 + 4;
          iVar14 = uVar13 * iVar10;
          iVar1 = uVar12 * iVar4;
          uVar13 = (uint)puVar16[3];
          iVar2 = iVar10 * uVar17;
          uVar17 = (uint)puVar16[2];
          iVar15 = uVar12 * iVar10;
          iVar7 = iVar7 + 3;
          iVar3 = uVar12 * iVar5;
          uVar12 = (uint)puVar16[4];
          puVar21[1] = (short)((int)(uVar13 * iVar6 + uVar17 * iVar5 + iVar1 + iVar14) >> 1);
          *puVar21 = (short)((int)(uVar17 * iVar6 + iVar3 + iVar2 + iVar20) >> 1);
          puVar21[2] = (short)((int)(iVar6 * uVar12 + uVar13 * iVar5 + uVar17 * iVar4 + iVar15) >> 1
                              );
          puVar16 = puVar16 + 3;
          puVar21 = puVar21 + 3;
        } while (iVar19 < param_8 + -2);
      }
      puVar16 = puVar18 + iVar7;
      puVar21 = local_21cc + iVar7;
      do {
        iVar7 = iVar7 + 1;
        *puVar21 = (short)((int)(iVar6 * (uint)puVar16[2] +
                                iVar5 * (uint)puVar16[1] +
                                iVar4 * (uint)*puVar16 + iVar10 * (uint)puVar16[-1]) >> 1);
        puVar16 = puVar16 + 1;
        puVar21 = puVar21 + 1;
      } while (iVar7 < param_8);
      puVar18 = (ushort *)((int)puVar18 + (param_4 & 0xfffffffe));
      local_21c8 = local_21c8 + 1;
      local_21cc = local_21cc + 0x40;
    } while (param_5 + 3 != local_21c8);
  }
  iVar6 = (param_7 + -1) * 4;
  if ((0 < param_5) && (0 < param_8)) {
    psVar22 = local_2128;
    psVar11 = psVar22 + param_8;
    iVar4 = 0;
    do {
      puVar18 = (ushort *)(param_1 + -2);
      psVar8 = psVar22;
      do {
        while( true ) {
          psVar9 = psVar8 + 1;
          uVar12 = ((int)psVar8[0x80] * (int)(short)(char)(&DAT_00448a93)[iVar6] +
                    (int)psVar8[0x40] * (int)(short)(char)(&DAT_00448a92)[iVar6] +
                    (int)psVar8[-0x40] * (int)(short)(char)(&DAT_00448a90)[iVar6] +
                    (int)(short)(char)(&DAT_00448a91)[iVar6] * (int)*psVar8 >> 6) + 0x10 >> 5;
          psVar8 = psVar9;
          if ((uVar12 & 0xfffffe00) == 0) break;
          puVar18 = puVar18 + 1;
          *puVar18 = (ushort)((int)-uVar12 >> 0x1f) & 0x1ff;
          if (psVar11 == psVar9) goto LAB_001dab58;
        }
        puVar18 = puVar18 + 1;
        *puVar18 = (ushort)uVar12;
      } while (psVar11 != psVar9);
LAB_001dab58:
      iVar4 = iVar4 + 1;
      psVar22 = psVar22 + 0x40;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      psVar11 = psVar11 + 0x40;
    } while (param_5 != iVar4);
  }
  return;
}
