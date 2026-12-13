// 功能：功能未能确认；可见对 SUB84、__lgamma_r_finite 的调用。
// 名称：lgammal
// 地址：0x41f18538
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f185be */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double lgammal(double param_1)

{
  undefined4 uVar1;
  undefined4 local_14;

  uVar1 = SUB84(param_1,0);
  __lgamma_r_finite(&local_14);
  if (_LIB_VERSION != 3) {
    signgam = local_14;
  }
  if (((1.79769313486232e+308 < ABS(param_1)) && (ABS(param_1) <= 1.79769313486232e+308)) &&
     (_LIB_VERSION != -1)) {
    param_1 = floorl(param_1);
    FUN_41f185e0(uVar1,(int)((ulonglong)param_1 >> 0x20),uVar1);
  }
  return param_1;
}
