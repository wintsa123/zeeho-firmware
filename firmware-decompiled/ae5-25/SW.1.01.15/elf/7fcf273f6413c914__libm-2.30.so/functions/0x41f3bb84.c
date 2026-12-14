// 功能：实现 csqrtf：处理相关业务逻辑；调用 block、ABS、NAN、SQRT、FUN_41f3832c，操作全局量 LAB_41f3bbc8、LAB_41f3bdb0，根据条件分支处理，返回处理结果。
// 名称：csqrtf
// 地址：0x41f3bb84
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f3c00c) */

float csqrtf(float __z)

{
  uint uVar1;
  int iVar2;
  float in_s1;
  float fVar3;
  float fVar4;

  fVar4 = ABS(__z);
  if (NAN(fVar4)) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      return NAN;
    }
    return INFINITY;
  }
  if (3.4028235e+38 < fVar4) {
    if (NAN(ABS(in_s1))) {
      if (0.0 <= __z) {
        return __z;
      }
      return NAN;
    }
    if (3.4028235e+38 < ABS(in_s1)) {
      return INFINITY;
    }
    goto LAB_41f3bbc8;
  }
  if (1.1754944e-38 <= fVar4) {
    fVar3 = ABS(in_s1);
    if (NAN(fVar3)) {
      return NAN;
    }
    if (3.4028235e+38 < fVar3) {
      return INFINITY;
    }
    if ((fVar3 < 1.1754944e-38) && (in_s1 == 0.0)) goto LAB_41f3bdb0;
  }
  else {
    if (__z == 0.0) {
      fVar3 = ABS(in_s1);
      if (NAN(fVar3)) {
        return NAN;
      }
      if (3.4028235e+38 < fVar3) {
        return INFINITY;
      }
      if (1.1754944e-38 <= fVar3) goto LAB_41f3bde0;
      uVar1 = 2;
    }
    else {
      fVar3 = ABS(in_s1);
      if (NAN(fVar3)) {
        return NAN;
      }
      if (3.4028235e+38 < fVar3) {
        return INFINITY;
      }
      if (1.1754944e-38 <= fVar3) goto LAB_41f3bcb4;
      uVar1 = 3;
    }
    if (in_s1 == 0.0) {
LAB_41f3bdb0:
      if (__z < 0.0) {
        return 0.0;
      }
      return ABS(SQRT(__z));
    }
    if (uVar1 < 2) {
      if (uVar1 != 1) {
        return NAN;
      }
LAB_41f3bbc8:
      if (0.0 <= __z) {
        return __z;
      }
      return 0.0;
    }
    if (uVar1 == 2) {
LAB_41f3bde0:
      fVar4 = ABS(in_s1);
      if (2.3509887e-38 <= fVar4) {
        fVar4 = SQRT(fVar4 * 0.5);
      }
      else {
        fVar4 = SQRT(fVar4 + fVar4) * 0.5;
      }
      return fVar4;
    }
  }
LAB_41f3bcb4:
  if (8.5070587e+37 < fVar4) {
    fVar4 = (float)FUN_41f3832c(0xfffffffe);
    in_s1 = (float)FUN_41f3832c(in_s1,0xfffffffe);
LAB_41f3bcf6:
    fVar3 = (float)__hypotf_finite(fVar4,in_s1);
    if (fVar4 <= 0.0) {
      fVar4 = SQRT((fVar3 - fVar4) * 0.5);
      if (ABS(in_s1) < 1.0) {
        FUN_41f3832c(fVar4,1);
        fVar3 = ABS(in_s1 / fVar4);
        goto LAB_41f3bd5c;
      }
      iVar2 = 1;
      fVar3 = ABS((in_s1 / fVar4) * 0.5);
    }
    else {
      fVar3 = SQRT((fVar4 + fVar3) * 0.5);
      if (ABS(in_s1) < 1.0) {
        fVar3 = (float)FUN_41f3832c(fVar3,1);
        goto LAB_41f3bd5c;
      }
      iVar2 = 1;
      fVar4 = (in_s1 / fVar3) * 0.5;
    }
  }
  else {
    if (8.5070587e+37 < ABS(in_s1)) {
      if (fVar4 < 4.7019774e-38) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (float)FUN_41f3832c(0xfffffffe);
      }
      in_s1 = (float)FUN_41f3832c(in_s1,0xfffffffe);
      goto LAB_41f3bcf6;
    }
    if ((2.3509887e-38 <= fVar4) || (2.3509887e-38 <= ABS(in_s1))) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0xc;
      __z = (float)FUN_41f3832c(0x18);
      in_s1 = (float)FUN_41f3832c(in_s1,0x18);
    }
    fVar4 = (float)__hypotf_finite(__z,in_s1);
    if (0.0 < __z) {
      fVar3 = SQRT((fVar4 + __z) * 0.5);
      fVar4 = (in_s1 / fVar3) * 0.5;
    }
    else {
      fVar4 = SQRT((fVar4 - __z) * 0.5);
      fVar3 = ABS((in_s1 / fVar4) * 0.5);
    }
    if (iVar2 == 0) goto LAB_41f3bd5c;
  }
  fVar3 = (float)FUN_41f3832c(fVar3,iVar2);
  FUN_41f3832c(fVar4,iVar2);
LAB_41f3bd5c:
  if ((int)in_s1 < 0) {
    return fVar3;
  }
  return fVar3;
}
