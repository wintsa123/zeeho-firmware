// 功能：调用 setpgid 并返回其结果。
// 名称：setpgrp
// 地址：0x41de55d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setpgrp(void)

{
  int iVar1;

  iVar1 = setpgid(0,0);
  return iVar1;
}
