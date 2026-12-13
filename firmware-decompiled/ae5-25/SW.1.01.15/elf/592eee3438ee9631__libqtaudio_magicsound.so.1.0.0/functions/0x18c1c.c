// 功能：将调用转交给 testSettings。
// 名称：isFormatSupported
// 地址：0x18c1c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::isFormatSupported(QAudioFormat const&) const */

void QMagicsoundAudioDeviceInfo::isFormatSupported(QAudioFormat *param_1)

{
  testSettings(param_1);
  return;
}
