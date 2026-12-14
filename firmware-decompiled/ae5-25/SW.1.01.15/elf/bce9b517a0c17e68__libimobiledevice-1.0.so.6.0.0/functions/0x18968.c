// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 property_list_service_receive_plist、FUN_00018880、strcmp、free、plist_array_get_size，使用字符串 "DLMessageVersionExchange"，并访问全局量 LAB_00018994，根据条件分支处理。
// 名称：FUN_00018968
// 地址：0x18968
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00018968(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                uint param_6)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *__ptr;
  bool bVar6;
  int local_38;
  char *local_34;
  undefined8 local_30;
  undefined8 local_28;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  local_38 = 0;
  local_34 = (char *)0x0;
  iVar1 = property_list_service_receive_plist(*param_1,&local_38);
  if (5 < iVar1 + 5U) goto LAB_00018994;
  if (iVar1 != 0) goto LAB_00018998;
  FUN_00018880(local_38,&local_34);
  __ptr = local_34;
  if (local_34 == (char *)0x0) {
LAB_00018a5c:
    iVar1 = -2;
    goto LAB_000189a2;
  }
  pcVar2 = (char *)strcmp(local_34,"DLMessageVersionExchange");
  if (pcVar2 == (char *)0x0) {
    free(__ptr);
    local_34 = pcVar2;
    uVar3 = plist_array_get_size(local_38);
    if (uVar3 < 3) {
      iVar1 = -2;
      goto LAB_00018998;
    }
    iVar1 = plist_array_get_item(local_38,1);
    iVar4 = plist_array_get_item(local_38,2);
    local_30 = 0;
    local_28 = 0;
    if (iVar1 == 0) {
      if (iVar4 != 0) goto LAB_00018a24;
    }
    else {
      plist_get_uint_val(iVar1,&local_30);
      if (iVar4 != 0) {
LAB_00018a24:
        plist_get_uint_val(iVar4,&local_28);
      }
      bVar6 = local_30._4_4_ <= param_4;
      if (param_4 == local_30._4_4_) {
        bVar6 = (uint)local_30 <= param_3;
      }
      if (!bVar6) {
LAB_00018a50:
        iVar1 = -6;
        goto LAB_00018998;
      }
      if (local_30._4_4_ == param_4 && (uint)local_30 == param_3) {
        bVar6 = local_28._4_4_ <= param_6;
        if (param_6 == local_28._4_4_) {
          bVar6 = (uint)local_28 <= param_5;
        }
        if (!bVar6) goto LAB_00018a50;
      }
    }
    plist_free(local_38);
    iVar1 = plist_new_array();
    local_38 = iVar1;
    uVar5 = plist_new_string("DLMessageVersionExchange");
    plist_array_append_item(iVar1,uVar5);
    iVar1 = local_38;
    uVar5 = plist_new_string("DLVersionsOk");
    plist_array_append_item(iVar1,uVar5);
    iVar1 = local_38;
    uVar5 = plist_new_uint(param_3,param_4);
    plist_array_append_item(iVar1,uVar5);
    iVar1 = property_list_service_send_binary_plist(*param_1,local_38);
    if (iVar1 + 5U < 6) {
      if (iVar1 == 0) {
        plist_free(local_38);
        local_38 = iVar1;
        iVar1 = property_list_service_receive_plist(*param_1,&local_38);
        if (5 < iVar1 + 5U) goto LAB_00018994;
        if (iVar1 == 0) {
          FUN_00018880(local_38,&local_34);
          __ptr = local_34;
          if (local_34 == (char *)0x0) goto LAB_00018a5c;
          iVar4 = strcmp(local_34,"DLMessageDeviceReady");
          iVar1 = 0;
          if (iVar4 != 0) {
            iVar1 = -2;
          }
          goto LAB_0001899c;
        }
      }
    }
    else {
LAB_00018994:
      iVar1 = -0x100;
    }
LAB_00018998:
    __ptr = local_34;
    if (local_34 == (char *)0x0) goto LAB_000189a2;
  }
  else {
    iVar1 = -2;
  }
LAB_0001899c:
  free(__ptr);
LAB_000189a2:
  if (local_38 != 0) {
    plist_free();
  }
  return iVar1;
}
