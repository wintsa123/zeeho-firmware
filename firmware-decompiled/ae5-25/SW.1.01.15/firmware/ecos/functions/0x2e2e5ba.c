// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c007abd、DAT_ram_9c007abc，使用常量 0xfffff800、0x7ff、0x100。
// 名称：FUN_ram_02e2e5ba
// 地址：0x2e2e5ba
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2e5ba(void)

{
  _DAT_ram_9c007ac8 =
       _DAT_ram_9c007ac8 & 0xfffff800 |
       ((uint)DAT_ram_9c007abd << 8) / (uint)DAT_ram_9c007abc & 0x7ff;
  _DAT_ram_9c007acc =
       _DAT_ram_9c007acc & 0xfffff800 |
       (int)(((uint)DAT_ram_9c007ac1 - (uint)DAT_ram_9c007abd) * 0x100) /
       (int)((uint)DAT_ram_9c007ac0 - (uint)DAT_ram_9c007abc) & 0x7ffU;
  _DAT_ram_9c007ad0 =
       _DAT_ram_9c007ad0 & 0xfffff800 |
       (int)(((uint)DAT_ram_9c007ac5 - (uint)DAT_ram_9c007ac1) * 0x100) /
       (int)((uint)DAT_ram_9c007ac4 - (uint)DAT_ram_9c007ac0) & 0x7ffU;
  _DAT_ram_9c007ad4 =
       _DAT_ram_9c007ad4 & 0xfffff800 |
       (int)((0xff - (uint)DAT_ram_9c007ac5) * 0x100) / (int)(0xff - (uint)DAT_ram_9c007ac4) &
       0x7ffU;
  return;
}
