// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend 的调用。
// 名称：CsrBtSppDeactivateStateCmCancelAcceptConnectCfmHandler
// 地址：0x182600
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppDeactivateStateCmCancelAcceptConnectCfmHandler(int param_1)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  sVar1 = *(short *)(*(int *)(param_1 + 0x4c) + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if ((sVar1 == 0 || sVar1 == 0xb) && (*(short *)(*(int *)(param_1 + 0x4c) + 6) == 0xc)) {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0);
    *(undefined2 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
