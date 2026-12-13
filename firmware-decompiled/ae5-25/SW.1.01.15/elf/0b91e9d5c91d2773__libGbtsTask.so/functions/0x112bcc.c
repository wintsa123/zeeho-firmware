// 功能：功能未能确认；可见对 CsrBtFclose、CsrPmemFree 的调用。
// 名称：AACDeInitParser
// 地址：0x112bcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AACDeInitParser(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(DAT_0047b218 + 4) != 0) {
    CsrBtFclose();
  }
  CsrPmemFree(DAT_0047b21c);
  CsrPmemFree(DAT_0047b218);
  CsrPmemFree(DAT_0047b220);
  CsrPmemFree(DAT_0047b224);
  CsrPmemFree(DAT_0047b228);
  CsrPmemFree(DAT_0047b22c);
  CsrPmemFree(DAT_0047b230);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
