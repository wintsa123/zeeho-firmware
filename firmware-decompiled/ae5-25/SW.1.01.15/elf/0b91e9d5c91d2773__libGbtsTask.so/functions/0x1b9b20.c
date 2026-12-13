// 功能：功能未能确认；可见对 Go2Idle 的调用。
// 名称：CsrBtBslSdsRegisterStateCmBnepCancelConnectAcceptCfmHandler
// 地址：0x1b9b20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslSdsRegisterStateCmBnepCancelConnectAcceptCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(*(int *)(param_1 + 0xb8) + 2) == 0) &&
     (*(short *)(*(int *)(param_1 + 0xb8) + 4) == 0xc)) {
    *(undefined1 *)(param_1 + 0xf4) = 0;
    FUN_001b9348(param_1 + 0xd8,0,0x15);
  }
  else {
    FUN_001b9348(param_1 + 0xd8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  Go2Idle(param_1);
  return;
}
