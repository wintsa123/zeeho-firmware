// 功能：功能未能确认；可见对 CsrBtCleanUpCmL2caConnInst 的调用。
// 名称：CsrBtCmL2capClearL2capTableIndex
// 地址：0x1aca18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2capClearL2capTableIndex(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_001ac530(*param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCleanUpCmL2caConnInst(param_2);
  return;
}
