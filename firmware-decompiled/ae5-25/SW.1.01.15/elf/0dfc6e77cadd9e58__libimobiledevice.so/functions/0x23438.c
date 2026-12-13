// 功能：功能未能确认；可见对 service_client_free 的调用。
// 名称：property_list_service_client_free
// 地址：0x23438
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int property_list_service_client_free(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = service_client_free(*param_1);
    if (iVar1 + 4U < 5) {
      iVar1 = (int)*(short *)(&DAT_00028a9a + (iVar1 + 4U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
