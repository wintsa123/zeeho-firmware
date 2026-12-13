// 功能：设置 change_bandrate_flag。
// 名称：set_change_bandrate_flag
// 地址：0x25a4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void set_change_bandrate_flag(undefined1 param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
  is_change_bandrate_flag = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
  return;
}
