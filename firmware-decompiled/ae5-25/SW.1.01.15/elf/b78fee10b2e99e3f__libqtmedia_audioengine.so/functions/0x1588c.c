// 功能：功能未能确认；可见对 QAudioDeviceInfo::defaultInputDevice、QAudioDeviceInfo::deviceName 的调用。
// 名称：FUN_0001588c
// 地址：0x1588c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001588c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  QAudioDeviceInfo::defaultInputDevice();
  QAudioDeviceInfo::deviceName();
  QAudioDeviceInfo::~QAudioDeviceInfo((QAudioDeviceInfo *)&uStack_14);
  return param_1;
}
