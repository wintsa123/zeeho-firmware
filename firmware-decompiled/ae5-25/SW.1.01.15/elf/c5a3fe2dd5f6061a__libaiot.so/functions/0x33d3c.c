// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00033d58，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_00033d3c
// 地址：0x33d3c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00033d3c(int *param_1)

{
  (**(code **)(*param_1 + 0x30))(param_1[0x15]);
  param_1[0x14] = param_1[0x14] + 1;
                    /* WARNING: Could not recover jumptable at 0x00033d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))(param_1[0x15]);
  return;
}
