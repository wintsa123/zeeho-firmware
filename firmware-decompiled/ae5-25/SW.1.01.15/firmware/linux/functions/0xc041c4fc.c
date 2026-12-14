// 功能：查询 DAC0 模拟域模式：f0801e14 的 0x803 位等于 0x800 时返回 12，否则返回 8。
// 名称：psu_audio_analog_dac0_mode
// 地址：0xc041c4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_audio_analog_dac0_mode(void)

{
  undefined4 uVar1;

  if ((_DAT_f0801e14 & 0x803) == 0x800) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
