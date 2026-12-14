// 功能：实现 MPEG2_Fast_IDCT：处理相关业务逻辑；操作全局量 LAB_00013fa0、DAT_00028174，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MPEG2_Fast_IDCT
// 地址：0x13e34
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Fast_IDCT(undefined4 param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;

  psVar7 = param_2;
  do {
    while( true ) {
      sVar1 = psVar7[6];
      sVar2 = psVar7[2];
      sVar3 = psVar7[1];
      sVar4 = psVar7[7];
      iVar16 = ((int)sVar1 + (int)sVar2) * 0x454;
      sVar5 = psVar7[5];
      iVar14 = ((int)sVar3 + (int)sVar4) * 0x235;
      iVar13 = sVar3 * 0x8e4 + iVar14;
      iVar14 = iVar14 + sVar4 * -0xd4e;
      iVar17 = psVar7[4] * 0x800;
      iVar12 = sVar2 * 0x620 + iVar16;
      sVar6 = psVar7[3];
      iVar16 = iVar16 + sVar1 * -0xec8;
      iVar18 = ((int)sVar5 + (int)sVar6) * 0x968;
      if (((sVar5 != 0 || (sVar4 != 0 || (sVar3 != 0 || (sVar1 != 0 || sVar2 != 0)))) || sVar6 != 0)
          || iVar17 != 0) break;
      psVar8 = psVar7 + 8;
      sVar1 = (short)((int)*psVar7 << 3);
      psVar7[7] = sVar1;
      psVar7[6] = sVar1;
      psVar7[5] = sVar1;
      psVar7[4] = sVar1;
      psVar7[3] = sVar1;
      psVar7[2] = sVar1;
      psVar7[1] = sVar1;
      *psVar7 = sVar1;
      psVar7 = psVar8;
      if (param_2 + 0x40 == psVar8) goto LAB_00013fa0;
    }
    iVar10 = sVar5 * -799 + iVar18;
    iVar18 = sVar6 * -0xfb1 + iVar18;
    iVar9 = iVar14 - iVar18;
    iVar19 = iVar13 - iVar10;
    iVar13 = iVar13 + iVar10;
    iVar10 = *psVar7 * 0x800 + 0x80;
    iVar15 = iVar10 + psVar7[4] * -0x800;
    iVar17 = iVar17 + iVar10;
    iVar18 = iVar18 + iVar14;
    iVar11 = iVar15 + iVar16;
    iVar10 = (iVar19 + iVar9) * 0xb5 + 0x80 >> 8;
    iVar15 = iVar15 - iVar16;
    iVar16 = iVar17 + iVar12;
    iVar14 = (iVar19 - iVar9) * 0xb5 + 0x80 >> 8;
    iVar17 = iVar17 - iVar12;
    psVar7[6] = (short)((uint)(iVar11 - iVar10) >> 8);
    psVar7[1] = (short)((uint)(iVar11 + iVar10) >> 8);
    psVar7[2] = (short)((uint)(iVar15 + iVar14) >> 8);
    psVar7[5] = (short)((uint)(iVar15 - iVar14) >> 8);
    *psVar7 = (short)((uint)(iVar13 + iVar16) >> 8);
    psVar7[7] = (short)((uint)(iVar16 - iVar13) >> 8);
    psVar7[3] = (short)((uint)(iVar18 + iVar17) >> 8);
    psVar8 = psVar7 + 8;
    psVar7[4] = (short)((uint)(iVar17 - iVar18) >> 8);
    psVar7 = psVar8;
  } while (param_2 + 0x40 != psVar8);
LAB_00013fa0:
  iVar18 = DAT_00028174;
  psVar7 = param_2;
  do {
    while( true ) {
      sVar1 = psVar7[0x30];
      sVar2 = psVar7[0x10];
      sVar3 = psVar7[8];
      sVar4 = psVar7[0x38];
      sVar5 = psVar7[0x28];
      sVar6 = psVar7[0x18];
      iVar17 = psVar7[0x20] * 0x100;
      if ((sVar6 == 0 && ((((sVar1 == 0 && sVar2 == 0) && sVar3 == 0) && sVar4 == 0) && sVar5 == 0))
          && iVar17 == 0) break;
      iVar14 = ((int)sVar3 + (int)sVar4) * 0x235 + 4;
      psVar8 = psVar7 + 1;
      iVar12 = ((int)sVar5 + (int)sVar6) * 0x968 + 4;
      iVar13 = ((int)sVar1 + (int)sVar2) * 0x454 + 4;
      iVar16 = sVar3 * 0x8e4 + iVar14 >> 3;
      iVar15 = sVar4 * -0xd4e + iVar14 >> 3;
      iVar14 = sVar5 * -799 + iVar12 >> 3;
      iVar20 = iVar16 - iVar14;
      iVar12 = sVar6 * -0xfb1 + iVar12 >> 3;
      iVar14 = iVar14 + iVar16;
      iVar9 = iVar15 - iVar12;
      iVar15 = iVar15 + iVar12;
      iVar16 = *psVar7 * 0x100 + 0x2000;
      iVar17 = iVar17 + iVar16;
      iVar11 = sVar2 * 0x620 + iVar13 >> 3;
      iVar16 = iVar16 + psVar7[0x20] * -0x100;
      iVar19 = iVar17 + iVar11;
      iVar13 = sVar1 * -0xec8 + iVar13 >> 3;
      iVar10 = iVar16 + iVar13;
      iVar12 = (iVar20 + iVar9) * 0xb5 + 0x80 >> 8;
      iVar16 = iVar16 - iVar13;
      iVar17 = iVar17 - iVar11;
      iVar13 = (iVar20 - iVar9) * 0xb5 + 0x80 >> 8;
      *psVar7 = *(short *)(iVar18 + (iVar14 + iVar19 >> 0xe) * 2);
      psVar7[8] = *(short *)(iVar18 + (iVar10 + iVar12 >> 0xe) * 2);
      psVar7[0x10] = *(short *)(iVar18 + (iVar16 + iVar13 >> 0xe) * 2);
      psVar7[0x18] = *(short *)(iVar18 + (iVar15 + iVar17 >> 0xe) * 2);
      psVar7[0x20] = *(short *)(iVar18 + (iVar17 - iVar15 >> 0xe) * 2);
      psVar7[0x28] = *(short *)(iVar18 + (iVar16 - iVar13 >> 0xe) * 2);
      psVar7[0x30] = *(short *)(iVar18 + (iVar10 - iVar12 >> 0xe) * 2);
      psVar7[0x38] = *(short *)(iVar18 + (iVar19 - iVar14 >> 0xe) * 2);
      psVar7 = psVar8;
      if (psVar8 == param_2 + 8) {
        return;
      }
    }
    psVar8 = psVar7 + 1;
    sVar1 = *(short *)(iVar18 + (*psVar7 + 0x20 >> 6) * 2);
    psVar7[0x38] = sVar1;
    psVar7[0x30] = sVar1;
    psVar7[0x28] = sVar1;
    psVar7[0x20] = sVar1;
    psVar7[0x18] = sVar1;
    psVar7[0x10] = sVar1;
    psVar7[8] = sVar1;
    *psVar7 = sVar1;
    psVar7 = psVar8;
  } while (psVar8 != param_2 + 8);
  return;
}
