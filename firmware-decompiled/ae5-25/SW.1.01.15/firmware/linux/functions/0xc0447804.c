// 功能：进程退出时的 CPU timer 清理：清理挂起 timer 并把相关数据加入设备随机数池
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
