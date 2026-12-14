// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、FUN_00097f8c、pthread_mutex_unlock、free、freelocale，操作全局量 DAT_000c4830、DAT_000c4a18，包含循环遍历。
// 名称：FUN_000980f4
// 地址：0x980f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000980f4(void)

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
