// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtOpsAbortIndSerFree
// 地址：0x23dd74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsAbortIndSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
