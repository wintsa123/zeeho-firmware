// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrDspmOperatorStartCfmSerFree
// 地址：0x2a2b18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDspmOperatorStartCfmSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
