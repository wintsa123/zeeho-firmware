// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x10000。
// 名称：FUN_ram_02e3180a
// 地址：0x2e3180a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e3180a(uint param_1)

{
  _DAT_ram_9c000094 = (param_1 & 1 | 0x10000) << 4;
  return;
}
