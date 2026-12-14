// 功能：实现 BTAudioMgr_SendCmd_setCurrentPlayer：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、snprintf、cmd_write，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTAudioMgr_SendCmd_setCurrentPlayer
// 地址：0x1c4c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_setCurrentPlayer(BTAddr_ *param_1,uint param_2)

{
  int iVar1;
  char local_40 [36];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s player ID=%d","BTAudioMgr_SendCmd_setCurrentPlayer",param_2)
    ;
  }
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  local_40[0x14] = '\0';
  local_40[0x15] = '\0';
  local_40[0x16] = '\0';
  local_40[0x17] = '\0';
  local_40[0x18] = '\0';
  local_40[0x19] = '\0';
  local_40[0x1a] = '\0';
  local_40[0x1b] = '\0';
  local_40[0x1c] = '\0';
  local_40[0x1d] = '\0';
  local_40[0x1e] = '\0';
  local_40[0x1f] = '\0';
  local_40[0x20] = 0;
  snprintf(local_40,0x21,"%02X",param_2);
  cmd_write(param_1,"FS",local_40);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
