// 功能：实现 misagent_install：处理相关业务逻辑；调用 plist_get_node_type、plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy，使用字符串 "Install"，根据条件分支处理，读写参数对象字段。
// 名称：misagent_install
// 地址：0x1f2e0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int misagent_install(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_1c;

  if (param_1 != (int *)0x0) {
    uVar4 = (uint)(param_2 == 0);
    if (*param_1 == 0) {
      uVar4 = 1;
    }
    if ((uVar4 == 0) && (iVar1 = plist_get_node_type(param_2), iVar1 == 7)) {
      param_1[1] = -0x100;
      uVar2 = plist_new_dict();
      local_1c = uVar2;
      uVar3 = plist_new_string("Install");
      plist_dict_set_item(uVar2,"MessageType",uVar3);
      uVar2 = local_1c;
      uVar3 = plist_copy(param_2);
      plist_dict_set_item(uVar2,"Profile",uVar3);
      uVar2 = local_1c;
      uVar3 = plist_new_string("Provisioning");
      plist_dict_set_item(uVar2,"ProfileType",uVar3);
      iVar1 = property_list_service_send_xml_plist(*param_1,local_1c);
      if (3 < iVar1 + 3U) {
        plist_free(local_1c);
        return -0x100;
      }
      plist_free(local_1c);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_1c = uVar4;
      iVar1 = property_list_service_receive_plist(*param_1,&local_1c);
      if (iVar1 + 3U < 4) {
        if (iVar1 != 0) {
          return iVar1;
        }
        if (local_1c != 0) {
          iVar1 = FUN_0001f228(local_1c,param_1 + 1);
          plist_free(local_1c);
          return iVar1;
        }
      }
      return -0x100;
    }
  }
  return -1;
}
