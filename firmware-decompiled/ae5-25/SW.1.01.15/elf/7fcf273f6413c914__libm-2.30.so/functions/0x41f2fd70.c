// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、clog、NAN、__hypot_finite、logf64，操作全局量 LAB_41f2fffa、LAB_41f2fe9c，根据条件分支处理，返回处理结果。
// 名称：FUN_41f2fd70
// 地址：0x41f2fd70
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2ffd8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_41f2fd70(int param_1)

{
  uint in_fpscr;
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  double in_d0;
  double dVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double in_d1;
  double extraout_d1;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  dVar9 = ABS(in_d0);
  dVar8 = ABS(in_d1);
  if ((4503599627370496.0 <= dVar9) || (4503599627370496.0 <= dVar8)) {
    if (param_1 != 0) {
      dVar9 = in_d1;
    }
    dVar5 = clog(dVar9);
    dVar5 = dVar5 + 0.6931471805599453;
  }
  else {
    uVar2 = in_fpscr & 0xfffffff | (uint)(dVar9 < 0.5) << 0x1f;
    uVar1 = uVar2 | (uint)NAN(dVar9) << 0x1c;
    uVar7 = SUB84(dVar9,0);
    uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
    uVar4 = SUB84(dVar8,0);
    dVar11 = (double)CONCAT44(uVar6,uVar4);
    if (((byte)(uVar2 >> 0x1f) == ((byte)(uVar1 >> 0x1c) & 1)) &&
       (uVar1 = in_fpscr & 0xfffffff | (uint)(dVar8 < 2.7755575615628914e-17) << 0x1f |
                (uint)(dVar8 == 2.7755575615628914e-17) << 0x1e |
                (uint)(2.7755575615628914e-17 <= dVar8) << 0x1d, (int)uVar1 < 0)) {
      __hypot_finite(0,uVar6,uVar7);
      dVar5 = logf64(dVar9 + dVar11);
      if (param_1 != 0) {
        __atan2_finite(uVar4);
        goto LAB_41f2fffa;
      }
      __atan2_finite(uVar4,(int)((ulonglong)dVar5 >> 0x20),uVar4);
LAB_41f2fe9c:
      dVar5 = ABS(dVar5);
      if ((longlong)in_d0 < 0) {
        dVar5 = -dVar5;
      }
      goto LAB_41f2fddc;
    }
    uVar2 = uVar1 & 0xfffffff | (uint)(dVar9 < 2.7755575615628914e-17) << 0x1f |
            (uint)(dVar9 == 2.7755575615628914e-17) << 0x1e |
            (uint)(2.7755575615628914e-17 <= dVar9) << 0x1d;
    if (((int)uVar2 < 0) &&
       (uVar1 = uVar1 & 0xfffffff | (uint)(dVar8 < 1.5) << 0x1f,
       uVar2 = uVar1 | (uint)NAN(dVar8) << 0x1c,
       (byte)(uVar1 >> 0x1f) == ((byte)(uVar2 >> 0x1c) & 1))) {
      dVar11 = SQRT((dVar8 + 1.0) * (dVar8 - 1.0));
      dVar5 = logf64(dVar8 + dVar11);
      dVar9 = dVar5;
      if (param_1 == 0) {
LAB_41f2fe90:
        __atan2_finite(SUB84(dVar11,0),(int)((ulonglong)dVar9 >> 0x20),uVar7);
        goto LAB_41f2fe9c;
      }
LAB_41f2fee0:
      dVar11 = ABS(dVar11);
      if ((longlong)in_d1 < 0) {
        dVar11 = -dVar11;
      }
      __atan2_finite(uVar7,(int)((ulonglong)dVar9 >> 0x20),SUB84(dVar11,0));
LAB_41f2fffa:
      dVar5 = ABS(dVar5);
      if ((longlong)in_d0 < 0) {
        dVar5 = -dVar5;
      }
      goto LAB_41f2fddc;
    }
    dVar10 = 1.0;
    uVar2 = uVar2 & 0xfffffff;
    bVar3 = (byte)(uVar2 >> 0x18);
    if (dVar8 <= 1.0) {
      uVar2 = uVar2 | (uint)(dVar8 == 1.0) << 0x1e;
      if ((byte)(uVar2 >> 0x1e) == 0) goto LAB_41f2fefa;
      if ((char)(bVar3 | (byte)(((uint)(dVar9 < 0.5) << 0x1f) >> 0x18) |
                 (byte)(((uint)(dVar9 == 0.5) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.5 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
        if ((char)(bVar3 | (byte)(((uint)(dVar9 < 2.7755575615628914e-17) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar9 == 2.7755575615628914e-17) << 0x1e) >> 0x18) |
                  (byte)(((uint)(2.7755575615628914e-17 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
          dVar5 = SQRT(dVar9) + dVar9;
          dVar5 = dVar5 + dVar5;
          uVar6 = (undefined4)((ulonglong)dVar5 >> 0x20);
          FUN_41f26da0(SUB84(dVar5,0));
          dVar5 = dVar5 * 0.5;
          uVar4 = SUB84(SQRT(dVar9),0);
          if (param_1 == 0) {
            __atan2_finite(0,uVar6,uVar4);
            goto LAB_41f2fe9c;
          }
          __atan2_finite(uVar4,uVar6,0);
          goto LAB_41f2fffa;
        }
        dVar11 = in_d0 * in_d0;
        dVar8 = SQRT(dVar11 + 4.0) * dVar9;
        dVar5 = dVar11 + dVar8;
        dVar8 = SQRT((dVar8 - dVar11) * 0.5);
        dVar11 = SQRT(dVar5 * 0.5);
        dVar12 = dVar8 + dVar9 * dVar11;
        dVar5 = dVar12 + dVar12 + dVar5;
        FUN_41f26da0(SUB84(dVar5,0));
        goto joined_r0x41f300be;
      }
    }
    else {
      if ((dVar8 < 1.5) && (dVar9 < 0.5)) {
        if ((char)(bVar3 | (byte)(((uint)(dVar9 < 4.930380657631324e-32) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar9 == 4.930380657631324e-32) << 0x1e) >> 0x18) |
                  (byte)(((uint)(4.930380657631324e-32 <= dVar9) << 0x1d) >> 0x18)) < '\0') {
          dVar9 = (dVar8 + 1.0) * (dVar8 - 1.0);
          dVar11 = SQRT(dVar9);
          dVar9 = dVar9 + dVar8 * dVar11;
          dVar9 = dVar9 + dVar9;
          FUN_41f26da0(SUB84(dVar9,0));
          dVar5 = dVar9 * 0.5;
          if (param_1 != 0) goto LAB_41f2fee0;
          goto LAB_41f2fe90;
        }
        dVar14 = in_d0 * in_d0;
        dVar5 = (dVar14 + 2.0 + (dVar8 + dVar8) * dVar8) * dVar14;
        dVar12 = (dVar8 + 1.0) * (dVar8 - 1.0);
        dVar12 = dVar12 + SQRT(dVar5 + dVar12 * dVar12);
        dVar11 = SQRT((dVar5 / dVar12 + dVar14) * 0.5);
        dVar10 = (dVar9 * dVar8) / dVar11;
        dVar5 = dVar8 * dVar10 + dVar9 * dVar11;
        dVar5 = dVar5 + dVar5 + dVar14 + dVar12;
        FUN_41f26da0(SUB84(dVar5,0));
joined_r0x41f300be:
        dVar5 = dVar5 * 0.5;
        if (param_1 == 0) {
          __atan2_finite(SUB84(dVar8 + dVar10,0),(int)((ulonglong)(dVar8 + dVar10) >> 0x20),
                         SUB84(dVar9 + dVar11,0));
          goto LAB_41f2fe9c;
        }
        dVar8 = ABS(dVar8 + dVar10);
        if ((longlong)in_d1 < 0) {
          dVar8 = -dVar8;
        }
        __atan2_finite(SUB84(dVar9 + dVar11,0),(int)((ulonglong)(dVar9 + dVar11) >> 0x20),
                       SUB84(dVar8,0));
        goto LAB_41f2fffa;
      }
LAB_41f2fefa:
      bVar3 = (byte)((uVar2 & 0xfffffff) >> 0x18);
      if (((char)(bVar3 | (byte)(((uint)(dVar8 < 1.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(dVar8 == 1.0) << 0x1e) >> 0x18) |
                 (byte)(((uint)(1.0 <= dVar8) << 0x1d) >> 0x18)) < '\0') &&
         ((char)(bVar3 | (byte)(((uint)(dVar9 < 0.5) << 0x1f) >> 0x18) |
                 (byte)(((uint)(dVar9 == 0.5) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.5 <= dVar9) << 0x1d) >> 0x18)) < '\0')) {
        if (dVar8 < 2.220446049250313e-16) {
          __hypot_finite(0,uVar6,uVar7);
          dVar8 = (dVar9 + dVar9) * (dVar9 + dVar11);
          FUN_41f26da0(SUB84(dVar8,0));
joined_r0x41f30234:
          dVar5 = dVar8 * 0.5;
          if (param_1 == 0) {
            __atan2_finite(uVar4,(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar11,0));
LAB_41f30244:
            if ((char)(bVar3 & 0xf |
                       (byte)(((uint)(dVar5 < 2.2250738585072014e-308) << 0x1f) >> 0x18) |
                       (byte)(((uint)(dVar5 == 2.2250738585072014e-308) << 0x1e) >> 0x18) |
                      (byte)(((uint)(2.2250738585072014e-308 <= dVar5) << 0x1d) >> 0x18)) < '\0')
            goto LAB_41f2fdbc;
            goto LAB_41f2fe9c;
          }
          __atan2_finite(SUB84(dVar11,0));
        }
        else {
          uVar2 = uVar2 & 0xfffffff | (uint)(dVar9 < 4.930380657631324e-32) << 0x1f |
                  (uint)(dVar9 == 4.930380657631324e-32) << 0x1e |
                  (uint)(4.930380657631324e-32 <= dVar9) << 0x1d;
          bVar3 = (byte)(uVar2 >> 0x18);
          if ((int)uVar2 < 0) {
            dVar11 = SQRT((dVar8 + 1.0) * (1.0 - dVar8));
            dVar8 = (dVar9 + dVar9) / dVar11;
            FUN_41f26da0(SUB84(dVar8,0));
            goto joined_r0x41f30234;
          }
          dVar13 = in_d0 * in_d0;
          dVar14 = (dVar13 + 2.0 + (dVar8 + dVar8) * dVar8) * dVar13;
          dVar5 = (dVar8 + 1.0) * (1.0 - dVar8);
          dVar5 = dVar5 + SQRT(dVar14 + dVar5 * dVar5);
          dVar10 = SQRT((dVar13 + dVar5) * 0.5);
          dVar11 = (dVar9 * dVar8) / dVar10;
          dVar12 = dVar8 * dVar11 + dVar9 * dVar10;
          dVar5 = dVar12 + dVar12 + dVar14 / dVar5 + dVar13;
          FUN_41f26da0(SUB84(dVar5,0));
          dVar5 = dVar5 * 0.5;
          if (param_1 == 0) {
            __atan2_finite(SUB84(dVar8 + dVar11,0),(int)((ulonglong)(dVar8 + dVar11) >> 0x20),
                           SUB84(dVar9 + dVar10,0));
            goto LAB_41f30244;
          }
          dVar8 = ABS(dVar8 + dVar11);
          if ((longlong)in_d1 < 0) {
            dVar8 = -dVar8;
          }
          __atan2_finite(SUB84(dVar9 + dVar10,0),(int)((ulonglong)(dVar9 + dVar10) >> 0x20),
                         SUB84(dVar8,0));
        }
        if ((char)(bVar3 & 0xf | (byte)(((uint)(dVar5 < 2.2250738585072014e-308) << 0x1f) >> 0x18) |
                   (byte)(((uint)(dVar5 == 2.2250738585072014e-308) << 0x1e) >> 0x18) |
                  (byte)(((uint)(2.2250738585072014e-308 <= dVar5) << 0x1d) >> 0x18)) < '\0')
        goto LAB_41f2fdbc;
        goto LAB_41f2fffa;
      }
    }
    dVar5 = csqrt((dVar9 - dVar8) * (dVar9 + dVar8) + 1.0);
    dVar5 = dVar5 + dVar9;
    if ((param_1 != 0) && (dVar5 = ABS(extraout_d1 + dVar8), (longlong)in_d1 < 0)) {
      dVar5 = -dVar5;
    }
    dVar5 = clog(dVar5);
  }
LAB_41f2fdbc:
  dVar5 = ABS(dVar5);
  if ((longlong)in_d0 < 0) {
    dVar5 = -dVar5;
  }
LAB_41f2fddc:
  return SUB84(dVar5,0);
}
