// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2087a、0x5c004d、0x76543210。
// 名称：FUN_ram_02e556fa
// 地址：0x2e556fa
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e556fa(void)

{
  int unaff_gp;

  *(undefined2 *)(unaff_gp + 0x2087a) = 0x4d;
  _DAT_ram_9c001e08 = 0x4d;
  _DAT_ram_9c001f3c = 0x4d;
  _DAT_ram_9c001f40 = 0x5c;
  _DAT_ram_9c001e10 = 0x5c;
  _DAT_ram_9c001e20 = 0x5c004d;
  _DAT_ram_9c0021a4 = 0x76543210;
  _DAT_ram_9c0021a8 = 0x98;
  _DAT_ram_9c0021ac = 0x76543210;
  _DAT_ram_9c0021e0 = 0x76543210;
  return;
}
