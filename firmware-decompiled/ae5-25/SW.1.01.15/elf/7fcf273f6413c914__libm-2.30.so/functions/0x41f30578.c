// 功能：实现 catanhl：处理相关业务逻辑；调用 ABS、NAN、__hypot_finite、logf64、FUN_41f26da0，操作全局量 LAB_41f30704、LAB_41f30910，根据条件分支处理，返回处理结果。
// 名称：catanhl
// 地址：0x41f30578
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f30882 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double catanhl(double __z)

{
  byte bVar1;
  uint uVar2;
  uint in_fpscr;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  double in_d1;
  double dVar8;
  double dVar9;
  double dVar10;

  dVar10 = ABS(__z);
  if (NAN(dVar10)) {
    uVar2 = 0;
joined_r0x41f307ce:
    if (NAN(ABS(in_d1))) {
      return NAN;
    }
    dVar8 = ABS(in_d1);
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar8 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar8 == 1.79769313486232e+308) << 0x1e;
    bVar1 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar8)) goto LAB_41f30704;
  }
  else {
    if (dVar10 <= 1.79769313486232e+308) {
      if (NAN(dVar10)) {
        if (__z == 0.0) {
          uVar2 = 2;
          goto joined_r0x41f307e0;
        }
        uVar2 = 3;
      }
      else {
        uVar2 = 4;
      }
      goto joined_r0x41f307ce;
    }
    uVar2 = 1;
joined_r0x41f307e0:
    if (NAN(ABS(in_d1))) {
      if ((longlong)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
    dVar8 = ABS(in_d1);
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar8 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar8 == 1.79769313486232e+308) << 0x1e;
    bVar1 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar8)) goto LAB_41f30704;
  }
  dVar8 = ABS(in_d1);
  uVar4 = uVar4 & 0xfffffff;
  uVar3 = uVar4 | (uint)(dVar8 < 2.2250738585072014e-308) << 0x1f;
  if ((SUB41(uVar3 >> 0x1f,0) == NAN(dVar8)) || (uVar3 = uVar4, in_d1 != 0.0)) {
    uVar4 = uVar3;
    if (uVar2 < 2) goto LAB_41f30910;
  }
  else {
    if (uVar2 < 2) {
LAB_41f30910:
      if (uVar2 == 0) {
        return NAN;
      }
LAB_41f30704:
      if ((longlong)__z < 0) {
        return -0.0;
      }
      return 0.0;
    }
    if (uVar2 == 2) {
      return __z;
    }
  }
  if ((7.205759403792794e+16 <= dVar10) || (7.205759403792794e+16 <= dVar8)) {
    if (dVar8 <= 1.0) {
      return 1.0 / __z;
    }
    if (1.0 < dVar10) {
      dVar10 = __z * 0.5;
      __hypot_finite(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),SUB84(in_d1 * 0.5,0));
      return ((__z / dVar10) / dVar10) * 0.25;
    }
    return (__z / in_d1) / in_d1;
  }
  uVar2 = uVar4 & 0xfffffff | (uint)(dVar10 == 1.0) << 0x1e;
  dVar9 = dVar8;
  if (((byte)(uVar2 >> 0x1e) == 0) ||
     (uVar2 = uVar4 & 0xfffffff | (uint)(dVar8 < 4.930380657631324e-32) << 0x1f |
              (uint)(dVar8 == 4.930380657631324e-32) << 0x1e |
              (uint)(4.930380657631324e-32 <= dVar8) << 0x1d, -1 < (int)uVar2)) {
    if (NAN(dVar8)) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = in_d1 * in_d1;
    }
    dVar6 = dVar5 + (1.0 - __z) * (1.0 - __z);
    dVar5 = (dVar5 + (__z + 1.0) * (__z + 1.0)) / dVar6;
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar5 < 0.5) << 0x1f | (uint)(dVar5 == 0.5) << 0x1e |
            (uint)(0.5 <= dVar5) << 0x1d;
    if ((int)uVar2 < 0) {
      dVar6 = logf64(dVar5);
    }
    else {
      dVar6 = (__z * 4.0) / dVar6;
      FUN_41f26da0(SUB84(dVar6,0));
    }
    dVar5 = dVar6 * 0.25;
    if ((int)(uVar2 & 0xfffffff | (uint)(dVar10 < dVar8) << 0x1f | (uint)(dVar10 == dVar8) << 0x1e |
             (uint)(dVar8 <= dVar10) << 0x1d) < 0) {
      dVar9 = dVar10;
      dVar10 = dVar8;
    }
    if ((int)(uVar2 & 0xfffffff | (uint)(dVar9 < 1.1102230246251565e-16) << 0x1f |
              (uint)(dVar9 == 1.1102230246251565e-16) << 0x1e |
             (uint)(1.1102230246251565e-16 <= dVar9) << 0x1d) < 0) {
      dVar10 = (1.0 - dVar10) * (dVar10 + 1.0);
      if (dVar10 == 0.0) {
        dVar10 = 0.0;
      }
      goto LAB_41f306ae;
    }
    if (dVar10 < 1.0) {
      if ((0.75 <= dVar10) || (0.5 <= dVar9)) {
        uVar7 = (undefined4)((ulonglong)dVar6 >> 0x20);
        FUN_41f2da68(SUB84(dVar10,0),uVar7,SUB84(dVar9,0));
        dVar10 = -(double)CONCAT44(uVar7,SUB84(dVar10,0));
      }
      else {
        dVar10 = (1.0 - dVar10) * (dVar10 + 1.0) - dVar9 * dVar9;
      }
      goto LAB_41f306ae;
    }
  }
  else {
    dVar5 = 0.5;
    if ((longlong)__z < 0) {
      dVar5 = -0.5;
    }
    dVar6 = logf64(dVar8);
    dVar5 = (0.6931471805599453 - dVar6) * dVar5;
    if (1.0 < dVar8) {
      dVar9 = dVar10;
      dVar10 = dVar8;
    }
    else if ((int)(uVar2 & 0xfffffff | (uint)(dVar8 < 1.1102230246251565e-16) << 0x1f |
                   (uint)(dVar8 == 1.1102230246251565e-16) << 0x1e |
                  (uint)(1.1102230246251565e-16 <= dVar8) << 0x1d) < 0) {
      dVar10 = 0.0;
      goto LAB_41f306ae;
    }
  }
  dVar10 = (1.0 - dVar10) * (dVar10 + 1.0) - dVar9 * dVar9;
LAB_41f306ae:
  __atan2_finite(SUB84(in_d1 + in_d1,0),(int)((ulonglong)(in_d1 + in_d1) >> 0x20),SUB84(dVar10,0));
  return dVar5;
}
