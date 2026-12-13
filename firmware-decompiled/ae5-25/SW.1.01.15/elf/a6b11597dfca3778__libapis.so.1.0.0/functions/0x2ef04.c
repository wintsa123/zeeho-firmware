// 功能：通过过程链接表转发对 AudioControlPrivate::setEqValue16 的调用。
// 名称：setEqValue16
// 地址：0x2ef04
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
AudioControlPrivate::setEqValue16(AudioControlPrivate *this,audio_ext_eq_parameter_t *param_1)

{
  setEqValue16(this,param_1);
  return;
}
