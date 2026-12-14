// 功能：实现 modf：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x3ff、0xffffffff，返回处理结果。
// 名称：modf
// 地址：0x41f2d754
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double modf(double __x,double *__iptr)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = SUB84(__x,0);
  uVar3 = (uVar2 & 0x7fffffff) >> 0x14;
  uVar1 = uVar3 - 0x3ff;
  if (0x13 < (int)uVar1) {
    if ((int)uVar1 < 0x34) {
      uVar1 = 0xffffffff >> (uVar3 - 0x413 & 0xff);
      if ((uVar4 & uVar1) != 0) {
        dVar5 = (double)CONCAT44(uVar2,uVar4 & ~uVar1);
        *__iptr = dVar5;
        return __x - dVar5;
      }
      *__iptr = __x;
      dVar5 = (double)(((ulonglong)uVar2 & 0x80000000) << 0x20);
    }
    else {
      dVar5 = (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff)) * 1.0;
      *__iptr = dVar5;
      if ((uVar1 != 0x400) || (((ulonglong)__x & 0xfffff00000000) == 0 && uVar4 == 0)) {
        dVar5 = (double)((ulonglong)(uVar2 & 0x80000000) << 0x20);
      }
    }
    return dVar5;
  }
  if ((int)uVar1 < 0) {
    *(undefined4 *)__iptr = 0;
    *(uint *)((int)__iptr + 4) = uVar2 & 0x80000000;
    return __x;
  }
  uVar1 = 0xfffff >> (uVar1 & 0xff);
  if ((uVar2 & uVar1) == 0 && uVar4 == 0) {
    *__iptr = __x;
    return (double)(((ulonglong)uVar2 & 0x80000000) << 0x20);
  }
  dVar5 = (double)((ulonglong)(uVar2 & ~uVar1) << 0x20);
  *__iptr = dVar5;
  return (double)(((ulonglong)uVar2 << 0x20) + ((ulonglong)__x & 0xffffffff)) - dVar5;
}
