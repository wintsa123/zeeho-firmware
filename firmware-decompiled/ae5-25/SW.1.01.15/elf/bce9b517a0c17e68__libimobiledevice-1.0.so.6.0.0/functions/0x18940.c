// 功能：功能未能确认；可见对 property_list_service_client_free 的调用。
// 名称：FUN_00018940
// 地址：0x18940
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00018940(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_client_free(*param_1);
    if (5 < iVar1 + 5U) {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
