// 功能：功能未能确认；可见对 property_list_service_client_new、mutex_init 的调用。
// 名称：mobile_image_mounter_new
// 地址：0x1d448
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobile_image_mounter_new(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = property_list_service_client_new(param_1,param_2,&local_14,0,param_1);
  if (iVar1 + 3U < 4) {
    if (iVar1 == 0) {
      puVar2 = malloc(0x1c);
      *puVar2 = local_14;
      mutex_init(puVar2 + 1);
      *param_3 = puVar2;
    }
  }
  else {
    iVar1 = -0x100;
  }
  return iVar1;
}
