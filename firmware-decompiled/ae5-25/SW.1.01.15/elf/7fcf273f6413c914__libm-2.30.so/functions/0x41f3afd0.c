// 功能：实现 ctanf32：处理相关业务逻辑；调用 block、ABS、feraiseexcept、NAN、sincosf32，根据条件分支处理，返回处理结果。
// 名称：ctanf32
// 地址：0x41f3afd0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f3b1b4) */
/* WARNING: Removing unreachable block (ram,0x41f3b1b6) */
/* WARNING: Removing unreachable block (ram,0x41f3b1c4) */
/* WARNING: Removing unreachable block (ram,0x41f3b1e8) */
/* WARNING: Removing unreachable block (ram,0x41f3b1ec) */

float ctanf32(float __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_2c;
  float local_28 [3];

  fVar5 = ABS(__z);
  if (3.4028235e+38 <= fVar5) {
    if (ABS(in_s1) <= 3.4028235e+38) {
      if (__z == 0.0) {
        fVar6 = __z;
      }
      else {
        fVar6 = NAN;
        if (3.4028235e+38 < fVar5) {
          feraiseexcept(1);
        }
      }
    }
    else {
      fVar6 = 0.0;
      if ((int)__z < 0) {
        fVar6 = -0.0;
      }
    }
  }
  else {
    fVar7 = ABS(in_s1);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
            (uint)(fVar5 == 1.1754944e-38) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(fVar5) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_28[0] = 1.0;
      local_2c = __z;
    }
    else {
      sincosf32(__z,&local_2c,local_28);
    }
    fVar5 = (float)VectorSignedToFloat(0x2c,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(fVar7 < fVar5) << 0x1f | (uint)(fVar7 == fVar5) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar7) || NAN(fVar5))) {
      if (1.1754944e-38 < fVar7) {
        in_s1 = (float)__sinhf_finite();
        __coshf_finite();
        fVar7 = ABS(in_s1);
      }
      if (ABS(local_28[0]) * 1.1920929e-07 < fVar7) {
        fVar6 = in_s1 * in_s1 + local_28[0] * local_28[0];
      }
      else {
        fVar6 = local_28[0] * local_28[0];
      }
      fVar6 = (local_28[0] * local_2c) / fVar6;
    }
    else {
      fVar6 = (float)VectorSignedToFloat(0x58,(byte)(uVar1 >> 0x16) & 3);
      fVar4 = expf32(fVar6);
      fVar7 = fVar7 - fVar5;
      fVar6 = (local_2c * 4.0 * local_28[0]) / fVar4;
      if (fVar7 <= fVar5) {
        fVar5 = expf32(fVar7 + fVar7);
        fVar6 = fVar6 / fVar5;
      }
      else {
        fVar6 = fVar6 / fVar4;
      }
    }
  }
  return fVar6;
}
