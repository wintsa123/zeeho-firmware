// 功能：功能未能确认；可见返回表达式 __x + __x。
// 名称：nearbyint
// 地址：0x41f2c2f0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double nearbyint(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;

  uVar3 = (uint)((ulonglong)__x >> 0x20);
  iVar2 = ((uVar3 & 0x7fffffff) >> 0x14) - 0x3ff;
  if (0x33 < iVar2) {
    if (iVar2 == 0x400) {
      return __x + __x;
    }
    return __x;
  }
  iVar1 = (int)uVar3 >> 0x1f;
  if (iVar2 < 0) {
    dVar4 = (*(double *)(&DAT_41f5e2d0 + iVar1 * -8) + __x) -
            *(double *)(&DAT_41f5e2d0 + iVar1 * -8);
    return (double)(((ulonglong)
                     ((uint)((ulonglong)dVar4 >> 0x20) & 0x7fffffff | iVar1 * -0x80000000) << 0x20)
                   + ((ulonglong)dVar4 & 0xffffffff));
  }
  return (*(double *)(&DAT_41f5e2d0 + iVar1 * -8) + __x) - *(double *)(&DAT_41f5e2d0 + iVar1 * -8);
}
