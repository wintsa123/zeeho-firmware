// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c036、FUN_ram_02e2c0a2。
// 名称：FUN_ram_02e2ea90
// 地址：0x2e2ea90
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2ea90(uint param_1)

{
  FUN_ram_02e2c036();
  _DAT_ram_9c008010 = param_1 & 0xf | _DAT_ram_9c008010 & 0xfffffff0;
  FUN_ram_02e2c0a2();
  return;
}
