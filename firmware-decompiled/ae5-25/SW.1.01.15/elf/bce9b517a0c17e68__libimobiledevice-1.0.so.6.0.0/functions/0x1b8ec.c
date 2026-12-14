// 功能：实现 np_client_free：清理、释放相关资源或注销对象；调用 plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist、plist_free，使用字符串 "Shutdown"，根据条件分支处理，读写参数对象字段。
// 名称：np_client_free
// 地址：0x1b8ec
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 np_client_free(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = plist_new_dict();
  local_14 = iVar1;
  uVar2 = plist_new_string("Shutdown");
  plist_dict_set_item(iVar1,"Command",uVar2);
  property_list_service_send_xml_plist(*param_1,local_14);
  plist_free(local_14);
  iVar1 = param_1[7];
  uVar2 = *param_1;
  *param_1 = 0;
  if (iVar1 == 0) {
    local_14 = iVar1;
    property_list_service_receive_plist(uVar2,&local_14);
    if (local_14 != 0) {
      plist_free();
    }
  }
  else {
    FUN_00022bbc(iVar1);
    FUN_00022bb8(param_1[7]);
    param_1[7] = 0;
  }
  property_list_service_client_free(uVar2);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
  free(param_1);
  return 0;
}
