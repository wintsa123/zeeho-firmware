// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、plist_dict_get_item、plist_get_node_type、plist_get_uint_val、plist_get_string_val，使用字符串 "DeviceID"，并访问全局量 LAB_00012398，根据条件分支处理。
// 名称：FUN_00012318
// 地址：0x12318
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012318(undefined4 param_1)

{
  char cVar1;
  undefined4 *__ptr;
  int iVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  char *local_30;
  void *local_2c;
  undefined8 local_28;
  undefined8 local_20;

  local_28 = 0;
  local_30 = (char *)0x0;
  __ptr = calloc(0x104,1);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = plist_dict_get_item(param_1,"DeviceID");
  if ((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 1)) {
    plist_get_uint_val(iVar2,&local_28);
    *__ptr = (undefined4)local_28;
  }
  iVar2 = plist_dict_get_item(param_1,"ProductID");
  if ((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 1)) {
    plist_get_uint_val(iVar2,&local_28);
    __ptr[1] = (undefined4)local_28;
  }
  iVar2 = plist_dict_get_item(param_1,"SerialNumber");
  if (((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 3)) &&
     (plist_get_string_val(iVar2,&local_30), local_30 != (char *)0x0)) {
    pcVar4 = stpncpy((char *)(__ptr + 2),local_30,0x2b);
    *pcVar4 = '\0';
    FUN_000122c8(__ptr);
    free(local_30);
  }
  iVar2 = plist_dict_get_item(param_1,"ConnectionType");
  if (((iVar2 == 0) || (iVar3 = plist_get_node_type(), iVar3 != 3)) ||
     (plist_get_string_val(iVar2,&local_30), pcVar4 = local_30, local_30 == (char *)0x0))
  goto LAB_00012398;
  iVar2 = strcmp(local_30,"USB");
  if (iVar2 == 0) {
    __ptr[0xd] = 1;
  }
  else {
    pvVar5 = (void *)strcmp(pcVar4,"Network");
    if (pvVar5 == (void *)0x0) {
      __ptr[0xd] = 2;
      iVar2 = plist_dict_get_item(param_1,"NetworkAddress");
      if ((iVar2 != 0) && (iVar3 = plist_get_node_type(), iVar3 == 7)) {
        local_20 = 0;
        local_2c = pvVar5;
        plist_get_data_val(iVar2,&local_2c,&local_20);
        pvVar5 = local_2c;
        if (local_2c != (void *)0x0) {
          if (local_20._4_4_ + -1 + (uint)((size_t)local_20 != 0) == 0 && (size_t)local_20 - 1 < 199
             ) {
            memcpy(__ptr + 0xe,local_2c,(size_t)local_20);
          }
        }
        free(pvVar5);
        pcVar4 = local_30;
        goto LAB_0001249e;
      }
    }
    else {
      if (-1 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: Unexpected ConnectionType \'%s\'\n",
                "device_info_from_plist",pcVar4);
      }
      fflush(stderr);
    }
    pcVar4 = local_30;
  }
LAB_0001249e:
  free(pcVar4);
LAB_00012398:
  iVar2 = plist_dict_get_item(param_1,"NumCfgDesc");
  if ((iVar2 == 0) || (iVar3 = plist_get_node_type(), iVar3 != 1)) {
    cVar1 = *(char *)(__ptr + 2);
  }
  else {
    plist_get_uint_val(iVar2,&local_28);
    *(char *)(__ptr + 0x40) = (char)local_28;
    cVar1 = *(char *)(__ptr + 2);
  }
  if (cVar1 == '\0') {
    if (-1 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Failed to get SerialNumber (UDID)!\n",
              "device_info_from_plist");
    }
  }
  else if (__ptr[0xd] == 0) {
    if (-1 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Failed to get ConnectionType!\n","device_info_from_plist");
    }
  }
  else {
    if ((__ptr[0xd] != 2) || (*(char *)(__ptr + 0xe) != '\0')) {
      return __ptr;
    }
    if (-1 < DAT_000271a0) {
      fprintf(stderr,"[libusbmuxd] %s: Failed to get EscapedFullServiceName!\n",
              "device_info_from_plist");
    }
  }
  fflush(stderr);
  free(__ptr);
  return (undefined4 *)0x0;
}
