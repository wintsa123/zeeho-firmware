// 功能：通过过程链接表转发对 sigqueue 的调用。
// 名称：sigqueue
// 地址：0x15598
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigqueue(__pid_t __pid,int __sig,sigval __val)

{
  int iVar1;

  iVar1 = sigqueue(__pid,__sig,__val);
  return iVar1;
}
