// 功能：实现 erff：处理相关业务逻辑；调用 ABS、expf32、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：erff
// 地址：0x41f3636c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float erff(float param_1)

{
  float fVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float extraout_s15;
  ulonglong uVar13;
  float fVar14;

  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x7f800000) {
    if ((uint)fVar1 < 0x3f580000) {
      if (0x317fffff < (uint)fVar1) {
        fVar1 = param_1 * param_1;
        return param_1 + (((((fVar1 * -2.3763017e-05 - 0.0057702702) * fVar1 - 0.02848175) * fVar1 -
                           0.3250421) * fVar1 + 0.12837917) /
                         (((((fVar1 * -3.9602282e-06 + 0.00013249474) * fVar1 + 0.005081306) * fVar1
                           + 0.06502225) * fVar1 + 0.3979172) * fVar1 + 1.0)) * param_1;
      }
      if (((uint)param_1 & 0x7c000000) != 0) {
        return param_1 + param_1 * 0.12837917;
      }
      fVar2 = (param_1 * 2.0540667 + param_1 * 16.0) * 0.0625;
    }
    else {
      if ((uint)fVar1 < 0x3fa00000) {
        fVar1 = ABS(param_1) - 1.0;
        fVar2 = (((((fVar1 * -0.0021663755 + 0.035478305) * fVar1 - 0.110894695) * fVar1 +
                  0.31834662) * fVar1 - 0.37220788) * fVar1 + 0.4148561) * fVar1 - 0.0023621186;
        fVar1 = (((((fVar1 * 0.0119845 + 0.013637084) * fVar1 + 0.12617122) * fVar1 + 0.071828656) *
                  fVar1 + 0.54039794) * fVar1 + 0.10642088) * fVar1 + 1.0;
        if ((int)param_1 < 0) {
          fVar1 = -0.8450629 - fVar2 / fVar1;
        }
        else {
          fVar1 = fVar2 / fVar1 + 0.8450629;
        }
        return fVar1;
      }
      if ((uint)fVar1 < 0x40c00000) {
        fVar2 = ABS(param_1);
        fVar12 = 1.0 / (param_1 * param_1);
        if ((uint)fVar1 < 0x4036db6e) {
          fVar5 = 645.38727;
          fVar4 = 162.39667;
          fVar7 = 434.5659;
          fVar6 = 62.37533;
          fVar9 = 137.65776;
          fVar8 = 10.558626;
          fVar11 = 19.651272;
          fVar10 = 0.69385856;
          fVar14 = 0.009864944;
          fVar1 = (fVar12 * -9.814329 - 81.28744) * fVar12 - 184.60509;
          fVar3 = ((fVar12 * -0.060424414 + 6.5702496) * fVar12 + 108.635) * fVar12 + 429.00815;
        }
        else {
          fVar5 = 3199.8582;
          fVar4 = 637.56647;
          fVar7 = 1536.7296;
          fVar6 = 160.63638;
          fVar9 = 325.7925;
          fVar1 = fVar12 * -483.5192 - 1025.0951;
          fVar8 = 17.757956;
          fVar11 = 30.33806;
          fVar10 = 0.79928327;
          fVar14 = 0.009864943;
          fVar3 = (fVar12 * -22.440952 + 474.52853) * fVar12 + 2553.0503;
        }
        uVar13 = CONCAT44((fVar11 + (fVar9 + (fVar7 + (fVar5 + fVar3 * fVar12) * fVar12) * fVar12) *
                                    fVar12) * fVar12 + 1.0,fVar2) & 0xfffffffffffff000;
        fVar5 = (float)uVar13;
        fVar3 = expf32(-(fVar5 * fVar5) + -0.5625);
        fVar12 = expf32((((((fVar1 * fVar12 - fVar4) * fVar12 - fVar6) * fVar12 - fVar8) * fVar12 -
                         fVar10) * fVar12 - fVar14) / (float)(uVar13 >> 0x20) +
                        (fVar5 - fVar2) * (fVar2 + fVar5));
        fVar1 = extraout_s15;
        if ((int)param_1 < 0) {
          fVar1 = 1.0;
        }
        if ((int)param_1 < 0) {
          fVar2 = (fVar3 * fVar12) / fVar2;
        }
        else {
          fVar1 = (fVar3 * fVar12) / fVar2;
          fVar2 = 1.0;
        }
        fVar2 = fVar2 - fVar1;
      }
      else {
        if ((int)param_1 < 0) {
          fVar2 = 1e-30;
          fVar1 = 1.0;
        }
        else {
          fVar2 = 1.0;
          fVar1 = 1e-30;
        }
        fVar2 = fVar2 - fVar1;
      }
    }
  }
  else {
    fVar2 = (float)VectorSignedToFloat(((int)param_1 >> 0x1f) * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = fVar2 + 1.0 / param_1;
  }
  return fVar2;
}
