// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001a0d6，反编译提示：通过 *param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0001a0d0
// 地址：0x1a0d0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a0d0(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001a0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}
