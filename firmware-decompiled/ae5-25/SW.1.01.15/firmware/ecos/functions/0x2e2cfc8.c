// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1fff、0xffffe000、0xfff。
// 名称：FUN_ram_02e2cfc8
// 地址：0x2e2cfc8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cfc8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  _DAT_ram_9c00791c = param_1 & 0x1fff | _DAT_ram_9c00791c & 0xffffe000;
  _DAT_ram_9c007920 = param_2 & 0xfff | _DAT_ram_9c007920 & 0xfffff000;
  _DAT_ram_9c007924 = param_3 & 0x1fff | _DAT_ram_9c007924 & 0xffffe000;
  _DAT_ram_9c007928 = param_4 & 0xfff | _DAT_ram_9c007928 & 0xfffff000;
  return;
}
