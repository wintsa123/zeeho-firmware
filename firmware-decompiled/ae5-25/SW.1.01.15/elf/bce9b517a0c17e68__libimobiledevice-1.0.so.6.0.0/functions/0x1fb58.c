// 功能：实现 restored_reboot：处理相关业务逻辑；调用 plist_new_dict、FUN_0001f6a0、plist_new_string、plist_dict_set_item、restored_send，使用字符串 "Reboot"，根据条件分支处理，读写参数对象字段。
// 名称：restored_reboot
// 地址：0x1fb58
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int restored_reboot(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    local_14 = 0;
    local_14 = plist_new_dict();
    FUN_0001f6a0(local_14,*(undefined4 *)(param_1 + 8));
    iVar2 = local_14;
    uVar1 = plist_new_string("Reboot");
    plist_dict_set_item(iVar2,"Request",uVar1);
    iVar2 = restored_send(param_1,local_14);
    plist_free(local_14);
    local_14 = 0;
    if ((iVar2 == 0) && (iVar2 = restored_receive(param_1,&local_14), iVar2 == 0)) {
      if (local_14 != 0) {
        plist_free();
        return 0;
      }
      iVar2 = -2;
    }
  }
  return iVar2;
}
