// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c，读写参数对象字段。
// 名称：FUN_ram_02e2fa64
// 地址：0x2e2fa64
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2fa64(uint *param_1)

{
  FUN_ram_02e2c100();
  *param_1 = _DAT_ram_9c15001c >> 0x10 & 0x1ff;
  FUN_ram_02e2c16c();
  return;
}
