// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue
// 地址：0x1c2ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s addr:%02X-%02X-%02X-%02X-%02X-%02X",
                        "BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue",*param_1,param_1[1],
                        param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  cmd_write(param_1,"MJ",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
