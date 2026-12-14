// 功能：实现 clog10f32x：处理相关业务逻辑；调用 ABS、NAN、FUN_41f2d838、FUN_41f26da0、FUN_41f2da68，操作全局量 LAB_41f31f0e、LAB_41f31f7c，根据条件分支处理，返回处理结果。
// 名称：clog10f32x
// 地址：0x41f31ed0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f3217a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double clog10f32x(double __z)

{
  bool bVar1;
  byte bVar2;
  int in_r3;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double in_d1;
  double dVar9;
  double dVar10;
  double dVar11;

  dVar9 = ABS(__z);
  uVar6 = in_fpscr & 0xfffffff;
  if (NAN(dVar9)) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      return NAN;
    }
    return INFINITY;
  }
  uVar5 = uVar6;
  if (dVar9 == 1.79769313486232e+308) {
    if (NAN(dVar9)) {
      dVar11 = ABS(in_d1);
      bVar1 = NAN(dVar11);
      if (__z == 0.0) {
        if (bVar1) {
          return NAN;
        }
        uVar5 = uVar6 | (uint)(dVar11 < 1.79769313486232e+308) << 0x1f;
        if (((dVar11 == 1.79769313486232e+308 || SUB41(uVar5 >> 0x1f,0) != NAN(dVar11)) &&
            (uVar5 = uVar6 | (uint)(dVar11 < 2.2250738585072014e-308) << 0x1f,
            SUB41(uVar5 >> 0x1f,0) != NAN(dVar11))) && (uVar5 = uVar6, in_d1 == 0.0)) {
          return -1.0 / dVar9;
        }
        goto LAB_41f31f0e;
      }
    }
    else {
      bVar1 = NAN(ABS(in_d1));
    }
    if (bVar1) {
      return NAN;
    }
  }
  else if (NAN(ABS(in_d1))) {
    return INFINITY;
  }
LAB_41f31f0e:
  dVar10 = ABS(in_d1);
  uVar5 = uVar5 & 0xfffffff;
  dVar11 = dVar9;
  if ((int)(uVar5 | (uint)(dVar9 < dVar10) << 0x1f | (uint)(dVar9 == dVar10) << 0x1e |
           (uint)(dVar10 <= dVar9) << 0x1d) < 0) {
    dVar11 = dVar10;
    dVar10 = dVar9;
  }
  uVar6 = uVar5 | (uint)(dVar11 < 8.988465674311579e+307) << 0x1f |
          (uint)(dVar11 == 8.988465674311579e+307) << 0x1e;
  uVar4 = uVar6 | (uint)NAN(dVar11) << 0x1c;
  bVar2 = (byte)(uVar6 >> 0x18);
  uVar8 = (undefined4)((ulonglong)__z >> 0x20);
  uVar7 = SUB84(dVar10,0);
  dVar9 = (double)CONCAT44(uVar8,uVar7);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
    uVar6 = uVar5 | (uint)(dVar11 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar11 == 2.2250738585072014e-308) << 0x1e |
            (uint)(2.2250738585072014e-308 <= dVar11) << 0x1d;
    if (((int)uVar6 < 0) &&
       (uVar6 = uVar5 | (uint)(dVar10 < 2.2250738585072014e-308) << 0x1f |
                (uint)(dVar10 == 2.2250738585072014e-308) << 0x1e |
                (uint)(2.2250738585072014e-308 <= dVar10) << 0x1d, (int)uVar6 < 0)) {
      FUN_41f2d838(SUB84(dVar11,0),0x35);
      iVar3 = 0x35;
      FUN_41f2d838(uVar7);
      in_r3 = extraout_r3_00;
      dVar10 = (double)CONCAT44(uVar8,uVar7);
    }
    else {
      uVar6 = uVar6 & 0xfffffff | (uint)(dVar11 == 1.0) << 0x1e;
      if ((byte)(uVar6 >> 0x1e) != 0) {
        FUN_41f26da0(SUB84(dVar10 * dVar10,0));
        dVar9 = dVar10 * dVar10 * 0.2171472409516259;
        if ((char)((byte)(uVar6 >> 0x18) & 0xf |
                   (byte)(((uint)(dVar9 < 2.2250738585072014e-308) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar9 == 2.2250738585072014e-308) << 0x1e) >> 0x18) |
                  (byte)(((uint)(2.2250738585072014e-308 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
        }
        goto LAB_41f31f7c;
      }
      iVar3 = 0;
      dVar9 = dVar11;
    }
  }
  else {
    FUN_41f2d838(SUB84(dVar11,0),0xffffffff);
    uVar5 = uVar4 & 0xfffffff | (uint)(dVar10 < 4.450147717014403e-308) << 0x1f;
    uVar6 = uVar5 | (uint)NAN(dVar10) << 0x1c;
    if ((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1)) {
      FUN_41f2d838(uVar7,0xffffffff);
      iVar3 = -1;
      in_r3 = extraout_r3_01;
      dVar10 = dVar9;
    }
    else {
      iVar3 = -1;
      in_r3 = extraout_r3;
      dVar10 = 0.0;
    }
  }
  uVar6 = uVar6 & 0xfffffff;
  uVar4 = uVar6 | (uint)(dVar9 < 1.0) << 0x1f | (uint)(dVar9 == 1.0) << 0x1e;
  uVar5 = uVar4 | (uint)NAN(dVar9) << 0x1c;
  bVar2 = (byte)(uVar4 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) ||
     (uVar5 = uVar6 | (uint)(dVar9 < 2.0) << 0x1f | (uint)(dVar9 == 2.0) << 0x1e |
              (uint)(2.0 <= dVar9) << 0x1d, -1 < (int)uVar5)) {
LAB_41f32028:
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(dVar9 < 1.0) << 0x1f | (uint)(dVar9 == 1.0) << 0x1e |
            (uint)(1.0 <= dVar9) << 0x1d;
    uVar7 = SUB84(dVar9,0);
    if ((int)uVar6 < 0) {
      uVar6 = uVar5 | (uint)(dVar9 < 0.5) << 0x1f;
      uVar4 = uVar6 | (uint)NAN(dVar9) << 0x1c;
      if (((byte)(uVar6 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) &&
         (uVar4 = uVar5 | (uint)(dVar10 < 1.1102230246251565e-16) << 0x1f |
                  (uint)(dVar10 == 1.1102230246251565e-16) << 0x1e |
                  (uint)(1.1102230246251565e-16 <= dVar10) << 0x1d, (int)uVar4 < 0 && iVar3 == 0)) {
        dVar9 = (dVar9 - 1.0) * (dVar9 + 1.0);
        goto LAB_41f321d8;
      }
      uVar5 = uVar4 & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f;
      uVar6 = uVar5 | (uint)NAN(dVar9) << 0x1c;
      if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1) && iVar3 == 0) &&
         (dVar9 = dVar10 * dVar10 + dVar9 * dVar9,
         uVar5 = uVar4 & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f,
         uVar6 = uVar5 | (uint)NAN(dVar9) << 0x1c,
         (byte)(uVar5 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1))) {
        FUN_41f2da68(uVar7,uVar8,SUB84(dVar10,0));
        FUN_41f26da0();
        dVar9 = (double)CONCAT44(uVar8,uVar7) * 0.2171472409516259;
        goto LAB_41f31f7c;
      }
    }
    __hypot_finite(uVar7,uVar8,SUB84(dVar10,0));
    __log10_finite();
    dVar9 = (double)VectorSignedToFloat(iVar3,(byte)(uVar6 >> 0x16) & 3);
    dVar9 = (double)CONCAT44(uVar8,uVar7) - dVar9 * 0.3010299956639812;
  }
  else {
    uVar5 = uVar6 | (uint)(dVar10 < 1.0) << 0x1f | (uint)(dVar10 == 1.0) << 0x1e |
            (uint)(1.0 <= dVar10) << 0x1d;
    if ((int)uVar5 < 0) {
      in_r3 = 1;
    }
    if (-1 < (int)uVar5) {
      in_r3 = 0;
    }
    if (iVar3 != 0) {
      in_r3 = 0;
    }
    if (in_r3 == 0) goto LAB_41f32028;
    dVar9 = (dVar9 - 1.0) * (dVar9 + 1.0);
    if (2.220446049250313e-16 <= dVar10) {
      dVar9 = dVar9 + dVar10 * dVar10;
    }
LAB_41f321d8:
    FUN_41f26da0(SUB84(dVar9,0));
    dVar9 = dVar9 * 0.2171472409516259;
  }
LAB_41f31f7c:
  __atan2_finite();
  return dVar9;
}
