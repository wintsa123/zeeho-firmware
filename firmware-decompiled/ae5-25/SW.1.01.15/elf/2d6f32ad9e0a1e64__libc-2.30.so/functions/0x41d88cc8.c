// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d88688，操作全局量 DAT_41e62370，根据条件分支处理，反编译提示：通过 DAT_41e62370 ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：FUN_41d88cc8
// 地址：0x41d88cc8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d88cc8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_41e62370 == 0) {
    FUN_41d88688();
  }
                    /* WARNING: Could not recover jumptable at 0x41d88ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_41e62370 ^ __pointer_chk_guard))(param_1,param_2,param_3);
  return;
}
