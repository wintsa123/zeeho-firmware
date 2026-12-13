// 功能：调用 unsetenv 并返回其结果。
// 名称：os_unsetenv
// 地址：0x1ac12
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int os_unsetenv(char *__name)

{
  int iVar1;

  iVar1 = unsetenv(__name);
  return iVar1;
}
