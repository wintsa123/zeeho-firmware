// 功能：实现 mobilebackup2_version_exchange：处理相关业务逻辑；调用 plist_new_dict、plist_new_array、plist_new_real、plist_array_append_item、plist_dict_set_item，使用字符串 "SupportedProtocolVersions"，并访问全局量 LAB_00024108，根据条件分支处理。
// 名称：mobilebackup2_version_exchange
// 地址：0x24040
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilebackup2_version_exchange(int *param_1,undefined8 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int local_2c;
  undefined8 local_28;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return -1;
  }
  iVar1 = plist_new_dict();
  puVar7 = param_2 + param_3;
  uVar2 = plist_new_array();
  for (; param_2 != puVar7; param_2 = param_2 + 1) {
    uVar4 = plist_new_real((int)*param_2);
    plist_array_append_item(uVar2,uVar4);
  }
  plist_dict_set_item(iVar1,"SupportedProtocolVersions",uVar2);
  iVar3 = mobilebackup2_send_message(param_1,"Hello",iVar1);
  plist_free(iVar1);
  if (iVar3 != 0) goto LAB_00024108;
  if (*param_1 == 0) {
    return -1;
  }
  local_2c = iVar3;
  iVar5 = device_link_service_receive_process_message(*param_1,&local_2c);
  if ((iVar5 + 4U & 0xffff) < 5) {
    if (iVar5 == 0) {
      iVar1 = plist_dict_get_item(local_2c,"MessageName");
      if (iVar1 == 0) {
        debug_info_real("internal_mobilebackup2_receive_message","src/mobilebackup2.c",0xb6,
                        "ERROR: MessageName key not found in plist!");
        iVar5 = -2;
        iVar1 = 0;
      }
      else {
        local_28 = local_28 & 0xffffffff00000000;
        plist_get_string_val(iVar1,&local_28);
        if ((char *)local_28 == (char *)0x0) {
LAB_00024156:
          iVar5 = -5;
          debug_info_real("internal_mobilebackup2_receive_message","src/mobilebackup2.c",0xc0,
                          "ERROR: MessageName value does not match \'%s\'!","Response");
        }
        else {
          iVar1 = strcmp((char *)local_28,"Response");
          iVar5 = 0;
          if (iVar1 != 0) goto LAB_00024156;
        }
        if ((char *)local_28 != (void *)0x0) {
          free((char *)local_28);
        }
        iVar1 = local_2c;
        local_2c = 0;
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar5 = -0x100;
    iVar1 = iVar3;
  }
  iVar3 = iVar5;
  if (local_2c != 0) {
    plist_free();
  }
  if (iVar3 != 0) goto LAB_00024108;
  iVar5 = plist_dict_get_item(iVar1,"ErrorCode");
  if ((iVar5 != 0) && (iVar6 = plist_get_node_type(), iVar6 == 1)) {
    local_28 = 0;
    plist_get_uint_val(iVar5,&local_28);
    if ((char *)local_28 != (char *)0x0 || local_28._4_4_ != 0) {
      if (local_28._4_4_ == 0 && (char *)local_28 == (char *)0x1) {
        iVar3 = -6;
      }
      else {
        iVar3 = -5;
      }
      goto LAB_00024108;
    }
    iVar5 = plist_dict_get_item(iVar1,"ProtocolVersion");
    if ((iVar5 != 0) && (iVar6 = plist_get_node_type(), iVar6 == 2)) {
      *param_4 = 0;
      param_4[1] = 0;
      plist_get_real_val(iVar5,param_4);
      goto LAB_00024108;
    }
  }
  iVar3 = -2;
LAB_00024108:
  if (iVar1 != 0) {
    plist_free(iVar1);
  }
  return iVar3;
}
