// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffffffe0。
// 名称：FUN_ram_02e2db9c
// 地址：0x2e2db9c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2db9c(uint param_1)

{
  _DAT_ram_9c0079d4 = param_1 & 0x1f | _DAT_ram_9c0079d4 & 0xffffffe0;
  return;
}
