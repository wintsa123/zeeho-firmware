// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001a0c2。
// 名称：FUN_0001a0be
// 地址：0x1a0be
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a0be(int param_1)

{
  if (param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001a0c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))();
  return;
}
