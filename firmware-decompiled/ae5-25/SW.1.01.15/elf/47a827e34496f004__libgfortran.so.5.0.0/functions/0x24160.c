// 功能：将调用转发给外部函数 fesetenv。
// 名称：fesetenv
// 地址：0x24160
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fesetenv(fenv_t *__envp)

{
  int iVar1;

  iVar1 = fesetenv(__envp);
  return iVar1;
}
