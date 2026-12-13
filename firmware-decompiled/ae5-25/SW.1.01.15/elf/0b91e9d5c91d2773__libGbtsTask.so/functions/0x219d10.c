// 功能：功能未能确认；可见释放内存的操作。
// 名称：DM_HCI_ULP_ADVERTISING_REPORT_IND_TSerFree
// 地址：0x219d10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_ULP_ADVERTISING_REPORT_IND_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
