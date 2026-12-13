// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend 的调用。
// 名称：CsrBtSppDeactivateStateSdsUnregisterCfmHandler
// 地址：0x182654
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppDeactivateStateSdsUnregisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar2 + 8) == 0xc0000) {
    FUN_00180524(param_1,param_1 + 4,0,0xe);
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined1 *)(param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x39) = 0;
  }
  else if (*(ushort *)(param_1 + 0x2c) < 10) {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0);
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
  }
  else {
    FUN_00180524(param_1,param_1 + 4,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10));
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
