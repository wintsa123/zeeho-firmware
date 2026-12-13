// 功能：通过过程链接表转发对 acct 的调用。
// 名称：acct
// 地址：0x12198
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int acct(char *__name)

{
  int iVar1;

  iVar1 = acct(__name);
  return iVar1;
}
