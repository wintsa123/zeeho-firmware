// 功能：功能未能确认；可见对 CsrUint16Ser、CsrMemCpySer 的调用。
// 名称：FUN_001f2580
// 地址：0x1f2580
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001f2580(void)

{
  int unaff_r4;
  int *unaff_r7;
  int in_stack_00000004;

  CsrUint16Ser();
  CsrUint16Ser();
  CsrMemCpySer();
  if (*(int *)(unaff_r4 + 8) != 0) {
    CsrMemCpySer();
  }
  if (in_stack_00000004 != *unaff_r7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
