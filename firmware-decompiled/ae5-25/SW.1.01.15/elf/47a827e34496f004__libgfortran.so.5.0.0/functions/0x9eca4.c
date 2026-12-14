// 功能：实现 _gfortran_erfc_scaled_r4：处理相关业务逻辑；调用 expf、truncf，操作全局量 DAT_000b1a98、DAT_000b1b04，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_erfc_scaled_r4
// 地址：0x9eca4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

float _gfortran_erfc_scaled_r4(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  if (param_1 <= 0.0) {
    fVar7 = -param_1;
  }
  else {
    fVar7 = param_1;
  }
  if (fVar7 <= 0.46875) {
    if (5.96e-08 < fVar7) {
      fVar7 = fVar7 * fVar7;
      fVar3 = (((fVar7 * 0.18577771 + 3.1611238) * fVar7 + 113.86415) * fVar7 + 377.48523) * fVar7 +
              3209.3777;
      fVar5 = (((fVar7 + 23.601292) * fVar7 + 244.02464) * fVar7 + 1282.6166) * fVar7 + 2844.2368;
    }
    else {
      fVar5 = 2844.2368;
      fVar3 = 3209.3777;
      fVar7 = 0.0;
    }
    fVar7 = expf(fVar7);
    return fVar7 * (1.0 - (param_1 * fVar3) / fVar5);
  }
  if (fVar7 <= 4.0) {
    fVar3 = 15.744926;
    pfVar2 = (float *)&DAT_000b1a98;
    pfVar1 = (float *)&DAT_000b1b04;
    fVar6 = fVar7 * 2.1531154e-08;
    fVar4 = 0.5641885;
    fVar5 = fVar7;
    while( true ) {
      fVar6 = (fVar4 + fVar6) * fVar7;
      fVar5 = (fVar3 + fVar5) * fVar7;
      if (pfVar2 == (float *)&DAT_000b1ab0) break;
      fVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
    }
    fVar7 = (fVar6 + 1230.3394) / (fVar5 + 1230.3394);
    goto joined_r0x0009edec;
  }
  if (9.194 <= fVar7) {
    if (4.79e+37 <= fVar7) {
      fVar7 = 0.0;
      goto joined_r0x0009edec;
    }
    if (2900.0 <= fVar7) {
      fVar7 = 0.5641896 / fVar7;
      goto joined_r0x0009edec;
    }
  }
  fVar5 = 1.0 / (fVar7 * fVar7);
  fVar7 = (0.5641896 -
          ((fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 0.016315388 + 0.30532664) + 0.3603449) +
                             0.12578173) + 0.016083784) + 0.00065874914) * fVar5) /
          (fVar5 * (fVar5 * (fVar5 * ((fVar5 + 2.5685203) * fVar5 + 1.8729528) + 0.5279051) +
                   0.060518343) + 0.002335205)) / fVar7;
joined_r0x0009edec:
  if (param_1 < 0.0) {
    if (param_1 < -9.382) {
      fVar7 = INFINITY;
    }
    else {
      fVar5 = truncf(param_1 * 16.0);
      fVar5 = fVar5 * 0.0625;
      fVar3 = expf(fVar5 * fVar5);
      fVar5 = expf((param_1 - fVar5) * (param_1 + fVar5));
      fVar7 = (fVar3 * fVar5 + fVar3 * fVar5) - fVar7;
    }
  }
  return fVar7;
}
