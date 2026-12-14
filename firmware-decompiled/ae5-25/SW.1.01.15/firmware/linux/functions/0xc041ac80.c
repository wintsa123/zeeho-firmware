// 功能：查询 DRAM 省电模式：检查 f0800004 的 0x5000 位后返回 f080001c 的第 1 位，未使能返回 0。
// 名称：psu_system_dram_mode
// 地址：0xc041ac80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_system_dram_mode(void)

{
  uint uVar1;

  if ((_DAT_f0800004 & 0x5000) == 0x5000) {
    uVar1 = (_DAT_f080001c & 3) >> 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
