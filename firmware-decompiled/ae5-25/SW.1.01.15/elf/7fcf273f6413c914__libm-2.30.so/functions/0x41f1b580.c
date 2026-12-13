// 功能：功能未能确认；可见对 __lgammaf_r_finite、ABS 的调用。
// 名称：lgammaf_r
// 地址：0x41f1b580
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float lgammaf_r(float param_1,int *__signgamp)

{
  float fVar1;

  fVar1 = (float)__lgammaf_r_finite(__signgamp);
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(param_1) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    floorf(param_1);
    fVar1 = (float)FUN_41f1b7b4(param_1,param_1);
    return fVar1;
  }
  return fVar1;
}
