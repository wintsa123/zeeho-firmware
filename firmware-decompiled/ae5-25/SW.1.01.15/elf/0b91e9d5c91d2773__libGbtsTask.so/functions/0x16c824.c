// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtAvrcpUtilDataFragRxFree
// 地址：0x16c824
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilDataFragRxFree(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(param_1 + 0xd4) = 0;
  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0xd8));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
