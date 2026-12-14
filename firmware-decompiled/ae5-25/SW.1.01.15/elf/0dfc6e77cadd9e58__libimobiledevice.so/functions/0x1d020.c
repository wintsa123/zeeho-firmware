// 功能：实现 sbservices_get_icon_state：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_0001cf58、property_list_service_send_binary_plist，使用字符串 "getIconState"，并访问全局量 LAB_0001d0d0，根据条件分支处理。
// 名称：sbservices_get_icon_state
// 地址：0x1d020
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int sbservices_get_icon_state(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (int *)0x0)) {
    return -1;
  }
  iVar1 = plist_new_dict();
  uVar2 = plist_new_string("getIconState");
  plist_dict_set_item(iVar1,"command",uVar2);
  if (param_3 != 0) {
    uVar2 = plist_new_string(param_3);
    plist_dict_set_item(iVar1,"formatVersion",uVar2);
  }
  FUN_0001cf58(param_1);
  iVar3 = property_list_service_send_binary_plist(*param_1,iVar1);
  if (iVar3 + 3U < 4) {
    if (iVar3 == 0) {
      plist_free(iVar1);
      iVar3 = property_list_service_receive_plist(*param_1,param_2);
      if (iVar3 + 3U < 4) {
        if (iVar3 == 0) goto LAB_0001d0d0;
      }
      else {
        iVar3 = -0x100;
      }
      debug_info_real("sbservices_get_icon_state","src/sbservices.c",0x8c,
                      "could not get icon state, error %d",iVar3);
      if (*param_2 != 0) {
        plist_free();
        *param_2 = 0;
      }
      goto LAB_0001d0d0;
    }
  }
  else {
    iVar3 = -0x100;
  }
  debug_info_real("sbservices_get_icon_state","src/sbservices.c",0x84,
                  "could not send plist, error %d",iVar3);
  if (iVar1 != 0) {
    plist_free(iVar1);
  }
LAB_0001d0d0:
  FUN_0001cf84(param_1);
  return iVar3;
}
