// 功能：功能未能确认；可见对 ABS、logf32 的调用。
// 名称：asinhf
// 地址：0x41f35d00
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float asinhf(float __x)

{
  float fVar1;
  float fVar2;

  fVar1 = ABS(__x);
  if ((uint)fVar1 < 0x38000000) {
    if (1.0 < __x + 1e+30) {
      return __x;
    }
  }
  else {
    if (0x47000000 < (uint)fVar1) {
      if (0x7f7fffff < (uint)fVar1) {
        return __x + __x;
      }
      fVar1 = logf32(ABS(__x));
      fVar1 = fVar1 + 0.6931472;
      goto LAB_41f35d4e;
    }
    fVar2 = ABS(__x);
    if (0x40000000 < (uint)fVar1) {
      fVar1 = logf32(1.0 / (SQRT(__x * __x + 1.0) + fVar2) + fVar2 + fVar2);
      goto LAB_41f35d4e;
    }
  }
  fVar1 = (float)FUN_41f36ea8((__x * __x) / (SQRT(__x * __x + 1.0) + 1.0) + ABS(__x));
LAB_41f35d4e:
  fVar1 = ABS(fVar1);
  if ((int)__x < 0) {
    fVar1 = -fVar1;
  }
  return fVar1;
}
