// 功能：功能未能确认；可见对 ABS、SBORROW4 的调用。
// 名称：frexpf
// 地址：0x41d970f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

float frexpf(float __x,int *__exponent)

{
  float fVar1;
  int iVar2;
  float fVar3;

  *__exponent = 0;
  fVar3 = ABS(__x);
  fVar1 = fVar3;
  if (fVar3 != 0.0) {
    fVar1 = (float)((int)fVar3 + 0x80800000);
  }
  if ((int)fVar1 < 0 == (fVar3 != 0.0 && SBORROW4((int)fVar3,0x7f800000))) {
    return __x + __x;
  }
  iVar2 = 0;
  if (((uint)__x & 0x7f800000) == 0) {
    iVar2 = -0x19;
    __x = __x * 33554432.0;
    fVar3 = ABS(__x);
  }
  *__exponent = ((int)fVar3 >> 0x17) + -0x7e + iVar2;
  return (float)((uint)__x & 0x807fffff | 0x3f000000);
}
