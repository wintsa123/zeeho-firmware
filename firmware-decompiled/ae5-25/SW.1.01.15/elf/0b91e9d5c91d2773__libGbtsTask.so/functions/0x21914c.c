// 功能：功能未能确认；可见释放内存的操作。
// 名称：DM_HCI_WRITE_EXTENDED_INQUIRY_RESPONSE_DATA_REQ_TSerFree
// 地址：0x21914c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_WRITE_EXTENDED_INQUIRY_RESPONSE_DATA_REQ_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    FUN_00215d94(param_1 + 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
