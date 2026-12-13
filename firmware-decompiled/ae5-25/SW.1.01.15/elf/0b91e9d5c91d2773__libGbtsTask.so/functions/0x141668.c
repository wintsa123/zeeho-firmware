// 功能：功能未能确认。
// 名称：profile_ckfifo_reset
// 地址：0x141668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_ckfifo_reset(undefined4 *param_1)

{
  int iVar1;

  param_1[1] = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
