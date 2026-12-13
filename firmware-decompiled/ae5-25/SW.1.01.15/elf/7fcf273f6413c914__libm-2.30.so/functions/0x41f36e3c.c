// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：floorf
// 地址：0x41f36e3c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float floorf(float __x)

{
  uint uVar1;
  uint uVar2;
  float fVar3;

  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      if ((int)__x < 0) {
        fVar3 = -1.0;
        if (ABS(__x) == 0.0) {
          fVar3 = -0.0;
        }
        return fVar3;
      }
      __x = 0.0;
    }
    else {
      uVar1 = 0x7fffff >> (uVar2 & 0xff);
      if (((uint)__x & uVar1) != 0) {
        if ((int)__x < 0) {
          __x = (float)((int)__x + (0x800000 >> (uVar2 & 0xff)));
        }
        return (float)((uint)__x & ~uVar1);
      }
    }
  }
  else if (uVar2 == 0x80) {
    return __x + __x;
  }
  return __x;
}
