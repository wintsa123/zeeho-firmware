// 功能：功能未能确认；可见对 __sqrtf_finite 的调用。
// 名称：sqrtf32
// 地址：0x41f1b430
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float sqrtf32(float __x)

{
  float fVar1;

  if ((__x < 0.0) && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(0x7e);
    return fVar1;
  }
  fVar1 = (float)__sqrtf_finite(__x);
  return fVar1;
}
