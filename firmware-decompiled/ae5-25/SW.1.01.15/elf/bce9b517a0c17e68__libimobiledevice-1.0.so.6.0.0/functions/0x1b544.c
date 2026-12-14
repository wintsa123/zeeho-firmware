// 功能：实现 file_relay_request_sources_timeout：执行同步、等待或加解锁操作；调用 plist_new_array、plist_new_string、plist_array_append_item、plist_new_dict、plist_dict_set_item，使用字符串 "Sources"，并访问全局量 LAB_0001b5b4，根据条件分支处理。
// 名称：file_relay_request_sources_timeout
// 地址：0x1b544
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
file_relay_request_sources_timeout(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int local_20;
  char *local_1c;

  if (((param_1 == (int *)0x0) || (*param_1 == 0 || param_2 == (int *)0x0)) || (*param_2 == 0)) {
    return 0xffffffff;
  }
  *param_3 = 0;
  uVar1 = plist_new_array();
  iVar2 = *param_2;
  while (iVar2 != 0) {
    uVar3 = plist_new_string();
    plist_array_append_item(uVar1,uVar3);
    param_2 = param_2 + 1;
    iVar2 = *param_2;
  }
  local_20 = plist_new_dict();
  plist_dict_set_item(local_20,"Sources",uVar1);
  iVar2 = property_list_service_send_xml_plist(*param_1,local_20);
  if (iVar2 == 0) {
    plist_free(local_20);
    local_20 = iVar2;
    pcVar4 = (char *)property_list_service_receive_plist_with_timeout(*param_1,&local_20,param_4);
    if (pcVar4 == (char *)0x0) {
      if (local_20 == 0) {
        return 0xfffffffe;
      }
      pcVar5 = (char *)plist_dict_get_item(local_20,"Error");
      if (pcVar5 == (char *)0x0) {
        uVar1 = 0xfffffffe;
        iVar2 = plist_dict_get_item(local_20,"Status");
        if (iVar2 == 0) goto LAB_0001b5b4;
        local_1c = pcVar5;
        plist_get_string_val(iVar2,&local_1c);
        pcVar4 = local_1c;
        if ((local_1c != (char *)0x0) && (iVar2 = strcmp(local_1c,"Acknowledged"), iVar2 == 0)) {
          free(pcVar4);
          *param_3 = **(undefined4 **)*param_1;
          uVar1 = 0;
          goto LAB_0001b5b4;
        }
      }
      else {
        local_1c = pcVar4;
        plist_get_string_val(pcVar5,&local_1c);
        pcVar4 = local_1c;
        if (local_1c != (char *)0x0) {
          iVar2 = strcmp(local_1c,"InvalidSource");
          if (iVar2 == 0) {
            uVar1 = 0xfffffffc;
          }
          else {
            iVar2 = strcmp(pcVar4,"StagingEmpty");
            if (iVar2 == 0) {
              uVar1 = 0xfffffffb;
            }
            else {
              iVar2 = strcmp(pcVar4,"PermissionDenied");
              if (iVar2 == 0) {
                uVar1 = 0xfffffffa;
              }
              else {
                uVar1 = 0xffffff00;
              }
            }
          }
          free(pcVar4);
          goto LAB_0001b5b4;
        }
      }
      uVar1 = 0xffffff00;
      goto LAB_0001b5b4;
    }
  }
  uVar1 = 0xfffffffd;
LAB_0001b5b4:
  if (local_20 != 0) {
    plist_free();
  }
  return uVar1;
}
