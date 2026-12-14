// 功能：实现 CsrBtCmDmWriteLpSettingsOnlyMssMsgSend：设置、写入或发送数据；调用 CsrBtCmEnableMSSwitchParameter、CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmDmWriteLpSettingsOnlyMssMsgSend
// 地址：0x19c844
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteLpSettingsOnlyMssMsgSend
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtCmEnableMSSwitchParameter(param_1,param_2,&__DT_PLTGOT);
  CsrBtCmDmWriteLpSettingsForceLinkPolicyMsgSend(param_1,param_2,param_3,param_4,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
