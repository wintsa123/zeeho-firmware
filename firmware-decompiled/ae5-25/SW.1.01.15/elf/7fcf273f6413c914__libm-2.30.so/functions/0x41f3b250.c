// 功能：实现 ctanhf32：处理相关业务逻辑；调用 block、ABS、NAN、sincosf32、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：ctanhf32
// 地址：0x41f3b250
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f3b3ea) */
/* WARNING: Removing unreachable block (ram,0x41f3b472) */
/* WARNING: Removing unreachable block (ram,0x41f3b48a) */
/* WARNING: Removing unreachable block (ram,0x41f3b48e) */
/* WARNING: Removing unreachable block (ram,0x41f3b494) */
/* WARNING: Removing unreachable block (ram,0x41f3b4a2) */
/* WARNING: Removing unreachable block (ram,0x41f3b4ca) */
/* WARNING: Removing unreachable block (ram,0x41f3b4ce) */

float ctanhf32(float __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float __x;
  float in_s1;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_2c;
  float local_28 [3];

  fVar6 = ABS(__z);
  fVar5 = ABS(in_s1);
  if (fVar5 < 3.4028235e+38) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
            (uint)(fVar5 == 1.1754944e-38) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(fVar5) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_28[0] = 1.0;
    }
    else {
      sincosf32(in_s1,&local_2c,local_28);
    }
    fVar5 = (float)VectorSignedToFloat(0x2c,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(fVar6 < fVar5) << 0x1f | (uint)(fVar6 == fVar5) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar6) || NAN(fVar5))) {
      fVar5 = __z;
      if (1.1754944e-38 < fVar6) {
        fVar5 = (float)__sinhf_finite(__z);
        fVar4 = (float)__coshf_finite(__z);
        fVar6 = ABS(fVar5);
        __z = fVar5 * fVar4;
      }
      fVar4 = local_28[0] * local_28[0];
      if (ABS(local_28[0]) * 1.1920929e-07 < fVar6) {
        fVar4 = fVar4 + fVar5 * fVar5;
      }
      fVar4 = __z / fVar4;
    }
    else {
      fVar4 = 1.0;
      __x = (float)VectorSignedToFloat(0x58,(byte)(uVar1 >> 0x16) & 3);
      expf32(__x);
      fVar6 = fVar6 - fVar5;
      if ((int)__z < 0) {
        fVar4 = -1.0;
      }
      if (fVar6 <= fVar5) {
        expf32(fVar6 + fVar6);
      }
    }
  }
  else if (fVar6 <= 3.4028235e+38) {
    fVar4 = __z;
    if (in_s1 != 0.0) {
      if (__z != 0.0) {
        __z = NAN;
      }
      fVar4 = __z;
      if (3.4028235e+38 < ABS(in_s1)) {
        feraiseexcept(1);
      }
    }
  }
  else {
    fVar4 = 1.0;
    if ((int)__z < 0) {
      fVar4 = -1.0;
    }
  }
  return fVar4;
}
