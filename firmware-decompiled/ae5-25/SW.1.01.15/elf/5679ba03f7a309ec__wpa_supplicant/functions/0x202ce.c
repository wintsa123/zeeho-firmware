// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_001718e8，使用常量 0x000202d6，反编译提示：间接跳转在伪代码中表示为通过 DAT_001718e8 的调用。
// 名称：FUN_000202ce
// 地址：0x202ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000202ce(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000202d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_001718e8)(param_1,0,param_2);
  return;
}
