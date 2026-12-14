// 功能：实现 CsrBtSdReadServiceRecordReqIdleState：查询、读取或获取所需数据；调用 CsrBtSdSendReadServiceRecordCfm、CsrBtSdUtilGo2Idle、CsrBtSdUtilDLAddFromAddrOnly、CsrBtUtilBllCreateNewEntry、CsrBtUtilSdcSearchStart，使用字符串 "Changing mainInst->appState state from %d to …"，并访问全局量 DAT_002f…
// 名称：CsrBtSdReadServiceRecordReqIdleState
// 地址：0x18cbd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadServiceRecordReqIdleState(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;

  iVar2 = __stack_chk_guard;
  puVar6 = (undefined2 *)*param_1;
  if ((*(int *)(puVar6 + 10) == 0) || (puVar6[8] == 0)) {
    CsrBtSdSendReadServiceRecordCfm(puVar6[1],2,0xf);
    if (iVar2 == __stack_chk_guard) {
      CsrBtSdUtilGo2Idle(param_1);
      return;
    }
  }
  else {
    uVar1 = *puVar6;
    *(undefined2 *)(param_1 + 1) = puVar6[1];
    *(undefined2 *)(param_1 + 0x25) = uVar1;
    uVar3 = CsrBtSdUtilDLAddFromAddrOnly(param_1,puVar6 + 2);
    uVar1 = puVar6[8];
    uVar5 = *(undefined4 *)(puVar6 + 10);
    param_1[4] = uVar3;
    uVar3 = CsrBtUtilBllCreateNewEntry(0,uVar5,uVar1);
    CsrBtUtilSdcSearchStart
              (param_1,param_1[0x24],uVar3,*(undefined4 *)(param_1[4] + 8),
               *(undefined4 *)(param_1[4] + 0xc));
    *(undefined4 *)(puVar6 + 10) = 0;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                          *(undefined1 *)(param_1 + 2),2);
    }
    *(undefined1 *)(param_1 + 2) = 2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),6);
    }
    iVar4 = __stack_chk_guard;
    *(undefined1 *)((int)param_1 + 6) = 6;
    if (iVar2 == iVar4) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
