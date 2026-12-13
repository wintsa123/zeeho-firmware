// 功能：功能未能确认；可见对 property_list_service_client_free 的调用。
// 名称：house_arrest_client_free
// 地址：0x20f94
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 house_arrest_client_free(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (((undefined4 *)*param_1 != (undefined4 *)0x0) && (**(int **)*param_1 != 0)) {
      property_list_service_client_free();
    }
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
