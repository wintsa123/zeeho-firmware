// 功能：实现 BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand：设置、写入或发送数据；调用 is_log_enable、get_log_level、__android_log_print、memset、cmd_write，使用字符串 "goc-ipc"，按多分支选择处理路径。
// 名称：BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand
// 地址：0x1c124
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand(BTAddr_ *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char acStack_68 [68];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s:%x,%d","BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand",
                        param_2,param_3);
  }
  memset(acStack_68,0,0x41);
  switch(param_2) {
  case 0x44:
    if (param_3 != 0) {
      cmd_write(param_1,"MS",(char *)0x0);
    }
    break;
  case 0x45:
    if (param_3 != 0) {
      cmd_write(param_1,"MC",(char *)0x0);
    }
    break;
  case 0x46:
    if (param_3 != 0) {
      cmd_write(param_1,"MB",(char *)0x0);
    }
    break;
  case 0x48:
    snprintf(acStack_68,0x41,"%d,%d",0x48,param_3);
    cmd_write(param_1,"MW",acStack_68);
    break;
  case 0x49:
    snprintf(acStack_68,0x41,"%d,%d",0x49,param_3);
    cmd_write(param_1,"MR",acStack_68);
    break;
  case 0x4b:
    if (param_3 != 0) {
      cmd_write(param_1,"MD",(char *)0x0);
    }
    break;
  case 0x4c:
    if (param_3 != 0) {
      cmd_write(param_1,"ME",(char *)0x0);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
