// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfff、0xfffff000。
// 名称：FUN_ram_02e2cf24
// 地址：0x2e2cf24
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cf24(uint param_1,uint param_2)

{
  _DAT_ram_9c007910 = param_1 & 0xfff | _DAT_ram_9c007910 & 0xfffff000;
  _DAT_ram_9c007914 = param_2 & 0xfff | _DAT_ram_9c007914 & 0xfffff000;
  return;
}
