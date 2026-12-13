// 功能：AudioControlPrivate：初始化 EqValue。
// 名称：initEqValue
// 地址：0x40c8c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::initEqValue(audio::audio_eq_parameter_t&) */

undefined4 __thiscall
AudioControlPrivate::initEqValue(AudioControlPrivate *this,audio_eq_parameter_t *param_1)

{
  *(undefined4 *)param_1 = 0xffff;
  *(undefined4 *)(param_1 + 4) = 0xc80032;
  *(undefined4 *)(param_1 + 8) = 0x3e80190;
  *(undefined4 *)(param_1 + 0xc) = 0x1b580bb8;
  *(undefined4 *)(param_1 + 0x10) = 0x3203a98;
  *(undefined4 *)(param_1 + 0x34) = 0x30003;
  *(undefined4 *)(param_1 + 0x38) = 0x30003;
  *(undefined4 *)(param_1 + 0x3c) = 0x30003;
  *(undefined4 *)(param_1 + 0x40) = 0x30003;
  return 0;
}
