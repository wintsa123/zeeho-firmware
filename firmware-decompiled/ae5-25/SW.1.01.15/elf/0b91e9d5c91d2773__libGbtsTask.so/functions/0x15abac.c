// 功能：功能未能确认；函数体调用了 FUN_0015a900。
// 名称：FUN_0015abac
// 地址：0x15abac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015abac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0015a900(param_1,*(undefined4 *)(param_1 + 0x94),*(undefined2 *)(param_1 + 0x98),0,param_2,
               param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
