// 功能：通过过程链接表转发对 tan 的调用。
// 名称：tan
// 地址：0x11ec4
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double tan(double __x)

{
  double dVar1;

  dVar1 = tan(__x);
  return dVar1;
}
