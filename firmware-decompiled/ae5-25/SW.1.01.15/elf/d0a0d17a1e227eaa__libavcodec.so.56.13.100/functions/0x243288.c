// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、VectorSignedToFloat、VectorUnsignedToFloat、log2、powf，操作全局量 LAB_0024345a、LAB_0024342e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00243288
// 地址：0x243288
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00243288(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  double dVar21;

  iVar8 = *param_1;
  iVar9 = param_1[0x32];
  iVar11 = *(int *)(iVar8 + 0x1a0);
  iVar5 = *(int *)(iVar8 + 0x19c) / 1000;
  iVar8 = FUN_003e7d00(*(undefined4 *)(iVar8 + 0x48),iVar11 * 1000,
                       *(int *)(iVar8 + 0x19c) * 0x10624dd3);
  uVar6 = (uint)*(ushort *)(iVar9 + 0x60);
  fVar15 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar11 == 1) {
    dVar20 = log2((double)(fVar14 / fVar15) * 0.2);
    fVar19 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)dVar20;
    fVar15 = (float)VectorSignedToFloat((1 << *(sbyte *)(iVar9 + 0x70)) + -1,
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar14 = powf(2.0,(((fVar14 + 2.5849626) - fVar14) * fVar19) / fVar15 + fVar14);
  }
  else {
    fVar14 = (fVar14 / fVar15) * 0.2 * 400.0;
    dVar21 = (double)VectorSignedToFloat((int)(longlong)(fVar14 * 6.0 + 0.5),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar20 = (double)VectorSignedToFloat((int)(longlong)(fVar14 + 0.5),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar15 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat((1 << *(sbyte *)(iVar9 + 0x70)) + -1,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar20 = (double)VectorSignedToFloat((int)(longlong)
                                              (((((float)(dVar21 / 400.0) - (float)(dVar20 / 400.0))
                                                * fVar15) / fVar14 + (float)(dVar20 / 400.0)) *
                                               400.0 + 0.5),(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)(dVar20 / 400.0);
  }
  switch(iVar5) {
  case 8:
    fVar15 = 2.0;
    break;
  default:
    fVar19 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = (uint)*(byte *)(iVar9 + 0x72);
    fVar15 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
    iVar16 = (int)((4.0 / (fVar19 / fVar14)) * fVar15);
    if (iVar5 != 0x16 || iVar8 != 0x20) goto LAB_0024345a;
LAB_0024342e:
    dVar20 = (double)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
    iVar16 = (int)(longlong)((2.0 / (double)fVar14 + 1.0) * dVar20 + 0.5);
    goto LAB_0024345a;
  case 0xb:
  case 0x10:
    fVar15 = 3.0;
    break;
  case 0x16:
    if (iVar8 == 0x20) {
      fVar19 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      uVar10 = (uint)*(byte *)(iVar9 + 0x72);
      fVar15 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      iVar16 = (int)((2.0 / (fVar19 / fVar14)) * fVar15);
      goto LAB_0024342e;
    }
    fVar15 = 4.0;
    break;
  case 0x2c:
    fVar15 = 8.0;
  }
  uVar10 = (uint)*(byte *)(iVar9 + 0x72);
  fVar13 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = (float)VectorSignedToFloat((uint)*(byte *)(iVar9 + 0x72),(byte)(in_fpscr >> 0x16) & 3);
  iVar16 = (int)((fVar15 / (fVar13 / fVar14)) * fVar19);
LAB_0024345a:
  bVar12 = iVar11 != 2;
  fVar15 = 25000.0;
  if (bVar12) {
    fVar15 = 20000.0;
  }
  fVar19 = 3.0517578;
  fVar17 = (float)VectorSignedToFloat((1 << (uint)*(byte *)(iVar9 + 0x73)) + -1,
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar13 = -3.0517578;
  fVar18 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (bVar12) {
    fVar13 = -2.4414062;
    fVar19 = 2.4414062;
  }
  fVar15 = ((fVar15 / fVar17) * 0.5 + fVar18 * (fVar15 / fVar17)) / fVar15;
  dVar21 = 20000.0;
  dVar20 = -20000.0;
  if (!bVar12) {
    dVar21 = 25000.0;
    dVar20 = -25000.0;
  }
  in_fpscr = in_fpscr & 0xfffffff;
  uVar6 = in_fpscr;
  if (-1.0 <= fVar15) {
    uVar1 = in_fpscr | (uint)(fVar15 < 1.0) << 0x1f | (uint)(fVar15 == 1.0) << 0x1e;
    uVar6 = uVar1 | (uint)NAN(fVar15) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
      uVar1 = in_fpscr | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
      uVar6 = uVar1 | (uint)NAN(fVar15) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
        dVar21 = exp((double)ABS(fVar15) * 5.303304908059076);
        fVar13 = (float)(((dVar21 - 1.0) * dVar20) / 200.0) * 0.00012207031;
      }
      else {
        dVar20 = exp((double)ABS(fVar15) * 5.303304908059076);
        fVar13 = (float)(((dVar20 - 1.0) * dVar21) / 200.0) * 0.00012207031;
      }
    }
    else {
      fVar13 = fVar19;
    }
  }
  pfVar7 = param_4 + uVar10;
  if (1 < iVar16) {
    iVar5 = 0;
    pfVar3 = param_4;
    pfVar4 = param_5;
    do {
      iVar5 = iVar5 + 1;
      fVar15 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      *pfVar4 = *pfVar4 + fVar13 * fVar15;
      pfVar4 = pfVar4 + 1;
    } while (iVar5 < iVar16 / 2);
    iVar5 = iVar16 / 2 << 2;
    if (iVar16 < 2) {
      iVar5 = 4;
    }
    param_4 = (float *)((int)param_4 + iVar5);
  }
  iVar5 = uVar10 + (iVar16 >> 1);
  if (uVar10 == 0) {
    iVar5 = -(iVar16 >> 1);
  }
  iVar8 = FUN_003e7d00(iVar5,iVar16);
  iVar9 = 1;
  iVar11 = (iVar16 + 1) / 2;
  iVar5 = -(iVar16 / 2);
  if (1 < iVar8) {
    do {
      fVar15 = (float)VectorSignedToFloat(iVar9,(byte)(uVar6 >> 0x16) & 3);
      if (iVar5 < iVar11) {
        pfVar4 = param_4 + iVar16 / 2 + iVar11;
        pfVar3 = param_5 + (int)(longlong)(fVar15 * fVar14 + 0.5) + iVar5;
        do {
          fVar15 = *param_4;
          param_4 = param_4 + 1;
          *pfVar3 = *pfVar3 + fVar13 * fVar15;
          pfVar3 = pfVar3 + 1;
        } while (param_4 != pfVar4);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
  }
  if (iVar8 < 1) {
    iVar8 = 1;
  }
  iVar9 = (iVar16 + 1) / 2;
  fVar15 = (float)VectorSignedToFloat(iVar8,(byte)(uVar6 >> 0x16) & 3);
  if (iVar5 < iVar9 && param_4 < pfVar7) {
    param_5 = param_5 + (int)(longlong)(fVar15 * fVar14 + 0.5) + iVar5;
    do {
      fVar14 = *param_4;
      param_4 = param_4 + 1;
      iVar5 = iVar5 + 1;
      *param_5 = *param_5 + fVar13 * fVar14;
      param_5 = param_5 + 1;
    } while (param_4 < pfVar7 && iVar5 < iVar9);
  }
  return;
}
