// 功能：功能未能确认；可见对 CsrFileRemove 的调用。
// 名称：CsrBtRemove
// 地址：0x13d958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRemove(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrFileRemove();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
