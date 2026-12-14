// 功能：实现 misagent_remove：清理、释放相关资源或注销对象；调用 plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist、plist_free，使用字符串 "Remove"，根据条件分支处理，读写参数对象字段。
// 名称：misagent_remove
// 地址：0x2157c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int misagent_remove(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_1c [2];

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    param_1[1] = -0x100;
    iVar1 = plist_new_dict();
    local_1c[0] = iVar1;
    uVar2 = plist_new_string("Remove");
    plist_dict_set_item(iVar1,"MessageType",uVar2);
    iVar1 = local_1c[0];
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(iVar1,"ProfileID",uVar2);
    iVar1 = local_1c[0];
    uVar2 = plist_new_string("Provisioning");
    plist_dict_set_item(iVar1,"ProfileType",uVar2);
    iVar1 = property_list_service_send_xml_plist(*param_1,local_1c[0]);
    if (3 < iVar1 + 3U) {
      iVar1 = -0x100;
    }
    plist_free(local_1c[0]);
    local_1c[0] = 0;
    if (iVar1 == 0) {
      iVar1 = property_list_service_receive_plist(*param_1,local_1c);
      if (iVar1 + 3U < 4) {
        if (iVar1 == 0) {
          if (local_1c[0] == 0) {
            debug_info_real("misagent_remove","src/misagent.c",0x110,"could not get response plist")
            ;
            return -0x100;
          }
          iVar1 = FUN_00021144(local_1c[0],param_1 + 1);
          plist_free(local_1c[0]);
          return iVar1;
        }
      }
      else {
        iVar1 = -0x100;
      }
      uVar2 = 0x10c;
      pcVar3 = "could not receive response, error %d";
    }
    else {
      uVar2 = 0x106;
      pcVar3 = "could not send plist, error %d";
    }
    debug_info_real("misagent_remove","src/misagent.c",uVar2,pcVar3,iVar1);
  }
  return iVar1;
}
