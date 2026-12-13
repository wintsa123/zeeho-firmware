// 功能：通过过程链接表转发对 fetestexcept 的调用。
// 名称：fetestexcept
// 地址：0x218cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fetestexcept(int __excepts)

{
  int iVar1;

  iVar1 = fetestexcept(__excepts);
  return iVar1;
}
