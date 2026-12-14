// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e3025c
// 地址：0x2e3025c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e3025c(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c15003c = _DAT_ram_9c15003c & 0xefffffff | (param_1 & 1) << 0x1c;
  FUN_ram_02e2c16c();
  return;
}
