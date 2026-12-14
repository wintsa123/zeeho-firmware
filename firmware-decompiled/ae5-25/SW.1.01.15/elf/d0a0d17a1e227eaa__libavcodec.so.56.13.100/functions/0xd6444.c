// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xb500、0x1d9、0xffffff00。
// 名称：FUN_000d6444
// 地址：0xd6444
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000d6444(undefined1 *param_1,int param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short *psVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  short *psVar32;
  short sVar33;
  int iVar34;
  bool bVar35;
  short local_a8 [8];
  short local_98 [8];
  short local_88 [8];
  short local_78 [8];
  short local_68 [8];
  short local_58 [8];
  short local_48 [8];
  short local_38 [8];
  short asStack_28 [2];

  psVar17 = param_3 + 7;
  psVar32 = local_a8;
  sVar33 = *param_3 + 4;
  *param_3 = sVar33;
  psVar14 = psVar32;
  while( true ) {
    sVar1 = param_3[8];
    sVar2 = param_3[0x10];
    sVar3 = param_3[0x18];
    sVar4 = param_3[0x20];
    sVar5 = param_3[0x28];
    sVar6 = param_3[0x30];
    iVar21 = (int)sVar5 + (int)sVar3;
    iVar31 = (int)sVar5 - (int)sVar3;
    sVar7 = param_3[0x38];
    iVar26 = (int)sVar1 + (int)sVar7;
    iVar18 = (int)sVar1 - (int)sVar7;
    sVar10 = (short)((uint)(((int)sVar2 - (int)sVar6) * 0xb500) >> 0x10);
    sVar13 = sVar2 + sVar6 + sVar33 + sVar4 + sVar10;
    sVar8 = (short)(iVar18 * 0x1d9 + iVar31 * -0xc4 >> 9);
    sVar9 = sVar10 + (sVar33 - sVar4);
    sVar11 = (sVar33 - sVar4) - sVar10;
    sVar12 = (short)iVar26 + sVar8 + (short)iVar21;
    sVar10 = ((sVar33 + sVar4) - (sVar2 + sVar6)) - sVar10;
    if (sVar7 == 0 &&
        (sVar6 == 0 && (sVar5 == 0 && (sVar4 == 0 && (sVar3 == 0 && (sVar1 == 0 && sVar2 == 0))))))
    {
      psVar14[0x38] = sVar33;
      psVar14[0x30] = sVar33;
      psVar14[0x28] = sVar33;
      psVar14[0x20] = sVar33;
      psVar14[0x18] = sVar33;
      psVar14[0x10] = sVar33;
      psVar14[8] = sVar33;
      *psVar14 = sVar33;
    }
    else {
      sVar33 = (short)((uint)((iVar26 - iVar21) * 0xb5) >> 8);
      sVar8 = sVar8 + sVar33;
      sVar1 = (short)(iVar31 * 0x1d9 + iVar18 * 0xc4 >> 9);
      sVar33 = sVar33 + sVar1;
      psVar14[0x30] = sVar9 - sVar8;
      psVar14[8] = sVar8 + sVar9;
      psVar14[0x18] = sVar1 + sVar10;
      psVar14[0x10] = sVar33 + sVar11;
      psVar14[0x28] = sVar11 - sVar33;
      psVar14[0x20] = sVar10 - sVar1;
      *psVar14 = sVar12 + sVar13;
      psVar14[0x38] = sVar13 - sVar12;
    }
    if (psVar17 == param_3) break;
    psVar14 = psVar14 + 1;
    param_3 = param_3 + 1;
    sVar33 = *param_3;
  }
  do {
    while( true ) {
      iVar23 = (int)psVar32[5] - (int)psVar32[3];
      iVar31 = (int)psVar32[5] + (int)psVar32[3];
      iVar34 = (int)psVar32[1] - (int)psVar32[7];
      iVar21 = (int)psVar32[1] + (int)psVar32[7];
      iVar30 = (int)psVar32[6] + (int)psVar32[2];
      iVar19 = iVar34 * 0x1d9 + iVar23 * -0xc4 >> 9;
      iVar24 = (int)*psVar32 + (int)psVar32[4];
      iVar18 = ((int)psVar32[2] - (int)psVar32[6]) * 0xb5 >> 8;
      iVar22 = iVar21 + iVar19 + iVar31;
      iVar26 = iVar30 + iVar24 + iVar18;
      iVar27 = (iVar21 - iVar31) * 0xb5 >> 8;
      iVar31 = (int)*psVar32 - (int)psVar32[4];
      iVar19 = iVar19 + iVar27;
      iVar21 = iVar23 * 0x1d9 + iVar34 * 0xc4 >> 9;
      uVar28 = iVar26 + iVar22 >> 4;
      iVar27 = iVar27 + iVar21;
      bVar35 = (uVar28 & 0xffffff00) != 0;
      iVar23 = iVar18 + iVar31;
      if (bVar35) {
        uVar28 = -uVar28;
      }
      iVar31 = iVar31 - iVar18;
      if (bVar35) {
        uVar28 = (int)uVar28 >> 0x1f;
      }
      iVar18 = (iVar24 - iVar30) - iVar18;
      *param_1 = (char)uVar28;
      uVar28 = iVar21 + iVar18 >> 4;
      uVar25 = iVar18 - iVar21 >> 4;
      uVar29 = iVar23 + iVar19 >> 4;
      uVar15 = iVar26 - iVar22 >> 4;
      uVar20 = iVar23 - iVar19 >> 4;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[1] = (char)uVar29;
      uVar29 = iVar31 + iVar27 >> 4;
      uVar16 = iVar31 - iVar27 >> 4;
      if ((uVar29 & 0xffffff00) != 0) {
        uVar29 = (int)-uVar29 >> 0x1f;
      }
      param_1[2] = (char)uVar29;
      if ((uVar28 & 0xffffff00) != 0) {
        uVar28 = (int)-uVar28 >> 0x1f;
      }
      bVar35 = (uVar25 & 0xffffff00) != 0;
      if (bVar35) {
        uVar25 = -uVar25;
      }
      param_1[3] = (char)uVar28;
      if (bVar35) {
        uVar25 = (int)uVar25 >> 0x1f;
      }
      param_1[4] = (char)uVar25;
      if ((uVar16 & 0xffffff00) != 0) {
        uVar16 = (int)-uVar16 >> 0x1f;
      }
      param_1[5] = (char)uVar16;
      if ((uVar20 & 0xffffff00) != 0) {
        uVar20 = (int)-uVar20 >> 0x1f;
      }
      param_1[6] = (char)uVar20;
      if ((uVar15 & 0xffffff00) != 0) break;
      psVar32 = psVar32 + 8;
      param_1[7] = (char)uVar15;
      param_1 = param_1 + param_2;
      if (asStack_28 == psVar32) {
        return;
      }
    }
    psVar32 = psVar32 + 8;
    param_1[7] = (char)((int)-uVar15 >> 0x1f);
    param_1 = param_1 + param_2;
  } while (psVar32 != asStack_28);
  return;
}
