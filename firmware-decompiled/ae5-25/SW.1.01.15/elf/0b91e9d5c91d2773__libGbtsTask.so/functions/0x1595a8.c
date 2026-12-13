// 功能：功能未能确认；可见对 CsrBtObexConnectionIdHeaderIndex 的调用。
// 名称：CsrBtObexGetConnectionId
// 地址：0x1595a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetConnectionId(void)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtObexConnectionIdHeaderIndex();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
