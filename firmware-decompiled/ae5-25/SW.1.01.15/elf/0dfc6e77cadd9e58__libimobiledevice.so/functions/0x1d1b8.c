// 功能：实现 sbservices_get_icon_pngdata：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_0001cf58、property_list_service_send_binary_plist，使用字符串 "getIconPNGData"，并访问全局量 LAB_0001d266，根据条件分支处理。
// 名称：sbservices_get_icon_pngdata
// 地址：0x1d1b8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int sbservices_get_icon_pngdata(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) || (param_3 == 0)) {
    return -1;
  }
  local_1c = param_4;
  iVar1 = plist_new_dict();
  local_1c = iVar1;
  uVar2 = plist_new_string("getIconPNGData");
  plist_dict_set_item(iVar1,"command",uVar2);
  iVar1 = local_1c;
  uVar2 = plist_new_string(param_2);
  plist_dict_set_item(iVar1,"bundleId",uVar2);
  FUN_0001cf58(param_1);
  iVar1 = property_list_service_send_binary_plist(*param_1,local_1c);
  if (iVar1 + 3U < 4) {
    if (iVar1 == 0) {
      plist_free(local_1c);
      local_1c = iVar1;
      iVar1 = property_list_service_receive_plist(*param_1,&local_1c);
      if (iVar1 + 3U < 4) {
        if ((iVar1 == 0) && (iVar3 = plist_dict_get_item(local_1c,"pngData"), iVar3 != 0)) {
          plist_get_data_val(iVar3,param_3,param_4);
        }
      }
      else {
        iVar1 = -0x100;
      }
      goto LAB_0001d266;
    }
  }
  else {
    iVar1 = -0x100;
  }
  debug_info_real("sbservices_get_icon_pngdata","src/sbservices.c",0xc4,
                  "could not send plist, error %d",iVar1);
LAB_0001d266:
  if (local_1c != 0) {
    plist_free();
  }
  FUN_0001cf84(param_1);
  return iVar1;
}
