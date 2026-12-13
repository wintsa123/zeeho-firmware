// 功能：功能未能确认；函数体调用了 FUN_0015a900。
// 名称：FUN_0015ac2c
// 地址：0x15ac2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ac2c(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xd8) == 0) {
    *param_3 = 1;
  }
  else {
    param_2 = FUN_0015a900(param_1,*(int *)(param_1 + 0xd8),2,0,param_2,param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return;
}
