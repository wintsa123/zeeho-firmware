// 功能：功能未能确认；可见对 CsrDirChange 的调用。
// 名称：CsrBtChdir
// 地址：0x13db54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtChdir(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrDirChange();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
