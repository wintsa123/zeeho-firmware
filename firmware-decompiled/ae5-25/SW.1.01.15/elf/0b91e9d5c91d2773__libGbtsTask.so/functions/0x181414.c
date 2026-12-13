// 功能：功能未能确认；可见对 CsrBtCmScoDisconnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtSppConnectedStateSppAudioReleaseReqHandler
// 地址：0x181414
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppAudioReleaseReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) == 4) {
    *(undefined1 *)(param_1 + 0xd) = 1;
    *(undefined4 *)(param_1 + 8) = 5;
    CsrBtCmScoDisconnectReq_struct(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x28));
    CsrBtCmPutMessageDownstream();
    if ((*(int *)(param_1 + 0xb4) == 1) && (*(short *)(param_1 + 0xbc) != -1)) {
      uVar2 = CsrAmAudioPathReleaseReq_struct(CSR_BT_SPP_IFACEQUEUE);
      CsrSchedMessagePut(CSR_AM_IFACEQUEUE,0x60c,uVar2);
      *(code **)(param_1 + 0xb8) = CsrSppAmReleaseCfm;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
