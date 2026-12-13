// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtCmDmL2caModeSettingsReqSerFree
// 地址：0x1e78c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmL2caModeSettingsReqSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
