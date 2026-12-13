// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtCml2caCancelConnectAcceptReq_struct 的调用。
// 名称：CsrBtHidhConnectionCleanUp
// 地址：0x149c14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectionCleanUp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = param_2 * 0x78 + param_1;
  iVar2 = *(int *)(iVar3 + 0x28);
  if (iVar2 != 0x10) {
    *(undefined1 *)(iVar3 + 0x2e) = 1;
    if (iVar2 == 0x11) {
      if (*(int *)(iVar3 + 0x9c) != 0) {
        CsrSchedTimerCancel(*(int *)(iVar3 + 0x9c),0);
        *(undefined4 *)(iVar3 + 0x9c) = 0;
      }
      param_1 = param_1 + param_2 * 0x78;
      iVar2 = *(int *)(param_1 + 0x3c);
      if (iVar2 == 0) {
        CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x11);
        CsrBtCmPutMessageDownstream();
        *(undefined4 *)(param_1 + 0x28) = 0x17;
      }
      else {
        CsrBtCml2caDisconnectReq_struct(iVar2,0);
        CsrBtCmPutMessageDownstream();
      }
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x13,0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_00149cce;
    }
    if (iVar2 == 0x15) {
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar3 + 0x5c),0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)(iVar3 + 0x28) = 0x16;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00149cce:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
