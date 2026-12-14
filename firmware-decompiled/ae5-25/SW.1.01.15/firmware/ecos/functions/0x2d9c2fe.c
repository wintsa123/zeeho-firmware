// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffff。
// 名称：FUN_ram_02d9c2fe
// 地址：0x2d9c2fe
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9c2fe(uint param_1)

{
  _DAT_ram_9c00df68 = param_1 >> 0x10 & 3;
  _DAT_ram_9c00df18 = param_1 & 0xffff;
  return;
}
