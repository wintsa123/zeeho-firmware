// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x00036f2e，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_00036f12
// 地址：0x36f12
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00036f12(int *param_1)

{
  (**(code **)(*param_1 + 0x30))(param_1[0x15]);
  param_1[0x12] = param_1[0x12] + -1;
                    /* WARNING: Could not recover jumptable at 0x00036f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))(param_1[0x15]);
  return;
}
