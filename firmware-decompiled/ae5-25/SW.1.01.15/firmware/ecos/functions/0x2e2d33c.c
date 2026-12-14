// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffffffbf。
// 名称：FUN_ram_02e2d33c
// 地址：0x2e2d33c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d33c(uint param_1)

{
  _DAT_ram_9c007958 = _DAT_ram_9c007958 & 0xffffffbf | (param_1 & 1) << 6;
  return;
}
