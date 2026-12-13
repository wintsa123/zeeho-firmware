// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x10 处的操作。
// 名称：CsrBtGattSdpInstChangeFromInitToPendingState
// 地址：0x2e4538
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSdpInstChangeFromInitToPendingState(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
