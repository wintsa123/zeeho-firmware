// 功能：实现 mobilesync_start：初始化、分配或创建对象并建立所需关联；调用 plist_new_array、plist_new_string、plist_array_append_item、plist_new_uint、mobilesync_send，使用字符串 "SDMessageSyncDataClassWithDevice"，并访问全局量 DAT_00027fec，根据条件分支处理。
// 名称：mobilesync_start
// 地址：0x21850
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * mobilesync_start(int param_1,char *param_2,undefined4 *param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 *param_7,int param_8,
                       undefined4 *param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((((param_1 == 0) || (local_2c = *(char **)(param_1 + 8), local_2c != (char *)0x0)) ||
      (param_2 == (char *)0x0)) || ((param_3 == (undefined4 *)0x0 || (param_3[1] == 0)))) {
    return (char *)-1;
  }
  *param_9 = 0;
  local_28 = local_2c;
  local_24 = local_2c;
  pcVar1 = (char *)plist_new_array();
  local_24 = pcVar1;
  uVar2 = plist_new_string("SDMessageSyncDataClassWithDevice");
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_24;
  uVar2 = plist_new_string(param_2);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_24;
  puVar3 = (undefined *)*param_3;
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_00027fec;
  }
  uVar2 = plist_new_string(puVar3);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_24;
  uVar2 = plist_new_string(param_3[1]);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_24;
  uVar2 = plist_new_uint(param_5,param_6);
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = local_24;
  uVar2 = plist_new_string("___EmptyParameterString___");
  plist_array_append_item(pcVar1,uVar2);
  pcVar1 = (char *)mobilesync_send(param_1,local_24);
  if (pcVar1 != (char *)0x0) goto LAB_00021930;
  plist_free(local_24);
  local_24 = pcVar1;
  pcVar1 = (char *)mobilesync_receive(param_1,&local_24);
  if (pcVar1 != (char *)0x0) goto LAB_00021930;
  iVar4 = plist_array_get_item(local_24,0);
  if ((iVar4 == 0) ||
     (plist_get_string_val(iVar4,&local_2c), pcVar5 = local_2c, local_2c == (char *)0x0))
  goto LAB_0002192c;
  iVar4 = strcmp(local_2c,"SDMessageRefuseToSyncDataClassWithComputer");
  if (iVar4 == 0) {
    uVar2 = plist_array_get_item(local_24,2);
    plist_get_string_val(uVar2,param_9);
    pcVar1 = (char *)0xfffffffb;
    debug_info_real("mobilesync_start","src/mobilesync.c",0xbc,"Device refused sync: %s",param_9);
    goto LAB_00021930;
  }
  iVar4 = strcmp(pcVar5,"SDMessageCancelSession");
  if (iVar4 == 0) {
    uVar2 = plist_array_get_item(local_24,2);
    plist_get_string_val(uVar2,param_9);
    pcVar1 = (char *)0xfffffffa;
    debug_info_real("mobilesync_start","src/mobilesync.c",0xc4,"Device cancelled: %s",param_9);
    goto LAB_00021930;
  }
  if (param_7 == (undefined4 *)0x0) {
LAB_00021a12:
    if (param_8 == 0) goto LAB_00021930;
    iVar4 = plist_array_get_item(local_24,5);
    if (iVar4 != 0) {
      plist_get_uint_val(iVar4,param_8);
      goto LAB_00021930;
    }
  }
  else {
    iVar4 = plist_array_get_item(local_24,4);
    if ((iVar4 != 0) &&
       (plist_get_string_val(iVar4,&local_28), pcVar5 = local_28, local_28 != (char *)0x0)) {
      iVar4 = strcmp(local_28,"SDSyncTypeFast");
      if (iVar4 == 0) {
        uVar2 = 0;
      }
      else {
        iVar4 = strcmp(pcVar5,"SDSyncTypeSlow");
        if (iVar4 == 0) {
          uVar2 = 1;
        }
        else {
          iVar4 = strcmp(pcVar5,"SDSyncTypeReset");
          if (iVar4 != 0) goto LAB_0002192c;
          uVar2 = 2;
        }
      }
      *param_7 = uVar2;
      goto LAB_00021a12;
    }
  }
LAB_0002192c:
  pcVar1 = (char *)0xfffffffe;
LAB_00021930:
  if (local_28 != (char *)0x0) {
    free(local_28);
    local_28 = (char *)0x0;
  }
  if (local_2c != (char *)0x0) {
    free(local_2c);
    local_2c = (char *)0x0;
  }
  if (local_24 != (char *)0x0) {
    plist_free();
  }
  pcVar5 = strdup(param_2);
  *(undefined4 *)(param_1 + 4) = 0;
  *(char **)(param_1 + 8) = pcVar5;
  return pcVar1;
}
