// 功能：功能未能确认；可见对 mxmlDelete、pthread_mutex_destroy 的调用。
// 名称：FUN_00020c34
// 地址：0x20c34
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00020c34(int *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    FUN_0003b480(pvVar1);
    operator_delete(pvVar1,4);
  }
  if ((void *)param_1[10] != (void *)0x0) {
    operator_delete((void *)param_1[10],4);
  }
  if (*param_1 != 0) {
    mxmlDelete();
  }
  free((void *)param_1[8]);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  return param_1;
}
