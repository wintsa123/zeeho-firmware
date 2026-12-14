// 功能：实现 WebRtcNs_SpeechNoiseProb：处理相关业务逻辑；调用 log、VectorSignedToFloat、NAN、tanh、exp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNs_SpeechNoiseProb
// 地址：0x35070
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNs_SpeechNoiseProb(int param_1,float *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;

  pfVar4 = (float *)(param_1 + 0x281c);
  fVar20 = *(float *)(param_1 + 0x23f8);
  fVar17 = *(float *)(param_1 + 0x23fc);
  fVar15 = *(float *)(param_1 + 0x2404);
  fVar14 = *(float *)(param_1 + 0x2408);
  fVar12 = *(float *)(param_1 + 0x240c);
  fVar18 = 0.0;
  iVar11 = (int)*(float *)(param_1 + 0x2400);
  fVar13 = *(float *)(param_1 + 0x2410);
  pfVar3 = pfVar4;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x18); iVar5 = iVar5 + 1) {
    fVar10 = *param_3;
    param_3 = param_3 + 1;
    fVar19 = *param_4;
    param_4 = param_4 + 1;
    fVar10 = fVar10 + fVar10;
    fVar16 = fVar10 + 1.0;
    dVar7 = log((double)fVar16);
    fVar10 = *pfVar3 + (((fVar10 / (fVar16 + 0.0001)) * (fVar19 + 1.0) - (float)dVar7) - *pfVar3) *
                       0.5;
    fVar18 = fVar18 + fVar10;
    *pfVar3 = fVar10;
    pfVar3 = pfVar3 + 1;
  }
  fVar10 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = fVar18 / fVar10;
  fVar10 = 4.0;
  *(float *)(param_1 + 0x2a30) = fVar18;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar20 < fVar18) << 0x1f | (uint)(fVar20 == fVar18) << 0x1e;
  uVar6 = uVar1 | (uint)(NAN(fVar20) || NAN(fVar18)) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
    fVar16 = 4.0;
  }
  else {
    fVar16 = 8.0;
  }
  dVar7 = tanh((double)((fVar18 - fVar20) * fVar16));
  fVar18 = *(float *)(param_1 + 0x2a24);
  if (iVar11 == 1) {
    uVar6 = uVar6 & 0xfffffff;
    if (fVar17 < fVar18) {
      fVar10 = 8.0;
    }
  }
  else if ((iVar11 == -1) &&
          (uVar1 = uVar6 & 0xfffffff | (uint)(fVar17 < fVar18) << 0x1f |
                   (uint)(fVar17 == fVar18) << 0x1e,
          uVar6 = uVar1 | (uint)(NAN(fVar17) || NAN(fVar18)) << 0x1c, bVar2 = (byte)(uVar1 >> 0x18),
          !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar6 >> 0x1c) & 1))) {
    fVar10 = 8.0;
  }
  fVar20 = (float)VectorSignedToFloat(iVar11,(byte)(uVar6 >> 0x16) & 3);
  dVar8 = tanh((double)(fVar20 * fVar10 * (fVar17 - fVar18)));
  fVar18 = 8.0;
  if (fVar15 <= *(float *)(param_1 + 0x2a34)) {
    fVar18 = 4.0;
  }
  dVar9 = tanh((double)((*(float *)(param_1 + 0x2a34) - fVar15) * fVar18));
  pfVar3 = (float *)(param_1 + 0x2a20);
  fVar18 = *pfVar3 + ((fVar12 * ((float)dVar8 + 1.0) * 0.5 + fVar14 * ((float)dVar7 + 1.0) * 0.5 +
                      ((float)dVar9 + 1.0) * 0.5 * fVar13) - *pfVar3) * 0.1;
  if (fVar18 <= 1.0) {
    if (fVar18 < 0.01) {
      *pfVar3 = 0.01;
    }
    else {
      *pfVar3 = fVar18;
    }
  }
  else {
    *pfVar3 = 1.0;
  }
  fVar18 = *pfVar3;
  for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x18); iVar5 = iVar5 + 1) {
    fVar12 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    dVar7 = exp((double)-fVar12);
    *param_2 = 1.0 / (((1.0 - fVar18) / (fVar18 + 0.0001)) * (float)dVar7 + 1.0);
    param_2 = param_2 + 1;
  }
  return;
}
