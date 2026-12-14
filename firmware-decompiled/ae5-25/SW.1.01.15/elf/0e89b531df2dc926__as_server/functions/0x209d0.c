// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003b480、operator_delete、free、PropertyClose、pthread_mutex_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000209d0
// 地址：0x209d0
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_000209d0(int *param_1)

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
  free((void *)param_1[8]);
  if (*param_1 != 0) {
    PropertyClose();
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  return param_1;
}
