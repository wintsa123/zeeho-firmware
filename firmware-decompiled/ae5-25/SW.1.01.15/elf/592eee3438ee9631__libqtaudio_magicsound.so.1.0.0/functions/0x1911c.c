// 功能：QMagicsoundAudioOutput：设置 状态。
// 名称：setState
// 地址：0x1911c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::setState(QAudio::State) */

void __thiscall QMagicsoundAudioOutput::setState(QMagicsoundAudioOutput *this,int param_2)

{
  if (*(int *)(this + 0x14) == param_2) {
    return;
  }
  *(int *)(this + 0x14) = param_2;
  QAbstractAudioOutput::stateChanged();
  return;
}
