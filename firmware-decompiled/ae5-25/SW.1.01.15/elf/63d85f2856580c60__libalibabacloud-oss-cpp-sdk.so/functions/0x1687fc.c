// 功能：通过过程链接表转发对 modf 的调用。
// 名称：modf
// 地址：0x1687fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double modf(double __x,double *__iptr)

{
  double dVar1;

  dVar1 = modf(__x,__iptr);
  return dVar1;
}
