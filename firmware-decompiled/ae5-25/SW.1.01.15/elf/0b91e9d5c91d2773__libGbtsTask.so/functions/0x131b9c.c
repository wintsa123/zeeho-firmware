// 功能：功能未能确认；可见对 handleGapRebondInd、CsrPmemFree 的调用。
// 名称：FUN_00131b9c
// 地址：0x131b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00131b9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  handleGapRebondInd(param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_5);
  return;
}
