// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000cf804，使用常量 0x0003360e，反编译提示：间接跳转在伪代码中表示为通过 DAT_000cf804 的调用。
// 名称：FUN_00033606
// 地址：0x33606
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033606(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0003360e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000cf804)(param_1,0,param_2);
  return;
}
