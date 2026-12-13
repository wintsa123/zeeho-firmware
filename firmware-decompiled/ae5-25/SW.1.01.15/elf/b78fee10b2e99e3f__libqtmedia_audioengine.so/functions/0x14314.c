// 功能：通过过程链接表转发对 QAudioDeviceInfo::availableDevices 的调用。
// 名称：availableDevices
// 地址：0x14314
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void QAudioDeviceInfo::availableDevices(void)

{
  availableDevices();
  return;
}
