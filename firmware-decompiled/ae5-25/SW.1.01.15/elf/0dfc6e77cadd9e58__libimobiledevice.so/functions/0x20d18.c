// 功能：实现 np_post_notification：设置、写入或发送数据；调用 FUN_00020988、plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist，使用字符串 "PostNotification"，根据条件分支处理，返回处理结果。
// 名称：np_post_notification
// 地址：0x20d18
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int np_post_notification(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    iVar3 = -1;
  }
  else {
    FUN_00020988();
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string("PostNotification");
    plist_dict_set_item(uVar1,"Command",uVar2);
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"Name",uVar2);
    iVar3 = property_list_service_send_xml_plist(*param_1,uVar1);
    if (3 < iVar3 + 3U) {
      iVar3 = -0x100;
    }
    plist_free(uVar1);
    if (iVar3 != 0) {
      debug_info_real("np_post_notification","src/notification_proxy.c",0xb7,
                      "Error sending XML plist to device!");
    }
    FUN_000209b4(param_1);
  }
  return iVar3;
}
