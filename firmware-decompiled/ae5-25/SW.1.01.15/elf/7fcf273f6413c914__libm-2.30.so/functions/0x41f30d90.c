// 功能：实现 ctanf32x：处理相关业务逻辑；调用 block、ABS、feraiseexcept、NAN、sincos，根据条件分支处理，返回处理结果。
// 名称：ctanf32x
// 地址：0x41f30d90
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f30f6e) */
/* WARNING: Removing unreachable block (ram,0x41f30f70) */
/* WARNING: Removing unreachable block (ram,0x41f30f7e) */
/* WARNING: Removing unreachable block (ram,0x41f30fa2) */
/* WARNING: Removing unreachable block (ram,0x41f30fa6) */

double ctanf32x(double __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_48;
  undefined4 local_40;
  undefined4 uStack_3c;

  dVar8 = ABS(__z);
  if (1.79769313486232e+308 <= dVar8) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      if (__z == 0.0) {
        dVar7 = __z;
      }
      else {
        dVar7 = NAN;
        if (1.79769313486232e+308 < dVar8) {
          feraiseexcept(1);
        }
      }
    }
    else {
      dVar7 = 0.0;
      if ((longlong)__z < 0) {
        dVar7 = -0.0;
      }
    }
  }
  else {
    dVar6 = ABS(in_d1);
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar8 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar8 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(dVar8) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_40 = 0;
      uStack_3c = 0x3ff00000;
      local_48 = __z;
    }
    else {
      sincos(__z,&local_48,(double *)&local_40);
    }
    dVar8 = (double)VectorSignedToFloat(0x162,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(dVar6 < dVar8) << 0x1f | (uint)(dVar6 == dVar8) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(dVar6) || NAN(dVar8))) {
      if (2.2250738585072014e-308 < dVar6) {
        uVar4 = __sinh_finite();
        in_d1 = (double)CONCAT44(extraout_s1,uVar4);
        __cosh_finite();
        dVar6 = ABS(in_d1);
      }
      dVar8 = (double)CONCAT44(uStack_3c,local_40);
      if (ABS(dVar8) * 2.220446049250313e-16 < dVar6) {
        dVar7 = in_d1 * in_d1 + dVar8 * dVar8;
      }
      else {
        dVar7 = dVar8 * dVar8;
      }
      dVar7 = (dVar8 * local_48) / dVar7;
    }
    else {
      dVar7 = (double)VectorSignedToFloat(0x2c4,(byte)(uVar1 >> 0x16) & 3);
      dVar5 = expf64(dVar7);
      dVar6 = dVar6 - dVar8;
      dVar7 = (local_48 * 4.0 * (double)CONCAT44(uStack_3c,local_40)) / dVar5;
      if (dVar6 <= dVar8) {
        dVar8 = expf64(dVar6 + dVar6);
        dVar7 = dVar7 / dVar8;
      }
      else {
        dVar7 = dVar7 / dVar5;
      }
    }
  }
  return dVar7;
}
