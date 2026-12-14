// 功能：实现 BTAudioMgr_SendCmd_doFolderDown：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、snprintf、cmd_write，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTAudioMgr_SendCmd_doFolderDown
// 地址：0x1c5e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_doFolderDown(BTAddr_ *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char local_38 [20];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc",
                        "%s dFolderUidHigh=%08X,dFolderUidLow=%08X,wFolderUidCounter=%04X",
                        "BTAudioMgr_SendCmd_doFolderDown",param_2,param_3,param_4);
  }
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = 0;
  snprintf(local_38,0x11,"%08X%08X",param_2,param_3);
  cmd_write(param_1,"FD",local_38);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
