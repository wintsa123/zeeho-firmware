// 功能：功能未能确认；可见对 property_list_service_client_free、pthread_mutex_destroy 的调用。
// 名称：sbservices_client_free
// 地址：0x1cefc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int sbservices_client_free(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_client_free(*param_1);
    *param_1 = 0;
    if (3 < iVar1 + 3U) {
      iVar1 = -0x100;
    }
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
    free(param_1);
  }
  return iVar1;
}
