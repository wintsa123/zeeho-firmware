// 功能：实现 logbf32x：处理相关业务逻辑；调用 ABS、LZCOUNT、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：logbf32x
// 地址：0x41f27078
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double logbf32x(double __x)

{
  int iVar1;
  uint uVar2;
  uint in_fpscr;
  double dVar3;

  uVar2 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (SUB84(__x,0) == 0 && ((ulonglong)__x & 0x7fffffff00000000) == 0) {
    return -1.0 / ABS(__x);
  }
  iVar1 = (int)uVar2 >> 0x14;
  if (iVar1 == 0x7ff) {
    return __x * __x;
  }
  if (iVar1 == 0 && -1 < (int)uVar2) {
    iVar1 = LZCOUNT(uVar2);
    if (((ulonglong)__x & 0x7fffffff00000000) == 0) {
      iVar1 = LZCOUNT(SUB84(__x,0)) + 0x20;
    }
    iVar1 = -(iVar1 + -0xc);
  }
  dVar3 = (double)VectorSignedToFloat(iVar1 + -0x3ff,(byte)(in_fpscr >> 0x16) & 3);
  return dVar3;
}
