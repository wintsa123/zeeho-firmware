// 功能：功能未能确认；可见对 CsrBtScDbRead 的调用。
// 名称：CsrBtScLookupPairedType
// 地址：0x18bb80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLookupPairedType(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_c8 [8];
  char local_c0;
  byte local_63;
  int local_c;

  local_c = __stack_chk_guard;
  iVar2 = CsrBtScDbRead(param_1 + 0x48,auStack_c8);
  uVar1 = 0;
  if ((iVar2 != 0) && (uVar1 = 0, local_c0 != '\0')) {
    uVar1 = (&DAT_00314f5c)[local_63];
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
