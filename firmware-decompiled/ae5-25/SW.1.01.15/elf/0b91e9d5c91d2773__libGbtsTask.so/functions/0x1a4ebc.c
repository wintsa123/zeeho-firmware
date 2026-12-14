// 功能：实现 CsrBtCmDmModeChangeRoleSwitchHandler：处理相关业务逻辑；调用 CsrBtCmDmReturnActualMode、dm_hci_exit_sniff_mode、dm_hci_exit_park_mode、CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend、CsrBtCmDmLocalQueueHandler，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 …
// 名称：CsrBtCmDmModeChangeRoleSwitchHandler
// 地址：0x1a4ebc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmModeChangeRoleSwitchHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  iVar1 = CsrBtCmDmReturnActualMode(param_1,param_2,param_3);
  *(char *)(param_1 + 0x31) = (char)iVar1;
  if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 0x78) = 3;
    *(undefined4 *)(param_1 + 400) = local_28;
    *(undefined4 *)(param_1 + 0x194) = uStack_24;
    *(undefined1 *)(param_1 + 0x30) = 0;
    dm_hci_exit_sniff_mode(&local_28,0);
  }
  else if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x78) = 3;
    *(undefined4 *)(param_1 + 400) = local_28;
    *(undefined4 *)(param_1 + 0x194) = uStack_24;
    *(undefined1 *)(param_1 + 0x30) = 0;
    dm_hci_exit_park_mode(&local_28,0);
  }
  else if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x58e) = 1;
    CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,local_28,uStack_24,5,1);
  }
  else {
    CsrBtCmDmLocalQueueHandler();
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",0x317050,
                          699);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
