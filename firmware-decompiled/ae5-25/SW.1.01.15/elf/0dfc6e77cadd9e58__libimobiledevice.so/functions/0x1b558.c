// 功能：功能未能确认；可见对 service_client_free、mutex_destroy 的调用。
// 名称：afc_client_free
// 地址：0x1b558
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_client_free(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (param_1[1] == 0)) {
    uVar1 = 7;
  }
  else {
    if ((param_1[10] != 0) && (*param_1 != 0)) {
      service_client_free();
      *param_1 = 0;
    }
    free((void *)param_1[1]);
    mutex_destroy((pthread_mutex_t *)(param_1 + 4));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
