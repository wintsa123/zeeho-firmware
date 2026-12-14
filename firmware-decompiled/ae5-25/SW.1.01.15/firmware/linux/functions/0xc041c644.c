// 功能：ADC1 模拟域上下电：参数 4 清 f0801e18 的 0x1c00 位并置 f0801f54 的 0xc、f0801fec 的 0x4400；参数 8 置 f0801f58 的 0x1f、f0801e18 的 0x1c1f；其他返回 1。
// 名称：psu_audio_analog_adc1
// 地址：0xc041c644
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_audio_analog_adc1(int param_1)

{
  if (param_1 == 4) {
    _DAT_f0801e18 = _DAT_f0801e18 & 0xffffe3ff;
    _DAT_f0801f54 = _DAT_f0801f54 | 0xc;
    _DAT_f0801fec = _DAT_f0801fec | 0x4400;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f0801f58 = _DAT_f0801f58 | 0x1f;
    _DAT_f0801e18 = _DAT_f0801e18 | 0x1c1f;
    return 0;
  }
  return 1;
}
