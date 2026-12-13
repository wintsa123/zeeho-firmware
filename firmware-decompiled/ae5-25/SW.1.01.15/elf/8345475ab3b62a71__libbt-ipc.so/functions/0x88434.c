// 功能：功能未能确认；可见对 logf、VectorSignedToFloat 的调用。
// 名称：WebRtcNs_SpeechNoiseProb
// 地址：0x88434
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcNs_SpeechNoiseProb(NSinst_t_*, float*, float*, float*) */

void WebRtcNs_SpeechNoiseProb(NSinst_t_ *param_1,float *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  NSinst_t_ *pNVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float __x;
  float fVar18;
  float fVar19;

  iVar4 = *(int *)(param_1 + 0x18);
  fVar14 = *(float *)(param_1 + 0x2404);
  iVar12 = (int)*(float *)(param_1 + 0x2400);
  fVar15 = *(float *)(param_1 + 0x23f8);
  fVar13 = *(float *)(param_1 + 0x23fc);
  fVar17 = *(float *)(param_1 + 0x2408);
  fVar11 = *(float *)(param_1 + 0x240c);
  fVar16 = *(float *)(param_1 + 0x2410);
  if (iVar4 < 1) {
    fVar19 = 0.0;
  }
  else {
    pNVar2 = param_1 + 0x281c;
    iVar3 = 0;
    fVar19 = 0.0;
    do {
      fVar10 = *param_3;
      param_3 = param_3 + 1;
      iVar3 = iVar3 + 1;
      fVar18 = *param_4;
      param_4 = param_4 + 1;
      fVar10 = fVar10 + fVar10;
      __x = fVar10 + 1.0;
      fVar9 = logf(__x);
      iVar4 = *(int *)(param_1 + 0x18);
      fVar9 = *(float *)pNVar2 +
              ((-fVar9 + (fVar18 + 1.0) * (fVar10 / (__x + 0.0001))) - *(float *)pNVar2) * 0.5;
      fVar19 = fVar19 + fVar9;
      *(float *)pNVar2 = fVar9;
      pNVar2 = pNVar2 + 4;
    } while (iVar3 < iVar4);
  }
  fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = fVar19 / fVar9;
  fVar10 = 4.0;
  *(float *)(param_1 + 0x2a30) = fVar19;
  fVar9 = fVar19 - fVar15;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < fVar19) << 0x1f | (uint)(fVar15 == fVar19) << 0x1e;
  uVar8 = uVar1 | (uint)(NAN(fVar15) || NAN(fVar19)) << 0x1c;
  bVar7 = (byte)(uVar1 >> 0x18);
  bVar5 = bVar7 >> 7;
  bVar6 = (bool)(bVar7 >> 6 & 1);
  bVar7 = (byte)(uVar8 >> 0x1c) & 1;
  if (bVar6 || bVar5 != bVar7) {
    fVar19 = 4.0;
  }
  if (!bVar6 && bVar5 == bVar7) {
    fVar19 = 8.0;
  }
  fVar15 = tanhf(fVar9 * fVar19);
  fVar19 = *(float *)(param_1 + 0x2a24);
  if (iVar12 == 1) {
    uVar8 = uVar8 & 0xfffffff;
    if (fVar13 < fVar19) {
      fVar10 = 8.0;
    }
  }
  else if ((iVar12 == -1) &&
          (uVar1 = uVar8 & 0xfffffff | (uint)(fVar13 < fVar19) << 0x1f |
                   (uint)(fVar13 == fVar19) << 0x1e,
          uVar8 = uVar1 | (uint)(NAN(fVar13) || NAN(fVar19)) << 0x1c, bVar7 = (byte)(uVar1 >> 0x18),
          !(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar8 >> 0x1c) & 1))) {
    fVar10 = 8.0;
  }
  fVar9 = (float)VectorSignedToFloat(iVar12,(byte)(uVar8 >> 0x16) & 3);
  fVar13 = tanhf(fVar9 * fVar10 * (fVar13 - fVar19));
  fVar19 = 8.0;
  if (fVar14 <= *(float *)(param_1 + 0x2a34)) {
    fVar19 = 4.0;
  }
  fVar14 = tanhf((*(float *)(param_1 + 0x2a34) - fVar14) * fVar19);
  pNVar2 = param_1 + 0x2a20;
  fVar11 = *(float *)pNVar2 +
           ((fVar11 * (fVar13 + 1.0) * 0.5 + fVar17 * (fVar15 + 1.0) * 0.5 +
            fVar16 * (fVar14 + 1.0) * 0.5) - *(float *)pNVar2) * 0.1;
  if (fVar11 <= 1.0) {
    if (0.01 <= fVar11) {
      *(float *)pNVar2 = fVar11;
      fVar11 = (1.0 - fVar11) / (fVar11 + 0.0001);
    }
    else {
      fVar11 = 98.019806;
      *(undefined4 *)pNVar2 = 0x3c23d70a;
    }
  }
  else {
    *(undefined4 *)pNVar2 = 0x3f800000;
    fVar11 = 0.0;
  }
  if (0 < iVar4) {
    pNVar2 = param_1 + 0x281c;
    iVar4 = 0;
    do {
      fVar13 = *(float *)pNVar2;
      pNVar2 = pNVar2 + 4;
      iVar4 = iVar4 + 1;
      fVar13 = expf(-fVar13);
      iVar12 = *(int *)(param_1 + 0x18);
      *param_2 = 1.0 / (fVar13 * fVar11 + 1.0);
      param_2 = param_2 + 1;
    } while (iVar4 < iVar12);
  }
  return;
}
