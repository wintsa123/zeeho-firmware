// 功能：功能未能确认；可见对 QMagicsoundAudioDeviceInfo::availableDevices 的调用。
// 名称：availableDevices
// 地址：0x17b64
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::availableDevices(QAudio::Mode) const */

undefined4
QMagicsoundPlugin::availableDevices(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  QMagicsoundAudioDeviceInfo::availableDevices(param_1,param_3);
  return param_1;
}
