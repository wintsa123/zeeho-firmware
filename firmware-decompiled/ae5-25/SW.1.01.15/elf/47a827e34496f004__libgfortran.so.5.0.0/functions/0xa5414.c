// 功能：调用 fesetenv 并返回其结果。
// 名称：__ieee_exceptions_MOD_ieee_set_status
// 地址：0xa5414
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __ieee_exceptions_MOD_ieee_set_status(fenv_t *__envp)

{
  int iVar1;

  iVar1 = fesetenv(__envp);
  return iVar1;
}
