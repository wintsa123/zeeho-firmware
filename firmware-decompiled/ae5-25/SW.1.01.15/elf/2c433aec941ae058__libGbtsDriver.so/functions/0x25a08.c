// 功能：判断是否为 change_bandrate。
// 名称：is_change_bandrate
// 地址：0x25a08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 is_change_bandrate(void)

{
  undefined1 uVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
  uVar1 = is_change_bandrate_flag;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
  return uVar1;
}
