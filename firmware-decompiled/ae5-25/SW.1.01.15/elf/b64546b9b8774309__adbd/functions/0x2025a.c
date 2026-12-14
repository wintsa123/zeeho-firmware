// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e3588，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002025a
// 地址：0x2025a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002025a(int param_1,uint *param_2)

{
  uint *local_10;

  for (local_10 = param_2; *local_10 != 0; local_10 = local_10 + 2) {
    if (param_1 != 0) {
      *local_10 = *local_10 | param_1 << 0x18;
    }
    (**(code **)(DAT_000e3588 + 0xc))(local_10);
  }
  return;
}
