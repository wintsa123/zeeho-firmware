// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00038f60、fclose、pthread_mutex_unlock、pthread_mutex_destroy，操作全局量 DAT_00058584，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038f64
// 地址：0x38f64
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00038f64(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_lock(__mutex);
  FUN_00038f60(param_1);
  if ((FILE *)*param_1 != (FILE *)0x0) {
    fclose((FILE *)*param_1);
  }
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00058584);
  pthread_mutex_destroy(__mutex);
  return param_1;
}
