// 功能：功能未能确认；可见对 posix_cpu_timer_create 的调用。
// 名称：process_cpu_timer_create
// 地址：0xc044730c
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_cpu_timer_create(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xfffffffa;
  posix_cpu_timer_create();
  return;
}
