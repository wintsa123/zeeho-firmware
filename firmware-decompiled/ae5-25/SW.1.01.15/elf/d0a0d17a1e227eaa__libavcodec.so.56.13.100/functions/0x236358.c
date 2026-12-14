// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00234fb0，操作全局量 DAT_00ac3fd0。
// 名称：FUN_00236358
// 地址：0x236358
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00236358(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00234fb0(param_3);
                    /* WARNING: Could not recover jumptable at 0x0023637e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00ac3fd0)(param_3,param_1,param_2);
  return;
}
