// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e6467c、DAT_41e64640，根据条件分支处理，使用常量 0x41d97380，反编译提示：通过 DAT_41e64640 ^ __pointer_chk_guard 处的函数指针间接调用。
// 名称：FUN_41d97358
// 地址：0x41d97358
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d97358(undefined4 param_1)

{
  undefined1 auStack_14 [12];

  if (DAT_41e6467c == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41d97380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_41e64640 ^ __pointer_chk_guard))(param_1,auStack_14);
  return;
}
