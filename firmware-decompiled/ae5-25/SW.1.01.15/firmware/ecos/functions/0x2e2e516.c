// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c007aa1、DAT_ram_9c007aa0，使用常量 0xfffff800、0x7ff、0x100。
// 名称：FUN_ram_02e2e516
// 地址：0x2e2e516
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2e516(void)

{
  _DAT_ram_9c007aac =
       _DAT_ram_9c007aac & 0xfffff800 |
       ((uint)DAT_ram_9c007aa1 << 8) / (uint)DAT_ram_9c007aa0 & 0x7ff;
  _DAT_ram_9c007ab0 =
       _DAT_ram_9c007ab0 & 0xfffff800 |
       (int)(((uint)DAT_ram_9c007aa5 - (uint)DAT_ram_9c007aa1) * 0x100) /
       (int)((uint)DAT_ram_9c007aa4 - (uint)DAT_ram_9c007aa0) & 0x7ffU;
  _DAT_ram_9c007ab4 =
       _DAT_ram_9c007ab4 & 0xfffff800 |
       (int)(((uint)DAT_ram_9c007aa9 - (uint)DAT_ram_9c007aa5) * 0x100) /
       (int)((uint)DAT_ram_9c007aa8 - (uint)DAT_ram_9c007aa4) & 0x7ffU;
  _DAT_ram_9c007ab8 =
       _DAT_ram_9c007ab8 & 0xfffff800 |
       (int)((0xff - (uint)DAT_ram_9c007aa9) * 0x100) / (int)(0xff - (uint)DAT_ram_9c007aa8) &
       0x7ffU;
  return;
}
