// 功能：实现 ccoshf：处理相关业务逻辑；调用 ABS、NAN、sincosf32、VectorSignedToFloat、expf32，操作全局量 LAB_41f398ca，根据条件分支处理，返回处理结果。
// 名称：ccoshf
// 地址：0x41f39768
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float ccoshf(float __z)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  float fVar6;
  float local_24;
  float local_20;
  float local_1c [2];

  fVar6 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(fVar6)) {
    if (in_s1 == 0.0) {
      return NAN;
    }
    return NAN;
  }
  if (3.4028235e+38 < fVar6) {
    fVar6 = ABS(in_s1);
    if (3.4028235e+38 < fVar6) {
      return INFINITY;
    }
    if ((fVar6 < 1.1754944e-38) && (in_s1 == 0.0)) {
      return INFINITY;
    }
    if (fVar6 <= 1.1754944e-38) {
      return INFINITY;
    }
    sincosf32(in_s1,&local_20,local_1c);
    if ((int)local_1c[0] < 0) {
      return -INFINITY;
    }
    return INFINITY;
  }
  if (NAN(fVar6)) {
    if (__z == 0.0) {
      fVar5 = ABS(in_s1);
      if ((!NAN(fVar5)) &&
         (uVar2 = uVar2 | (uint)(fVar5 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar5 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar5))) {
LAB_41f398ca:
        fVar5 = ABS(in_s1);
        uVar2 = uVar2 & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
                (uint)(fVar5 == 1.1754944e-38) << 0x1e;
        uVar3 = uVar2 | (uint)NAN(fVar5) << 0x1c;
        bVar1 = (byte)(uVar2 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
          local_20 = 1.0;
          local_24 = in_s1;
        }
        else {
          sincosf32(in_s1,&local_24,&local_20);
        }
        fVar5 = (float)VectorSignedToFloat(0x58,(byte)(uVar3 >> 0x16) & 3);
        if (fVar5 < fVar6) {
          fVar4 = expf32(fVar5);
          if ((int)__z < 0) {
            local_24 = -local_24;
          }
          fVar6 = fVar6 - fVar5;
          local_24 = fVar4 * 0.5 * local_24;
          local_20 = fVar4 * 0.5 * local_20;
          if (fVar5 < fVar6) {
            fVar6 = fVar6 - fVar5;
            local_24 = local_24 * fVar4;
            local_20 = local_20 * fVar4;
            if (fVar5 < fVar6) {
              return local_20 * 3.4028235e+38;
            }
          }
          fVar6 = expf32(fVar6);
          return fVar6 * local_20;
        }
        fVar6 = (float)__coshf_finite(__z);
        fVar6 = fVar6 * local_20;
        __sinhf_finite(__z);
        return fVar6;
      }
    }
    else {
      fVar5 = ABS(in_s1);
      if ((!NAN(fVar5)) &&
         (uVar2 = uVar2 | (uint)(fVar5 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar5 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar5))) goto LAB_41f398ca;
    }
  }
  else {
    fVar5 = ABS(in_s1);
    if ((!NAN(fVar5)) &&
       (uVar2 = uVar2 | (uint)(fVar5 < 3.4028235e+38) << 0x1f |
                (uint)(fVar5 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
       (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar5))) goto LAB_41f398ca;
  }
  return in_s1 - in_s1;
}
