// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094fa4，操作全局量 DAT_000e4dc0，根据条件分支处理，返回处理结果。
// 名称：FUN_0006cac4
// 地址：0x6cac4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006cac4(void)

{
  if (DAT_000e4dc0 == 0) {
    DAT_000e4dc0 = FUN_00094fa4();
  }
  return DAT_000e4dc0;
}
