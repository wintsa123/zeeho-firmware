// 功能：功能未能确认；可见对 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：FUN_0015be2c
// 地址：0x15be2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015be2c(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x1c) << 0xf < 0) {
    if (*(short *)(param_1 + 0xec) == 0) {
      CsrBtCmL2caDataRes_struct();
      CsrBtCmPutMessageDownstream();
    }
    FUN_0015b0d8(param_1);
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined1 *)(param_1 + 0xe6) = 0;
    *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(param_1 + 0xe4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
