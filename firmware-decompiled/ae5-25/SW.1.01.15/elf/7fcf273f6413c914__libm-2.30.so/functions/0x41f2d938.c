// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：frexpl
// 地址：0x41f2d938
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double frexpl(double __x,int *__exponent)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  iVar3 = 0;
  *__exponent = 0;
  uVar1 = uVar2 & 0x7fffffff;
  if ((0x7fefffff < uVar1) || (((ulonglong)__x & 0x7fffffff00000000) == 0 && SUB84(__x,0) == 0)) {
    return __x + __x;
  }
  if (((ulonglong)__x & 0x7ff0000000000000) == 0) {
    iVar3 = -0x36;
    __x = __x * 18014398509481984.0;
    uVar2 = (uint)((ulonglong)__x >> 0x20);
    uVar1 = uVar2 & 0x7fffffff;
  }
  *__exponent = ((int)uVar1 >> 0x14) + -0x3fe + iVar3;
  return (double)(((ulonglong)(uVar2 & 0x800fffff | 0x3fe00000) << 0x20) +
                 ((ulonglong)__x & 0xffffffff));
}
