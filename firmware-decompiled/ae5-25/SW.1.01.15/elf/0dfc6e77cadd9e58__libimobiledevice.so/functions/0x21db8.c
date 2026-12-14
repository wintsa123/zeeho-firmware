// 功能：实现 mobilesync_ready_to_send_changes_from_computer：设置、写入或发送数据；调用 mobilesync_receive、plist_array_get_item、plist_get_string_val、strcmp、debug_info_real，使用字符串 "SDMessageCancelSession"，并访问全局量 LAB_00021dea，根据条件分支处理。
// 名称：mobilesync_ready_to_send_changes_from_computer
// 地址：0x21db8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void * mobilesync_ready_to_send_changes_from_computer(undefined4 *param_1)

{
  char *__s1;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  char *local_1c;
  char *local_18;
  void *local_14;

  if ((param_1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return (void *)0xffffffff;
  }
  local_1c = (char *)param_1[1];
  if (local_1c != (char *)0x0) {
    return (void *)0xfffffff9;
  }
  local_18 = local_1c;
  pvVar1 = (void *)mobilesync_receive(param_1,&local_1c);
  if (pvVar1 == (void *)0x0) {
    iVar2 = plist_array_get_item(local_1c,0);
    if (iVar2 != 0) {
      plist_get_string_val(iVar2,&local_18);
      __s1 = local_18;
      if (local_18 != (char *)0x0) {
        iVar2 = strcmp(local_18,"SDMessageCancelSession");
        if (iVar2 == 0) {
          local_14 = pvVar1;
          uVar3 = plist_array_get_item(local_1c,2);
          pvVar1 = (void *)0xfffffffa;
          plist_get_string_val(uVar3,&local_14);
          debug_info_real("mobilesync_ready_to_send_changes_from_computer","src/mobilesync.c",0x22d,
                          "Device cancelled: %s",local_14);
          free(local_14);
        }
        else {
          iVar2 = strcmp(__s1,"SDMessageDeviceReadyToReceiveChanges");
          if (iVar2 == 0) {
            pvVar1 = (void *)device_link_service_send_ping
                                       (*param_1,"Preparing to get changes for device");
            if (((int)pvVar1 + 4U & 0xffff) < 5) {
              if (pvVar1 == (void *)0x0) {
                param_1[1] = 1;
                pvVar1 = (void *)0x0;
              }
            }
            else {
              pvVar1 = (void *)0xffffff00;
            }
          }
          else {
            pvVar1 = (void *)0xfffffff8;
          }
        }
        goto LAB_00021dea;
      }
    }
    pvVar1 = (void *)0xfffffffe;
  }
LAB_00021dea:
  if (local_18 != (char *)0x0) {
    free(local_18);
    local_18 = (char *)0x0;
  }
  if (local_1c != (char *)0x0) {
    plist_free();
  }
  return pvVar1;
}
