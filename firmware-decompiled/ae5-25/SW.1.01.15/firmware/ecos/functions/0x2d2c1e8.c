// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffff80ff。
// 名称：FUN_ram_02d2c1e8
// 地址：0x2d2c1e8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c1e8(uint param_1)

{
  _DAT_ram_9c004eb0 = _DAT_ram_9c004eb0 & 0xffff80ff | (param_1 & 0x7f) << 8;
  return;
}
