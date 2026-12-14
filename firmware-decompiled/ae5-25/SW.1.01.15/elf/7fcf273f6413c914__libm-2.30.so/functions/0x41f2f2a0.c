// 功能：实现 cacoshf64：处理相关业务逻辑；调用 ABS、NAN、FUN_41f2fd70，操作全局量 LAB_41f2f3d2，根据条件分支处理，返回处理结果。
// 名称：cacoshf64
// 地址：0x41f2f2a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2f2f8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double cacoshf64(double __z)

{
  bool bVar1;
  double in_d1;
  double dVar2;

  dVar2 = ABS(__z);
  if (NAN(dVar2)) {
    if (1.79769313486232e+308 < ABS(in_d1)) {
      return INFINITY;
    }
LAB_41f2f3d2:
    dVar2 = NAN;
  }
  else {
    if (1.79769313486232e+308 < dVar2) {
      if (!NAN(ABS(in_d1))) {
        return INFINITY;
      }
      return INFINITY;
    }
    if (NAN(dVar2)) {
      dVar2 = ABS(in_d1);
      bVar1 = NAN(dVar2);
      if (__z != 0.0) goto joined_r0x41f2f3d0;
      if (bVar1) {
        return NAN;
      }
      if (1.79769313486232e+308 < dVar2) {
        return INFINITY;
      }
      if ((dVar2 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return 0.0;
      }
    }
    else {
      bVar1 = NAN(ABS(in_d1));
joined_r0x41f2f3d0:
      if (bVar1) goto LAB_41f2f3d2;
      if (1.79769313486232e+308 < ABS(in_d1)) {
        return INFINITY;
      }
    }
    dVar2 = -in_d1;
    FUN_41f2fd70(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20),SUB84(__z,0),1);
    if (-1 < (longlong)in_d1) {
      dVar2 = -dVar2;
    }
  }
  return dVar2;
}
