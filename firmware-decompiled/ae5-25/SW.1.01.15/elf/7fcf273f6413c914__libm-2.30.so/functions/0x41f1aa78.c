// 功能：功能未能确认；可见对 __coshf_finite、ABS 的调用。
// 名称：coshf32
// 地址：0x41f1aa78
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float coshf32(float __x)

{
  float fVar1;

  fVar1 = (float)__coshf_finite();
  if (((3.4028235e+38 < ABS(fVar1)) && (ABS(__x) <= 3.4028235e+38)) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x69);
    return fVar1;
  }
  return fVar1;
}
