// 功能：实现 mobilebackup_request_backup：处理相关业务逻辑；调用 plist_get_node_type、plist_new_dict、plist_copy、plist_dict_set_item、plist_new_string，使用字符串 "BackupManifestKey"，并访问全局量 LAB_0001c524，根据条件分支处理。
// 名称：mobilebackup_request_backup
// 地址：0x1c480
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * mobilebackup_request_backup(int *param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int local_20;
  char *local_1c;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == 0)) || (param_4 == (char *)0x0))
  {
    return (char *)0xffffffff;
  }
  local_20 = param_3;
  local_1c = param_4;
  if ((param_2 != 0) && (iVar1 = plist_get_node_type(param_2), iVar1 != 5)) {
    return (char *)0xfffffffe;
  }
  iVar1 = plist_new_dict();
  local_20 = iVar1;
  if (param_2 != 0) {
    uVar2 = plist_copy(param_2);
    plist_dict_set_item(iVar1,"BackupManifestKey",uVar2);
  }
  iVar1 = local_20;
  uVar2 = plist_new_string(param_3);
  plist_dict_set_item(iVar1,"BackupComputerBasePathKey",uVar2);
  iVar1 = local_20;
  uVar2 = plist_new_string("BackupMessageBackupRequest");
  plist_dict_set_item(iVar1,"BackupMessageTypeKey",uVar2);
  iVar1 = local_20;
  uVar2 = plist_new_string(param_4);
  plist_dict_set_item(iVar1,"BackupProtocolVersion",uVar2);
  pcVar3 = (char *)FUN_0001c28c(param_1,0,local_20);
  plist_free(local_20);
  local_20 = 0;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)FUN_0001c1c4(param_1,"BackupMessageBackupReplyOK",&local_20);
    if (pcVar3 == (char *)0x0) {
      iVar1 = plist_dict_get_item(local_20,"BackupProtocolVersion");
      if ((iVar1 != 0) &&
         (local_1c = pcVar3, plist_get_string_val(iVar1,&local_1c), pcVar4 = local_1c,
         local_1c != (char *)0x0)) {
        iVar1 = strcmp(local_1c,param_4);
        pcVar3 = (char *)0x0;
        if (iVar1 != 0) {
          pcVar3 = (char *)0xfffffffc;
        }
        free(pcVar4);
        if (pcVar3 != (char *)0x0) goto LAB_0001c524;
      }
      pcVar3 = (char *)FUN_0001c28c(param_1,0,local_20);
      if (pcVar3 == (char *)0x0) goto LAB_0001c524;
      uVar2 = 0x11e;
      pcVar4 = "ERROR: Could not send BackupReplyOK ACK (%d)";
    }
    else {
      uVar2 = 0x109;
      pcVar4 = "ERROR: Could not receive BackupReplyOK message (%d)!";
    }
  }
  else {
    uVar2 = 0x102;
    pcVar4 = "ERROR: Could not send backup request message (%d)!";
  }
  debug_info_real("mobilebackup_request_backup","src/mobilebackup.c",uVar2,pcVar4,pcVar3);
LAB_0001c524:
  if (local_20 != 0) {
    plist_free();
  }
  return pcVar3;
}
