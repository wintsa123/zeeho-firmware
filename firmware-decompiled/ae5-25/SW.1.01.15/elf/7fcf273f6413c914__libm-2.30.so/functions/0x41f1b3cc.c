// 功能：功能未能确认；可见对 __sinhf_finite、ABS 的调用。
// 名称：sinhf32
// 地址：0x41f1b3cc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float sinhf32(float __x)

{
  float fVar1;

  fVar1 = (float)__sinhf_finite();
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(__x) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x7d);
    return fVar1;
  }
  return fVar1;
}
