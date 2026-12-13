// 功能：功能未能确认；可见对 CsrBtCmSetEventMaskReqSend 的调用。
// 名称：CsrBtScCmReadLocalBdAddrCfmNullS
// 地址：0x189270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmReadLocalBdAddrCfmNullS(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 4);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmSetEventMaskReqSend(CSR_BT_SC_IFACEQUEUE,0x1002,0xffffffff);
  return;
}
