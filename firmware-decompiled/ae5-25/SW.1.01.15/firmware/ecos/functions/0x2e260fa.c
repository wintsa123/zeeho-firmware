// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02e260fa
// 地址：0x2e260fa
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ram_02e260fa(void)

{
  return CONCAT44(_DAT_ram_9c00303c << 0x10 | _DAT_ram_9c003038 | _DAT_ram_9c003004 >> 0x10,
                  _DAT_ram_9c003004 << 0x10 | _DAT_ram_9c003000);
}
