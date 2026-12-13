// 功能：功能未能确认；可见对 CsrBtCml2caRegisterReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：FUN_0015b5f8
// 地址：0x15b5f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b5f8(undefined2 *param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 8) = 6;
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = 2;
  iVar1 = __stack_chk_guard;
  CsrBtCml2caRegisterReq_struct(*param_1,0,8,0,*(undefined1 *)(param_1 + 1));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
