// 功能：通过过程链接表转发对 llrint 的调用。
// 名称：llrint
// 地址：0x114d4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong llrint(double __x)

{
  longlong lVar1;

  lVar1 = llrint(__x);
  return lVar1;
}
