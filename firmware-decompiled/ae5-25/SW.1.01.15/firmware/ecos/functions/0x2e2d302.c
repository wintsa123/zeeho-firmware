// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffffcff。
// 名称：FUN_ram_02e2d302
// 地址：0x2e2d302
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d302(uint param_1)

{
  _DAT_ram_9c007958 = _DAT_ram_9c007958 & 0xfffffcff | (param_1 & 3) << 8;
  return;
}
