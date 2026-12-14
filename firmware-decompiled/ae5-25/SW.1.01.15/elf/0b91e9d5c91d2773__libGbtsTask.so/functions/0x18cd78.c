// 功能：实现 CsrBtSdRegisterServiceRecordReqIdleState：初始化、分配或创建对象并建立所需关联；调用 CsrBtSdSendRegisterServiceRecordCfm、CsrBtSdUtilGo2Idle、CsrMemDup、CsrBtCmSdsRegisterReqExtSend、ap_is_log_enable，使用字符串 "Changing mainInst->appState state from %d to …"，并访问全局量 DAT_002fd634，根据条件分…
// 名称：CsrBtSdRegisterServiceRecordReqIdleState
// 地址：0x18cd78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdRegisterServiceRecordReqIdleState(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar2 = __stack_chk_guard;
  puVar5 = (undefined2 *)*param_1;
  if ((*(int *)(puVar5 + 6) == 0) || (puVar5[4] == 0)) {
    CsrBtSdSendRegisterServiceRecordCfm(puVar5[1],0,2,0xf);
    if (iVar2 == __stack_chk_guard) {
      CsrBtSdUtilGo2Idle(param_1);
      return;
    }
  }
  else {
    uVar1 = *puVar5;
    *(undefined2 *)(param_1 + 1) = puVar5[1];
    *(undefined2 *)(param_1 + 0x25) = uVar1;
    uVar3 = CsrMemDup();
    uVar1 = puVar5[4];
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = uVar1;
    param_1[0x26] = uVar3;
    CsrBtCmSdsRegisterReqExtSend(CSR_BT_SD_IFACEQUEUE,*(undefined4 *)(puVar5 + 6),puVar5[4],0);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                          *(undefined1 *)(param_1 + 2),2);
    }
    *(undefined1 *)(param_1 + 2) = 2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),8);
    }
    iVar4 = __stack_chk_guard;
    *(undefined1 *)((int)param_1 + 6) = 8;
    if (iVar2 == iVar4) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
