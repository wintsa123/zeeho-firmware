// 功能：填充 sysinfo 结构：写入 totalram/freeram/totalswap/freeswap、sharedram、bufferram 与 mem_unit，并统计块设备页数。
// 名称：si_meminfo
// 地址：0xc0465dac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void si_meminfo(int param_1)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x10) = DAT_c08008e4;
  uVar1 = _DAT_c08423f4;
  *(undefined4 *)(param_1 + 0x14) = _DAT_c0842418;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = nr_blockdev_pages();
  *(undefined4 *)(param_1 + 0x34) = 0x1000;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}
