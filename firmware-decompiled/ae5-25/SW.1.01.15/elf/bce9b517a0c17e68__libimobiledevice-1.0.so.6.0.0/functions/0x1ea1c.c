// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：mobilebackup_send_error
// 地址：0x1ea1c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 mobilebackup_send_error(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1 == (int *)0x0) || (param_2 == 0 || *param_1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"BackupErrorReasonKey",uVar2);
    uVar2 = FUN_0001e4f4(param_1,"BackupMessageError",uVar1);
    plist_free(uVar1);
  }
  return uVar2;
}
