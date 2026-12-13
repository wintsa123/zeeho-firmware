// 功能：通过过程链接表转发对 QAudioDeviceInfo::supportedSampleRates 的调用。
// 名称：supportedSampleRates
// 地址：0x146e4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioDeviceInfo::supportedSampleRates(void)

{
  supportedSampleRates();
  return;
}
