// 功能：QMagicsoundAudioInput：设置 BufferSize。
// 名称：setBufferSize
// 地址：0x19a74
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::setBufferSize(int) */

void __thiscall QMagicsoundAudioInput::setBufferSize(QMagicsoundAudioInput *this,int param_1)

{
  *(int *)(this + 0x2c) = param_1;
  return;
}
