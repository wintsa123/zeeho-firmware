// 功能：功能未能确认。
// 名称：CsrBtCmDmLockQueueex
// 地址：0x1adf60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmLockQueueex(undefined4 *param_1)

{
  int iVar1;

  *(undefined1 *)((int)param_1 + 0x13) = 1;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)*param_1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
