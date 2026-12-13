// 功能：通过过程链接表转发对 QMagicsoundAudioOutput::close 的调用。
// 名称：close
// 地址：0x1716c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMagicsoundAudioOutput::close(QMagicsoundAudioOutput *this)

{
  close(this);
  return;
}
