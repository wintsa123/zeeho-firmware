// 功能：查询 ADC2 模拟域模式：f0801e18 的 0x1c000000 位全为 0 时返回 12，否则返回 8。
// 名称：psu_audio_analog_adc2_mode
// 地址：0xc041c554
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_audio_analog_adc2_mode(void)

{
  undefined4 uVar1;

  if ((_DAT_f0801e18 & 0x1c000000) == 0) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
