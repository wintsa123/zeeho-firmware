// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffff81ff。
// 名称：FUN_ram_02e2cd6c
// 地址：0x2e2cd6c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cd6c(uint param_1,uint param_2)

{
  _DAT_ram_9c007900 = _DAT_ram_9c007900 & 0xffff81ff | (param_1 & 7) << 9 | (param_2 & 7) << 0xc;
  return;
}
