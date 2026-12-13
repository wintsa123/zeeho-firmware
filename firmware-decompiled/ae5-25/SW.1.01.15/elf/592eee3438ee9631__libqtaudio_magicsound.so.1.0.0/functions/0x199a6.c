// 功能：功能未能确认；可见对 QTimer::stop、audio::SPAudioRecord::destroy 的调用。
// 名称：close
// 地址：0x199a6
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::close() */

void __thiscall QMagicsoundAudioInput::close(QMagicsoundAudioInput *this)

{
  QTimer::stop();
  if (*(SPAudioRecord **)(this + 100) != (SPAudioRecord *)0x0) {
    audio::SPAudioRecord::destroy(*(SPAudioRecord **)(this + 100));
    *(undefined4 *)(this + 100) = 0;
  }
  if ((this[0x25] == (QMagicsoundAudioInput)0x0) && (*(int **)(this + 8) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 8) + 0x10))();
    *(undefined4 *)(this + 8) = 0;
  }
  this[0x24] = (QMagicsoundAudioInput)0x0;
  return;
}
