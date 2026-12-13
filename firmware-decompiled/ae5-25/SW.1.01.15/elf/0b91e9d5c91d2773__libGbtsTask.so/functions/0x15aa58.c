// 功能：功能未能确认；函数体调用了 FUN_0015a980。
// 名称：FUN_0015aa58
// 地址：0x15aa58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015aa58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0015a980(param_1,1,0,3,param_2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
