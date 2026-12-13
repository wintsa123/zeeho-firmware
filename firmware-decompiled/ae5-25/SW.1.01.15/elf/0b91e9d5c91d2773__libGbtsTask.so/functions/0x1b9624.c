// 功能：功能未能确认；可见对 CsrBtBslSendBslServiceSearchCfm、Go2Idle 的调用。
// 名称：CsrBtBslBusyStateCmSdcSearchIndHandler
// 地址：0x1b9624
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslBusyStateCmSdcSearchIndHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0xb8);
  if (*(short *)(iVar3 + 0xc) == 0) {
    CsrBtBslSendBslServiceSearchCfm(param_1,4,0x15);
    Go2Idle(param_1);
  }
  else {
    uVar2 = **(undefined4 **)(iVar3 + 8);
    *(undefined1 *)(param_1 + 0xf6) = 0xd;
    *(undefined4 *)(param_1 + 0xcc) = uVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 8));
  return;
}
