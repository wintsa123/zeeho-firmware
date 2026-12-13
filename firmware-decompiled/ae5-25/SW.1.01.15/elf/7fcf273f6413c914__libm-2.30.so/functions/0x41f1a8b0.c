// 功能：功能未能确认；可见对 ABS、feraiseexcept 的调用。
// 名称：acosf32
// 地址：0x41f1a8b0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float acosf32(float __x)

{
  float fVar1;

  if ((1.0 < ABS(__x)) && (_LIB_VERSION != -1)) {
    feraiseexcept(1);
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x65);
    return fVar1;
  }
  fVar1 = (float)__acosf_finite();
  return fVar1;
}
