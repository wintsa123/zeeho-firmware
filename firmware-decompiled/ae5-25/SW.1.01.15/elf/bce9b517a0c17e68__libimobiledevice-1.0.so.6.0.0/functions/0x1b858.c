// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：FUN_0001b858
// 地址：0x1b858
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_0001b858(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = plist_new_dict();
  uVar2 = plist_new_string("ObserveNotification");
  plist_dict_set_item(uVar1,"Command",uVar2);
  uVar2 = plist_new_string(param_2);
  plist_dict_set_item(uVar1,"Name",uVar2);
  iVar3 = property_list_service_send_xml_plist(*param_1,uVar1);
  if (3 < iVar3 + 3U) {
    iVar3 = -0x100;
  }
  plist_free(uVar1);
  return iVar3;
}
