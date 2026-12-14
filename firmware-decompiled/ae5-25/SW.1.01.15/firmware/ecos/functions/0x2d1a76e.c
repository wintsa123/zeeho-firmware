// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1234，返回处理结果。
// 名称：FUN_ram_02d1a76e
// 地址：0x2d1a76e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02d1a76e(void)

{
  _DAT_ram_9c000668 = 0x1234;
  return _DAT_ram_9c000660 | _DAT_ram_9c000664 << 0x10;
}
