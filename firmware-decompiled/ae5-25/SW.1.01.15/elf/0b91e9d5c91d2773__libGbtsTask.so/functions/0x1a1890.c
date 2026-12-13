// 功能：功能未能确认；可见对 CsrBtBdAddrZero 的调用。
// 名称：CsrBtCmScCleanupVar
// 地址：0x1a1890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScCleanupVar(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtBdAddrZero(param_1 + 0x624);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x620) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
