// 功能：实现 BTAudioMgr_SendCmd_doPlayMedia：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、snprintf、cmd_write，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTAudioMgr_SendCmd_doPlayMedia
// 地址：0x1c6fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_doPlayMedia
               (BTAddr_ *param_1,undefined4 param_2,uint param_3,uint param_4,undefined2 param_5)

{
  int iVar1;
  char local_4c [32];
  int local_2c;

  local_4c[0] = '\0';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_2c = __stack_chk_guard;
  local_4c[4] = '\0';
  local_4c[5] = '\0';
  local_4c[6] = '\0';
  local_4c[7] = '\0';
  local_4c[8] = '\0';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_4c[0xc] = '\0';
  local_4c[0xd] = '\0';
  local_4c[0xe] = '\0';
  local_4c[0xf] = '\0';
  local_4c[0x10] = '\0';
  local_4c[0x11] = '\0';
  local_4c[0x12] = '\0';
  local_4c[0x13] = '\0';
  local_4c[0x14] = '\0';
  local_4c[0x15] = '\0';
  local_4c[0x16] = '\0';
  local_4c[0x17] = '\0';
  local_4c[0x18] = '\0';
  local_4c[0x19] = '\0';
  local_4c[0x1a] = '\0';
  local_4c[0x1b] = '\0';
  local_4c[0x1c] = '\0';
  local_4c[0x1d] = '\0';
  local_4c[0x1e] = '\0';
  local_4c[0x1f] = '\0';
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","eScope:%02X \twMediaUidCounter:%04X",param_2,param_5);
  }
  snprintf(local_4c,0x20,"%08X%08X",param_3,param_4);
  cmd_write(param_1,"FP",local_4c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
