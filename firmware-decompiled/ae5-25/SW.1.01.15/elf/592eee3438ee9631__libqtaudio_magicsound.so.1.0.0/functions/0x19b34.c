// 功能：功能未能确认；可见对 close、setError 的调用。
// 名称：stop
// 地址：0x19b34
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::stop() */

void __thiscall QMagicsoundAudioInput::stop(QMagicsoundAudioInput *this)

{
  if (*(int *)(this + 0x14) == 2) {
    return;
  }
  close(this);
  setError(this,0);
  setState(this,2);
  return;
}
