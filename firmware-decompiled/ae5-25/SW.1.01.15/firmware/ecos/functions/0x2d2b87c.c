// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19c30。
// 名称：FUN_ram_02d2b87c
// 地址：0x2d2b87c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2b87c(void)

{
  _DAT_ram_9c0104fc = _DAT_ram_9c0104fc | 7;
  FUN_ram_02d19c30(1);
  _DAT_ram_9c0104fc = _DAT_ram_9c0104fc & 0xfffffff8;
  FUN_ram_02d19c30(1);
  return;
}
