// 功能：实现 clog10f32：处理相关业务逻辑；调用 ABS、NAN、FUN_41f36ea8、FUN_41f3832c、FUN_41f384dc，操作全局量 LAB_41f3c0a6、LAB_41f3c116，根据条件分支处理，返回处理结果。
// 名称：clog10f32
// 地址：0x41f3c068
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float clog10f32(float __z)

{
  bool bVar1;
  byte bVar2;
  float in_r3;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float in_s1;
  float fVar8;
  float fVar9;

  fVar9 = ABS(__z);
  uVar6 = in_fpscr & 0xfffffff;
  if (NAN(fVar9)) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      return NAN;
    }
    return INFINITY;
  }
  uVar5 = uVar6;
  if (fVar9 <= 3.4028235e+38) {
    if (NAN(fVar9)) {
      fVar8 = ABS(in_s1);
      bVar1 = NAN(fVar8);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        uVar5 = uVar6 | (uint)(fVar8 < 3.4028235e+38) << 0x1f |
                (uint)(fVar8 == 3.4028235e+38) << 0x1e;
        bVar2 = (byte)(uVar5 >> 0x18);
        if ((((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar8)) &&
            (uVar5 = uVar6 | (uint)(fVar8 < 1.1754944e-38) << 0x1f,
            SUB41(uVar5 >> 0x1f,0) != NAN(fVar8))) && (uVar5 = uVar6, in_s1 == 0.0)) {
          return -1.0 / fVar9;
        }
        goto LAB_41f3c0a6;
      }
    }
    else {
      bVar1 = NAN(ABS(in_s1));
    }
    if (bVar1) {
      return NAN;
    }
  }
  else if (NAN(ABS(in_s1))) {
    return INFINITY;
  }
LAB_41f3c0a6:
  fVar7 = ABS(in_s1);
  uVar5 = uVar5 & 0xfffffff;
  fVar8 = fVar9;
  if (fVar9 < fVar7) {
    fVar8 = fVar7;
    in_r3 = fVar9;
  }
  uVar6 = uVar5 | (uint)(fVar8 < 1.7014117e+38) << 0x1f | (uint)(fVar8 == 1.7014117e+38) << 0x1e;
  uVar4 = uVar6 | (uint)NAN(fVar8) << 0x1c;
  if (fVar9 < fVar7) {
    fVar7 = in_r3;
  }
  bVar2 = (byte)(uVar6 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
    if ((1.1754944e-38 <= fVar8) || (1.1754944e-38 <= fVar7)) {
      if (fVar8 == 1.0) {
        fVar9 = (float)FUN_41f36ea8(fVar7 * fVar7);
        fVar9 = fVar9 * 0.21714725;
        if (fVar9 < 1.1754944e-38) {
        }
        goto LAB_41f3c116;
      }
      iVar3 = 0;
    }
    else {
      fVar8 = (float)FUN_41f3832c(fVar8,0x18);
      iVar3 = 0x18;
      fVar7 = (float)FUN_41f3832c(fVar7);
    }
  }
  else {
    fVar8 = (float)FUN_41f3832c(fVar8,0xffffffff);
    uVar6 = uVar4 & 0xfffffff | (uint)(fVar7 < 2.3509887e-38) << 0x1f;
    uVar5 = uVar6 | (uint)NAN(fVar7) << 0x1c;
    if ((byte)(uVar6 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
      fVar7 = (float)FUN_41f3832c(fVar7,0xffffffff);
      iVar3 = -1;
    }
    else {
      fVar7 = 0.0;
      iVar3 = -1;
    }
  }
  uVar5 = uVar5 & 0xfffffff;
  uVar6 = uVar5 | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e;
  bVar2 = (byte)(uVar6 >> 0x18);
  if ((((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar8)) || (uVar6 = uVar5, 2.0 <= fVar8)
      ) || (iVar3 != 0 || 1.0 <= fVar7)) {
    uVar6 = uVar6 & 0xfffffff;
    if (fVar8 < 1.0) {
      uVar5 = uVar6 | (uint)(fVar8 < 0.5) << 0x1f;
      uVar4 = uVar5 | (uint)NAN(fVar8) << 0x1c;
      if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) &&
         (uVar4 = uVar6, fVar7 < 5.9604645e-08 && iVar3 == 0)) {
        fVar9 = (fVar8 - 1.0) * (fVar8 + 1.0);
        goto LAB_41f3c2e8;
      }
      uVar5 = uVar4 & 0xfffffff | (uint)(fVar8 < 0.5) << 0x1f;
      uVar6 = uVar5 | (uint)NAN(fVar8) << 0x1c;
      if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1) && iVar3 == 0) &&
         (fVar9 = fVar7 * fVar7 + fVar8 * fVar8,
         uVar5 = uVar4 & 0xfffffff | (uint)(fVar9 < 0.5) << 0x1f,
         uVar6 = uVar5 | (uint)NAN(fVar9) << 0x1c,
         (byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1))) {
        FUN_41f384dc(fVar8);
        fVar9 = (float)FUN_41f36ea8();
        fVar9 = fVar9 * 0.21714725;
        goto LAB_41f3c116;
      }
    }
    __hypotf_finite(fVar8);
    fVar9 = (float)__log10f_finite();
    fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
    fVar9 = fVar9 - fVar8 * 0.30103;
  }
  else {
    fVar9 = (fVar8 - 1.0) * (fVar8 + 1.0);
    if (1.1920929e-07 <= fVar7) {
      fVar9 = fVar9 + fVar7 * fVar7;
    }
LAB_41f3c2e8:
    fVar9 = (float)FUN_41f36ea8(fVar9);
    fVar9 = fVar9 * 0.21714725;
  }
LAB_41f3c116:
  __atan2f_finite(in_s1);
  return fVar9;
}
