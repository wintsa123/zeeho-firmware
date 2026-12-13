// 功能：AudioControlPrivate：初始化 EqSystemVal。
// 名称：initEqSystemVal
// 地址：0x40b68
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::initEqSystemVal(audio::audio_eq_parameter_t&) */

undefined4 __thiscall
AudioControlPrivate::initEqSystemVal(AudioControlPrivate *this,audio_eq_parameter_t *param_1)

{
  *(undefined4 *)param_1 = 0xffff;
  *(undefined4 *)(param_1 + 4) = 0x12000a;
  *(undefined4 *)(param_1 + 8) = 0x23001a;
  *(undefined4 *)(param_1 + 0xc) = 0x34002c;
  *(undefined4 *)(param_1 + 0x10) = 0x21003a;
  *(undefined4 *)(param_1 + 0x34) = 0x30003;
  *(undefined4 *)(param_1 + 0x38) = 0x30003;
  *(undefined4 *)(param_1 + 0x3c) = 0x30003;
  *(undefined4 *)(param_1 + 0x40) = 0x30003;
  return 0;
}
