// 功能：调用 fegetenv 并返回其结果。
// 名称：__ieee_exceptions_MOD_ieee_get_status
// 地址：0xa5418
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __ieee_exceptions_MOD_ieee_get_status(fenv_t *__envp)

{
  int iVar1;

  iVar1 = fegetenv(__envp);
  return iVar1;
}
