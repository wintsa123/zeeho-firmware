// 功能：功能未能确认；可见对 ABS、feraiseexcept 的调用。
// 名称：asinf32
// 地址：0x41f1a938
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float asinf32(float __x)

{
  float fVar1;

  if ((1.0 < ABS(__x)) && (_LIB_VERSION != -1)) {
    feraiseexcept(1);
    fVar1 = (float)FUN_41f1b7b4(__x,__x,0x66);
    return fVar1;
  }
  fVar1 = (float)__asinf_finite();
  return fVar1;
}
