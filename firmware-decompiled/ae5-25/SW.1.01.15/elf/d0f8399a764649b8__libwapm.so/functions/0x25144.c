// 功能：通过过程链接表转发对 tanh 的调用。
// 名称：tanh
// 地址：0x25144
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double tanh(double __x)

{
  double dVar1;

  dVar1 = tanh(__x);
  return dVar1;
}
