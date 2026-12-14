// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x419547aa，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_419547a0
// 地址：0x419547a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419547a0(code *UNRECOVERED_JUMPTABLE,undefined4 *param_2,undefined4 *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x419547aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)*param_2,*(undefined4 *)*param_3);
  return;
}
