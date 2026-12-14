// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCmReturnLowPowerSettings、CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend、CsrBtCmDmModeChangeRoleSwitchHandler、CsrBtCmDmLocalQueueHandler、ap_is_log_enable，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条…
// 名称：FUN_001a4f98
// 地址：0x1a4f98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a4f98(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  ushort local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x58d) == '\0') {
    if (param_3 == 0) {
      CsrBtCmReturnLowPowerSettings(param_1,param_4,param_5,&local_26);
      *param_2 = 1;
      local_26 = local_26 & 0xfffe;
      CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,param_4,param_5,0xff,local_26);
    }
    else {
      CsrBtCmDmModeChangeRoleSwitchHandler(param_1,param_4,param_5);
    }
  }
  else {
    CsrBtCmDmLocalQueueHandler();
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317078,
                          0xf0);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    FUN_001a43ac(param_1,param_3,param_4,param_5,1,0xc);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
