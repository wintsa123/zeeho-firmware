// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c007a85、DAT_ram_9c007a84，使用常量 0xfffff800、0x7ff、0x100。
// 名称：FUN_ram_02e2e472
// 地址：0x2e2e472
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2e472(void)

{
  _DAT_ram_9c007a90 =
       _DAT_ram_9c007a90 & 0xfffff800 |
       ((uint)DAT_ram_9c007a85 << 8) / (uint)DAT_ram_9c007a84 & 0x7ff;
  _DAT_ram_9c007a94 =
       _DAT_ram_9c007a94 & 0xfffff800 |
       (int)(((uint)DAT_ram_9c007a89 - (uint)DAT_ram_9c007a85) * 0x100) /
       (int)((uint)DAT_ram_9c007a88 - (uint)DAT_ram_9c007a84) & 0x7ffU;
  _DAT_ram_9c007a98 =
       _DAT_ram_9c007a98 & 0xfffff800 |
       (int)(((uint)DAT_ram_9c007a8d - (uint)DAT_ram_9c007a89) * 0x100) /
       (int)((uint)DAT_ram_9c007a8c - (uint)DAT_ram_9c007a88) & 0x7ffU;
  _DAT_ram_9c007a9c =
       _DAT_ram_9c007a9c & 0xfffff800 |
       (int)((0xff - (uint)DAT_ram_9c007a8d) * 0x100) / (int)(0xff - (uint)DAT_ram_9c007a8c) &
       0x7ffU;
  return;
}
