// 功能：功能未能确认；可见释放内存的操作。
// 名称：DM_LP_WRITE_ROLESWITCH_POLICY_REQ_TSerFree
// 地址：0x1f2694
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_LP_WRITE_ROLESWITCH_POLICY_REQ_TSerFree(int param_1)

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
