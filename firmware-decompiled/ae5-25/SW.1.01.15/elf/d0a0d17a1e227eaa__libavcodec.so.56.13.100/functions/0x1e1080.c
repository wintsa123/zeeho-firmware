// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a90、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e1080
// 地址：0x1e1080
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e1080(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7)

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
  uint uVar11;
  undefined2 *puVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  ushort *puVar17;
  uint uVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  undefined2 *local_21cc;
  int local_21c8;
  undefined2 auStack_21a8 [64];
  short local_2128 [4226];

  puVar19 = (ushort *)(param_2 - (param_3 & 0xfffffffe));
  iVar7 = (param_5 + -1) * 4;
  if (param_4 < -2) {
    iVar7 = param_7;
    if (param_4 < 1) {
      return;
    }
  }
  else {
    if (param_7 < 1) {
      return;
    }
    iVar10 = (int)(char)(&DAT_00448a90)[(param_5 + -1) * 4];
    iVar5 = (int)(char)(&DAT_00448a92)[iVar7];
    iVar4 = (int)(char)(&DAT_00448a91)[iVar7];
    local_21cc = auStack_21a8;
    local_21c8 = 0;
    iVar6 = (int)(char)(&DAT_00448a93)[iVar7];
    do {
      if (param_7 < 4) {
        iVar7 = 0;
      }
      else {
        uVar11 = (uint)puVar19[1];
        uVar18 = (uint)puVar19[-1];
        uVar13 = (uint)*puVar19;
        iVar7 = 0;
        puVar17 = puVar19;
        puVar12 = local_21cc;
        do {
          iVar21 = uVar13 * iVar4;
          iVar20 = iVar7 + 4;
          iVar14 = uVar13 * iVar10;
          iVar1 = uVar11 * iVar4;
          uVar13 = (uint)puVar17[3];
          iVar2 = iVar10 * uVar18;
          uVar18 = (uint)puVar17[2];
          iVar16 = uVar11 * iVar10;
          iVar7 = iVar7 + 3;
          iVar3 = uVar11 * iVar5;
          uVar11 = (uint)puVar17[4];
          puVar12[1] = (short)((int)(uVar13 * iVar6 + uVar18 * iVar5 + iVar1 + iVar14) >> 2);
          *puVar12 = (short)((int)(uVar18 * iVar6 + iVar3 + iVar2 + iVar21) >> 2);
          puVar12[2] = (short)((int)(iVar6 * uVar11 + uVar13 * iVar5 + uVar18 * iVar4 + iVar16) >> 2
                              );
          puVar17 = puVar17 + 3;
          puVar12 = puVar12 + 3;
        } while (iVar20 < param_7 + -2);
      }
      puVar17 = puVar19 + iVar7;
      puVar12 = local_21cc + iVar7;
      do {
        iVar7 = iVar7 + 1;
        *puVar12 = (short)((int)(iVar6 * (uint)puVar17[2] +
                                iVar5 * (uint)puVar17[1] +
                                iVar4 * (uint)*puVar17 + iVar10 * (uint)puVar17[-1]) >> 2);
        puVar17 = puVar17 + 1;
        puVar12 = puVar12 + 1;
      } while (iVar7 < param_7);
      puVar19 = (ushort *)((int)puVar19 + (param_3 & 0xfffffffe));
      local_21c8 = local_21c8 + 1;
      local_21cc = local_21cc + 0x40;
      iVar7 = param_4;
    } while (local_21c8 != param_4 + 3);
  }
  if (0 < iVar7) {
    iVar7 = (param_6 + -1) * 4;
    psVar22 = local_2128;
    psVar15 = psVar22 + param_7;
    iVar4 = 0;
    do {
      puVar12 = (undefined2 *)(param_1 + -2);
      psVar8 = psVar22;
      do {
        psVar9 = psVar8 + 1;
        puVar12 = puVar12 + 1;
        *puVar12 = (short)((int)psVar8[0x80] * (int)(short)(char)(&DAT_00448a93)[iVar7] +
                           (int)psVar8[0x40] * (int)(short)(char)(&DAT_00448a92)[iVar7] +
                           (int)psVar8[-0x40] * (int)(short)(char)(&DAT_00448a90)[iVar7] +
                           (int)(short)(char)(&DAT_00448a91)[iVar7] * (int)*psVar8 >> 6);
        psVar8 = psVar9;
      } while (psVar15 != psVar9);
      iVar4 = iVar4 + 1;
      psVar22 = psVar22 + 0x40;
      param_1 = param_1 + 0x80;
      psVar15 = psVar15 + 0x40;
    } while (param_4 != iVar4);
  }
  return;
}
