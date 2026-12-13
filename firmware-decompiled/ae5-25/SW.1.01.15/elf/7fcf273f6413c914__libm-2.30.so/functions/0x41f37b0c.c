// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：roundf
// 地址：0x41f37b0c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float roundf(float __x)

{
  uint uVar1;
  uint uVar2;
  float fVar3;

  uVar2 = ((uint)ABS(__x) >> 0x17) - 0x7f;
  if ((int)uVar2 < 0x17) {
    if ((int)uVar2 < 0) {
      fVar3 = (float)((uint)__x & 0x80000000);
      if ((uint)ABS(__x) >> 0x17 == 0x7e) {
        fVar3 = (float)((uint)fVar3 | 0x3f800000);
      }
      return fVar3;
    }
    uVar1 = 0x7fffff >> (uVar2 & 0xff);
    if (((uint)__x & uVar1) != 0) {
      __x = (float)((0x400000 >> (uVar2 & 0xff)) + (int)__x & ~uVar1);
    }
  }
  else if (uVar2 == 0x80) {
    return __x + __x;
  }
  return __x;
}
