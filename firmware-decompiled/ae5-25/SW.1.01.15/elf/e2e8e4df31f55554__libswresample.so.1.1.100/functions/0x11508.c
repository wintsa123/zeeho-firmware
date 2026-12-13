// 功能：通过过程链接表转发对 lrintf 的调用。
// 名称：lrintf
// 地址：0x11508
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long lrintf(float __x)

{
  long lVar1;

  lVar1 = lrintf(__x);
  return lVar1;
}
