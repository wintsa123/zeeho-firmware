// 功能：实现 CsrBtCmDmWriteLpSettingsOverrideMssMsgSend：设置、写入或发送数据；调用 CsrBtCmReturnLowPowerSettings、CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmDmWriteLpSettingsOverrideMssMsgSend
// 地址：0x19d000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteLpSettingsOverrideMssMsgSend
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               ushort param_5)

{
  ushort local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  CsrBtCmReturnLowPowerSettings(param_1,param_2,param_3,&local_26);
  local_26 = param_5 | local_26;
  CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,param_2,param_3,param_4,local_26);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
