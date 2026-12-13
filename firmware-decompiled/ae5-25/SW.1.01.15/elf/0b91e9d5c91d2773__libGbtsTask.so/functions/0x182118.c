// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend 的调用。
// 名称：CsrBtSppIdleOrConnectedStateSdsUnregisterCfmHandler
// 地址：0x182118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleOrConnectedStateSdsUnregisterCfmHandler(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*(int *)(param_1 + 0x4c) + 8) == 0xc0000) {
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined1 *)(param_1 + 0x46) = 1;
  }
  else {
    if (*(ushort *)(param_1 + 0x2c) < 10) {
      CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0)
      ;
      bVar2 = iVar1 != __stack_chk_guard;
      *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
      if (bVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x46) = 1;
  }
  FUN_0018018c(param_1 + 4);
  return;
}
