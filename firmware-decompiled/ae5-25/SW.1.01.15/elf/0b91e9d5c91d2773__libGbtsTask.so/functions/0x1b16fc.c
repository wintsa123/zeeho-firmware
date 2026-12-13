// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmRfcCommonErrorHandler
// 地址：0x1b16fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcCommonErrorHandler(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char in_OV;
  undefined1 auStack_94 [128];

  if (in_OV == '\0') {
    param_4 = 0x2b7070;
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  piVar5 = *(int **)(param_4 + 0x1b58b0);
  *(int *)((int)register0x00000054 + -8) = *piVar5;
  iVar1 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,uVar3,uVar4);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x318288,iVar1);
  }
  iVar2 = *piVar5;
  if (iVar1 == 0) {
    if (*(int *)((int)register0x00000054 + -8) == iVar2) {
      CsrBtCmConnectCfmMsgSend
                (param_1,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2));
      return;
    }
  }
  else if (*(int *)((int)register0x00000054 + -8) == iVar2) {
    CsrBtCmDmWriteLpSettingsReqMsgSend
              (*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
