// 功能：实现 CsrBtCmDmWriteLpSettingsAllMsgSend：设置、写入或发送数据；调用 CsrBtCmReturnLowPowerSettings、CsrBtCmEnableMSSwitchParameter、CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmDmWriteLpSettingsAllMsgSend
// 地址：0x19cf48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteLpSettingsAllMsgSend
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrBtCmReturnLowPowerSettings(param_1,param_2,param_3,&local_1e);
  uVar1 = CsrBtCmEnableMSSwitchParameter(param_1);
  local_1e = uVar1 | local_1e;
  CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,param_2,param_3,param_4,local_1e);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
