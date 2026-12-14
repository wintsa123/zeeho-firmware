// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000396d8、operator_delete、FUN_000365c0、FUN_00014b5c、pthread_mutex_destroy，操作全局量 LAB_000362ce、LAB_000362dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036268
// 地址：0x36268
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00036268(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *local_14;

  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    FUN_000396d8(pvVar3);
    operator_delete(pvVar3,0x14);
  }
  *param_1 = 0;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  puVar1 = param_1 + 0xe;
  puVar2 = (undefined4 *)*puVar1;
  param_1[0x11] = 0;
  if (puVar2 != puVar1) {
    do {
      while( true ) {
        local_14 = (undefined4 *)puVar2[2];
        FUN_000365c0(puVar1,&local_14);
        FUN_00014b5c(param_1[1],*local_14);
        if ((int *)local_14[1] != (int *)0x0) break;
LAB_000362ce:
        operator_delete(local_14,0x10);
        puVar2 = (undefined4 *)param_1[0xe];
        if (puVar2 == puVar1) goto LAB_000362dc;
      }
      (**(code **)(*(int *)local_14[1] + 4))();
      if (local_14 != (undefined4 *)0x0) goto LAB_000362ce;
      puVar2 = (undefined4 *)param_1[0xe];
    } while (puVar2 != puVar1);
  }
LAB_000362dc:
  param_1[1] = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 8));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  return param_1;
}
