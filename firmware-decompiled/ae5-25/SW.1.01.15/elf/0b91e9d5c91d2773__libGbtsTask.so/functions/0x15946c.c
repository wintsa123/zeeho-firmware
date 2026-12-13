// 功能：功能未能确认；函数体调用了 FUN_0015939c。
// 名称：CsrBtObexGetDestNameOffset
// 地址：0x15946c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetDestNameOffset(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0015939c();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
