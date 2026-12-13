// 功能：将调用转交给 queue_work_on。
// 名称：tty_buffer_restart_work
// 地址：0xc055852c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_restart_work(int param_1)

{
  queue_work_on(1,DAT_c0800848,param_1 + 4);
  return;
}
