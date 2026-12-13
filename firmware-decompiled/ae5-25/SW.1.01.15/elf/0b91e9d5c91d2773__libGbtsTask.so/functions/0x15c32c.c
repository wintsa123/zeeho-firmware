// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtCml2caModeChangeReq_struct 的调用。
// 名称：FUN_0015c32c
// 地址：0x15c32c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c32c(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x28) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x28),0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(short *)(param_1 + 0x32) != 0) goto LAB_0015c366;
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (*(char *)(param_1 + 0x31) != '\x02') goto LAB_0015c366;
    uVar2 = *(uint *)(param_1 + 0x1c);
    if ((uVar2 & 0x10000) == 0) goto LAB_0015c382;
LAB_0015c354:
    CsrBtCml2caModeChangeReq_struct(uVar2,0);
    CsrBtCmPutMessageDownstream();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1c);
    if ((uVar2 & 0x10000) != 0) goto LAB_0015c354;
LAB_0015c382:
    CsrBtCmRfcModeChangeReq_struct(uVar2,0);
    CsrBtCmPutMessageDownstream();
  }
  *(undefined1 *)(param_1 + 0x31) = 0;
LAB_0015c366:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
