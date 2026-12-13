// 功能：通过过程链接表转发对 sigaltstack 的调用。
// 名称：sigaltstack
// 地址：0x1425c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaltstack(sigaltstack *__ss,sigaltstack *__oss)

{
  int iVar1;

  iVar1 = sigaltstack(__ss,__oss);
  return iVar1;
}
