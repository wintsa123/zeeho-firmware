// 功能：功能未能确认；可见对 plist_new_array、plist_new_string 的调用。
// 名称：FUN_00018b1c
// 地址：0x18b1c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00018b1c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
    uVar1 = plist_new_array();
    uVar2 = plist_new_string("DLMessageDisconnect");
    plist_array_append_item(uVar1,uVar2);
    if (param_2 == 0) {
      uVar2 = plist_new_string("___EmptyParameterString___");
      plist_array_append_item(uVar1,uVar2);
    }
    else {
      uVar2 = plist_new_string(param_2);
      plist_array_append_item(uVar1,uVar2);
    }
    iVar3 = property_list_service_send_binary_plist(*param_1,uVar1);
    if (5 < iVar3 + 5U) {
      iVar3 = -0x100;
    }
    plist_free(uVar1);
  }
  return iVar3;
}
