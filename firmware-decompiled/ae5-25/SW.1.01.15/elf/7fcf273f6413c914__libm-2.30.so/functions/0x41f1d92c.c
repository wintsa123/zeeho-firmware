// 功能：实现 __atan2_finite：处理相关业务逻辑；调用 FUN_41f1d7a8、ABS、NAN、FUN_41f1d848，操作全局量 LAB_41f1d98a、LAB_41f1d9cc，根据条件分支处理，返回处理结果。
// 名称：__atan2_finite
// 地址：0x41f1d92c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1e5fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __atan2_finite(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint in_fpscr;
  uint uVar6;
  uint uVar7;
  int iVar8;
  double in_d0;
  double dVar9;
  double in_d1;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  int local_28;
  uint uStack_24;

  uVar2 = (uint)((ulonglong)in_d0 >> 0x20);
  iVar8 = SUB84(in_d0,0);
  local_28 = SUB84(in_d1,0);
  uStack_24 = (uint)((ulonglong)in_d1 >> 0x20);
  if (((~uStack_24 & 0x7ff00000) == 0) &&
     (((ulonglong)in_d1 & 0xfffff00000000) != 0 || local_28 != 0)) {
    return SUB84(in_d1 + in_d0,0);
  }
  if ((~uVar2 & 0x7ff00000) == 0) {
    if (((ulonglong)in_d0 & 0xfffff00000000) != 0 || iVar8 != 0) {
      dVar9 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff));
      return SUB84(dVar9 + dVar9,0);
    }
LAB_41f1d98a:
    if (iVar8 == 0 && uVar2 == 0x80000000) {
      if ((longlong)in_d1 < 0) {
        return 0x54442d18;
      }
      return 0;
    }
    if (in_d1 == 0.0) {
      if ((longlong)in_d0 < 0) {
        return 0x54442d18;
      }
      return 0x54442d18;
    }
  }
  else {
    if (uVar2 != 0) goto LAB_41f1d98a;
    if (iVar8 == 0) {
      if ((longlong)in_d1 < 0) {
        return 0x54442d18;
      }
      return 0;
    }
    if (in_d1 == 0.0) {
      return 0x54442d18;
    }
  }
  uVar7 = in_fpscr & 0xfffffff;
  if (uStack_24 == 0x7ff00000) {
    if (local_28 != 0) goto LAB_41f1d9cc;
    if (uVar2 == 0x7ff00000) {
      if (iVar8 == 0) {
        return 0x54442d18;
      }
    }
    else {
      if (uVar2 != 0xfff00000) {
        return 0;
      }
      if (iVar8 == 0) {
        return 0x54442d18;
      }
    }
  }
  else if (local_28 == 0 && uStack_24 == 0xfff00000) {
    if (uVar2 == 0x7ff00000) {
      if (iVar8 == 0) {
        return 0x7f3321d2;
      }
    }
    else {
      if (uVar2 != 0xfff00000) {
        if ((longlong)in_d0 < 0) {
          return 0x54442d18;
        }
        return 0x54442d18;
      }
      if (iVar8 == 0) {
        return 0x7f3321d2;
      }
    }
  }
  else {
LAB_41f1d9cc:
    if (uVar2 == 0x7ff00000) {
      if (iVar8 == 0) {
        return 0x54442d18;
      }
    }
    else if (iVar8 == 0 && uVar2 == 0xfff00000) {
      return 0x54442d18;
    }
  }
  bVar5 = (in_fpscr & 0xc00000) == 0;
  if (!bVar5) {
    uVar7 = in_fpscr & 0xf3fffff;
  }
  if ((int)(uVar7 | (uint)(in_d1 < 0.0) << 0x1f | (uint)(in_d1 == 0.0) << 0x1e |
           (uint)(0.0 <= in_d1) << 0x1d) < 0) {
    dVar9 = -in_d1;
  }
  else {
    dVar9 = in_d1;
  }
  dVar10 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff));
  if ((int)(uVar7 | (uint)(dVar10 < 0.0) << 0x1f | (uint)(dVar10 == 0.0) << 0x1e |
           (uint)(0.0 <= dVar10) << 0x1d) < 0) {
    dVar10 = -dVar10;
  }
  else {
    dVar10 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff));
  }
  iVar4 = (uVar2 & 0x7ff00000) - (uStack_24 & 0x7ff00000);
  if (0x38fffff < iVar4) {
    if ((double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)) <= 0.0) {
      dVar9 = -1.5707963267948966;
    }
    else {
      dVar9 = 1.5707963267948966;
    }
    goto LAB_41f1da80;
  }
  if (iVar4 < -0x38fffff) {
    if (in_d1 <= 0.0) {
      if ((double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)in_d0 & 0xffffffff)) <= 0.0) {
        dVar9 = -3.141592653589793;
      }
      else {
        dVar9 = 3.141592653589793;
      }
    }
    else {
      dVar10 = dVar10 / dVar9;
      if ((int)(uVar7 | (uint)(dVar10 < 2.2250738585072014e-308) << 0x1f |
                (uint)(dVar10 == 2.2250738585072014e-308) << 0x1e |
               (uint)(2.2250738585072014e-308 <= dVar10) << 0x1d) < 0) {
        FUN_41f1d7a8();
      }
      else {
        dVar9 = ABS(dVar10);
        if ((longlong)in_d0 < 0) {
          dVar9 = -dVar9;
        }
      }
    }
    goto LAB_41f1da80;
  }
  uVar2 = uVar7 | (uint)(3.054936363499605e-151 < dVar9) << 0x1f |
          (uint)(dVar9 == 3.054936363499605e-151) << 0x1e;
  uVar6 = uVar2 | (uint)NAN(dVar9) << 0x1c;
  bVar1 = (byte)(uVar2 >> 0x18);
  if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) ||
     (uVar2 = uVar7 | (uint)(3.054936363499605e-151 < dVar10) << 0x1f |
              (uint)(dVar10 == 3.054936363499605e-151) << 0x1e,
     uVar6 = uVar2 | (uint)NAN(dVar10) << 0x1c, bVar1 = (byte)(uVar2 >> 0x18),
     !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar6 >> 0x1c) & 1))) {
    dVar9 = dVar9 * 3.273390607896142e+150;
    dVar10 = dVar10 * 3.273390607896142e+150;
  }
  uVar2 = uVar6 & 0xfffffff | (uint)(dVar9 < 3.273390607896142e+150) << 0x1f |
          (uint)(dVar9 == 3.273390607896142e+150) << 0x1e;
  bVar1 = (byte)(uVar2 >> 0x18);
  if ((!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar9)) ||
     (uVar2 = uVar6 & 0xfffffff | (uint)(dVar10 < 3.273390607896142e+150) << 0x1f |
              (uint)(dVar10 == 3.273390607896142e+150) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
     !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar10))) {
    dVar9 = dVar9 * 3.054936363499605e-151;
    dVar10 = dVar10 * 3.054936363499605e-151;
  }
  uVar2 = uVar2 & 0xfffffff;
  if (dVar9 <= dVar10) {
    dVar11 = dVar9 / dVar10;
    dVar14 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
    dVar12 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
    dVar16 = dVar11 - dVar12;
    dVar14 = ((dVar9 - dVar10 * dVar11) -
             ((dVar14 * dVar12 - dVar10 * dVar11) + dVar14 * dVar16 + (dVar10 - dVar14) * dVar12 +
             (dVar10 - dVar14) * dVar16)) / dVar10;
    uVar2 = uVar2 | (uint)(in_d1 < 0.0) << 0x1f | (uint)(in_d1 == 0.0) << 0x1e;
    uVar7 = uVar2 | (uint)NAN(in_d1) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) goto LAB_41f1e604;
    if (0.0625 <= dVar11) {
      iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      iVar4 = iVar3 * 0x38;
      dVar9 = (dVar11 - *(double *)(&DAT_41f4e6e8 + iVar4)) + dVar14;
      dVar10 = 6.123233995736766e-17 -
               (*(double *)(&DAT_41f4e6f8 + iVar4) +
               (*(double *)(&DAT_41f4e700 + iVar4) +
               (*(double *)(&DAT_41f4e708 + iVar4) +
               (*(double *)(&DAT_41f4e710 + iVar4) + dVar9 * *(double *)(&DAT_41f4e718 + iVar4)) *
               dVar9) * dVar9) * dVar9) * dVar9;
      if (iVar3 < 0x70) {
        dVar12 = 1.4160000326121623e-18;
      }
      else {
        dVar12 = 1.0810001563343117e-18;
      }
      dVar9 = (dVar10 - dVar12) + (1.5707963267948966 - *(double *)(&DAT_41f4e6f0 + iVar4));
      if (dVar12 + dVar10 + (1.5707963267948966 - *(double *)(&DAT_41f4e6f0 + iVar4)) == dVar9)
      goto LAB_41f1e058;
      iVar3 = iVar3 * 0x80;
      dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
      dVar10 = dVar14 + dVar11;
      dVar9 = *(double *)(&DAT_41f46eb0 + iVar3);
      dVar12 = ABS(dVar11);
      if (ABS(dVar14) < dVar12) {
        dVar11 = dVar11 - dVar10;
      }
      if (dVar12 <= ABS(dVar14)) {
        dVar14 = dVar14 - dVar10;
      }
      dVar14 = dVar14 + dVar11;
      dVar11 = (*(double *)(&DAT_41f46ec0 + iVar3) +
               (*(double *)(&DAT_41f46ec8 + iVar3) +
               (*(double *)(&DAT_41f46ed0 + iVar3) +
               (*(double *)(&DAT_41f46ed8 + iVar3) + dVar10 * *(double *)(&DAT_41f46ee0 + iVar3)) *
               dVar10) * dVar10) * dVar10) * dVar10;
      dVar12 = dVar9 + dVar11;
      if (ABS(dVar9) <= ABS(dVar11)) {
        dVar9 = (dVar11 - dVar12) + dVar9 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
      }
      else {
        dVar9 = (dVar9 - dVar12) + dVar11 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
      }
      dVar13 = *(double *)(&DAT_41f46ea0 + iVar3);
      dVar22 = dVar9 + dVar12;
      dVar16 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
      dVar11 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
      dVar18 = dVar10 - dVar16;
      dVar17 = dVar18 * dVar11 + dVar16 * (dVar22 - dVar11);
      dVar15 = dVar16 * dVar11 + dVar17;
      dVar9 = dVar14 * dVar22 + ((dVar12 - dVar22) + dVar9) * dVar10 +
              (dVar16 * dVar11 - dVar15) + dVar17 + dVar18 * (dVar22 - dVar11);
      dVar12 = dVar15 + dVar9;
      dVar9 = (dVar15 - dVar12) + dVar9;
      dVar11 = dVar13 + dVar12;
      if (ABS(dVar13) <= ABS(dVar12)) {
        dVar9 = (dVar12 - dVar11) + dVar13 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
      }
      else {
        dVar9 = (dVar13 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
      }
      dVar15 = *(double *)(&DAT_41f46e90 + iVar3);
      dVar22 = dVar9 + dVar11;
      dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
      dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
      dVar13 = dVar16 * dVar12 + dVar17;
      dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
              (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
      dVar12 = dVar13 + dVar9;
      dVar9 = (dVar13 - dVar12) + dVar9;
      dVar11 = dVar15 + dVar12;
      if (ABS(dVar15) <= ABS(dVar12)) {
        dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
      }
      else {
        dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
      }
      dVar15 = *(double *)(&DAT_41f46e80 + iVar3);
      dVar22 = dVar9 + dVar11;
      dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
      dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
      dVar13 = dVar16 * dVar12 + dVar17;
      dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
              (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
      dVar12 = dVar13 + dVar9;
      dVar9 = (dVar13 - dVar12) + dVar9;
      dVar11 = dVar15 + dVar12;
      if (ABS(dVar15) <= ABS(dVar12)) {
        dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
      }
      else {
        dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
      }
      dVar22 = *(double *)(&DAT_41f46e70 + iVar3);
      dVar13 = dVar9 + dVar11;
      dVar15 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
      dVar17 = dVar18 * dVar15 + dVar16 * (dVar13 - dVar15);
      dVar12 = dVar16 * dVar15 + dVar17;
      dVar10 = dVar14 * dVar13 + ((dVar11 - dVar13) + dVar9) * dVar10 +
               (dVar16 * dVar15 - dVar12) + dVar17 + dVar18 * (dVar13 - dVar15);
      dVar9 = dVar12 + dVar10;
      dVar10 = (dVar12 - dVar9) + dVar10;
      dVar11 = dVar22 + dVar9;
      if (ABS(dVar22) <= ABS(dVar9)) {
        dVar10 = (dVar9 - dVar11) + dVar22 + *(double *)(&DAT_41f46e78 + iVar3) + dVar10;
      }
      else {
        dVar10 = (dVar22 - dVar11) + dVar9 + dVar10 + *(double *)(&DAT_41f46e78 + iVar3);
      }
      dVar14 = dVar10 + dVar11;
      dVar9 = 1.5707963267948966 - dVar14;
      dVar10 = (dVar11 - dVar14) + dVar10;
      if (ABS(dVar14) < 1.5707963267948966) {
        dVar10 = (((1.5707963267948966 - dVar9) - dVar14) - dVar10) + 6.123233995736766e-17;
      }
      else {
        dVar10 = ((1.5707963267948966 - (dVar14 + dVar9)) + 6.123233995736766e-17) - dVar10;
      }
      goto LAB_41f1f80c;
    }
    dVar9 = dVar11 * dVar11;
    dVar18 = 1.5707963267948966 - dVar11;
    dVar10 = ABS(dVar11);
    if (dVar10 < 1.5707963267948966) {
      dVar22 = (1.5707963267948966 - dVar18) - dVar11;
    }
    else {
      dVar22 = 1.5707963267948966 - (dVar11 + dVar18);
    }
    dVar22 = ((dVar22 + 6.123233995736766e-17) - dVar14) -
             (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 + 0.11111109821886427)
                * dVar9 + -0.14285714283953163) * dVar9 + 0.19999999999998855) * dVar9 +
             -0.3333333333333333) * dVar11 * dVar9;
    dVar9 = (dVar22 - 8.584004768223103e-20) + dVar18;
    if (dVar22 + 8.584004768223103e-20 + dVar18 == dVar9) goto LAB_41f1e058;
    dVar18 = dVar12 * dVar16 + dVar12 * dVar16;
    dVar9 = dVar12 * dVar12 + dVar18;
    dVar18 = dVar11 * dVar14 + dVar11 * dVar14 +
             (dVar12 * dVar12 - dVar9) + dVar18 + dVar16 * dVar16;
    dVar13 = dVar9 + dVar18;
    dVar18 = (dVar9 - dVar13) + dVar18;
    dVar22 = ((((dVar13 * -0.05263157894736842 + 0.058823529411764705) * dVar13 +
               -0.06666666666666667) * dVar13 + 0.07692307692307693) * dVar13 + -0.09090909090909091
             ) * dVar13;
    dVar9 = dVar22 + 0.1111111111111111;
    if (0.1111111111111111 <= ABS(dVar22)) {
      dVar22 = (dVar22 - dVar9) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
    }
    else {
      dVar22 = (0.1111111111111111 - dVar9) + dVar22 + 0.0 + 6.1679056923619804e-18;
    }
    dVar17 = dVar22 + dVar9;
    dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
    dVar20 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
    dVar21 = dVar13 - dVar19;
    dVar15 = dVar21 * dVar20 + dVar19 * (dVar17 - dVar20);
    dVar24 = dVar19 * dVar20 + dVar15;
    dVar15 = dVar18 * dVar17 + ((dVar9 - dVar17) + dVar22) * dVar13 +
             (dVar19 * dVar20 - dVar24) + dVar15 + dVar21 * (dVar17 - dVar20);
    dVar22 = dVar24 + dVar15;
    dVar15 = (dVar24 - dVar22) + dVar15;
    dVar9 = dVar22 + -0.14285714285714285;
    if (0.14285714285714285 <= ABS(dVar22)) {
      dVar15 = (dVar22 - dVar9) + -0.14285714285714285 + -7.93016446160826e-18 + dVar15;
    }
    else {
      dVar15 = (-0.14285714285714285 - dVar9) + dVar22 + dVar15 + -7.93016446160826e-18;
    }
    dVar20 = dVar15 + dVar9;
    dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar22 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
    dVar24 = dVar19 * dVar17 + dVar22;
    dVar15 = dVar18 * dVar20 + ((dVar9 - dVar20) + dVar15) * dVar13 +
             (dVar19 * dVar17 - dVar24) + dVar22 + dVar21 * (dVar20 - dVar17);
    dVar22 = dVar24 + dVar15;
    dVar15 = (dVar24 - dVar22) + dVar15;
    dVar9 = dVar22 + 0.2;
    if (0.2 <= ABS(dVar22)) {
      dVar15 = (dVar22 - dVar9) + 0.2 + -1.1102230246251566e-17 + dVar15;
    }
    else {
      dVar15 = (0.2 - dVar9) + dVar22 + dVar15 + -1.1102230246251566e-17;
    }
    dVar20 = dVar15 + dVar9;
    dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
    dVar22 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
    dVar24 = dVar19 * dVar17 + dVar22;
    dVar15 = dVar18 * dVar20 + ((dVar9 - dVar20) + dVar15) * dVar13 +
             (dVar19 * dVar17 - dVar24) + dVar22 + dVar21 * (dVar20 - dVar17);
    dVar22 = dVar24 + dVar15;
    dVar15 = (dVar24 - dVar22) + dVar15;
    dVar9 = dVar22 + -0.3333333333333333;
    if (0.3333333333333333 <= ABS(dVar22)) {
      dVar15 = (dVar22 - dVar9) + -0.3333333333333333 + -1.850371707708594e-17 + dVar15;
    }
    else {
      dVar15 = (-0.3333333333333333 - dVar9) + dVar22 + dVar15 + -1.850371707708594e-17;
    }
    dVar22 = dVar15 + dVar9;
    dVar17 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
    dVar20 = dVar21 * dVar17 + dVar19 * (dVar22 - dVar17);
    dVar24 = dVar19 * dVar17 + dVar20;
    dVar22 = dVar18 * dVar22 + ((dVar9 - dVar22) + dVar15) * dVar13 +
             (dVar19 * dVar17 - dVar24) + dVar20 + dVar21 * (dVar22 - dVar17);
    dVar18 = dVar24 + dVar22;
    dVar13 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
    dVar15 = dVar16 * dVar13 + dVar12 * (dVar18 - dVar13);
    dVar9 = dVar12 * dVar13 + dVar15;
    dVar12 = dVar14 * dVar18 + ((dVar24 - dVar18) + dVar22) * dVar11 +
             (dVar12 * dVar13 - dVar9) + dVar15 + dVar16 * (dVar18 - dVar13);
    dVar16 = dVar9 + dVar12;
    dVar18 = dVar11 + dVar16;
    dVar22 = ABS(dVar16);
    dVar9 = dVar9 - dVar16;
    if (dVar22 < dVar10) {
      dVar11 = dVar11 - dVar18;
    }
    else {
      dVar16 = dVar16 - dVar18;
    }
    dVar9 = dVar9 + dVar12;
    if (dVar22 < dVar10) {
      dVar9 = dVar11 + dVar16 + dVar9;
    }
    else {
      dVar14 = dVar16 + dVar11 + dVar14;
    }
    dVar11 = dVar14 + dVar9 + dVar18;
    dVar10 = (dVar18 - dVar11) + dVar14 + dVar9;
    dVar9 = 1.5707963267948966 - dVar11;
    if (ABS(dVar11) < 1.5707963267948966) {
      dVar10 = (((1.5707963267948966 - dVar9) - dVar11) - dVar10) + 6.123233995736766e-17;
    }
    else {
      dVar10 = ((1.5707963267948966 - (dVar11 + dVar9)) + 6.123233995736766e-17) - dVar10;
    }
LAB_41f1e5c8:
    dVar11 = dVar10 + dVar9;
    dVar10 = (dVar9 - dVar11) + dVar10;
    dVar9 = dVar10 - 3.1220002325857517e-27;
    dVar10 = dVar10 + 3.1220002325857517e-27;
LAB_41f1e5e0:
    dVar9 = dVar9 + dVar11;
    if (dVar10 + dVar11 != dVar9) {
LAB_41f1e5f4:
      FUN_41f1d848(local_28,(int)((ulonglong)dVar9 >> 0x20),iVar8);
      dVar9 = (double)((ulonglong)dVar9 & 0xffffffff);
      goto LAB_41f1da80;
    }
  }
  else {
    dVar11 = dVar10 / dVar9;
    dVar14 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
    dVar12 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
    dVar16 = dVar11 - dVar12;
    dVar14 = ((dVar10 - dVar9 * dVar11) -
             ((dVar14 * dVar12 - dVar9 * dVar11) + dVar14 * dVar16 + (dVar9 - dVar14) * dVar12 +
             (dVar9 - dVar14) * dVar16)) / dVar9;
    uVar6 = uVar2 | (uint)(in_d1 < 0.0) << 0x1f | (uint)(in_d1 == 0.0) << 0x1e;
    uVar7 = uVar6 | (uint)NAN(in_d1) << 0x1c;
    bVar1 = (byte)(uVar6 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
LAB_41f1e604:
      if ((int)(uVar7 & 0xfffffff | (uint)(dVar9 < dVar10) << 0x1f | (uint)(dVar9 == dVar10) << 0x1e
               | (uint)(dVar10 <= dVar9) << 0x1d) < 0) {
        if (0.0625 <= dVar11) {
          dVar10 = 6.123233995736766e-17;
          iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) +
                  -0x10;
          iVar4 = iVar3 * 0x38;
          dVar9 = (dVar11 - *(double *)(&DAT_41f4e6e8 + iVar4)) + dVar14;
          dVar12 = (*(double *)(&DAT_41f4e6f8 + iVar4) +
                   (*(double *)(&DAT_41f4e700 + iVar4) +
                   (*(double *)(&DAT_41f4e708 + iVar4) +
                   (*(double *)(&DAT_41f4e710 + iVar4) + dVar9 * *(double *)(&DAT_41f4e718 + iVar4))
                   * dVar9) * dVar9) * dVar9) * dVar9 + 6.123233995736766e-17;
          if (iVar3 < 0x70) {
            dVar16 = 1.4160000326121623e-18;
          }
          else {
            dVar16 = 1.0810001563343117e-18;
          }
          dVar9 = (dVar12 - dVar16) + *(double *)(&DAT_41f4e6f0 + iVar4) + 1.5707963267948966;
          if (dVar16 + dVar12 + *(double *)(&DAT_41f4e6f0 + iVar4) + 1.5707963267948966 != dVar9) {
            iVar3 = iVar3 * 0x80;
            dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
            dVar12 = dVar11 + dVar14;
            dVar9 = *(double *)(&DAT_41f46eb0 + iVar3);
            dVar16 = ABS(dVar11);
            if (ABS(dVar14) < dVar16) {
              dVar11 = dVar11 - dVar12;
            }
            if (dVar16 <= ABS(dVar14)) {
              dVar14 = dVar14 - dVar12;
            }
            dVar14 = dVar14 + dVar11;
            dVar11 = (*(double *)(&DAT_41f46ec0 + iVar3) +
                     (*(double *)(&DAT_41f46ec8 + iVar3) +
                     (*(double *)(&DAT_41f46ed0 + iVar3) +
                     (*(double *)(&DAT_41f46ed8 + iVar3) +
                     dVar12 * *(double *)(&DAT_41f46ee0 + iVar3)) * dVar12) * dVar12) * dVar12) *
                     dVar12;
            dVar16 = dVar9 + dVar11;
            if (ABS(dVar9) <= ABS(dVar11)) {
              dVar9 = (dVar11 - dVar16) + dVar9 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
            }
            else {
              dVar9 = (dVar9 - dVar16) + dVar11 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
            }
            dVar15 = *(double *)(&DAT_41f46ea0 + iVar3);
            dVar13 = dVar9 + dVar16;
            dVar11 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
            dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
            dVar22 = dVar12 - dVar11;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar13 - dVar18);
            dVar17 = dVar11 * dVar18 + dVar19;
            dVar9 = dVar14 * dVar13 + ((dVar16 - dVar13) + dVar9) * dVar12 +
                    (dVar11 * dVar18 - dVar17) + dVar19 + dVar22 * (dVar13 - dVar18);
            dVar18 = dVar17 + dVar9;
            dVar9 = (dVar17 - dVar18) + dVar9;
            dVar16 = dVar15 + dVar18;
            if (ABS(dVar15) <= ABS(dVar18)) {
              dVar9 = (dVar18 - dVar16) + dVar15 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
            }
            else {
              dVar9 = (dVar15 - dVar16) + dVar18 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
            }
            dVar17 = *(double *)(&DAT_41f46e90 + iVar3);
            dVar13 = dVar9 + dVar16;
            dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar13 - dVar18);
            dVar15 = dVar11 * dVar18 + dVar19;
            dVar9 = dVar14 * dVar13 + ((dVar16 - dVar13) + dVar9) * dVar12 +
                    (dVar11 * dVar18 - dVar15) + dVar19 + dVar22 * (dVar13 - dVar18);
            dVar18 = dVar15 + dVar9;
            dVar9 = (dVar15 - dVar18) + dVar9;
            dVar16 = dVar17 + dVar18;
            if (ABS(dVar17) <= ABS(dVar18)) {
              dVar9 = (dVar18 - dVar16) + dVar17 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
            }
            else {
              dVar9 = (dVar17 - dVar16) + dVar18 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
            }
            dVar17 = *(double *)(&DAT_41f46e80 + iVar3);
            dVar13 = dVar9 + dVar16;
            dVar18 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar13 - dVar18);
            dVar15 = dVar11 * dVar18 + dVar19;
            dVar9 = dVar14 * dVar13 + ((dVar16 - dVar13) + dVar9) * dVar12 +
                    (dVar11 * dVar18 - dVar15) + dVar19 + dVar22 * (dVar13 - dVar18);
            dVar18 = dVar15 + dVar9;
            dVar9 = (dVar15 - dVar18) + dVar9;
            dVar16 = dVar17 + dVar18;
            if (ABS(dVar17) <= ABS(dVar18)) {
              dVar9 = (dVar18 - dVar16) + dVar17 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
            }
            else {
              dVar9 = (dVar17 - dVar16) + dVar18 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
            }
            dVar15 = *(double *)(&DAT_41f46e70 + iVar3);
            dVar17 = dVar9 + dVar16;
            dVar18 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
            dVar19 = dVar22 * dVar18 + dVar11 * (dVar17 - dVar18);
            dVar13 = dVar11 * dVar18 + dVar19;
            dVar11 = dVar14 * dVar17 + ((dVar16 - dVar17) + dVar9) * dVar12 +
                     (dVar11 * dVar18 - dVar13) + dVar19 + dVar22 * (dVar17 - dVar18);
            dVar9 = dVar13 + dVar11;
            dVar11 = (dVar13 - dVar9) + dVar11;
            dVar14 = dVar15 + dVar9;
            if (ABS(dVar15) <= ABS(dVar9)) {
              dVar11 = (dVar9 - dVar14) + dVar15 + *(double *)(&DAT_41f46e78 + iVar3) + dVar11;
            }
            else {
              dVar11 = (dVar15 - dVar14) + dVar9 + dVar11 + *(double *)(&DAT_41f46e78 + iVar3);
            }
            dVar12 = dVar11 + dVar14;
            dVar11 = (dVar14 - dVar12) + dVar11;
            dVar9 = dVar12 + 1.5707963267948966;
            if (ABS(dVar12) < 1.5707963267948966) {
              dVar11 = (1.5707963267948966 - dVar9) + dVar12 + dVar11;
            }
            else {
              dVar10 = (dVar12 - dVar9) + 1.5707963267948966 + 6.123233995736766e-17;
            }
            dVar10 = dVar10 + dVar11;
            goto LAB_41f1f80c;
          }
        }
        else {
          dVar9 = dVar11 * dVar11;
          dVar16 = dVar11 + 1.5707963267948966;
          dVar12 = ABS(dVar11);
          dVar10 = 6.123233995736766e-17;
          if (dVar12 < 1.5707963267948966) {
            dVar18 = (1.5707963267948966 - dVar16) + dVar11;
          }
          else {
            dVar18 = (dVar11 - dVar16) + 1.5707963267948966;
          }
          dVar18 = dVar18 + 6.123233995736766e-17 + dVar14 +
                   (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 +
                      0.11111109821886427) * dVar9 + -0.14285714283953163) * dVar9 +
                    0.19999999999998855) * dVar9 + -0.3333333333333333) * dVar9 * dVar11;
          dVar9 = (dVar18 - 8.584004768223103e-20) + dVar16;
          if (dVar18 + 8.584004768223103e-20 + dVar16 != dVar9) {
            dVar18 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
            dVar13 = dVar11 - dVar18;
            dVar9 = dVar18 * dVar13 + dVar18 * dVar13;
            dVar22 = dVar18 * dVar18 + dVar9;
            dVar16 = dVar11 * dVar14 + dVar11 * dVar14 +
                     (dVar18 * dVar18 - dVar22) + dVar9 + dVar13 * dVar13;
            dVar15 = dVar22 + dVar16;
            dVar16 = (dVar22 - dVar15) + dVar16;
            dVar9 = ((((dVar15 * -0.05263157894736842 + 0.058823529411764705) * dVar15 +
                      -0.06666666666666667) * dVar15 + 0.07692307692307693) * dVar15 +
                    -0.09090909090909091) * dVar15;
            dVar22 = dVar9 + 0.1111111111111111;
            if (0.1111111111111111 <= ABS(dVar9)) {
              dVar9 = (dVar9 - dVar22) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
            }
            else {
              dVar9 = (0.1111111111111111 - dVar22) + dVar9 + 0.0 + 6.1679056923619804e-18;
            }
            dVar20 = dVar9 + dVar22;
            dVar24 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
            dVar21 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
            dVar23 = dVar15 - dVar24;
            dVar17 = dVar23 * dVar21 + dVar24 * (dVar20 - dVar21);
            dVar19 = dVar24 * dVar21 + dVar17;
            dVar9 = dVar16 * dVar20 + ((dVar22 - dVar20) + dVar9) * dVar15 +
                    (dVar24 * dVar21 - dVar19) + dVar17 + dVar23 * (dVar20 - dVar21);
            dVar17 = dVar19 + dVar9;
            dVar9 = (dVar19 - dVar17) + dVar9;
            dVar22 = dVar17 + -0.14285714285714285;
            if (0.14285714285714285 <= ABS(dVar17)) {
              dVar9 = (dVar17 - dVar22) + -0.14285714285714285 + -7.93016446160826e-18 + dVar9;
            }
            else {
              dVar9 = (-0.14285714285714285 - dVar22) + dVar17 + dVar9 + -7.93016446160826e-18;
            }
            dVar20 = dVar9 + dVar22;
            dVar19 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
            dVar17 = dVar23 * dVar19 + dVar24 * (dVar20 - dVar19);
            dVar21 = dVar24 * dVar19 + dVar17;
            dVar22 = dVar16 * dVar20 + ((dVar22 - dVar20) + dVar9) * dVar15 +
                     (dVar24 * dVar19 - dVar21) + dVar17 + dVar23 * (dVar20 - dVar19);
            dVar17 = dVar21 + dVar22;
            dVar22 = (dVar21 - dVar17) + dVar22;
            dVar9 = dVar17 + 0.2;
            if (0.2 <= ABS(dVar17)) {
              dVar22 = (dVar17 - dVar9) + 0.2 + -1.1102230246251566e-17 + dVar22;
            }
            else {
              dVar22 = (0.2 - dVar9) + dVar17 + dVar22 + -1.1102230246251566e-17;
            }
            dVar20 = dVar22 + dVar9;
            dVar19 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
            dVar17 = dVar23 * dVar19 + dVar24 * (dVar20 - dVar19);
            dVar21 = dVar24 * dVar19 + dVar17;
            dVar22 = dVar16 * dVar20 + ((dVar9 - dVar20) + dVar22) * dVar15 +
                     (dVar24 * dVar19 - dVar21) + dVar17 + dVar23 * (dVar20 - dVar19);
            dVar17 = dVar21 + dVar22;
            dVar22 = (dVar21 - dVar17) + dVar22;
            dVar9 = dVar17 + -0.3333333333333333;
            if (0.3333333333333333 <= ABS(dVar17)) {
              dVar22 = (dVar17 - dVar9) + -0.3333333333333333 + -1.850371707708594e-17 + dVar22;
            }
            else {
              dVar22 = (-0.3333333333333333 - dVar9) + dVar17 + dVar22 + -1.850371707708594e-17;
            }
            dVar17 = dVar22 + dVar9;
            dVar20 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
            dVar19 = dVar23 * dVar20 + dVar24 * (dVar17 - dVar20);
            dVar21 = dVar24 * dVar20 + dVar19;
            dVar15 = dVar16 * dVar17 + ((dVar9 - dVar17) + dVar22) * dVar15 +
                     (dVar24 * dVar20 - dVar21) + dVar19 + dVar23 * (dVar17 - dVar20);
            dVar22 = dVar21 + dVar15;
            dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
            dVar17 = dVar13 * dVar16 + dVar18 * (dVar22 - dVar16);
            dVar9 = dVar18 * dVar16 + dVar17;
            dVar16 = dVar22 * dVar14 + ((dVar21 - dVar22) + dVar15) * dVar11 +
                     (dVar18 * dVar16 - dVar9) + dVar17 + dVar13 * (dVar22 - dVar16);
            dVar18 = dVar9 + dVar16;
            dVar22 = dVar18 + dVar11;
            dVar13 = ABS(dVar18);
            dVar9 = dVar9 - dVar18;
            if (dVar13 < dVar12) {
              dVar11 = dVar11 - dVar22;
            }
            else {
              dVar18 = dVar18 - dVar22;
            }
            dVar9 = dVar9 + dVar16;
            if (dVar13 < dVar12) {
              dVar9 = dVar11 + dVar18 + dVar9;
            }
            else {
              dVar14 = dVar18 + dVar11 + dVar14;
            }
            dVar12 = dVar14 + dVar9 + dVar22;
            dVar11 = (dVar22 - dVar12) + dVar14 + dVar9;
            dVar9 = dVar12 + 1.5707963267948966;
            if (ABS(dVar12) < 1.5707963267948966) {
              dVar11 = (1.5707963267948966 - dVar9) + dVar12 + dVar11;
            }
            else {
              dVar10 = (dVar12 - dVar9) + 1.5707963267948966 + 6.123233995736766e-17;
            }
            dVar10 = dVar10 + dVar11;
            goto LAB_41f1e5c8;
          }
        }
      }
      else if (0.0625 <= dVar11) {
        iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
        iVar4 = iVar3 * 0x38;
        dVar9 = (dVar11 - *(double *)(&DAT_41f4e6e8 + iVar4)) + dVar14;
        dVar10 = 1.2246467991473532e-16 -
                 (*(double *)(&DAT_41f4e6f8 + iVar4) +
                 (*(double *)(&DAT_41f4e700 + iVar4) +
                 (*(double *)(&DAT_41f4e708 + iVar4) +
                 (*(double *)(&DAT_41f4e710 + iVar4) + dVar9 * *(double *)(&DAT_41f4e718 + iVar4)) *
                 dVar9) * dVar9) * dVar9) * dVar9;
        if (iVar3 < 0x70) {
          dVar12 = 1.4160000326121623e-18;
        }
        else {
          dVar12 = 1.0810001563343117e-18;
        }
        dVar9 = (dVar10 - dVar12) + (3.141592653589793 - *(double *)(&DAT_41f4e6f0 + iVar4));
        if (dVar12 + dVar10 + (3.141592653589793 - *(double *)(&DAT_41f4e6f0 + iVar4)) != dVar9) {
          iVar3 = iVar3 * 0x80;
          dVar9 = ABS(dVar14);
          dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
          dVar12 = dVar11 + dVar14;
          dVar10 = *(double *)(&DAT_41f46eb0 + iVar3);
          if (ABS(dVar11) <= dVar9) {
            dVar14 = dVar14 - dVar12;
          }
          if (dVar9 < ABS(dVar11)) {
            dVar11 = dVar11 - dVar12;
          }
          dVar14 = dVar14 + dVar11;
          dVar9 = (*(double *)(&DAT_41f46ec0 + iVar3) +
                  (*(double *)(&DAT_41f46ec8 + iVar3) +
                  (*(double *)(&DAT_41f46ed0 + iVar3) +
                  (*(double *)(&DAT_41f46ed8 + iVar3) + dVar12 * *(double *)(&DAT_41f46ee0 + iVar3))
                  * dVar12) * dVar12) * dVar12) * dVar12;
          dVar11 = dVar10 + dVar9;
          if (ABS(dVar10) <= ABS(dVar9)) {
            dVar9 = (dVar9 - dVar11) + dVar10 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
          }
          else {
            dVar9 = (dVar10 - dVar11) + dVar9 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
          }
          dVar13 = *(double *)(&DAT_41f46ea0 + iVar3);
          dVar22 = dVar9 + dVar11;
          dVar10 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar18 = dVar12 - dVar10;
          dVar17 = dVar18 * dVar16 + dVar10 * (dVar22 - dVar16);
          dVar15 = dVar10 * dVar16 + dVar17;
          dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar12 +
                  (dVar10 * dVar16 - dVar15) + dVar17 + dVar18 * (dVar22 - dVar16);
          dVar16 = dVar15 + dVar9;
          dVar9 = (dVar15 - dVar16) + dVar9;
          dVar11 = dVar13 + dVar16;
          if (ABS(dVar13) <= ABS(dVar16)) {
            dVar9 = (dVar16 - dVar11) + dVar13 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
          }
          else {
            dVar9 = (dVar13 - dVar11) + dVar16 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
          }
          dVar15 = *(double *)(&DAT_41f46e90 + iVar3);
          dVar22 = dVar9 + dVar11;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar17 = dVar18 * dVar16 + dVar10 * (dVar22 - dVar16);
          dVar13 = dVar10 * dVar16 + dVar17;
          dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar12 +
                  (dVar10 * dVar16 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar16);
          dVar16 = dVar13 + dVar9;
          dVar9 = (dVar13 - dVar16) + dVar9;
          dVar11 = dVar15 + dVar16;
          if (ABS(dVar15) <= ABS(dVar16)) {
            dVar9 = (dVar16 - dVar11) + dVar15 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
          }
          else {
            dVar9 = (dVar15 - dVar11) + dVar16 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
          }
          dVar15 = *(double *)(&DAT_41f46e80 + iVar3);
          dVar22 = dVar9 + dVar11;
          dVar16 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
          dVar17 = dVar18 * dVar16 + dVar10 * (dVar22 - dVar16);
          dVar13 = dVar10 * dVar16 + dVar17;
          dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar12 +
                  (dVar10 * dVar16 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar16);
          dVar16 = dVar13 + dVar9;
          dVar9 = (dVar13 - dVar16) + dVar9;
          dVar11 = dVar15 + dVar16;
          if (ABS(dVar15) <= ABS(dVar16)) {
            dVar9 = (dVar16 - dVar11) + dVar15 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
          }
          else {
            dVar9 = (dVar15 - dVar11) + dVar16 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
          }
          dVar13 = *(double *)(&DAT_41f46e70 + iVar3);
          dVar15 = dVar9 + dVar11;
          dVar22 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar17 = dVar18 * dVar22 + dVar10 * (dVar15 - dVar22);
          dVar16 = dVar10 * dVar22 + dVar17;
          dVar10 = dVar14 * dVar15 + ((dVar11 - dVar15) + dVar9) * dVar12 +
                   (dVar10 * dVar22 - dVar16) + dVar17 + dVar18 * (dVar15 - dVar22);
          dVar9 = dVar16 + dVar10;
          dVar10 = (dVar16 - dVar9) + dVar10;
          dVar11 = dVar13 + dVar9;
          if (ABS(dVar13) <= ABS(dVar9)) {
            dVar10 = (dVar9 - dVar11) + dVar13 + *(double *)(&DAT_41f46e78 + iVar3) + dVar10;
          }
          else {
            dVar10 = (dVar13 - dVar11) + dVar9 + dVar10 + *(double *)(&DAT_41f46e78 + iVar3);
          }
          dVar14 = dVar10 + dVar11;
          dVar9 = 3.141592653589793 - dVar14;
          dVar10 = (dVar11 - dVar14) + dVar10;
          if (ABS(dVar14) < 3.141592653589793) {
            dVar10 = (((3.141592653589793 - dVar9) - dVar14) - dVar10) + 1.2246467991473532e-16;
          }
          else {
            dVar10 = ((3.141592653589793 - (dVar14 + dVar9)) + 1.2246467991473532e-16) - dVar10;
          }
LAB_41f1f80c:
          dVar11 = dVar10 + dVar9;
          dVar10 = (dVar9 - dVar11) + dVar10;
          dVar9 = dVar10 - 1.5720001036888425e-26;
          dVar10 = dVar10 + 1.5720001036888425e-26;
          goto LAB_41f1e5e0;
        }
      }
      else {
        dVar9 = dVar11 * dVar11;
        dVar12 = 3.141592653589793 - dVar11;
        dVar10 = ABS(dVar11);
        if (dVar10 < 3.141592653589793) {
          dVar16 = (3.141592653589793 - dVar12) - dVar11;
        }
        else {
          dVar16 = 3.141592653589793 - (dVar12 + dVar11);
        }
        dVar16 = ((dVar16 + 1.2246467991473532e-16) - dVar14) -
                 (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 +
                    0.11111109821886427) * dVar9 + -0.14285714283953163) * dVar9 +
                  0.19999999999998855) * dVar9 + -0.3333333333333333) * dVar9 * dVar11;
        dVar9 = (dVar16 - 8.584004768223103e-20) + dVar12;
        if (dVar16 + 8.584004768223103e-20 + dVar12 != dVar9) {
          dVar18 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
          dVar22 = dVar11 - dVar18;
          dVar9 = dVar18 * dVar22 + dVar18 * dVar22;
          dVar12 = dVar18 * dVar18 + dVar9;
          dVar16 = dVar11 * dVar14 + dVar11 * dVar14 +
                   (dVar18 * dVar18 - dVar12) + dVar9 + dVar22 * dVar22;
          dVar13 = dVar12 + dVar16;
          dVar16 = (dVar12 - dVar13) + dVar16;
          dVar12 = ((((dVar13 * -0.05263157894736842 + 0.058823529411764705) * dVar13 +
                     -0.06666666666666667) * dVar13 + 0.07692307692307693) * dVar13 +
                   -0.09090909090909091) * dVar13;
          dVar9 = dVar12 + 0.1111111111111111;
          if (0.1111111111111111 <= ABS(dVar12)) {
            dVar12 = (dVar12 - dVar9) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
          }
          else {
            dVar12 = (0.1111111111111111 - dVar9) + dVar12 + 0.0 + 6.1679056923619804e-18;
          }
          dVar17 = dVar12 + dVar9;
          dVar19 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
          dVar20 = (dVar17 - dVar17 * 134217729.0) + dVar17 * 134217729.0;
          dVar21 = dVar13 - dVar19;
          dVar24 = dVar21 * dVar20 + dVar19 * (dVar17 - dVar20);
          dVar15 = dVar19 * dVar20 + dVar24;
          dVar12 = dVar16 * dVar17 + ((dVar9 - dVar17) + dVar12) * dVar13 +
                   (dVar19 * dVar20 - dVar15) + dVar24 + dVar21 * (dVar17 - dVar20);
          dVar17 = dVar15 + dVar12;
          dVar12 = (dVar15 - dVar17) + dVar12;
          dVar9 = dVar17 + -0.14285714285714285;
          if (0.14285714285714285 <= ABS(dVar17)) {
            dVar12 = (dVar17 - dVar9) + -0.14285714285714285 + -7.93016446160826e-18 + dVar12;
          }
          else {
            dVar12 = (-0.14285714285714285 - dVar9) + dVar17 + dVar12 + -7.93016446160826e-18;
          }
          dVar20 = dVar12 + dVar9;
          dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
          dVar15 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
          dVar24 = dVar19 * dVar17 + dVar15;
          dVar12 = dVar16 * dVar20 + ((dVar9 - dVar20) + dVar12) * dVar13 +
                   (dVar19 * dVar17 - dVar24) + dVar15 + dVar21 * (dVar20 - dVar17);
          dVar15 = dVar24 + dVar12;
          dVar12 = (dVar24 - dVar15) + dVar12;
          dVar9 = dVar15 + 0.2;
          if (0.2 <= ABS(dVar15)) {
            dVar12 = (dVar15 - dVar9) + 0.2 + -1.1102230246251566e-17 + dVar12;
          }
          else {
            dVar12 = (0.2 - dVar9) + dVar15 + dVar12 + -1.1102230246251566e-17;
          }
          dVar20 = dVar12 + dVar9;
          dVar17 = (dVar20 - dVar20 * 134217729.0) + dVar20 * 134217729.0;
          dVar15 = dVar21 * dVar17 + dVar19 * (dVar20 - dVar17);
          dVar24 = dVar19 * dVar17 + dVar15;
          dVar12 = dVar16 * dVar20 + ((dVar9 - dVar20) + dVar12) * dVar13 +
                   (dVar19 * dVar17 - dVar24) + dVar15 + dVar21 * (dVar20 - dVar17);
          dVar15 = dVar24 + dVar12;
          dVar12 = (dVar24 - dVar15) + dVar12;
          dVar9 = dVar15 + -0.3333333333333333;
          if (0.3333333333333333 <= ABS(dVar15)) {
            dVar12 = (dVar15 - dVar9) + -0.3333333333333333 + -1.850371707708594e-17 + dVar12;
          }
          else {
            dVar12 = (-0.3333333333333333 - dVar9) + dVar15 + dVar12 + -1.850371707708594e-17;
          }
          dVar15 = dVar12 + dVar9;
          dVar20 = (dVar15 - dVar15 * 134217729.0) + dVar15 * 134217729.0;
          dVar17 = dVar21 * dVar20 + dVar19 * (dVar15 - dVar20);
          dVar24 = dVar19 * dVar20 + dVar17;
          dVar13 = dVar16 * dVar15 + ((dVar9 - dVar15) + dVar12) * dVar13 +
                   (dVar19 * dVar20 - dVar24) + dVar17 + dVar21 * (dVar15 - dVar20);
          dVar16 = dVar24 + dVar13;
          dVar12 = (dVar16 - dVar16 * 134217729.0) + dVar16 * 134217729.0;
          dVar15 = dVar22 * dVar12 + dVar18 * (dVar16 - dVar12);
          dVar9 = dVar18 * dVar12 + dVar15;
          dVar12 = dVar16 * dVar14 + ((dVar24 - dVar16) + dVar13) * dVar11 +
                   (dVar18 * dVar12 - dVar9) + dVar15 + dVar22 * (dVar16 - dVar12);
          dVar16 = dVar9 + dVar12;
          dVar18 = dVar16 + dVar11;
          dVar22 = ABS(dVar16);
          dVar9 = dVar9 - dVar16;
          if (dVar22 < dVar10) {
            dVar11 = dVar11 - dVar18;
          }
          else {
            dVar16 = dVar16 - dVar18;
          }
          dVar9 = dVar9 + dVar12;
          if (dVar22 < dVar10) {
            dVar9 = dVar11 + dVar16 + dVar9;
          }
          else {
            dVar14 = dVar16 + dVar11 + dVar14;
          }
          dVar11 = dVar14 + dVar9 + dVar18;
          dVar10 = (dVar18 - dVar11) + dVar14 + dVar9;
          dVar9 = 3.141592653589793 - dVar11;
          if (ABS(dVar11) < 3.141592653589793) {
            dVar10 = (((3.141592653589793 - dVar9) - dVar11) - dVar10) + 1.2246467991473532e-16;
          }
          else {
            dVar10 = ((3.141592653589793 - (dVar11 + dVar9)) + 1.2246467991473532e-16) - dVar10;
          }
          goto LAB_41f1e5c8;
        }
      }
    }
    else if (0.0625 <= dVar11) {
      dVar18 = ABS(dVar14);
      iVar3 = (int)(longlong)((dVar11 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      dVar16 = dVar11 - *(double *)(&DAT_41f4e6e8 + iVar3 * 0x38);
      iVar4 = iVar3 * 0x38;
      dVar12 = dVar14 + dVar16;
      dVar10 = ABS(dVar16);
      dVar9 = dVar10;
      if (dVar18 < dVar10) {
        dVar9 = dVar16 - dVar12;
      }
      if (dVar10 <= dVar18) {
        dVar9 = (dVar14 - dVar12) + dVar16;
      }
      else {
        dVar9 = dVar9 + dVar14;
      }
      dVar16 = *(double *)(&DAT_41f4e6f0 + iVar4);
      dVar10 = dVar9 * *(double *)(&DAT_41f4e6f8 + iVar4) +
               (*(double *)(&DAT_41f4e700 + iVar4) +
               (*(double *)(&DAT_41f4e708 + iVar4) +
               (*(double *)(&DAT_41f4e710 + iVar4) + dVar12 * *(double *)(&DAT_41f4e718 + iVar4)) *
               dVar12) * dVar12) * dVar12 * dVar12 + dVar12 * *(double *)(&DAT_41f4e6f8 + iVar4);
      if (iVar3 < 0x70) {
        if (iVar3 < 0x30) {
          dVar12 = 1.3010002553352426e-17;
        }
        else {
          dVar12 = 4.008001087729739e-18;
        }
      }
      else if (iVar3 < 0xb0) {
        dVar12 = 1.562000719450222e-18;
      }
      else {
        dVar12 = 1.009000701456471e-18;
      }
      dVar9 = (dVar10 - dVar12 * dVar16) + dVar16;
      if (dVar12 * dVar16 + dVar10 + dVar16 != dVar9) {
        iVar3 = iVar3 * 0x80;
        dVar11 = dVar11 - *(double *)(&DAT_41f46e68 + iVar3);
        dVar10 = dVar14 + dVar11;
        dVar9 = ABS(dVar11);
        uVar2 = uVar2 | (uint)(dVar18 < dVar9) << 0x1f | (uint)(dVar18 == dVar9) << 0x1e |
                (uint)(dVar9 <= dVar18) << 0x1d;
        dVar9 = *(double *)(&DAT_41f46eb0 + iVar3);
        if ((int)uVar2 < 0) {
          dVar11 = dVar11 - dVar10;
        }
        if (-1 < (int)uVar2) {
          dVar14 = dVar14 - dVar10;
        }
        dVar14 = dVar14 + dVar11;
        dVar11 = (*(double *)(&DAT_41f46ec0 + iVar3) +
                 (*(double *)(&DAT_41f46ec8 + iVar3) +
                 (*(double *)(&DAT_41f46ed0 + iVar3) +
                 (*(double *)(&DAT_41f46ed8 + iVar3) + dVar10 * *(double *)(&DAT_41f46ee0 + iVar3))
                 * dVar10) * dVar10) * dVar10) * dVar10;
        dVar12 = dVar9 + dVar11;
        if (ABS(dVar9) <= ABS(dVar11)) {
          dVar9 = (dVar11 - dVar12) + dVar9 + *(double *)(&DAT_41f46eb8 + iVar3) + 0.0;
        }
        else {
          dVar9 = (dVar9 - dVar12) + dVar11 + 0.0 + *(double *)(&DAT_41f46eb8 + iVar3);
        }
        dVar15 = *(double *)(&DAT_41f46ea0 + iVar3);
        dVar22 = dVar9 + dVar12;
        dVar16 = (dVar10 - dVar10 * 134217729.0) + dVar10 * 134217729.0;
        dVar11 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar18 = dVar10 - dVar16;
        dVar17 = dVar18 * dVar11 + dVar16 * (dVar22 - dVar11);
        dVar13 = dVar16 * dVar11 + dVar17;
        dVar9 = dVar14 * dVar22 + ((dVar12 - dVar22) + dVar9) * dVar10 +
                (dVar16 * dVar11 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar11);
        dVar12 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar12) + dVar9;
        dVar11 = dVar15 + dVar12;
        if (ABS(dVar15) <= ABS(dVar12)) {
          dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46ea8 + iVar3) + dVar9;
        }
        else {
          dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46ea8 + iVar3);
        }
        dVar15 = *(double *)(&DAT_41f46e90 + iVar3);
        dVar22 = dVar9 + dVar11;
        dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
        dVar13 = dVar16 * dVar12 + dVar17;
        dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
                (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
        dVar12 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar12) + dVar9;
        dVar11 = dVar15 + dVar12;
        if (ABS(dVar15) <= ABS(dVar12)) {
          dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e98 + iVar3) + dVar9;
        }
        else {
          dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e98 + iVar3);
        }
        dVar15 = *(double *)(&DAT_41f46e80 + iVar3);
        dVar22 = dVar9 + dVar11;
        dVar12 = (dVar22 - dVar22 * 134217729.0) + dVar22 * 134217729.0;
        dVar17 = dVar18 * dVar12 + dVar16 * (dVar22 - dVar12);
        dVar13 = dVar16 * dVar12 + dVar17;
        dVar9 = dVar14 * dVar22 + ((dVar11 - dVar22) + dVar9) * dVar10 +
                (dVar16 * dVar12 - dVar13) + dVar17 + dVar18 * (dVar22 - dVar12);
        dVar12 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar12) + dVar9;
        dVar11 = dVar15 + dVar12;
        if (ABS(dVar15) <= ABS(dVar12)) {
          dVar9 = (dVar12 - dVar11) + dVar15 + *(double *)(&DAT_41f46e88 + iVar3) + dVar9;
        }
        else {
          dVar9 = (dVar15 - dVar11) + dVar12 + dVar9 + *(double *)(&DAT_41f46e88 + iVar3);
        }
        dVar22 = *(double *)(&DAT_41f46e70 + iVar3);
        dVar13 = dVar9 + dVar11;
        dVar15 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar17 = dVar18 * dVar15 + dVar16 * (dVar13 - dVar15);
        dVar12 = dVar16 * dVar15 + dVar17;
        dVar10 = dVar14 * dVar13 + ((dVar11 - dVar13) + dVar9) * dVar10 +
                 (dVar16 * dVar15 - dVar12) + dVar17 + dVar18 * (dVar13 - dVar15);
        dVar9 = dVar12 + dVar10;
        dVar10 = (dVar12 - dVar9) + dVar10;
        dVar11 = dVar22 + dVar9;
        if (ABS(dVar22) <= ABS(dVar9)) {
          dVar10 = (dVar9 - dVar11) + dVar22 + *(double *)(&DAT_41f46e78 + iVar3) + dVar10;
        }
        else {
          dVar10 = (dVar22 - dVar11) + dVar9 + dVar10 + *(double *)(&DAT_41f46e78 + iVar3);
        }
        dVar12 = dVar10 + dVar11;
        dVar14 = dVar12 * 2.0010011528754948e-26;
        dVar10 = (dVar11 - dVar12) + dVar10;
        dVar9 = dVar10 - dVar14;
        goto LAB_41f1e040;
      }
    }
    else {
      dVar9 = dVar11 * dVar11;
      dVar10 = dVar14 + (((((dVar9 * 0.07601836584380736 + -0.09090424391727987) * dVar9 +
                           0.11111109821886427) * dVar9 + -0.14285714283953163) * dVar9 +
                         0.19999999999998855) * dVar9 + -0.3333333333333333) * dVar11 * dVar9;
      dVar9 = (dVar10 - dVar11 * 9.377002141962377e-19) + dVar11;
      if (dVar11 * 9.377002141962377e-19 + dVar10 + dVar11 != dVar9) {
        dVar9 = dVar12 * dVar16 + dVar12 * dVar16;
        dVar22 = dVar12 * dVar12 + dVar9;
        dVar10 = dVar11 * dVar14 + dVar11 * dVar14 +
                 (dVar12 * dVar12 - dVar22) + dVar9 + dVar16 * dVar16;
        dVar18 = dVar22 + dVar10;
        dVar10 = (dVar22 - dVar18) + dVar10;
        dVar9 = ((((dVar18 * -0.05263157894736842 + 0.058823529411764705) * dVar18 +
                  -0.06666666666666667) * dVar18 + 0.07692307692307693) * dVar18 +
                -0.09090909090909091) * dVar18;
        dVar22 = dVar9 + 0.1111111111111111;
        if (0.1111111111111111 <= ABS(dVar9)) {
          dVar9 = (dVar9 - dVar22) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        else {
          dVar9 = (0.1111111111111111 - dVar22) + dVar9 + 0.0 + 6.1679056923619804e-18;
        }
        dVar19 = dVar9 + dVar22;
        dVar15 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
        dVar13 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar17 = dVar18 - dVar15;
        dVar24 = dVar17 * dVar13 + dVar15 * (dVar19 - dVar13);
        dVar20 = dVar15 * dVar13 + dVar24;
        dVar9 = dVar10 * dVar19 + ((dVar22 - dVar19) + dVar9) * dVar18 +
                (dVar15 * dVar13 - dVar20) + dVar24 + dVar17 * (dVar19 - dVar13);
        dVar22 = dVar20 + dVar9;
        dVar9 = (dVar20 - dVar22) + dVar9;
        dVar13 = dVar22 + -0.14285714285714285;
        if (0.14285714285714285 <= ABS(dVar22)) {
          dVar9 = (dVar22 - dVar13) + -0.14285714285714285 + -7.93016446160826e-18 + dVar9;
        }
        else {
          dVar9 = (-0.14285714285714285 - dVar13) + dVar22 + dVar9 + -7.93016446160826e-18;
        }
        dVar19 = dVar9 + dVar13;
        dVar22 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar17 * dVar22 + dVar15 * (dVar19 - dVar22);
        dVar20 = dVar15 * dVar22 + dVar24;
        dVar9 = dVar10 * dVar19 + ((dVar13 - dVar19) + dVar9) * dVar18 +
                (dVar15 * dVar22 - dVar20) + dVar24 + dVar17 * (dVar19 - dVar22);
        dVar22 = dVar20 + dVar9;
        dVar9 = (dVar20 - dVar22) + dVar9;
        dVar13 = dVar22 + 0.2;
        if (0.2 <= ABS(dVar22)) {
          dVar9 = (dVar22 - dVar13) + 0.2 + -1.1102230246251566e-17 + dVar9;
        }
        else {
          dVar9 = (0.2 - dVar13) + dVar22 + dVar9 + -1.1102230246251566e-17;
        }
        dVar19 = dVar9 + dVar13;
        dVar22 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar17 * dVar22 + dVar15 * (dVar19 - dVar22);
        dVar20 = dVar15 * dVar22 + dVar24;
        dVar9 = dVar10 * dVar19 + ((dVar13 - dVar19) + dVar9) * dVar18 +
                (dVar15 * dVar22 - dVar20) + dVar24 + dVar17 * (dVar19 - dVar22);
        dVar22 = dVar20 + dVar9;
        dVar9 = (dVar20 - dVar22) + dVar9;
        dVar13 = dVar22 + -0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar22)) {
          dVar9 = (dVar22 - dVar13) + -0.3333333333333333 + -1.850371707708594e-17 + dVar9;
        }
        else {
          dVar9 = (-0.3333333333333333 - dVar13) + dVar22 + dVar9 + -1.850371707708594e-17;
        }
        dVar19 = dVar9 + dVar13;
        dVar20 = (dVar19 - dVar19 * 134217729.0) + dVar19 * 134217729.0;
        dVar24 = dVar17 * dVar20 + dVar15 * (dVar19 - dVar20);
        dVar22 = dVar15 * dVar20 + dVar24;
        dVar10 = dVar10 * dVar19 + ((dVar13 - dVar19) + dVar9) * dVar18 +
                 (dVar15 * dVar20 - dVar22) + dVar24 + dVar17 * (dVar19 - dVar20);
        dVar9 = dVar22 + dVar10;
        dVar18 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar15 = dVar16 * dVar18 + dVar12 * (dVar9 - dVar18);
        dVar13 = dVar12 * dVar18 + dVar15;
        dVar9 = dVar14 * dVar9 + ((dVar22 - dVar9) + dVar10) * dVar11 +
                (dVar12 * dVar18 - dVar13) + dVar15 + dVar16 * (dVar9 - dVar18);
        dVar10 = dVar13 + dVar9;
        dVar9 = (dVar13 - dVar10) + dVar9;
        dVar16 = dVar11 + dVar10;
        if (ABS(dVar10) < ABS(dVar11)) {
          dVar9 = (dVar11 - dVar16) + dVar10 + dVar9;
        }
        else {
          dVar14 = (dVar10 - dVar16) + dVar11 + dVar14;
        }
        dVar12 = dVar14 + dVar9 + dVar16;
        dVar10 = dVar12 * 5.000000097707407e-26;
        dVar14 = (dVar16 - dVar12) + dVar14 + dVar9;
        dVar9 = dVar14 - dVar10;
LAB_41f1e040:
        dVar9 = dVar9 + dVar12;
        if (dVar14 + dVar10 + dVar12 != dVar9) goto LAB_41f1e5f4;
      }
    }
  }
LAB_41f1e058:
  dVar9 = ABS(dVar9);
  if ((longlong)in_d0 < 0) {
    dVar9 = -dVar9;
  }
LAB_41f1da80:
  if (!bVar5) {
    return SUB84(dVar9,0);
  }
  return SUB84(dVar9,0);
}
