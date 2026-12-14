// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 handleGapRebondInd、__stack_chk_fail、CsrPmemFree，根据条件分支处理。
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
