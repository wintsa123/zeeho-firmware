// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：truncf
// 地址：0x41f37894
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float truncf(float __x)

{
  uint uVar1;
  float fVar2;

  uVar1 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if (0x16 < (int)uVar1) {
    if (uVar1 == 0x80) {
      __x = __x + __x;
    }
    return __x;
  }
  if ((int)uVar1 < 0) {
    fVar2 = (float)((uint)__x & 0x80000000);
  }
  else {
    fVar2 = (float)((uint)__x & ~(0x7fffff >> (uVar1 & 0xff)));
  }
  return fVar2;
}
