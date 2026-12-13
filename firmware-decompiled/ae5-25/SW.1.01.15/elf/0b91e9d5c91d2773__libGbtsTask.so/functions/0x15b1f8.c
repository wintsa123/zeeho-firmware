// 功能：功能未能确认；可见对 CsrBtCmUnRegisterReqSend、CsrBtCml2caUnRegisterReq_struct 的调用。
// 名称：FUN_0015b1f8
// 地址：0x15b1f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b1f8(undefined2 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (**(char **)(param_1 + 0x60) != '\0') {
    CsrBtCmUnRegisterReqSend(*(undefined1 *)(param_1 + 0x10));
  }
  if (param_1[100] == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    CsrBtCml2caUnRegisterReq_struct(*param_1);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
