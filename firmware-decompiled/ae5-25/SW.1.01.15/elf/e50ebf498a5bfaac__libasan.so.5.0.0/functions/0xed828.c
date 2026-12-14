// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_000dc0a0_1，根据条件分支处理。
// 名称：FUN_000ed828
// 地址：0xed828
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ed828(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  if (1 < param_1[0x19] - 2) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_thread_registry.cc"
                 ,0x27,"((status == ThreadStatusRunning || status == ThreadStatusFinished)) != (0)",
                 param_4,0,0);
  }
  param_1[0x19] = 4;
  UNRECOVERED_JUMPTABLE = *(code **)*param_1;
  param_1[8] = 0;
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_000dc0a0_1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000ed858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
