// 功能：功能未能确认；可见对 CsrBtScDbReadNext 的调用。
// 名称：CsrBtScScDbClose
// 地址：0x18b810
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScScDbClose(void)

{
  int iVar1;
  undefined1 auStack_d0 [188];
  int local_14;

  local_14 = __stack_chk_guard;
  memset(auStack_d0,0,0xbc);
  do {
    iVar1 = CsrBtScDbReadNext(auStack_d0);
  } while (iVar1 != 0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
