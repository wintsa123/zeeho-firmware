// 功能：实现 catanf32：处理相关业务逻辑；调用 ABS、NAN、__hypotf_finite、FUN_41f384dc、__atan2f_finite，操作全局量 LAB_41f3af7a、LAB_41f3ac60，根据条件分支处理，返回处理结果。
// 名称：catanf32
// 地址：0x41f3ac04
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float catanf32(float __z)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_s1;
  float fVar5;

  fVar5 = ABS(__z);
  if (NAN(fVar5)) {
    fVar5 = ABS(in_s1);
    if (!NAN(fVar5)) {
      if (3.4028235e+38 < fVar5) {
        return NAN;
      }
      if ((fVar5 < 1.1754944e-38) && (in_s1 == 0.0)) {
        return NAN;
      }
    }
  }
  else {
    if (3.4028235e+38 < fVar5) {
      if ((int)__z < 0) {
        return -1.5707964;
      }
      return 1.5707964;
    }
    if (fVar5 < 1.1754944e-38) {
      fVar4 = ABS(in_s1);
      bVar1 = NAN(fVar4);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        if (3.4028235e+38 < fVar4) goto LAB_41f3af7a;
        if ((fVar4 < 1.1754944e-38) && (in_s1 == 0.0)) {
          return __z;
        }
        goto LAB_41f3ac60;
      }
    }
    else {
      bVar1 = NAN(ABS(in_s1));
    }
    if (!bVar1) {
      if (3.4028235e+38 < ABS(in_s1)) {
LAB_41f3af7a:
        if ((int)__z < 0) {
          return -1.5707964;
        }
        return 1.5707964;
      }
LAB_41f3ac60:
      fVar4 = ABS(in_s1);
      if ((1.3421773e+08 <= fVar5) || (1.3421773e+08 <= fVar4)) {
        fVar3 = 1.5707964;
        if ((int)__z < 0) {
          fVar3 = -1.5707964;
        }
        if (1.0 < fVar5) {
          if (1.0 < fVar4) {
            __hypotf_finite(__z * 0.5,in_s1 * 0.5);
            return fVar3;
          }
          return fVar3;
        }
        return fVar3;
      }
      if (fVar5 < fVar4) {
        fVar3 = fVar5;
      }
      else {
        fVar3 = fVar4;
      }
      if (fVar5 < fVar4) {
        fVar2 = fVar4;
      }
      else {
        fVar2 = fVar5;
      }
      if (fVar3 < 5.9604645e-08) {
        fVar3 = (1.0 - fVar2) * (fVar2 + 1.0);
        if (fVar3 == 0.0) {
          fVar3 = 0.0;
        }
      }
      else if ((1.0 <= fVar2) || ((fVar2 < 0.75 && (fVar3 < 0.5)))) {
        fVar3 = (1.0 - fVar2) * (fVar2 + 1.0) - fVar3 * fVar3;
      }
      else {
        fVar3 = (float)FUN_41f384dc();
        fVar3 = -fVar3;
      }
      fVar3 = (float)__atan2f_finite(__z + __z,fVar3);
      fVar3 = fVar3 * 0.5;
      if ((fVar4 == 1.0) && (fVar5 < 1.4210855e-14)) {
        logf32(fVar5);
        return fVar3;
      }
      if (1.4210855e-14 <= fVar5) {
        fVar5 = __z * __z;
      }
      else {
        fVar5 = 0.0;
      }
      fVar4 = fVar5 + (in_s1 - 1.0) * (in_s1 - 1.0);
      fVar5 = (fVar5 + (in_s1 + 1.0) * (in_s1 + 1.0)) / fVar4;
      if (0.5 <= fVar5) {
        FUN_41f36ea8((in_s1 * 4.0) / fVar4);
        return fVar3;
      }
      logf32(fVar5);
      return fVar3;
    }
  }
  return NAN;
}
