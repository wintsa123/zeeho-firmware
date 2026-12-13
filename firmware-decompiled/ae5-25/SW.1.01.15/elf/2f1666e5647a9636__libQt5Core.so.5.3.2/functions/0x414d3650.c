// 功能：通过过程链接表转发对 sched_yield 的调用。
// 名称：sched_yield
// 地址：0x414d3650
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
  int iVar1;

  iVar1 = sched_yield();
  return iVar1;
}
