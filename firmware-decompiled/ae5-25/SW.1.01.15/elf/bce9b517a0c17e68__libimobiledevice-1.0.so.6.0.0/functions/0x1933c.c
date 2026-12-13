// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：lockdownd_get_value
// 地址：0x1933c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int lockdownd_get_value(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    local_1c = 0;
    local_1c = plist_new_dict();
    FUN_00018ebc(local_1c,*(undefined4 *)(param_1 + 0x10));
    uVar4 = local_1c;
    if (param_2 != 0) {
      uVar1 = plist_new_string(param_2);
      plist_dict_set_item(uVar4,"Domain",uVar1);
    }
    uVar4 = local_1c;
    if (param_3 != 0) {
      uVar1 = plist_new_string(param_3);
      plist_dict_set_item(uVar4,"Key",uVar1);
    }
    uVar4 = local_1c;
    uVar1 = plist_new_string("GetValue");
    plist_dict_set_item(uVar4,"Request",uVar1);
    iVar2 = lockdownd_send(param_1,local_1c);
    plist_free(local_1c);
    local_1c = 0;
    if ((iVar2 == 0) && (iVar2 = lockdownd_receive(param_1,&local_1c), iVar2 == 0)) {
      iVar2 = FUN_00018ddc(local_1c,"GetValue");
      if ((iVar2 == 0) && (iVar3 = plist_dict_get_item(local_1c,"Value"), iVar3 != 0)) {
        uVar4 = plist_copy();
        *param_4 = uVar4;
      }
      plist_free(local_1c);
      return iVar2;
    }
  }
  return iVar2;
}
