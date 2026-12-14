// 功能：实现 sbservices_get_home_screen_wallpaper_pngdata：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_0001cf58、property_list_service_send_binary_plist，使用字符串 "getHomeScreenWallpaperPNGData"，并访问全局量 LAB_0001d40e，根据条件分支处理。
// 名称：sbservices_get_home_screen_wallpaper_pngdata
// 地址：0x1d378
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int sbservices_get_home_screen_wallpaper_pngdata(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c [2];

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    return -1;
  }
  iVar1 = plist_new_dict();
  local_1c[0] = iVar1;
  uVar2 = plist_new_string("getHomeScreenWallpaperPNGData");
  plist_dict_set_item(iVar1,"command",uVar2);
  FUN_0001cf58(param_1);
  iVar1 = property_list_service_send_binary_plist(*param_1,local_1c[0]);
  if (iVar1 + 3U < 4) {
    if (iVar1 == 0) {
      plist_free(local_1c[0]);
      local_1c[0] = iVar1;
      iVar1 = property_list_service_receive_plist(*param_1,local_1c);
      if (iVar1 + 3U < 4) {
        if ((iVar1 == 0) && (iVar3 = plist_dict_get_item(local_1c[0],"pngData"), iVar3 != 0)) {
          plist_get_data_val(iVar3,param_2,param_3);
        }
      }
      else {
        iVar1 = -0x100;
      }
      goto LAB_0001d40e;
    }
  }
  else {
    iVar1 = -0x100;
  }
  debug_info_real("sbservices_get_home_screen_wallpaper_pngdata","src/sbservices.c",0x10e,
                  "could not send plist, error %d",iVar1);
LAB_0001d40e:
  if (local_1c[0] != 0) {
    plist_free();
  }
  FUN_0001cf84(param_1);
  return iVar1;
}
