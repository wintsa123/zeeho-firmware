// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTAudioMgr_SendCmd_getPlayerInfo
// 地址：0x1c3e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_getPlayerInfo(BTAddr_ *param_1,uint param_2,uint param_3)

{
  int iVar1;
  char acStack_68 [68];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_68,0,0x41);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTAudioMgr_SendCmd_getPlayerInfo");
  }
  if (((param_1 != (BTAddr_ *)0x0) && (iVar1 = is_log_enable(), iVar1 != 0)) &&
     (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","addr %02X:%02X:%02X:%02X:%02X:%02X",*param_1,param_1[1],
                        param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  snprintf(acStack_68,0x41,"%02X%02X",param_2,param_3);
  cmd_write(param_1,"FQ",acStack_68);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
