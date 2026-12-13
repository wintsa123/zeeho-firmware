// 功能：功能未能确认；可见对 CsrBtCmScoDisconnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtHfDeactivateStateCmScoConnectCfmHandler
// 地址：0x17a410
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmScoConnectCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x10);
  if ((*(short *)(iVar2 + 0x16) != 0) || (*(short *)(iVar2 + 0x18) != 0xc)) {
    return;
  }
  CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar2 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
