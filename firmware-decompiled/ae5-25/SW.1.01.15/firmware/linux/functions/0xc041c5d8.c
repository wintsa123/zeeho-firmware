// 功能：功能未能确认；可见对 _DAT_f0801f64 执行掩码为 0x300 的按位或操作。
// 名称：psu_audio_analog_dac1
// 地址：0xc041c5d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_audio_analog_dac1(int param_1)

{
  if (param_1 == 4) {
    _DAT_f0801e14 = _DAT_f0801e14 & 0xfffffff3 | 0x800;
    _DAT_f0801f64 = _DAT_f0801f64 & 0xfffffcff | 0x80000000;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f0801f64 = _DAT_f0801f64 | 0x300;
    _DAT_f0801e14 = _DAT_f0801e14 | 0xc;
    return 0;
  }
  return 1;
}
