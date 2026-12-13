// 功能：功能未能确认；可见对 CsrMessageQueuePush、CsrBtCml2caModeChangeReq_struct 的调用。
// 名称：FUN_0016556c
// 地址：0x16556c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0016556c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = param_1 + param_2 * 0x38;
  if ((*(char *)(iVar4 + 0x724) == '\0') || (*(char *)(iVar4 + 0x723) != '\0')) {
    uVar3 = 1;
  }
  else {
    CsrMessageQueuePush(param_2 * 0x38 + 0x708 + param_1,0x11a);
    *(undefined4 *)(param_1 + 0x774) = 0;
    uVar3 = 0;
    if (*(char *)(iVar4 + 0x722) != '\0') goto LAB_001655de;
    *(undefined1 *)(iVar4 + 0x722) = 1;
    CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar4 + 0x714),0);
    CsrBtCmPutMessageDownstream();
    uVar3 = 0;
  }
  iVar4 = *(int *)(param_2 * 0x38 + param_1 + 0x70c);
  if (iVar4 != 0) {
    CsrSchedTimerCancel(iVar4,0);
  }
  iVar4 = param_2 * 0x38 + param_1;
  *(undefined4 *)(iVar4 + 0x70c) = 0;
  uVar2 = CsrSchedTimerSet(5000000,CsrBtAvSignallingLowPowerHandler,param_2,param_1);
  *(undefined4 *)(iVar4 + 0x70c) = uVar2;
LAB_001655de:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
