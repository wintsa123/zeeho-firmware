// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00037a60、operator_delete、FUN_0003baec、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031e8c
// 地址：0x31e8c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00031e8c(int param_1)

{
  void *pvVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  pvVar1 = *(void **)(param_1 + 0xe0);
  if (pvVar1 != (void *)0x0) {
    FUN_00037a60(pvVar1);
    operator_delete(pvVar1,0x40);
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  pvVar1 = *(void **)(param_1 + 0xdc);
  if (pvVar1 != (void *)0x0) {
    FUN_0003baec(pvVar1);
    operator_delete(pvVar1,0x34);
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return;
}
