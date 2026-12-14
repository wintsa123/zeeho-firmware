// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、VectorSignedToFloat、exp、ABS、FUN_003e7f94，操作全局量 DAT_005bd278、DAT_005bd27c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0033d954
// 地址：0x33d954
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0033d954(int *param_1,int param_2,undefined4 param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  double dVar17;

  iVar14 = *param_1;
  iVar10 = param_1[0x32];
  iVar2 = *(int *)(iVar14 + 0x19c) / 1000;
  iVar14 = FUN_003e7d00(*(undefined4 *)(iVar14 + 0x48),*(int *)(iVar14 + 0x1a0) * 1000,
                        *(int *)(iVar14 + 0x19c) * 0x10624dd3);
  uVar11 = (uint)*(ushort *)(iVar10 + 0x60);
  if (uVar11 == 0) {
    iVar1 = FUN_003e7d00(-(iVar2 >> 1),iVar2);
    param_2 = 0;
  }
  else {
    iVar13 = uVar11 * 0x50 + (iVar2 >> 1);
    iVar1 = FUN_003e7d00(iVar13,iVar2);
    iVar13 = FUN_003e7d00(uVar11 * 400 + iVar13,iVar2);
    param_2 = param_2 * (iVar13 - iVar1);
  }
  dVar17 = (double)VectorSignedToFloat((1 << *(sbyte *)(iVar10 + 0x73)) + -1,
                                       (byte)(in_fpscr >> 0x16) & 3);
  fVar16 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = ((float)(25000.0 / dVar17) * 0.5 + fVar16 * (float)(25000.0 / dVar17)) / 25000.0;
  if (fVar16 < -1.0) {
    fVar16 = -3.0517578;
  }
  else if (1.0 < fVar16) {
    fVar16 = 3.0517578;
  }
  else if (fVar16 <= 0.0) {
    dVar17 = exp((double)ABS(fVar16) * 5.303304908059076);
    fVar16 = (float)(((dVar17 - 1.0) * -25000.0) / 200.0) * 0.00012207031;
  }
  else {
    dVar17 = exp((double)ABS(fVar16) * 5.303304908059076);
    fVar16 = (float)(((dVar17 - 1.0) * 25000.0) / 200.0) * 0.00012207031;
  }
  iVar13 = (1 << (uint)*(byte *)(iVar10 + 0x70)) + -1 >> 1;
  if (param_2 < 1) {
    iVar13 = -iVar13;
  }
  iVar13 = FUN_003e7d00(param_2 + iVar13);
  iVar1 = iVar1 + iVar13;
  if (iVar2 == 0x16 && iVar14 == 0x20) {
    iVar2 = (uint)*(ushort *)(iVar10 + 0x74) * (iVar1 + 800);
    if (iVar2 < 1) {
      iVar2 = iVar2 - (uVar11 * 400 >> 1);
    }
    else {
      iVar2 = iVar2 + (uVar11 * 400 >> 1);
    }
  }
  else {
    iVar2 = iVar1 * (uint)*(ushort *)(iVar10 + 0x74);
  }
  iVar2 = FUN_003e7d00(iVar2,uVar11 * 400);
  uVar11 = (uint)*(byte *)(iVar10 + 0x72);
  pfVar6 = param_4 + uVar11;
  if (1 < iVar2) {
    iVar14 = 0;
    pfVar4 = param_5;
    pfVar9 = param_4;
    do {
      iVar14 = iVar14 + 1;
      fVar15 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      *pfVar4 = *pfVar4 + fVar16 * fVar15;
      pfVar4 = pfVar4 + 1;
    } while (iVar14 < iVar2 / 2);
    iVar14 = iVar2 / 2 << 2;
    if (iVar2 < 2) {
      iVar14 = 4;
    }
    param_4 = (float *)((int)param_4 + iVar14);
  }
  iVar14 = uVar11 + (iVar2 >> 1);
  if (uVar11 == 0) {
    iVar14 = -(iVar2 >> 1);
  }
  uVar11 = FUN_003e7d00(iVar14,iVar2);
  uVar12 = 1;
  iVar13 = iVar1 + 200;
  iVar10 = (iVar2 + 1) / 2;
  iVar14 = -(iVar2 / 2);
  if (1 < (int)uVar11) {
    do {
      iVar8 = iVar13 / 400;
      uVar7 = uVar12 / 5;
      if (uVar12 == ((uint)((ulonglong)uVar12 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar7 &&
          iVar13 % 400 == 0) {
        iVar5 = (&DAT_005bd278)[uVar7 * 2];
        uVar3 = FUN_003e7d00((iVar8 + -1) * 2);
        FUN_003e7f94(iVar8 + -1);
        iVar8 = iVar8 - (uint)*(byte *)(iVar5 * (0x1f - LZCOUNT(uVar3 | 1)) +
                                        (&DAT_005bd27c)[uVar7 * 2] + extraout_r1);
      }
      if (iVar14 < iVar10) {
        pfVar4 = param_4 + iVar10 + iVar2 / 2;
        pfVar9 = param_5 + iVar8 + iVar14;
        do {
          fVar15 = *param_4;
          param_4 = param_4 + 1;
          *pfVar9 = *pfVar9 + fVar16 * fVar15;
          pfVar9 = pfVar9 + 1;
        } while (param_4 != pfVar4);
      }
      uVar12 = uVar12 + 1;
      iVar13 = iVar13 + iVar1;
    } while ((int)uVar12 < (int)uVar11);
  }
  if ((int)uVar11 < 1) {
    uVar11 = 1;
  }
  iVar1 = iVar1 * uVar11 + 200;
  uVar12 = uVar11 / 5;
  iVar10 = iVar1 / 400;
  if (uVar11 == ((uint)((ulonglong)uVar11 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar12 &&
      iVar1 % 400 == 0) {
    iVar1 = (&DAT_005bd278)[uVar12 * 2];
    uVar11 = FUN_003e7d00((iVar10 + -1) * 2,iVar1);
    FUN_003e7f94(iVar10 + -1,iVar1);
    iVar10 = iVar10 - (uint)*(byte *)(iVar1 * (0x1f - LZCOUNT(uVar11 | 1)) +
                                      (&DAT_005bd27c)[uVar12 * 2] + extraout_r1_00);
  }
  iVar2 = (iVar2 + 1) / 2;
  if (param_4 < pfVar6 && iVar14 < iVar2) {
    param_5 = param_5 + iVar10 + iVar14;
    do {
      fVar15 = *param_4;
      param_4 = param_4 + 1;
      iVar14 = iVar14 + 1;
      *param_5 = *param_5 + fVar16 * fVar15;
      param_5 = param_5 + 1;
    } while (iVar14 < iVar2 && param_4 < pfVar6);
  }
  return;
}
