// 功能：通过过程链接表转发对 rename 的调用。
// 名称：rename
// 地址：0x41c96298
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;

  iVar1 = rename(__old,__new);
  return iVar1;
}
