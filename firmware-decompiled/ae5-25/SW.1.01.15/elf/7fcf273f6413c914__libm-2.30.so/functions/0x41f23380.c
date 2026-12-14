// 功能：实现 pow：处理相关业务逻辑；调用 CARRY4、FUN_41f40188、FUN_41f401bc、ABS、VectorSignedToFloat，操作全局量 LAB_41f237e4、LAB_41f23888，根据条件分支处理，返回处理结果。
// 名称：pow
// 地址：0x41f23380
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

double pow(double __x,double __y)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;

  uVar11 = SUB84(__y,0);
  uVar12 = (uint)((ulonglong)__y >> 0x20);
  uVar6 = (uint)((ulonglong)__x >> 0x20);
  uVar7 = SUB84(__x,0);
  uVar4 = uVar6 >> 0x14;
  uVar9 = uVar12 >> 0x14;
  dVar13 = __x;
  if ((uVar4 - 1 < 0x7fe) && ((uVar9 & 0x7ff) - 0x3be < 0x80)) {
    iVar3 = 0;
  }
  else {
    iVar1 = uVar11 * 2;
    iVar3 = uVar12 * 2 + (uint)CARRY4(uVar11,uVar11);
    uVar8 = iVar3 + -1 + (uint)(iVar1 != 0);
    bVar10 = uVar8 < 0xffe00000;
    if (uVar8 == 0xffdfffff) {
      bVar10 = iVar1 != 0;
    }
    if (!bVar10) {
      if ((iVar1 == 0 && iVar3 == 0) || (dVar13 = __y, __x == 1.0)) {
        uVar4 = ((uint)((ulonglong)dVar13 >> 0x20) ^ 0x80000) * 2 +
                (uint)CARRY4(SUB84(dVar13,0),SUB84(dVar13,0));
        bVar10 = uVar4 < 0xfff00001;
        if (uVar4 == 0xfff00000) {
          bVar10 = ((ulonglong)dVar13 & 0x7fffffff) == 0;
        }
        if (bVar10) {
          return 1.0;
        }
      }
      else {
        uVar4 = uVar6 * 2 + (uint)CARRY4(uVar7,uVar7);
        bVar10 = uVar4 < 0xffe00001;
        if (uVar4 == 0xffe00000) {
          bVar10 = uVar7 * 2 == 0;
        }
        if (bVar10 && (iVar3 == -0x200000 && iVar1 == 0)) {
          if (uVar4 == 0x7fe00000 && uVar7 * 2 == 0) {
            return 1.0;
          }
          if ((uint)(0x7fdfffff < uVar4) == -((int)~uVar12 >> 0x1f)) {
            return __y * __y;
          }
          return 0.0;
        }
      }
LAB_41f237e4:
      return __y + __x;
    }
    iVar1 = uVar7 * 2;
    iVar3 = uVar6 * 2 + (uint)CARRY4(uVar7,uVar7);
    uVar6 = iVar3 + -1 + (uint)(iVar1 != 0);
    bVar10 = uVar6 < 0xffe00000;
    if (uVar6 == 0xffdfffff) {
      bVar10 = iVar1 != 0;
    }
    if (!bVar10) {
      dVar13 = __x * __x;
      if (((longlong)__x < 0) && ((uVar9 & 0x7ff) - 0x3ff < 0x35)) {
        iVar2 = -(uVar9 & 0x7ff);
        uVar6 = iVar2 + 0x433;
        uVar4 = uVar12 & ~(-1 << (uVar6 & 0xff) | -1 << (iVar2 + 0x413U & 0xff) |
                          0xffffffffU >> (0x20 - uVar6 & 0xff));
        if ((uVar4 == 0 && (uVar11 & ~(-1 << (uVar6 & 0xff))) == 0) &&
           (uVar6 = (uVar11 >> (uVar6 & 0xff) | uVar12 << (0x20 - uVar6 & 0xff) |
                    uVar12 >> (iVar2 + 0x413U & 0xff)) & 1, uVar4 = -(uint)(2 < uVar6), uVar6 == 1))
        {
          dVar13 = -dVar13;
          uVar5 = 1;
          goto LAB_41f23888;
        }
      }
      uVar5 = 0;
LAB_41f23888:
      if (iVar1 == 0 && iVar3 == 0) {
        if ((longlong)__y < 0) {
          uVar5 = FUN_41f40188(uVar5,uVar4);
          dVar13 = (double)CONCAT44(extraout_s1_03,uVar5);
        }
      }
      else if ((longlong)__y < 0) {
        dVar13 = 1.0 / dVar13;
      }
      return dVar13;
    }
    uVar6 = uVar9 & 0x7ff;
    if ((longlong)__x < 0) {
      if (uVar6 < 0x3ff) {
LAB_41f23784:
        uVar5 = FUN_41f401bc();
        return (double)CONCAT44(extraout_s1_01,uVar5);
      }
      if (uVar6 < 0x434) {
        iVar3 = -uVar6;
        uVar7 = iVar3 + 0x433;
        if ((uVar11 & ~(-1 << (uVar7 & 0xff))) != 0 ||
            (uVar12 & ~(-1 << (uVar7 & 0xff) | -1 << (iVar3 + 0x413U & 0xff) |
                       0xffffffffU >> (0x20 - uVar7 & 0xff))) != 0) goto LAB_41f23784;
        iVar3 = ((uVar11 >> (uVar7 & 0xff) | uVar12 << (0x20 - uVar7 & 0xff) |
                 uVar12 >> (iVar3 + 0x413U & 0xff)) & 1) << 0x12;
      }
      else {
        iVar3 = 0;
      }
      uVar4 = uVar4 & 0x7ff;
      dVar13 = ABS(__x);
    }
    else {
      iVar3 = 0;
    }
    uVar7 = (uint)((ulonglong)dVar13 >> 0x20);
    if (0x7f < uVar6 - 0x3be) {
      if (dVar13 == 1.0) {
        return 1.0;
      }
      if (uVar6 < 0x3be) {
        bVar10 = uVar7 < 0x3ff00001;
        __x = 1.0;
        if (uVar7 == 0x3ff00000) {
          bVar10 = SUB84(dVar13,0) == 0;
        }
        if (bVar10) {
          return 1.0 - __y;
        }
        goto LAB_41f237e4;
      }
      bVar10 = uVar7 < 0x3ff00001;
      if (uVar7 == 0x3ff00000) {
        bVar10 = SUB84(dVar13,0) == 0;
      }
      iVar3 = 0;
      if (bVar10 == uVar9 < 0x800) goto LAB_41f237ce;
      goto LAB_41f23632;
    }
    if (uVar4 == 0) {
      dVar13 = (double)CONCAT44(((uint)((ulonglong)(__x * 4503599627370496.0) >> 0x20) & 0x7fffffff)
                                + 0xfcc00000,SUB84(__x * 4503599627370496.0,0));
    }
  }
  uVar4 = (uint)((longlong)dVar13 + 0xc0196aab00000000U >> 0x20);
  iVar2 = (int)((ulonglong)dVar13 >> 0x20) - (uVar4 & 0xfff00000);
  dVar14 = (double)((ulonglong)(iVar2 + (uint)(0x7fffffff < SUB84(dVar13,0))) << 0x20);
  iVar1 = ((uVar4 & 0xfffff) >> 0xd) * 0x20;
  dVar20 = (double)VectorSignedToFloat((int)uVar4 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
  dVar18 = *(double *)(&DAT_41f62930 + iVar1) * dVar14 - 1.0;
  dVar17 = ((double)CONCAT44(iVar2,SUB84(dVar13,0)) - dVar14) * *(double *)(&DAT_41f62930 + iVar1);
  dVar14 = *(double *)(&DAT_41f62940 + iVar1) + dVar20 * 0.6931471805598903;
  dVar13 = dVar18 + dVar17;
  dVar16 = dVar13 + dVar14;
  dVar21 = dVar13 * dVar13 * -0.5;
  dVar19 = dVar18 * dVar18 * -0.5;
  dVar15 = dVar16 + dVar19;
  dVar13 = *(double *)(&DAT_41f62948 + iVar1) + dVar20 * 5.497923018708371e-14 +
           (dVar14 - dVar16) + dVar13 + (dVar13 * -0.5 + dVar18 * -0.5) * dVar17 +
           (dVar16 - dVar15) + dVar19 +
           (dVar13 * 0.5000000000000007 + -0.6666666666666679 +
           (dVar13 * -0.6666666663487739 + 0.7999999995323976 +
           (dVar13 * 1.0000415263675542 + -1.142909628459501) * dVar21) * dVar21) * dVar13 * dVar21;
  dVar16 = dVar15 + dVar13;
  dVar17 = (double)(((ulonglong)dVar16 & 0xffffffff00000000) +
                   (ulonglong)(SUB84(dVar16,0) & 0xf8000000));
  dVar14 = dVar17 * (double)((ulonglong)__y & 0xfffffffff8000000);
  uVar4 = ((uint)((ulonglong)dVar14 >> 0x20) & 0x7fffffff) >> 0x14;
  if (0x3e < uVar4 - 0x3c9) {
    if ((int)(uVar4 - 0x3c9) < 0) {
      if (iVar3 == 0) {
        return dVar14 + 1.0;
      }
      return -(dVar14 + 1.0);
    }
    if (0x408 < uVar4) {
      if ((longlong)dVar14 < 0) {
LAB_41f237ce:
        uVar5 = FUN_41f40154(iVar3);
        return (double)CONCAT44(extraout_s1_02,uVar5);
      }
LAB_41f23632:
      uVar5 = FUN_41f40178();
      return (double)CONCAT44(extraout_s1,uVar5);
    }
    uVar4 = 0;
  }
  dVar18 = dVar14 * 184.6649652337873 + 6755399441055744.0;
  iVar1 = (SUB84(dVar18,0) & 0x7f) * 0x10;
  uVar5 = *(undefined4 *)(&DAT_41f607d0 + iVar1);
  iVar3 = *(int *)(&DAT_41f607d4 + iVar1) + (SUB84(dVar18,0) + iVar3) * 0x2000;
  dVar13 = (__y - (double)((ulonglong)__y & 0xfffffffff8000000)) * dVar17 +
           ((dVar15 - dVar16) + dVar13 + (dVar16 - dVar17)) * __y +
           dVar14 + (dVar18 - 6755399441055744.0) * -0.005415212348111709 +
           (dVar18 - 6755399441055744.0) * -1.2864023111638346e-14;
  dVar14 = dVar13 * dVar13;
  dVar13 = dVar13 + *(double *)(&DAT_41f607c8 + iVar1) +
           (dVar13 * 0.16666666666665886 + 0.49999999999996786) * dVar14 +
           (dVar13 * 0.008333335853059549 + 0.0416666808410674) * dVar14 * dVar14;
  if (uVar4 != 0) {
    return (double)CONCAT44(iVar3,uVar5) + dVar13 * (double)CONCAT44(iVar3,uVar5);
  }
  if (((ulonglong)dVar18 & 0x80000000) == 0) {
    dVar14 = (double)VectorAdd(CONCAT44(iVar3,uVar5),0xc0f0000000000000,8);
    uVar5 = FUN_41f401e8(SUB84((dVar14 + dVar13 * dVar14) * 5.486124068793689e+303,0));
    return (double)CONCAT44(extraout_s1_04,uVar5);
  }
  dVar15 = (double)CONCAT44(iVar3 + 0x3fe00000U,uVar5);
  dVar14 = dVar15 + dVar13 * dVar15;
  if (ABS(dVar14) < 1.0) {
    dVar16 = -1.0;
    if (0.0 <= dVar14) {
      dVar16 = 1.0;
    }
    dVar14 = ((dVar16 - (dVar14 + dVar16)) + dVar14 + (dVar15 - dVar14) + dVar13 * dVar15 +
             dVar14 + dVar16) - dVar16;
    if (dVar14 == 0.0) {
      dVar14 = (double)((ulonglong)(iVar3 + 0x3fe00000U & 0x80000000) << 0x20);
    }
  }
  uVar5 = FUN_41f401d8(SUB84(dVar14 * 2.2250738585072014e-308,0));
  return (double)CONCAT44(extraout_s1_00,uVar5);
}
