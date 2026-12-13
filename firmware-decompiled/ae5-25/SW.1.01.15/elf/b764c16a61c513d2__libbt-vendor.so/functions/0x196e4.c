// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：h5_retransfer_signal_event
// 地址：0x196e4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void h5_retransfer_signal_event(ushort param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d2f0);
  DAT_0003d398 = DAT_0003d398 | param_1;
  pthread_cond_signal((pthread_cond_t *)&DAT_0003d308);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d2f0);
  return;
}
