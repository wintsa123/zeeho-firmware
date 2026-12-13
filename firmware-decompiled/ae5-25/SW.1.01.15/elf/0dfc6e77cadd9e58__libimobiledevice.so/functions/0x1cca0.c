// 功能：功能未能确认；可见对 plist_new_array、plist_new_string 的调用。
// 名称：device_link_service_disconnect
// 地址：0x1cca0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 device_link_service_disconnect(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_array();
    uVar2 = plist_new_string("DLMessageDisconnect");
    plist_array_append_item(uVar1,uVar2);
    if (param_2 == (char *)0x0) {
      param_2 = "___EmptyParameterString___";
    }
    uVar2 = plist_new_string(param_2);
    plist_array_append_item(uVar1,uVar2);
    iVar3 = property_list_service_send_binary_plist(*param_1,uVar1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffd;
    }
    plist_free(uVar1);
  }
  return uVar2;
}
