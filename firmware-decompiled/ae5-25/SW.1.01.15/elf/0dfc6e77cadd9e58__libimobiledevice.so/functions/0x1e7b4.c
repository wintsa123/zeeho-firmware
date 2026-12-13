// 功能：功能未能确认；可见对 lockdownd_stop_session、property_list_service_client_free 的调用。
// 名称：lockdownd_client_free
// 地址：0x1e7b4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 lockdownd_client_free(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1[2] != 0) {
      lockdownd_stop_session();
    }
    if ((*param_1 == 0) || (iVar1 = property_list_service_client_free(), iVar1 != 0)) {
      uVar2 = 0xffffff00;
    }
    else {
      uVar2 = 0;
    }
    if ((void *)param_1[2] != (void *)0x0) {
      free((void *)param_1[2]);
    }
    if ((void *)param_1[3] != (void *)0x0) {
      free((void *)param_1[3]);
    }
    if ((void *)param_1[4] != (void *)0x0) {
      free((void *)param_1[4]);
    }
    free(param_1);
  }
  return uVar2;
}
