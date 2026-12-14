// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffffffe。
// 名称：FUN_ram_02d2cce6
// 地址：0x2d2cce6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2cce6(int param_1)

{
  _DAT_ram_9c005234 = _DAT_ram_9c005234 & 0xfffffffe | (uint)(param_1 != 0);
  return;
}
