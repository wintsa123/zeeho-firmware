// 功能：功能未能确认；可见对 __task_pid_nr_ns 的调用。
// 名称：sys_getpid
// 地址：0xc0428d00
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_getpid(void)

{
  undefined1 uStack00000000;

  __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc),4,0);
  return;
}
