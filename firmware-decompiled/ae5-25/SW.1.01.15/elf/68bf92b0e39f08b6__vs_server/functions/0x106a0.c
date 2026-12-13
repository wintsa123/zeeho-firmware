// 功能：通过过程链接表转发对 signal_proc_init 的调用。
// 名称：signal_proc_init
// 地址：0x106a0
// 组件：vs_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void signal_proc_init(void)

{
  signal_proc_init();
  return;
}
