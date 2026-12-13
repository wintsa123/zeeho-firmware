// 功能：功能未能确认。
// 名称：scAppRestoreState
// 地址：0x13f6c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppRestoreState(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_2;
  *param_2 = *param_1;
  *param_1 = uVar1;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
