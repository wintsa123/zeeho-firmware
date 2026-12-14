// 功能：实现 mobile_image_mounter_mount_image：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、plist_new_dict、plist_new_string、plist_dict_set_item、plist_new_data，使用字符串 "MountImage"，根据条件分支处理，读写参数对象字段。
// 名称：mobile_image_mounter_mount_image
// 地址：0x1d654
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobile_image_mounter_mount_image
              (undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;

  if ((param_2 == 0 || param_1 == (undefined4 *)0x0) || (param_6 == 0 || param_5 == 0)) {
    iVar3 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string("MountImage");
    plist_dict_set_item(uVar1,"Command",uVar2);
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"ImagePath",uVar2);
    if (param_3 != 0 && param_4 != 0) {
      uVar2 = plist_new_data(param_3,extraout_r1,param_4,0);
      plist_dict_set_item(uVar1,"ImageSignature",uVar2);
    }
    uVar2 = plist_new_string(param_5);
    plist_dict_set_item(uVar1,"ImageType",uVar2);
    iVar3 = property_list_service_send_xml_plist(*param_1,uVar1);
    if (iVar3 + 3U < 4) {
      plist_free(uVar1);
      if ((iVar3 == 0) &&
         (iVar3 = property_list_service_receive_plist(*param_1,param_6), 3 < iVar3 + 3U)) {
        iVar3 = -0x100;
      }
    }
    else {
      iVar3 = -0x100;
      plist_free(uVar1);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  }
  return iVar3;
}
