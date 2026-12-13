// 功能：功能未能确认；可见对 _DAT_f0801f64 执行掩码为 0x60 的按位或操作。
// 名称：psu_audio_analog_dac0
// 地址：0xc041c56c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_audio_analog_dac0(int param_1)

{
  if (param_1 == 4) {
    _DAT_f0801e14 = _DAT_f0801e14 & 0xfffffffc | 0x800;
    _DAT_f0801f64 = _DAT_f0801f64 & 0xffffff9f | 0x80000000;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f0801f64 = _DAT_f0801f64 | 0x60;
    _DAT_f0801e14 = _DAT_f0801e14 | 3;
    return 0;
  }
  return 1;
}
