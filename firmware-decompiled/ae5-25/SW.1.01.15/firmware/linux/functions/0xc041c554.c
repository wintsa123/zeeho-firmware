// 功能：功能未能确认；检查 _DAT_f0801e18 与掩码 0x1c000000 按位与的结果是否为零。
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
