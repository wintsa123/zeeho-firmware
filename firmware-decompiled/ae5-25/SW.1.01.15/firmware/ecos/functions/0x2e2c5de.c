// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffffffe7。
// 名称：FUN_ram_02e2c5de
// 地址：0x2e2c5de
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c5de(uint param_1,uint param_2)

{
  _DAT_ram_9c007884 = _DAT_ram_9c007884 & 0xffffffe7 | (param_1 & 1) << 3 | (param_2 & 1) << 4;
  return;
}
