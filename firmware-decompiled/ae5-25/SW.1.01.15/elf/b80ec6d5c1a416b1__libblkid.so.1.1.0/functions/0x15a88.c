// 功能：通过过程链接表转发对 __sched_cpufree 的调用。
// 名称：__sched_cpufree
// 地址：0x15a88
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __sched_cpufree(cpu_set_t *__set)

{
  __sched_cpufree(__set);
  return;
}
