// 功能：通过过程链接表转发对 QAudioDeviceInfo::deviceName 的调用。
// 名称：deviceName
// 地址：0x14808
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAudioDeviceInfo::deviceName(void)

{
  deviceName();
  return;
}
