// 功能：功能未能确认；可见对 CsrFileClose 的调用。
// 名称：CsrBtFclose
// 地址：0x13d7c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFclose(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrFileClose();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
