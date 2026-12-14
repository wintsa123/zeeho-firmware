// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x7ff、0xfffff800。
// 名称：FUN_ram_02e2e162
// 地址：0x2e2e162
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2e162(uint param_1)

{
  _DAT_ram_9c007a98 = param_1 & 0x7ff | _DAT_ram_9c007a98 & 0xfffff800;
  return;
}
