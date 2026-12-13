// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// 名称：FUN_00035b94
// 地址：0x35b94
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00035b94(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;

  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  puVar3 = param_1 + 0xe;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 8),(pthread_mutexattr_t *)0x0);
  param_1[0xf] = puVar3;
  param_1[0x10] = 0;
  param_1[0xe] = puVar3;
  pvVar2 = operator_new(0xa0);
  FUN_000357fc(pvVar2,param_1);
  param_1[0x11] = pvVar2;
  pvVar2 = operator_new(0x14);
  FUN_000396c8(pvVar2,"/tmp/as_internal_file",0xfa3);
  *param_1 = pvVar2;
  param_1[1] = param_2;
  FUN_00039720(pvVar2,&LAB_00035f44_1,param_1);
  puVar1 = (void *)param_1[0xe];
  while (puVar3 != puVar1) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  param_1[0xf] = puVar3;
  param_1[0xe] = puVar3;
  param_1[0x10] = 0;
  return param_1;
}
