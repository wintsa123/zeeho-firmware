// 功能：实现 sbservices_set_icon_state：设置、写入或发送数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy、FUN_0001cf58，使用字符串 "setIconState"，并访问全局量 LAB_0001d180，根据条件分支处理。
// 名称：sbservices_set_icon_state
// 地址：0x1d114
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int sbservices_set_icon_state(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    return -1;
  }
  iVar1 = plist_new_dict();
  uVar2 = plist_new_string("setIconState");
  plist_dict_set_item(iVar1,"command",uVar2);
  uVar2 = plist_copy(param_2);
  plist_dict_set_item(iVar1,"iconState",uVar2);
  FUN_0001cf58(param_1);
  iVar3 = property_list_service_send_binary_plist(*param_1,iVar1);
  if (iVar3 + 3U < 4) {
    if (iVar3 == 0) goto LAB_0001d180;
  }
  else {
    iVar3 = -0x100;
  }
  debug_info_real("sbservices_set_icon_state","src/sbservices.c",0xaa,
                  "could not send plist, error %d",iVar3);
LAB_0001d180:
  if (iVar1 != 0) {
    plist_free(iVar1);
  }
  FUN_0001cf84(param_1);
  return iVar3;
}
