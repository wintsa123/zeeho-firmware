// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend、CsrBtPortParDefault 的调用。
// 名称：CsrBtSppActivateStateCmCancelAcceptConnectCfmHandler
// 地址：0x1824d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppActivateStateCmCancelAcceptConnectCfmHandler(int param_1)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(short *)(*(int *)(param_1 + 0x4c) + 6) == 0xc) {
    if (*(short *)(*(int *)(param_1 + 0x4c) + 4) == 0) {
      *(undefined1 *)(param_1 + 0xe) = 0;
      *(undefined1 *)(param_1 + 6) = 1;
      if (*(char *)(param_1 + 0x9e) == '\0') {
        if (*(char *)(param_1 + 0x5c) == '\0') {
          CsrBtCmSdsUnRegisterExtReqSend
                    (*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0);
          *(undefined1 *)(param_1 + 0x38) = 1;
          *(undefined2 *)(param_1 + 0x2c) = 0;
        }
        FUN_00180338(param_1);
      }
      else {
        CsrBtPortParDefault(&local_28);
        FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                     local_28,uStack_24,uStack_20,7,0xe);
        *(undefined1 *)(param_1 + 0x9e) = 0;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
