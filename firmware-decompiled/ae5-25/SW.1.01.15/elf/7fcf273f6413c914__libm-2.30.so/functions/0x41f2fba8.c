// 功能：实现 casinhf32x：处理相关业务逻辑；调用 ABS、NAN、FUN_41f2fd70，操作全局量 LAB_41f2fbe4，根据条件分支处理，返回处理结果。
// 名称：casinhf32x
// 地址：0x41f2fba8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double casinhf32x(double __z)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double in_d1;
  double dVar3;

  dVar3 = ABS(__z);
  if (NAN(dVar3)) {
    dVar3 = ABS(in_d1);
    if (!NAN(dVar3)) {
      if (1.79769313486232e+308 < dVar3) {
        if ((longlong)__z < 0) {
          return -INFINITY;
        }
        return INFINITY;
      }
      if ((dVar3 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return __z;
      }
    }
  }
  else {
    if (dVar3 <= 1.79769313486232e+308) {
      if (dVar3 < 2.2250738585072014e-308) {
        if (__z == 0.0) {
          if (!NAN(ABS(in_d1))) {
            iVar1 = 2;
LAB_41f2fbe4:
            if (1.79769313486232e+308 < ABS(in_d1)) {
              if ((longlong)__z < 0) {
                return -INFINITY;
              }
              return INFINITY;
            }
            if (((ABS(in_d1) < 2.2250738585072014e-308) && (in_d1 == 0.0)) && (iVar1 == 2)) {
              return __z;
            }
            uVar2 = FUN_41f2fd70(0);
            return (double)CONCAT44(extraout_s1,uVar2);
          }
        }
        else if (!NAN(ABS(in_d1))) {
          iVar1 = 3;
          goto LAB_41f2fbe4;
        }
      }
      else if (!NAN(ABS(in_d1))) {
        iVar1 = 4;
        goto LAB_41f2fbe4;
      }
      return NAN;
    }
    if (!NAN(ABS(in_d1))) {
      if (ABS(in_d1) <= 1.79769313486232e+308) {
        return __z;
      }
      if ((longlong)__z < 0) {
        return -INFINITY;
      }
      return INFINITY;
    }
  }
  return __z;
}
