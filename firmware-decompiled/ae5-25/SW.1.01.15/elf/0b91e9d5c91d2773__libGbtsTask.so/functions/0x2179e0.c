// 功能：功能未能确认；可见释放内存的操作。
// 名称：DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_TSerFree
// 地址：0x2179e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x14));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
