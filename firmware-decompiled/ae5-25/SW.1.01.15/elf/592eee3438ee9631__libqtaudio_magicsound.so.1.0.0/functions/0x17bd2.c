// 功能：QMagicsoundPlugin：创建 DeviceInfo。
// 名称：createDeviceInfo
// 地址：0x17bd2
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundPlugin::createDeviceInfo(QByteArray const&, QAudio::Mode) */

QMagicsoundAudioDeviceInfo * __thiscall
QMagicsoundPlugin::createDeviceInfo(undefined4 param_1_00,undefined4 *param_1,undefined4 param_3)

{
  bool bVar1;
  QMagicsoundAudioDeviceInfo *pQVar2;
  int *local_14;

  local_14 = (int *)*param_1;
  if (1 < *local_14 + 1U) {
    do {
      ExclusiveAccess(local_14);
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *local_14 = *local_14 + 1;
  }
  pQVar2 = operator_new(0x2c);
  QMagicsoundAudioDeviceInfo::QMagicsoundAudioDeviceInfo(pQVar2,(QByteArray *)&local_14,param_3);
  QByteArray::~QByteArray((QByteArray *)&local_14);
  return pQVar2;
}
