// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00037a60、operator_delete、FUN_00038f64、FUN_0003baec、FUN_0001fffc，操作全局量 PTR_FUN_00025714_1_00057708、PTR_LAB_000257b4_1_00057784，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025714
// 地址：0x25714
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00025714(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)param_1[0x1f];
  *param_1 = &PTR_FUN_00025714_1_00057708;
  param_1[1] = &PTR_LAB_000257b4_1_00057784;
  param_1[3] = &PTR_DAT_000577a8;
  if (pvVar1 != (void *)0x0) {
    FUN_00037a60(pvVar1);
    operator_delete(pvVar1,0x40);
    param_1[0x1f] = 0;
  }
  pvVar1 = (void *)param_1[0x3e];
  if (pvVar1 != (void *)0x0) {
    FUN_00038f64(pvVar1);
    operator_delete(pvVar1,0x20);
  }
  pvVar1 = (void *)param_1[0x1e];
  if (pvVar1 != (void *)0x0) {
    FUN_0003baec(pvVar1);
    operator_delete(pvVar1,0x34);
    param_1[0x1e] = 0;
  }
  pvVar1 = (void *)param_1[0x35];
  if (pvVar1 != (void *)0x0) {
    FUN_0001fffc(pvVar1);
    operator_delete(pvVar1,0x28);
    param_1[0x35] = 0;
  }
  if ((void *)param_1[0x1b] != (void *)0x0) {
    operator_delete((void *)param_1[0x1b],1);
    param_1[0x1b] = 0;
  }
  param_1[0x1d] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x21));
  return param_1;
}
