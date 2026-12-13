// 功能：通过过程链接表转发对 QAudioEncoderSettings::quality 的调用。
// 名称：quality
// 地址：0x14444
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioEncoderSettings::quality(void)

{
  quality();
  return;
}
