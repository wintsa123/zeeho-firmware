// 功能：功能未能确认；可见对 __task_pid_nr_ns 的调用。
// 名称：sys_set_tid_address
// 地址：0xc041e90c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_set_tid_address(undefined4 param_1)

{
  undefined1 auStack_84 [128];

  *(undefined4 *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 600) = param_1;
  __task_pid_nr_ns(*(undefined4 *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc),0);
  return;
}
