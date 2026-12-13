// 功能：功能未能确认；可见将 1 写入 DAT_0015edf8 的操作。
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
