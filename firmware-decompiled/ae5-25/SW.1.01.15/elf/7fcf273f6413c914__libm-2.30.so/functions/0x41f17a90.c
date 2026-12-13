// 功能：功能未能确认；可见对 ABS、__j0_finite 的调用。
// 名称：j0l
// 地址：0x41f17a90
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double j0l(double param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  if ((1.414847550405688e+16 < ABS(param_1)) && (_LIB_VERSION != 2 && _LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0(0x22);
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __j0_finite(SUB84(param_1,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}
