// 功能：实现 mobilesync_cancel：处理相关业务逻辑；调用 plist_new_array、plist_new_string、plist_array_append_item、mobilesync_send、plist_free，使用字符串 "SDMessageCancelSession"，根据条件分支处理，读写参数对象字段。
// 名称：mobilesync_cancel
// 地址：0x1e2d0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 mobilesync_cancel(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0 || param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_array();
    uVar2 = plist_new_string("SDMessageCancelSession");
    plist_array_append_item(uVar1,uVar2);
    uVar2 = plist_new_string(*(undefined4 *)(param_1 + 8));
    plist_array_append_item(uVar1,uVar2);
    uVar2 = plist_new_string(param_2);
    plist_array_append_item(uVar1,uVar2);
    uVar2 = mobilesync_send(param_1,uVar1);
    plist_free(uVar1);
    free(*(void **)(param_1 + 8));
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return uVar2;
}
