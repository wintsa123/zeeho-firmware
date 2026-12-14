// 功能：实现 cacosf32x：处理相关业务逻辑；调用 ABS、NAN、FUN_41f2fd70、casin，操作全局量 LAB_41f2f25c，根据条件分支处理，返回处理结果。
// 名称：cacosf32x
// 地址：0x41f2f1a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2f266 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double cacosf32x(double __z)

{
  uint uVar1;
  undefined4 extraout_s2;
  double in_d1;
  undefined4 extraout_s3;
  double dVar2;

  dVar2 = ABS(__z);
  if (NAN(dVar2)) {
    uVar1 = 0;
  }
  else if (1.79769313486232e+308 < dVar2) {
    uVar1 = 1;
  }
  else if (2.2250738585072014e-308 <= dVar2) {
    uVar1 = 4;
  }
  else if (__z == 0.0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  if (ABS(in_d1) <= 1.79769313486232e+308) {
    if ((2.2250738585072014e-308 <= ABS(in_d1)) || (in_d1 != 0.0)) {
      if (1 < uVar1) goto LAB_41f2f25c;
    }
    else if (2 < uVar1) {
LAB_41f2f25c:
      FUN_41f2fd70(SUB84(-in_d1,0),(int)((ulonglong)-in_d1 >> 0x20),SUB84(__z,0),1);
      return (double)CONCAT44(extraout_s3,extraout_s2);
    }
  }
  dVar2 = casin(__z);
  dVar2 = 1.5707963267948966 - dVar2;
  if (dVar2 == 0.0) {
    dVar2 = 0.0;
  }
  return dVar2;
}
