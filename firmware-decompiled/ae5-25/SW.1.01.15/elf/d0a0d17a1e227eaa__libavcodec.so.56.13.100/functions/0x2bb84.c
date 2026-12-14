// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、FUN_003e7d00、FUN_0002ba62、av_mallocz、FUN_0002bab0，操作全局量 DAT_003eaabc、DAT_003eab10，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bb84
// 地址：0x2bb84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bb84(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  int iVar17;
  byte *pbVar18;
  int *piVar19;
  int iVar20;
  float *pfVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;

  iVar11 = *param_1;
  iVar2 = *(int *)(iVar11 + 0x48);
  iVar6 = *(int *)(iVar11 + 0x1b4);
  if (*(int *)(iVar11 + 0x1b4) == 0) {
    if (iVar2 == 0) {
      iVar6 = *(int *)(iVar11 + 0x19c) / 2;
    }
    else {
      iVar4 = iVar2;
      iVar6 = iVar2;
      if (iVar2 < 0) {
        iVar6 = iVar2 + 7;
        iVar4 = iVar2 + 0x1f;
      }
      if ((iVar4 >> 5) + 8000 < iVar6 >> 3) {
        iVar4 = (iVar4 >> 5) + 12000;
      }
      else {
        iVar4 = (iVar6 >> 3) + 4000;
      }
      iVar6 = *(int *)(iVar11 + 0x19c) / 2;
      if (iVar4 <= iVar6) {
        iVar6 = iVar4;
      }
    }
  }
  iVar4 = 0;
  fVar31 = 1024.0;
  fVar27 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  iVar6 = FUN_003e7d00(iVar2,*(undefined4 *)(iVar11 + 0x1a0));
  fVar24 = 2.0;
  fVar22 = (float)FUN_0002ba62(fVar27);
  piVar3 = (int *)av_mallocz(0xe20);
  iVar2 = *param_1;
  uVar16 = *(undefined4 *)(iVar2 + 0x19c);
  fVar29 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  param_1[10] = (int)piVar3;
  piVar19 = piVar3 + 7;
  *piVar3 = iVar6;
  iVar6 = FUN_003e7d00(iVar6 << 10,uVar16);
  fVar28 = (float)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = 0x1800 - iVar6;
  piVar3[1] = iVar6;
  uVar5 = uVar7 & 7;
  if (-1 < (int)-uVar7) {
    uVar5 = -(-uVar7 & 7);
  }
  param_1[8] = uVar7 - uVar5;
  piVar3[2] = uVar7 - uVar5;
  piVar3[3] = (int)((fVar27 * 8192.0) / (fVar28 + fVar28));
  piVar3[4] = (int)((fVar27 * 12288.0) / (fVar28 + fVar28));
  fVar27 = (float)FUN_0002bab0(0x45552000);
  iVar6 = param_1[5];
  fVar26 = 2048.0;
  iVar11 = param_1[6];
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar29 == 22.0) << 0x1e;
  uVar5 = uVar7 | (uint)(22.0 <= fVar29) << 0x1d;
  if (!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar7 >> 0x1e,0)) {
    fVar24 = 1.5;
  }
  fVar30 = 3.0;
  while( true ) {
    iVar14 = 0;
    iVar12 = 0;
    iVar17 = *(int *)(iVar6 + iVar4 * 4);
    iVar20 = *(int *)(iVar11 + iVar4 * 4);
    fVar26 = fVar28 / fVar26;
    pfVar21 = (float *)(piVar19 + 1);
    fVar32 = 0.0;
    while (iVar14 < iVar20) {
      pbVar18 = (byte *)(iVar17 + iVar14);
      iVar14 = iVar14 + 1;
      iVar12 = iVar12 + (uint)*pbVar18;
      fVar23 = (float)VectorSignedToFloat(iVar12 + -1,(byte)(uVar5 >> 0x16) & 3);
      fVar23 = (float)FUN_0002ba62(fVar23 * fVar26);
      *pfVar21 = (fVar32 + fVar23) * 0.5;
      pfVar21 = pfVar21 + 7;
      fVar32 = fVar23;
    }
    piVar15 = piVar19;
    for (iVar12 = 0; iVar12 < iVar20 + -1; iVar12 = iVar12 + 1) {
      fVar33 = (float)piVar19[1];
      fVar23 = (float)piVar15[8];
      fVar32 = fVar33 - fVar23;
      dVar25 = pow(10.0,(double)(fVar32 * 3.0));
      piVar15[2] = (int)(float)dVar25;
      dVar25 = pow(10.0,(double)(fVar32 * 1.5));
      piVar15[4] = (int)(float)dVar25;
      dVar25 = pow(10.0,(double)(fVar30 * fVar32));
      piVar15[3] = (int)(float)dVar25;
      dVar25 = pow(10.0,(double)(fVar32 * fVar24));
      piVar15[5] = (int)(float)dVar25;
      fVar32 = (float)VectorSignedToFloat((uint)*(byte *)(iVar17 + iVar12),(byte)(uVar5 >> 0x16) & 3
                                         );
      dVar25 = exp2((double)(((fVar23 - fVar33) *
                             ((((fVar29 * fVar31) / fVar28) * 1.18 * 0.024) / fVar22)) / fVar32));
      fVar32 = 1.0 / (float)(dVar25 - 1.5);
      uVar5 = uVar5 & 0xfffffff;
      if (fVar32 < 0.0031622776) {
        fVar32 = 0.0031622776;
      }
      else {
        uVar7 = uVar5 | (uint)(fVar32 < 0.7943282) << 0x1f | (uint)(fVar32 == 0.7943282) << 0x1e;
        uVar5 = uVar7 | (uint)NAN(fVar32) << 0x1c;
        bVar1 = (byte)(uVar7 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) {
          fVar32 = 0.7943282;
        }
      }
      piVar15[6] = (int)fVar32;
      piVar15 = piVar15 + 7;
    }
    iVar12 = 0;
    pbVar18 = (byte *)(iVar17 + -1);
    for (iVar14 = 0; iVar14 < iVar20; iVar14 = iVar14 + 1) {
      iVar17 = 1;
      fVar24 = (float)VectorSignedToFloat(iVar12,(byte)(uVar5 >> 0x16) & 3);
      fVar24 = (float)FUN_0002bab0(fVar24 * fVar26);
      bVar1 = pbVar18[1];
      while (iVar17 < (int)(uint)bVar1) {
        iVar8 = iVar17 + iVar12;
        iVar17 = iVar17 + 1;
        fVar31 = (float)VectorSignedToFloat(iVar8,(byte)(uVar5 >> 0x16) & 3);
        fVar31 = (float)FUN_0002bab0(fVar31 * fVar26);
        uVar5 = uVar5 & 0xfffffff;
        if (fVar31 < fVar24) {
          fVar24 = fVar31;
        }
      }
      piVar19[iVar14 * 7] = (int)(fVar24 - fVar27);
      pbVar18 = pbVar18 + 1;
      iVar12 = iVar12 + (uint)*pbVar18;
    }
    piVar19 = piVar19 + 0x1c0;
    if (iVar4 != 0) break;
    iVar4 = 1;
    fVar31 = 128.0;
    fVar26 = 256.0;
    fVar30 = 2.0;
    fVar24 = 1.5;
  }
  uVar5 = *(uint *)(iVar2 + 0x1a0);
  if (uVar5 < 0x38223) {
    iVar6 = av_mallocz(uVar5 * 0x247c);
  }
  else {
    iVar6 = 0;
  }
  iVar2 = *param_1;
  iVar11 = *(int *)(iVar2 + 0x1a0);
  puVar13 = (undefined4 *)(iVar6 + 0x2418);
  piVar3[0x387] = iVar6;
  iVar6 = 0;
  do {
    if (iVar11 <= iVar6) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x58) << 0x1e < 0) {
      puVar13[-1] = *(undefined4 *)(&DAT_003eaabc + (*(int *)(iVar2 + 0x50) / 0x76) * 8);
    }
    else {
      iVar4 = FUN_003e7d00(*(undefined4 *)(iVar2 + 0x48),iVar11);
      iVar12 = 1;
      iVar4 = iVar4 / 1000;
      do {
        iVar14 = (&DAT_003eab10)[iVar12 * 2];
        if (iVar4 < iVar14) {
          iVar17 = iVar12 + -1;
          iVar20 = (&DAT_003eab10)[iVar17 * 2];
          goto LAB_0002bf9a;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != 0xd);
      iVar14 = 0xa0;
      iVar12 = 0xc;
      iVar20 = 0xa0;
      iVar17 = 0xc;
LAB_0002bf9a:
      if (iVar4 - iVar20 < iVar14 - iVar4) {
        uVar16 = (&DAT_003eab14)[iVar17 * 2];
      }
      else {
        uVar16 = (&DAT_003eab14)[iVar12 * 2];
      }
      puVar13[-1] = uVar16;
    }
    puVar9 = puVar13;
    do {
      puVar10 = puVar9 + 1;
      *puVar9 = 0x41200000;
      puVar9 = puVar10;
    } while (puVar13 + 0x18 != puVar10);
    iVar6 = iVar6 + 1;
    puVar13 = puVar13 + 0x91f;
  } while( true );
}
