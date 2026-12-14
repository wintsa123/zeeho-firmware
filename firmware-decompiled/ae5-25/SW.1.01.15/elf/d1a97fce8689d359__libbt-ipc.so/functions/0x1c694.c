// 功能：实现 BTAudioMgr_SendCmd_getFolderInfo：设置、写入或发送数据；调用 memset、snprintf、cmd_write、__stack_chk_fail，使用字符串 "%d,%d"，根据条件分支处理。
// 名称：BTAudioMgr_SendCmd_getFolderInfo
// 地址：0x1c694
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_getFolderInfo(BTAddr_ *param_1,int param_2,int param_3)

{
  char acStack_68 [68];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_68,0,0x41);
  snprintf(acStack_68,0x41,"%d,%d",param_2,param_3);
  cmd_write(param_1,"FR",acStack_68);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
