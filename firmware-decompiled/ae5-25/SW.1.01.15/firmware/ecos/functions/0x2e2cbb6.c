// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1fff、0xffffe000。
// 名称：FUN_ram_02e2cbb6
// 地址：0x2e2cbb6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cbb6(uint param_1,int param_2)

{
  _DAT_ram_9c0078fc = param_1 & 0x1fff | _DAT_ram_9c0078fc & 0xffffe000;
  _DAT_ram_9c0078d8 = _DAT_ram_9c0078d8 & 0xffffe000 | param_2 + 1U & 0x1fff;
  return;
}
