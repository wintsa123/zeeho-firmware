// 功能：通过过程链接表转发对 fegetround 的调用。
// 名称：fegetround
// 地址：0x21a80
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetround(void)

{
  int iVar1;

  iVar1 = fegetround();
  return iVar1;
}
