// 功能：功能未能确认；可见对 service_client_free、pthread_mutex_destroy 的调用。
// 名称：afc_client_free
// 地址：0x1a6c8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 afc_client_free(int *param_1)

{
  void *__ptr;

  if (param_1 == (int *)0x0) {
    return 7;
  }
  __ptr = (void *)param_1[1];
  if (__ptr == (void *)0x0) {
    return 7;
  }
  if ((param_1[9] != 0) && (*param_1 != 0)) {
    service_client_free(*param_1);
    __ptr = (void *)param_1[1];
    *param_1 = 0;
  }
  free(__ptr);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  free(param_1);
  return 0;
}
