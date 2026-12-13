// 功能：通过过程链接表转发对 feclearexcept 的调用。
// 名称：feclearexcept
// 地址：0x216a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feclearexcept(int __excepts)

{
  int iVar1;

  iVar1 = feclearexcept(__excepts);
  return iVar1;
}
