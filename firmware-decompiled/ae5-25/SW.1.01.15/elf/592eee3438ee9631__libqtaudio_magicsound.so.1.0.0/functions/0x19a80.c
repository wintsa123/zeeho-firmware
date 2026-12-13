// 功能：QMagicsoundAudioInput：设置 NotifyInterval。
// 名称：setNotifyInterval
// 地址：0x19a80
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::setNotifyInterval(int) */

void __thiscall QMagicsoundAudioInput::setNotifyInterval(QMagicsoundAudioInput *this,int param_1)

{
  *(int *)(this + 0x34) = param_1 & ~(param_1 >> 0x1f);
  return;
}
