// 功能：功能未能确认；可见对 plist_new_array、plist_new_string 的调用。
// 名称：mobilesync_get_all_records_from_device
// 地址：0x1de08
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 mobilesync_get_all_records_from_device(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = plist_new_array();
    uVar2 = plist_new_string("SDMessageGetAllRecordsFromDevice");
    plist_array_append_item(iVar1,uVar2);
    uVar2 = plist_new_string(*(undefined4 *)(param_1 + 8));
    plist_array_append_item(iVar1,uVar2);
    uVar2 = mobilesync_send(param_1,iVar1);
    if (iVar1 != 0) {
      plist_free(iVar1);
    }
  }
  return uVar2;
}
