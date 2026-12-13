// 功能：功能未能确认；可见对 freelocale 的调用。
// 名称：_FINI_2
// 地址：0x22274
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _FINI_2(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
  while (DAT_000c4a18 != 0) {
    FUN_00097f8c(DAT_000c4a18,1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
  free(DAT_000c4850);
  freelocale(DAT_000c4a1c);
  return;
}
