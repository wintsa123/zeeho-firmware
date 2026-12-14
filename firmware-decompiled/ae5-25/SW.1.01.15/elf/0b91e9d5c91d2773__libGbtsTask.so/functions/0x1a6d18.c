// 功能：实现 CsrBtCmDmWriteLpSettingsReqHandler：设置、写入或发送数据；调用 CsrBtCmDmWriteLpSettingsAllMsgSend、CsrBtCmDmGetAclRoleVars、CsrBtBdAddrEq、CsrBtCmDmWriteLpSettingsOverrideMssMsgSend、CsrBtCmRoleSwitchCfmSend，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 LAB_…
// 名称：CsrBtCmDmWriteLpSettingsReqHandler
// 地址：0x1a6d18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteLpSettingsReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_20;
  int local_1c;

  iVar5 = *param_1;
  local_1c = __stack_chk_guard;
  if (*(char *)(iVar5 + 0xe) != '\a') {
    CsrBtCmDmWriteLpSettingsAllMsgSend
              (param_1,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
    goto LAB_001a6d3e;
  }
  puVar6 = (undefined4 *)(iVar5 + 4);
  returnAclConnectionElement(param_1,*puVar6,*(undefined4 *)(iVar5 + 8),&local_20);
  uVar2 = CsrBtCmDmGetAclRoleVars(local_20);
  if (local_20 == 0) {
LAB_001a6db0:
    uVar4 = 4;
  }
  else {
    iVar3 = CsrBtBdAddrEq(param_1 + 100,puVar6);
    if (iVar3 != 0) {
      uVar1 = *(undefined2 *)(iVar5 + 0xc);
      *(short *)(param_1 + 4) = (short)param_1[0x5c];
      CsrBtCmDmWriteLpSettingsOverrideMssMsgSend
                (param_1,*puVar6,*(undefined4 *)(iVar5 + 8),*(undefined1 *)(iVar5 + 0xe),uVar1);
      goto LAB_001a6d3e;
    }
    if (local_20 == 0) goto LAB_001a6db0;
    uVar4 = 2;
  }
  *(undefined1 *)(param_1 + 99) = 0xb;
  CsrBtCmRoleSwitchCfmSend((short)param_1[0x5c],uVar4,0xc,param_1[100],param_1[0x65],2,0);
  CsrBtCmDmLocalQueueHandler();
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "csrBtCmDmWriteLpSettingsReqRoleSwitchHandler",0x352);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  CsrBtCmDmAclRoleVarsClear(uVar2);
LAB_001a6d3e:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
