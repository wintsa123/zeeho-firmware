// 功能：功能未能确认；可见对 CsrBtCmSdsUnRegisterExtReqSend、CsrBtCmUnRegisterReqSend 的调用。
// 名称：FUN_0015d2c8
// 地址：0x15d2c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015d2c8(undefined2 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*(int *)(param_1 + 0x62) + 0x10) != 0) {
    CsrBtCmSdsUnRegisterExtReqSend
              (*param_1,*(int *)(*(int *)(param_1 + 0x62) + 0x10),*(undefined1 *)(param_1 + 1));
    return;
  }
  if (*(char *)(param_1 + 7) != -0x7a) {
    CsrBtCmUnRegisterReqSend(*(undefined1 *)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x10) = 0xff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015d27c(param_1);
  return;
}
