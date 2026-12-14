// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x0001b23a，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_0001b21e
// 地址：0x1b21e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0001b21e(int *param_1)

{
  (**(code **)(*param_1 + 0x30))(param_1[0x14]);
  param_1[0xf] = param_1[0xf] + -1;
                    /* WARNING: Could not recover jumptable at 0x0001b23a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))(param_1[0x14]);
  return;
}
