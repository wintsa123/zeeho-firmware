// 功能：实现 catanf64：处理相关业务逻辑；调用 ABS、NAN、__hypot_finite、FUN_41f2da68、__atan2_finite，操作全局量 LAB_41f30be2、LAB_41f30d0a，根据条件分支处理，返回处理结果。
// 名称：catanf64
// 地址：0x41f30998
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f30c02 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double catanf64(double __z)

{
  bool bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;

  dVar8 = ABS(__z);
  uVar3 = in_fpscr & 0xfffffff;
  if (NAN(dVar8)) {
    dVar8 = ABS(in_d1);
    if (!NAN(dVar8)) {
      if (1.79769313486232e+308 < dVar8) {
        return NAN;
      }
      if ((dVar8 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return NAN;
      }
    }
LAB_41f30be2:
    dVar5 = NAN;
  }
  else {
    if (1.79769313486232e+308 < dVar8) {
      dVar8 = 1.5707963267948966;
      if ((longlong)__z < 0) {
        dVar8 = -1.5707963267948966;
      }
      if ((longlong)in_d1 < 0) {
        return dVar8;
      }
      return dVar8;
    }
    if (NAN(dVar8)) {
      dVar5 = ABS(in_d1);
      bVar1 = NAN(dVar5);
      if (__z != 0.0) goto joined_r0x41f30bde;
      if (bVar1) goto LAB_41f30be2;
      if (1.79769313486232e+308 < dVar5) goto LAB_41f30d0a;
      uVar2 = uVar3 | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f;
      if ((SUB41(uVar2 >> 0x1f,0) != NAN(dVar5)) && (uVar2 = uVar3, in_d1 == 0.0)) {
        return __z;
      }
    }
    else {
      bVar1 = NAN(ABS(in_d1));
joined_r0x41f30bde:
      if (bVar1) goto LAB_41f30be2;
      dVar5 = ABS(in_d1);
      uVar2 = uVar3 | (uint)(dVar5 < 1.79769313486232e+308) << 0x1f;
      if (dVar5 != 1.79769313486232e+308 && SUB41(uVar2 >> 0x1f,0) == NAN(dVar5)) {
LAB_41f30d0a:
        if ((longlong)__z < 0) {
          return -1.5707963267948966;
        }
        return 1.5707963267948966;
      }
    }
    dVar7 = ABS(in_d1);
    uVar2 = uVar2 & 0xfffffff;
    if ((7.205759403792794e+16 <= dVar8) || (7.205759403792794e+16 <= dVar7)) {
      dVar5 = 1.5707963267948966;
      if ((longlong)__z < 0) {
        dVar5 = -1.5707963267948966;
      }
      if ((1.0 < dVar8) && (1.0 < dVar7)) {
        __hypot_finite(SUB84(__z * 0.5,0),(int)((ulonglong)(__z * 0.5) >> 0x20),SUB84(in_d1 * 0.5,0)
                      );
      }
    }
    else {
      if ((int)(uVar2 | (uint)(dVar8 < dVar7) << 0x1f | (uint)(dVar8 == dVar7) << 0x1e |
               (uint)(dVar7 <= dVar8) << 0x1d) < 0) {
        dVar6 = dVar7;
        dVar5 = dVar8;
      }
      else {
        dVar6 = dVar8;
        dVar5 = dVar7;
      }
      if ((int)(uVar2 | (uint)(dVar5 < 1.1102230246251565e-16) << 0x1f |
                (uint)(dVar5 == 1.1102230246251565e-16) << 0x1e |
               (uint)(1.1102230246251565e-16 <= dVar5) << 0x1d) < 0) {
        dVar6 = (1.0 - dVar6) * (dVar6 + 1.0);
        uVar4 = uVar2 | (uint)(dVar6 == 0.0) << 0x1e;
        if ((byte)(uVar4 >> 0x1e) != 0) {
          dVar6 = 0.0;
        }
      }
      else {
        uVar3 = uVar2 | (uint)(dVar6 < 1.0) << 0x1f;
        uVar4 = uVar3 | (uint)NAN(dVar6) << 0x1c;
        if (((byte)(uVar3 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) ||
           ((uVar3 = uVar2 | (uint)(dVar6 < 0.75) << 0x1f, uVar4 = uVar3 | (uint)NAN(dVar6) << 0x1c,
            (byte)(uVar3 >> 0x1f) != ((byte)(uVar4 >> 0x1c) & 1) &&
            (uVar2 = uVar2 | (uint)(dVar5 < 0.5) << 0x1f, uVar4 = uVar2 | (uint)NAN(dVar5) << 0x1c,
            (byte)(uVar2 >> 0x1f) != ((byte)(uVar4 >> 0x1c) & 1))))) {
          dVar6 = (1.0 - dVar6) * (dVar6 + 1.0) - dVar5 * dVar5;
        }
        else {
          FUN_41f2da68();
          dVar6 = -dVar6;
        }
      }
      dVar5 = __z + __z;
      __atan2_finite(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20),SUB84(dVar6,0));
      uVar3 = uVar4 & 0xfffffff | (uint)(dVar7 == 1.0) << 0x1e;
      dVar5 = dVar5 * 0.5;
      if (((byte)(uVar3 >> 0x1e) == 0) ||
         (uVar3 = uVar4 & 0xfffffff | (uint)(dVar8 < 4.930380657631324e-32) << 0x1f |
                  (uint)(dVar8 == 4.930380657631324e-32) << 0x1e |
                  (uint)(4.930380657631324e-32 <= dVar8) << 0x1d, -1 < (int)uVar3)) {
        if (NAN(dVar8)) {
          dVar8 = 0.0;
        }
        else {
          dVar8 = __z * __z;
        }
        dVar7 = dVar8 + (in_d1 - 1.0) * (in_d1 - 1.0);
        dVar8 = (dVar8 + (in_d1 + 1.0) * (in_d1 + 1.0)) / dVar7;
        if ((int)(uVar3 & 0xfffffff | (uint)(dVar8 < 0.5) << 0x1f | (uint)(dVar8 == 0.5) << 0x1e |
                 (uint)(0.5 <= dVar8) << 0x1d) < 0) {
          logf64(dVar8);
        }
        else {
          FUN_41f26da0(SUB84((in_d1 * 4.0) / dVar7,0));
        }
      }
      else {
        logf64(dVar8);
      }
    }
  }
  return dVar5;
}
