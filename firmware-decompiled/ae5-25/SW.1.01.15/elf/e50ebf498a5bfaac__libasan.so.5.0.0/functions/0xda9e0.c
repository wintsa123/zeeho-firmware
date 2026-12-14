// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000edae0，操作全局量 DAT_0015edf8、DAT_0015ed80，根据条件分支处理，返回处理结果。
// 名称：FUN_000da9e0
// 地址：0xda9e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined * FUN_000da9e0(void)

{
  if (DAT_0015edf8 == '\0') {
    FUN_000edae0(&DAT_0015ed80,0xda999,0x400000,0x400000,0);
    DAT_0015edfc = &DAT_0015ed80;
    DAT_0015edf8 = 1;
    return &DAT_0015ed80;
  }
  return DAT_0015edfc;
}
