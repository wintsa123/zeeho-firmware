// 功能：通过过程链接表转发对 QAudioEncoderSettings::bitRate 的调用。
// 名称：bitRate
// 地址：0x146b0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioEncoderSettings::bitRate(void)

{
  bitRate();
  return;
}
