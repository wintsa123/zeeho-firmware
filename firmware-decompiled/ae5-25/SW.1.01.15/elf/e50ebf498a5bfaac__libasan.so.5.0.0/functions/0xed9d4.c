// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，操作全局量 LAB_000dc0ac_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ed9d4
// 地址：0xed9d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ed9d4(int *param_1)

{
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  DataMemoryBarrier(0x1b);
  param_1[0x1d] = 0;
  if (*(code **)(*param_1 + 0x14) == (code *)&LAB_000dc0ac_1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000ed9fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))();
  return;
}
