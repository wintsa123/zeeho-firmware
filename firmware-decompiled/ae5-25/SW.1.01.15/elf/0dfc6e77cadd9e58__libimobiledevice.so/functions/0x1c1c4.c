// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 device_link_service_receive_process_message、plist_dict_get_item、debug_info_real、plist_get_string_val、strcmp，使用字符串 "BackupMessageTypeKey"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c1c4
// 地址：0x1c1c4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * FUN_0001c1c4(int *param_1,char *param_2,int *param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  int local_18;
  char *local_14;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    pcVar1 = (char *)0xffffffff;
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    local_18 = 0;
    local_14 = param_4;
    pcVar1 = (char *)device_link_service_receive_process_message
                               (*param_1,&local_18,param_3,0,param_1,param_2);
    if (((uint)(pcVar1 + 4) & 0xffff) < 5) {
      if (pcVar1 == (char *)0x0) {
        iVar2 = plist_dict_get_item(local_18,"BackupMessageTypeKey");
        if (iVar2 == 0) {
          pcVar1 = (char *)0xfffffffe;
          debug_info_real("mobilebackup_receive_message","src/mobilebackup.c",0xcf,
                          "ERROR: BackupMessageTypeKey not found in plist!");
        }
        else {
          local_14 = pcVar1;
          plist_get_string_val(iVar2,&local_14);
          if ((local_14 == (char *)0x0) ||
             (iVar2 = strcmp(local_14,param_2), pcVar1 = (char *)0x0, iVar2 != 0)) {
            pcVar1 = (char *)0xfffffffb;
            debug_info_real("mobilebackup_receive_message","src/mobilebackup.c",0xd9,
                            "ERROR: BackupMessageTypeKey value does not match \'%s\'!",param_2);
          }
          if (local_14 != (char *)0x0) {
            free(local_14);
          }
          if (param_3 != (int *)0x0) {
            *param_3 = local_18;
            local_18 = 0;
          }
        }
      }
    }
    else {
      pcVar1 = (char *)0xffffff00;
    }
    if (local_18 != 0) {
      plist_free();
    }
  }
  return pcVar1;
}
