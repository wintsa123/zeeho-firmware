// 功能：功能未能确认；可见对 CsrUtf8StringSerLen 的调用。
// 名称：CsrBtScSspJustworksIndSizeof
// 地址：0x247ca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspJustworksIndSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x10));
    iVar2 = iVar2 + 0x24;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
