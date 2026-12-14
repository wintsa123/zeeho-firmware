// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0037d616，根据条件分支处理，包含循环遍历。
// 名称：FUN_0037d298
// 地址：0x37d298
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0037d298(byte *param_1,int param_2,void *param_3)

{
  short *psVar1;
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
  short sVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  short *psVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  bool bVar35;

  psVar29 = (short *)((int)param_3 + -2);
  do {
    psVar1 = psVar29 + 1;
    sVar9 = *psVar1;
    sVar2 = psVar29[9];
    sVar3 = psVar29[0x19];
    sVar4 = psVar29[0x11];
    sVar5 = psVar29[0x21];
    sVar6 = psVar29[0x29];
    sVar7 = psVar29[0x31];
    sVar8 = psVar29[0x39];
    iVar24 = (sVar6 * 0x8e3a >> 0x10) + (sVar3 * 0xd4db >> 0x10);
    iVar25 = (sVar6 * 0xd4db >> 0x10) - (sVar3 * 0x8e3a >> 0x10);
    sVar14 = (short)((uint)(sVar4 * 0x61f8) >> 0x10) - (short)((uint)(sVar7 * 0xec83) >> 0x10);
    iVar32 = (sVar8 * 0x31f1 >> 0x10) + (sVar2 * 0xfb15 >> 0x10);
    sVar10 = (short)iVar32 + (short)iVar24;
    iVar19 = (sVar2 * 0x31f1 >> 0x10) - (sVar8 * 0xfb15 >> 0x10);
    sVar11 = (short)iVar19 + (short)iVar25;
    sVar13 = (short)((uint)((iVar19 - iVar25) * 0xb505) >> 0x10);
    sVar12 = sVar13 + sVar14;
    sVar13 = sVar13 - sVar14;
    if (sVar8 != 0 ||
        (((((sVar4 != 0 || (sVar9 != 0 || sVar2 != 0)) || sVar3 != 0) || sVar5 != 0) || sVar6 != 0)
        || sVar7 != 0)) {
      sVar7 = (short)((uint)(sVar7 * 0x61f8) >> 0x10) + (short)((uint)(sVar4 * 0xec83) >> 0x10);
      sVar2 = (short)((uint)((iVar32 - iVar24) * 0xb505) >> 0x10);
      sVar6 = (short)((uint)(((int)sVar9 - (int)sVar5) * 0xb505) >> 0x10);
      sVar4 = sVar2 + sVar6;
      sVar6 = sVar6 - sVar2;
      sVar3 = (short)((uint)(((int)sVar9 + (int)sVar5) * 0xb505) >> 0x10);
      sVar2 = sVar3 + sVar7;
      sVar3 = sVar3 - sVar7;
      psVar29[0x39] = sVar2 - sVar10;
      *psVar1 = sVar10 + sVar2;
      psVar29[0x19] = sVar11 + sVar3;
      psVar29[0x21] = sVar3 - sVar11;
      psVar29[9] = sVar12 + sVar4;
      psVar29[0x11] = sVar4 - sVar12;
      psVar29[0x29] = sVar13 + sVar6;
      psVar29[0x31] = sVar6 - sVar13;
    }
    psVar29 = psVar1;
  } while ((short *)((int)param_3 + 0xe) != psVar1);
  iVar20 = param_2 * 6;
  iVar32 = param_2 * 2;
  iVar19 = param_2 * 3;
  iVar21 = param_2 * 4;
  iVar24 = param_2 * 5;
  iVar25 = param_2 * 7;
  iVar22 = (int)param_3 + 0x10;
  do {
    while( true ) {
      sVar2 = *(short *)(iVar22 + -0xe);
      sVar3 = *(short *)(iVar22 + -0xc);
      sVar4 = *(short *)(iVar22 + -10);
      sVar5 = *(short *)(iVar22 + -8);
      sVar6 = *(short *)(iVar22 + -6);
      sVar7 = *(short *)(iVar22 + -4);
      sVar8 = *(short *)(iVar22 + -2);
      if (((sVar6 == 0 && ((sVar4 == 0 && (sVar2 == 0 && sVar3 == 0)) && sVar5 == 0)) && sVar7 == 0)
          && sVar8 == 0) break;
      iVar30 = (sVar6 * 0x8e3a >> 0x10) + (sVar4 * 0xd4db >> 0x10);
      iVar26 = (sVar8 * 0x31f1 >> 0x10) + (sVar2 * 0xfb15 >> 0x10);
      iVar34 = (sVar6 * 0xd4db >> 0x10) - (sVar4 * 0x8e3a >> 0x10);
      iVar16 = (sVar2 * 0x31f1 >> 0x10) - (sVar8 * 0xfb15 >> 0x10);
      iVar27 = iVar26 + iVar30;
      iVar17 = iVar16 + iVar34;
      iVar28 = (sVar7 * 0x61f8 >> 0x10) + (sVar3 * 0xec83 >> 0x10);
      iVar23 = (((int)*(short *)(iVar22 + -0x10) - (int)sVar5) * 0xb505 >> 0x10) + 8;
      iVar18 = (((int)*(short *)(iVar22 + -0x10) + (int)sVar5) * 0xb505 >> 0x10) + 8;
      iVar26 = (iVar26 - iVar30) * 0xb505 >> 0x10;
      iVar31 = iVar18 + iVar28;
      iVar33 = (sVar3 * 0x61f8 >> 0x10) - (sVar7 * 0xec83 >> 0x10);
      iVar30 = (iVar16 - iVar34) * 0xb505 >> 0x10;
      iVar18 = iVar18 - iVar28;
      uVar15 = (uint)*param_1 + (iVar27 + iVar31 >> 4);
      iVar28 = iVar26 + iVar23;
      iVar23 = iVar23 - iVar26;
      iVar16 = iVar30 - iVar33;
      iVar30 = iVar30 + iVar33;
      bVar35 = (uVar15 & 0xffffff00) != 0;
      if (bVar35) {
        uVar15 = -uVar15;
      }
      if (bVar35) {
        uVar15 = (int)uVar15 >> 0x1f;
      }
      *param_1 = (byte)uVar15;
      uVar15 = (uint)param_1[iVar25] + (iVar31 - iVar27 >> 4);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      param_1[iVar25] = (byte)uVar15;
      uVar15 = (uint)param_1[param_2] + (iVar28 + iVar30 >> 4);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      param_1[param_2] = (byte)uVar15;
      uVar15 = (uint)param_1[iVar32] + (iVar28 - iVar30 >> 4);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      param_1[iVar32] = (byte)uVar15;
      uVar15 = (uint)param_1[iVar19] + (iVar17 + iVar18 >> 4);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      param_1[iVar19] = (byte)uVar15;
      uVar15 = (uint)param_1[iVar21] + (iVar18 - iVar17 >> 4);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      param_1[iVar21] = (byte)uVar15;
      uVar15 = (uint)param_1[iVar24] + (iVar16 + iVar23 >> 4);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      param_1[iVar24] = (byte)uVar15;
      uVar15 = (uint)param_1[iVar20] + (iVar23 - iVar16 >> 4);
      if ((uVar15 & 0xffffff00) != 0) {
        uVar15 = (int)-uVar15 >> 0x1f;
      }
      param_1[iVar20] = (byte)uVar15;
LAB_0037d616:
      iVar22 = iVar22 + 0x10;
      param_1 = param_1 + 1;
      if (iVar22 == (int)param_3 + 0x90) goto <EXTERNAL>_memset;
    }
    psVar29 = (short *)(iVar22 + -0x10);
    if (*psVar29 == 0) goto LAB_0037d616;
    iVar22 = iVar22 + 0x10;
    iVar18 = *psVar29 * 0xb505 + 0x80000 >> 0x14;
    uVar15 = (uint)*param_1 + iVar18;
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    *param_1 = (byte)uVar15;
    uVar15 = (uint)param_1[param_2] + iVar18;
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    param_1[param_2] = (byte)uVar15;
    uVar15 = (uint)param_1[iVar32] + iVar18;
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    param_1[iVar32] = (byte)uVar15;
    uVar15 = (uint)param_1[iVar19] + iVar18;
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    param_1[iVar19] = (byte)uVar15;
    uVar15 = (uint)param_1[iVar21] + iVar18;
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    param_1[iVar21] = (byte)uVar15;
    uVar15 = (uint)param_1[iVar24] + iVar18;
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    param_1[iVar24] = (byte)uVar15;
    uVar15 = (uint)param_1[iVar20] + iVar18;
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    param_1[iVar20] = (byte)uVar15;
    uVar15 = iVar18 + (uint)param_1[iVar25];
    if ((uVar15 & 0xffffff00) != 0) {
      uVar15 = (int)-uVar15 >> 0x1f;
    }
    param_1[iVar25] = (byte)uVar15;
    param_1 = param_1 + 1;
  } while (iVar22 != (int)param_3 + 0x90);
<EXTERNAL>_memset:
  memset(param_3,0,0x80);
  return;
}
