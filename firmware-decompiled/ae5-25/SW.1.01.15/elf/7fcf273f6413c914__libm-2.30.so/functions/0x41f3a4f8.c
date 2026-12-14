// 功能：实现 csinhf：处理相关业务逻辑；调用 ABS、NAN、sincosf32、feraiseexcept、VectorSignedToFloat，操作全局量 LAB_41f3a5ec，根据条件分支处理，返回处理结果。
// 名称：csinhf
// 地址：0x41f3a4f8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float csinhf(float __z)

{
  byte bVar1;
  uint uVar2;
  uint in_fpscr;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float in_s1;
  float fVar6;
  float fVar7;
  float local_24;
  float local_20;
  float local_1c;

  fVar7 = ABS(__z);
  uVar3 = in_fpscr & 0xfffffff;
  if (NAN(fVar7)) {
    if (in_s1 == 0.0) {
      return NAN;
    }
LAB_41f3a5ec:
    fVar6 = NAN;
  }
  else {
    uVar2 = (uint)__z & 0x80000000;
    if (3.4028235e+38 < fVar7) {
      fVar7 = ABS(in_s1);
      if (3.4028235e+38 < fVar7) {
        return INFINITY;
      }
      if ((fVar7 < 1.1754944e-38) && (in_s1 == 0.0)) {
        if (uVar2 == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
      if (fVar7 <= 1.1754944e-38) {
        fVar7 = INFINITY;
      }
      else {
        sincosf32(in_s1,&local_20,&local_1c);
        fVar7 = INFINITY;
        if ((int)local_1c < 0) {
          fVar7 = -INFINITY;
        }
      }
      if (uVar2 == 0) {
        return fVar7;
      }
      return -fVar7;
    }
    uVar4 = uVar3 | (uint)(fVar7 < 1.1754944e-38) << 0x1f;
    if ((SUB41(uVar4 >> 0x1f,0) == NAN(fVar7)) || (uVar4 = uVar3, __z != 0.0)) {
      fVar6 = ABS(in_s1);
      if ((NAN(fVar6)) ||
         (uVar3 = uVar4 & 0xfffffff | (uint)(fVar6 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar6 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar3 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6))) {
        feraiseexcept(1);
        goto LAB_41f3a5ec;
      }
    }
    else {
      fVar6 = ABS(in_s1);
      if ((NAN(fVar6)) ||
         (uVar3 = uVar3 | (uint)(fVar6 < 3.4028235e+38) << 0x1f |
                  (uint)(fVar6 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar3 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6))) {
        if (uVar2 == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    fVar6 = ABS(in_s1);
    uVar3 = uVar3 & 0xfffffff | (uint)(fVar6 < 1.1754944e-38) << 0x1f |
            (uint)(fVar6 == 1.1754944e-38) << 0x1e;
    uVar4 = uVar3 | (uint)NAN(fVar6) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
      local_20 = 1.0;
      local_24 = in_s1;
    }
    else {
      sincosf32(in_s1,&local_24,&local_20);
    }
    if (uVar2 != 0) {
      local_20 = -local_20;
    }
    fVar6 = (float)VectorSignedToFloat(0x58,(byte)(uVar4 >> 0x16) & 3);
    if (fVar7 <= fVar6) {
      fVar6 = (float)__sinhf_finite(fVar7);
      fVar6 = fVar6 * local_20;
      __coshf_finite(fVar7);
    }
    else {
      fVar5 = expf32(fVar6);
      fVar7 = fVar7 - fVar6;
      local_24 = fVar5 * 0.5 * local_24;
      local_20 = fVar5 * 0.5 * local_20;
      if (fVar6 < fVar7) {
        fVar7 = fVar7 - fVar6;
        local_24 = local_24 * fVar5;
        local_20 = local_20 * fVar5;
        if (fVar6 < fVar7) {
          return local_20 * 3.4028235e+38;
        }
      }
      fVar6 = expf32(fVar7);
      fVar6 = fVar6 * local_20;
    }
  }
  return fVar6;
}
