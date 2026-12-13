// 功能：功能未能确认；可见对 QAudioFormat::QAudioFormat 的调用。
// 名称：format
// 地址：0x19998
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::format() const */

void QMagicsoundAudioInput::format(void)

{
  QAudioFormat *in_r0;
  int in_r1;

  QAudioFormat::QAudioFormat(in_r0,(QAudioFormat *)(in_r1 + 0xc));
  return;
}
