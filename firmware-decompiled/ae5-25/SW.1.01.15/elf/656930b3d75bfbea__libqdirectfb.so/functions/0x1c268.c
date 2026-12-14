// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x0001c270。
// 名称：FUN_0001c268
// 地址：0x1c268
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c268(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 1;
                    /* WARNING: Could not recover jumptable at 0x0001c270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x10) + 0x30))();
  return;
}
