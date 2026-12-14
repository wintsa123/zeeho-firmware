// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 instproxy_command_get_name、FUN_000190a0、property_list_service_receive_plist_with_timeout、FUN_000190cc、debug_info_real，使用字符串 "instproxy_receive_status_loop"，并访问全局量 DAT_00025424，根据条件分支处理。
// 名称：FUN_00019a38
// 地址：0x19a38
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int FUN_00019a38(int *param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int local_48;
  void *local_44;
  char *local_40;
  void *local_3c;
  undefined *local_38;
  int local_34;
  undefined8 local_30;

  local_30 = 0;
  local_48 = 0;
  local_44 = (void *)0x0;
  local_40 = (char *)0x0;
  local_3c = (void *)0x0;
  local_38 = (undefined *)0x0;
  local_34 = 0;
  instproxy_command_get_name(param_2,&local_44);
  do {
    FUN_000190a0(param_1);
    iVar2 = property_list_service_receive_plist_with_timeout(*param_1,&local_48,1000);
    if (iVar2 + 5U < 6) {
      iVar2 = (int)*(short *)(&DAT_00025424 + (iVar2 + 5U) * 2);
    }
    else {
      iVar2 = -0x100;
    }
    FUN_000190cc(param_1);
    if ((iVar2 != 0) && (iVar2 != -6)) {
      debug_info_real("instproxy_receive_status_loop","src/installation_proxy.c",0x154,
                      "could not receive plist, error %d",iVar2);
      break;
    }
    if (local_48 != 0) {
      iVar2 = instproxy_status_get_error(local_48,&local_3c,&local_38,&local_30);
      if (iVar2 == 0) {
        bVar1 = false;
      }
      else {
        puVar4 = local_38;
        if (local_38 == (undefined *)0x0) {
          puVar4 = &DAT_000251e7;
        }
        bVar1 = true;
        debug_info_real("instproxy_receive_status_loop","src/installation_proxy.c",0x15d,
                        "command: %s, error %d, code 0x%08llx, name: %s, description: \"%s\"",
                        local_44,iVar2,(undefined4)local_30,local_30._4_4_,local_3c,puVar4);
      }
      if (local_3c != (void *)0x0) {
        free(local_3c);
        local_3c = (void *)0x0;
      }
      if (local_38 != (undefined *)0x0) {
        free(local_38);
        local_38 = (undefined *)0x0;
      }
      instproxy_status_get_name(local_48,&local_40);
      if (local_40 == (char *)0x0) {
        bVar1 = true;
        debug_info_real("instproxy_receive_status_loop","src/installation_proxy.c",0x16e,
                        "failed to retrieve name from status response with error %d.",iVar2);
      }
      if (local_40 != (char *)0x0) {
        iVar3 = strcmp(local_40,"Complete");
        local_34 = -1;
        if (iVar3 == 0) {
          bVar1 = true;
        }
        else {
          iVar2 = -4;
        }
        instproxy_status_get_percent_complete(local_48,&local_34);
        if (local_34 < 0) {
          debug_info_real("instproxy_receive_status_loop","src/installation_proxy.c",0x17f,
                          "command: %s, status: %s",local_44,local_40);
        }
        else {
          debug_info_real("instproxy_receive_status_loop","src/installation_proxy.c",0x17d,
                          "command: %s, status: %s, percent (%d%%)",local_44,local_40,local_34);
        }
        free(local_40);
        local_40 = (char *)0x0;
      }
      if (param_3 != (code *)0x0) {
        (*param_3)(param_2,local_48,param_4);
      }
      plist_free(local_48);
      local_48 = 0;
      if (bVar1) break;
    }
  } while (*param_1 != 0);
  if (local_44 != (void *)0x0) {
    free(local_44);
  }
  return iVar2;
}
