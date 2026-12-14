// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015a980、__stack_chk_fail，根据条件分支处理。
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
