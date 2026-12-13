// 功能：功能未能确认；可见对 CsrMessageQueuePush 的调用。
// 名称：CsrBtBslXStateSaveMessage
// 地址：0x1ba094
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateSaveMessage(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrMessageQueuePush(param_1 + 0xb4,0x112,*(undefined4 *)(param_1 + 0xb8));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
