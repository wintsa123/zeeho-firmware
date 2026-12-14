// 功能：实现 ctanhf64：处理相关业务逻辑；调用 block、ABS、NAN、sincos、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：ctanhf64
// 地址：0x41f31028
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f311c2) */
/* WARNING: Removing unreachable block (ram,0x41f3124a) */
/* WARNING: Removing unreachable block (ram,0x41f31262) */
/* WARNING: Removing unreachable block (ram,0x41f31266) */
/* WARNING: Removing unreachable block (ram,0x41f3126c) */
/* WARNING: Removing unreachable block (ram,0x41f3127a) */
/* WARNING: Removing unreachable block (ram,0x41f312a2) */
/* WARNING: Removing unreachable block (ram,0x41f312a6) */

double ctanhf64(double __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_48;
  undefined4 local_40;
  undefined4 uStack_3c;

  dVar6 = ABS(__z);
  dVar7 = ABS(in_d1);
  if (dVar7 < 1.79769313486232e+308) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar7 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar7 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar1 | (uint)NAN(dVar7) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_40 = 0;
      uStack_3c = 0x3ff00000;
    }
    else {
      sincos(in_d1,&local_48,(double *)&local_40);
    }
    dVar7 = (double)VectorSignedToFloat(0x162,(byte)(uVar3 >> 0x16) & 3);
    uVar1 = uVar3 & 0xfffffff | (uint)(dVar6 < dVar7) << 0x1f | (uint)(dVar6 == dVar7) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(dVar6) || NAN(dVar7))) {
      dVar7 = __z;
      if (2.2250738585072014e-308 < dVar6) {
        uVar4 = __sinh_finite(SUB84(__z,0));
        dVar7 = (double)CONCAT44(extraout_s1,uVar4);
        uVar4 = __cosh_finite(SUB84(__z,0));
        dVar6 = ABS(dVar7);
        __z = dVar7 * (double)CONCAT44(extraout_s1_00,uVar4);
      }
      dVar5 = (double)CONCAT44(uStack_3c,local_40);
      dVar8 = dVar5 * dVar5;
      if (ABS(dVar5) * 2.220446049250313e-16 < dVar6) {
        dVar8 = dVar8 + dVar7 * dVar7;
      }
      dVar8 = __z / dVar8;
    }
    else {
      dVar8 = 1.0;
      dVar5 = (double)VectorSignedToFloat(0x2c4,(byte)(uVar1 >> 0x16) & 3);
      expf64(dVar5);
      dVar6 = dVar6 - dVar7;
      if ((longlong)__z < 0) {
        dVar8 = -1.0;
      }
      if (dVar6 <= dVar7) {
        expf64(dVar6 + dVar6);
      }
    }
  }
  else if (dVar6 <= 1.79769313486232e+308) {
    if (in_d1 == 0.0) {
      dVar8 = __z;
    }
    else {
      if (__z != 0.0) {
        __z = NAN;
      }
      dVar8 = __z;
      if (1.79769313486232e+308 < ABS(in_d1)) {
        feraiseexcept(1);
      }
    }
  }
  else {
    dVar8 = 1.0;
    if ((longlong)__z < 0) {
      dVar8 = -1.0;
    }
  }
  return dVar8;
}
