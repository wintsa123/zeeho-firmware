// 功能：功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。
// 名称：WebRtcNs_FeatureParameterExtraction
// 地址：0x87e08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcNs_FeatureParameterExtraction(NSinst_t_*, int) */

void WebRtcNs_FeatureParameterExtraction(NSinst_t_ *param_1,int param_2)

{
  byte bVar1;
  NSinst_t_ *__s;
  int iVar2;
  int iVar3;
  NSinst_t_ *pNVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  uint in_fpscr;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;

  if (param_2 == 0) {
    fVar15 = *(float *)(param_1 + 0x2a30);
    if ((fVar15 < *(float *)(param_1 + 0x2e5c) * 1000.0) && (0.0 <= fVar15)) {
      iVar17 = (int)(fVar15 / *(float *)(param_1 + 0x2e5c));
      *(int *)(param_1 + iVar17 * 4 + 0x2eac) = *(int *)(param_1 + iVar17 * 4 + 0x2eac) + 1;
    }
    fVar15 = *(float *)(param_1 + 0x2a24);
    if ((fVar15 < *(float *)(param_1 + 0x2e60) * 1000.0) && (0.0 <= fVar15)) {
      iVar17 = (int)(fVar15 / *(float *)(param_1 + 0x2e60));
      *(int *)(param_1 + iVar17 * 4 + 0x3e4c) = *(int *)(param_1 + iVar17 * 4 + 0x3e4c) + 1;
    }
    fVar15 = *(float *)(param_1 + 0x2a34);
    if (*(float *)(param_1 + 0x2e64) * 1000.0 <= fVar15) {
      return;
    }
    if (fVar15 < 0.0) {
      return;
    }
    iVar17 = (int)(fVar15 / *(float *)(param_1 + 0x2e64));
    *(int *)(param_1 + iVar17 * 4 + 0x4dec) = *(int *)(param_1 + iVar17 * 4 + 0x4dec) + 1;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  fVar15 = 0.0;
  fVar7 = 0.0;
  __s = param_1 + 0x2eac;
  iVar17 = 0;
  fVar13 = fVar15;
  fVar14 = fVar15;
  do {
    while( true ) {
      fVar18 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (fVar18 + 0.5) * *(float *)(param_1 + 0x2e5c);
      uVar11 = in_fpscr & 0xfffffff;
      uVar10 = uVar11 | (uint)(*(float *)(param_1 + 0x2e68) < fVar18) << 0x1f;
      in_fpscr = uVar10 | (uint)(NAN(*(float *)(param_1 + 0x2e68)) || NAN(fVar18)) << 0x1c;
      if ((byte)(uVar10 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) break;
      iVar8 = iVar17 * 4;
      iVar17 = iVar17 + 1;
      fVar16 = (float)VectorSignedToFloat(*(undefined4 *)(__s + iVar8),(byte)(in_fpscr >> 0x16) & 3)
      ;
      fVar13 = fVar13 + fVar18 * fVar16 * fVar18;
      fVar14 = fVar14 + fVar16 * fVar18;
      if (iVar17 == 1000) goto LAB_00087f4c;
    }
    iVar8 = iVar17 * 4;
    iVar17 = iVar17 + 1;
    fVar7 = (float)((int)fVar7 + *(int *)(__s + iVar8));
    fVar16 = (float)VectorSignedToFloat(*(int *)(__s + iVar8),(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = fVar16 * fVar18;
    fVar13 = fVar13 + fVar16 * fVar18;
    fVar15 = fVar15 + fVar16;
    fVar14 = fVar14 + fVar16;
  } while (iVar17 != 1000);
LAB_00087f4c:
  if (0 < (int)fVar7) {
    fVar18 = fVar7;
  }
  fVar16 = *(float *)(param_1 + 0x2e88);
  if (0 < (int)fVar7) {
    fVar7 = (float)VectorSignedToFloat(fVar18,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = fVar15 / fVar7;
  }
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x23ec),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar13 = fVar13 / fVar7 + -fVar15 * (fVar14 / fVar7);
  uVar10 = uVar11 | (uint)(fVar16 < fVar13) << 0x1f | (uint)(fVar16 == fVar13) << 0x1e;
  uVar9 = uVar10 | (uint)(NAN(fVar16) || NAN(fVar13)) << 0x1c;
  bVar1 = (byte)(uVar10 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
    fVar14 = *(float *)(param_1 + 0x2e6c);
    pNVar4 = param_1 + 0x23f8;
    fVar7 = *(float *)(param_1 + 0x2e90);
    fVar15 = fVar14 * fVar15;
    *(float *)pNVar4 = fVar15;
    if (fVar15 < fVar7) {
      *(float *)pNVar4 = fVar7;
      fVar15 = fVar7;
    }
    uVar9 = uVar11;
    if (*(float *)(param_1 + 0x2e8c) < fVar15) {
      *(float *)pNVar4 = *(float *)(param_1 + 0x2e8c);
    }
  }
  else {
    fVar14 = *(float *)(param_1 + 0x2e6c);
    *(undefined4 *)(param_1 + 0x23f8) = *(undefined4 *)(param_1 + 0x2e8c);
  }
  pNVar4 = param_1 + 0x3e48;
  iVar5 = 0;
  iVar17 = 0;
  iVar8 = 0;
  fVar7 = 0.0;
  fVar15 = 0.0;
  do {
    while( true ) {
      fVar18 = fVar7;
      pNVar4 = pNVar4 + 4;
      iVar2 = *(int *)pNVar4;
      fVar7 = (float)VectorSignedToFloat(iVar5,(byte)(uVar9 >> 0x16) & 3);
      fVar7 = (fVar7 + 0.5) * *(float *)(param_1 + 0x2e60);
      if (iVar2 <= iVar8) break;
      iVar5 = iVar5 + 1;
      iVar17 = iVar8;
      iVar8 = iVar2;
      fVar15 = fVar18;
      if (iVar5 == 1000) goto LAB_00088036;
    }
    iVar5 = iVar5 + 1;
    if (iVar17 < iVar2) {
      iVar17 = iVar2;
      fVar15 = fVar7;
    }
    fVar7 = fVar18;
  } while (iVar5 != 1000);
LAB_00088036:
  pNVar4 = param_1 + 0x4de8;
  iVar6 = 0;
  iVar5 = 0;
  iVar2 = 0;
  fVar19 = 0.0;
  fVar18 = 0.0;
  do {
    while( true ) {
      fVar12 = fVar19;
      pNVar4 = pNVar4 + 4;
      iVar3 = *(int *)pNVar4;
      fVar19 = (float)VectorSignedToFloat(iVar6,(byte)(uVar9 >> 0x16) & 3);
      fVar19 = (fVar19 + 0.5) * *(float *)(param_1 + 0x2e64);
      if (iVar3 <= iVar2) break;
      iVar6 = iVar6 + 1;
      iVar5 = iVar2;
      iVar2 = iVar3;
      fVar18 = fVar12;
      if (iVar6 == 1000) goto LAB_0008809a;
    }
    iVar6 = iVar6 + 1;
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
      fVar18 = fVar19;
    }
    fVar19 = fVar12;
  } while (iVar6 != 1000);
LAB_0008809a:
  fVar12 = *(float *)(param_1 + 0x2e78);
  fVar20 = ABS(fVar15 - fVar7);
  uVar11 = uVar9 & 0xfffffff | (uint)(fVar12 < fVar20) << 0x1f | (uint)(fVar12 == fVar20) << 0x1e;
  bVar1 = (byte)(uVar11 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar12) || NAN(fVar20))) {
    fVar20 = (float)VectorSignedToFloat(iVar8,(byte)(uVar11 >> 0x16) & 3);
    fVar20 = fVar20 * *(float *)(param_1 + 0x2e80);
    fVar12 = (float)VectorSignedToFloat(iVar17,(byte)(uVar11 >> 0x16) & 3);
    uVar11 = uVar9 & 0xfffffff | (uint)(fVar12 < fVar20) << 0x1f | (uint)(fVar12 == fVar20) << 0x1e;
    bVar1 = (byte)(uVar11 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar12) || NAN(fVar20))) {
      iVar8 = iVar8 + iVar17;
      fVar7 = (fVar7 + fVar15) * 0.5;
    }
  }
  if (*(int *)(param_1 + 0x2ea4) <= iVar8) {
    fVar15 = *(float *)(param_1 + 0x2e74);
    uVar10 = uVar11 & 0xfffffff;
    uVar11 = uVar10 | (uint)(fVar15 < fVar7) << 0x1f | (uint)(fVar15 == fVar7) << 0x1e;
    bVar1 = (byte)(uVar11 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != (NAN(fVar15) || NAN(fVar7))) {
      pNVar4 = param_1 + 0x23fc;
      fVar15 = *(float *)(param_1 + 0x2e98);
      fVar7 = fVar7 * *(float *)(param_1 + 0x2e70);
      *(float *)pNVar4 = fVar7;
      if (fVar7 < fVar15) {
        *(float *)pNVar4 = fVar15;
        fVar7 = fVar15;
      }
      if (fVar7 <= *(float *)(param_1 + 0x2e94)) {
        fVar15 = 1.0;
        iVar17 = 2;
      }
      else {
        fVar15 = 1.0;
        iVar17 = 2;
        *(float *)pNVar4 = *(float *)(param_1 + 0x2e94);
      }
      goto LAB_000881a4;
    }
  }
  uVar10 = uVar11;
  fVar15 = 0.0;
  iVar17 = 1;
LAB_000881a4:
  fVar7 = *(float *)(param_1 + 0x2e7c);
  fVar12 = ABS(fVar18 - fVar19);
  uVar11 = uVar10 & 0xfffffff | (uint)(fVar7 < fVar12) << 0x1f | (uint)(fVar7 == fVar12) << 0x1e;
  bVar1 = (byte)(uVar11 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar7) || NAN(fVar12))) {
    fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(uVar11 >> 0x16) & 3);
    fVar12 = fVar12 * *(float *)(param_1 + 0x2e84);
    fVar7 = (float)VectorSignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
    uVar11 = uVar10 & 0xfffffff | (uint)(fVar7 < fVar12) << 0x1f | (uint)(fVar7 == fVar12) << 0x1e;
    bVar1 = (byte)(uVar11 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar7) || NAN(fVar12))) {
      iVar2 = iVar2 + iVar5;
      fVar19 = (fVar18 + fVar19) * 0.5;
    }
  }
  pNVar4 = param_1 + 0x2404;
  fVar7 = *(float *)(param_1 + 0x2ea0);
  fVar19 = fVar19 * fVar14;
  *(float *)pNVar4 = fVar19;
  if (fVar19 < fVar7) {
    *(float *)pNVar4 = fVar7;
    fVar19 = fVar7;
  }
  uVar11 = uVar11 & 0xfffffff | (uint)(fVar16 < fVar13) << 0x1f | (uint)(fVar16 == fVar13) << 0x1e;
  if (*(float *)(param_1 + 0x2e9c) < fVar19) {
    *(float *)pNVar4 = *(float *)(param_1 + 0x2e9c);
  }
  bVar1 = (byte)(uVar11 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != (NAN(fVar16) || NAN(fVar13))) {
    iVar17 = iVar17 + (uint)(*(int *)(param_1 + 0x2ea8) <= iVar2);
    fVar13 = (float)VectorSignedToFloat((uint)(*(int *)(param_1 + 0x2ea8) <= iVar2),
                                        (byte)(uVar11 >> 0x16) & 3);
  }
  else {
    fVar13 = 0.0;
  }
  fVar14 = (float)VectorSignedToFloat(iVar17,(byte)(uVar11 >> 0x16) & 3);
  *(float *)(param_1 + 0x2408) = 1.0 / fVar14;
  *(float *)(param_1 + 0x240c) = fVar15 / fVar14;
  *(float *)(param_1 + 0x2410) = fVar13 / fVar14;
  if (*(int *)(param_1 + 0x23e8) < 1) {
    return;
  }
  memset(__s,0,12000);
  return;
}
