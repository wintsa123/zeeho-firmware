// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffffff3。
// 名称：FUN_ram_02d2b7b0
// 地址：0x2d2b7b0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2b7b0(uint param_1)

{
  _DAT_ram_9c00a818 = _DAT_ram_9c00a818 & 0xfffffff3 | (param_1 & 1) << 2 | (param_1 & 1) << 3;
  return;
}
