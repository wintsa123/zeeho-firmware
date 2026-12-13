// 功能：功能未能确认；可见对 CsrBtCml2caRegisterReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtScAcceptBondReqHandler
// 地址：0x1894c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAcceptBondReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  *(undefined2 *)(param_1 + 0x1a8) = *(undefined2 *)(iVar3 + 2);
  if (*(char *)(param_1 + 0x1a4) == '\0') {
    if (*(short *)(param_1 + 0x1a6) == 0) {
      CsrBtCml2caRegisterReq_struct(CSR_BT_SC_IFACEQUEUE,0,1,0,0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar3 + 4);
    }
    else {
      *(undefined1 *)(param_1 + 0x1a4) = 1;
      CsrBtCml2caConnectAcceptReq_struct
                (CSR_BT_SC_IFACEQUEUE,*(short *)(param_1 + 0x1a6),0,*(undefined1 *)(param_1 + 0x2f),
                 0x28,0,0,1,0xffff);
      CsrBtCmPutMessageDownstream();
    }
LAB_00189534:
    if (*(char *)(param_1 + 0x1a4) == '\0') {
      *(undefined1 *)(param_1 + 0x1a4) = 1;
      goto LAB_001894fc;
    }
  }
  else if (*(int *)(param_1 + 0x1a0) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x1a0),0);
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    goto LAB_00189534;
  }
  if (*(int *)(iVar3 + 4) == 0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  else {
    uVar2 = CsrSchedTimerSet(*(int *)(iVar3 + 4),CsrBtAcceptBondPeriodTimeout,
                             *(undefined2 *)(iVar3 + 2),param_1);
    *(undefined4 *)(param_1 + 0x1a0) = uVar2;
  }
LAB_001894fc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
