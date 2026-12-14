// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e2f8ba
// 地址：0x2e2f8ba
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2f8ba(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c150010 = param_1 & 0x3f | _DAT_ram_9c150010 & 0xffffffc0;
  FUN_ram_02e2c16c();
  return;
}
