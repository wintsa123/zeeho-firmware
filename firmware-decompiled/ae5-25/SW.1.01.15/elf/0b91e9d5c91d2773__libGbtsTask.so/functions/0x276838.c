// 功能：功能未能确认；可见对 timer_cancel 的调用。
// 名称：FUN_00276838
// 地址：0x276838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276838(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 2) != '\x04') &&
     (*(int *)(param_1 + 0x38) == 0 || *(int *)(param_1 + 0x38) == 3)) {
    *(undefined4 *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x4d) = 0;
    timer_cancel(param_1 + 0x40);
    *(undefined1 *)(param_1 + 0x5a) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
