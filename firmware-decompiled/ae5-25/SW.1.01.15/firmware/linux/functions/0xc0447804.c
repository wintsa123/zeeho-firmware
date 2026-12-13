// 功能：功能未能确认；可见对 add_device_randomness、cleanup_timers 的调用。
// 名称：posix_cpu_timers_exit
// 地址：0xc0447804
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_cpu_timers_exit(int param_1)

{
  add_device_randomness(param_1 + 0x58,8);
  cleanup_timers(param_1 + 0x2e8);
  return;
}
