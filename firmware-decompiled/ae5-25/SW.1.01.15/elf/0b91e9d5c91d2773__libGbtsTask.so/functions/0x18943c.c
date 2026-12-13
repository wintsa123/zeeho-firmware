// 功能：功能未能确认。
// 名称：CsrBtScSetEventMaskHandler
// 地址：0x18943c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetEventMaskHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
