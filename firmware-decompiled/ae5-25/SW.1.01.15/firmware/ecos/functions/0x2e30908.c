// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e30908
// 地址：0x2e30908
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e30908(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c150090 = _DAT_ram_9c150090 & 0xff3fffff | (param_1 & 3) << 0x16;
  FUN_ram_02e2c16c();
  return;
}
