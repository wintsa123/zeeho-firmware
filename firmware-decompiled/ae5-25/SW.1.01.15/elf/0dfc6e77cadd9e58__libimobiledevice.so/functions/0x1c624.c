// 功能：实现 mobilebackup_request_restore：处理相关业务逻辑；调用 plist_get_node_type、plist_new_dict、plist_copy、plist_dict_set_item、plist_new_string，使用字符串 "BackupManifestKey"，并访问全局量 LAB_0001c714，根据条件分支处理。
// 名称：mobilebackup_request_restore
// 地址：0x1c624
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * mobilebackup_request_restore(int *param_1,int param_2,uint param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint local_20;
  char *local_1c;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) || (param_4 == (char *)0x0))
  {
    return (char *)0xffffffff;
  }
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = plist_get_node_type(param_2);
  if (iVar1 != 5) {
    return (char *)0xfffffffe;
  }
  uVar2 = plist_new_dict();
  local_20 = uVar2;
  uVar3 = plist_copy(param_2);
  plist_dict_set_item(uVar2,"BackupManifestKey",uVar3);
  uVar2 = local_20;
  uVar3 = plist_new_string("kBackupMessageRestoreRequest");
  plist_dict_set_item(uVar2,"BackupMessageTypeKey",uVar3);
  uVar2 = local_20;
  uVar3 = plist_new_string(param_4);
  plist_dict_set_item(uVar2,"BackupProtocolVersion",uVar3);
  uVar2 = local_20;
  uVar3 = plist_new_bool(param_3 & 1);
  plist_dict_set_item(uVar2,"BackupNotifySpringBoard",uVar3);
  uVar2 = local_20;
  uVar3 = plist_new_bool((param_3 & 3) >> 1);
  plist_dict_set_item(uVar2,"BackupPreserveSettings",uVar3);
  uVar2 = local_20;
  uVar3 = plist_new_bool((param_3 & 7) >> 2);
  plist_dict_set_item(uVar2,"BackupPreserveCameraRoll",uVar3);
  pcVar4 = (char *)FUN_0001c28c(param_1,0,local_20);
  plist_free(local_20);
  local_20 = 0;
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)FUN_0001c1c4(param_1,"BackupMessageRestoreReplyOK",&local_20);
    if (pcVar4 == (char *)0x0) {
      iVar1 = plist_dict_get_item(local_20,"BackupProtocolVersion");
      if ((iVar1 != 0) &&
         (local_1c = pcVar4, plist_get_string_val(iVar1,&local_1c), pcVar5 = local_1c,
         local_1c != (char *)0x0)) {
        iVar1 = strcmp(local_1c,param_4);
        pcVar4 = (char *)0x0;
        if (iVar1 != 0) {
          pcVar4 = (char *)0xfffffffc;
        }
        free(pcVar5);
      }
      goto LAB_0001c714;
    }
    uVar3 = 0x14c;
    pcVar5 = "ERROR: Could not receive RestoreReplyOK message (%d)!";
  }
  else {
    uVar3 = 0x145;
    pcVar5 = "ERROR: Could not send restore request message (%d)!";
  }
  debug_info_real("mobilebackup_request_restore","src/mobilebackup.c",uVar3,pcVar5,pcVar4);
LAB_0001c714:
  if (local_20 != 0) {
    plist_free();
  }
  return pcVar4;
}
