// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e305b0
// 地址：0x2e305b0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e305b0(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c15005c = param_1 & 1 | _DAT_ram_9c15005c & 0xfffffffe;
  FUN_ram_02e2c16c();
  return;
}
