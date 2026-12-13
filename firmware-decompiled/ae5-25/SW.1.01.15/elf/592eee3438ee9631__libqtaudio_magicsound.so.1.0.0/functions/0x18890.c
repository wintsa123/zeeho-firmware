// 功能：功能未能确认；可见对 QByteArray::QByteArray、append 的调用。
// 名称：availableDevices
// 地址：0x18890
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::availableDevices(QAudio::Mode) */

QList<QByteArray> *
QMagicsoundAudioDeviceInfo::availableDevices
          (QList<QByteArray> *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  *(undefined4 **)param_1 = &QListData::shared_null;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QByteArray::QByteArray((QByteArray *)&uStack_14,"magicsound",-1);
  QList<QByteArray>::append(param_1,(QByteArray *)&uStack_14);
  QByteArray::~QByteArray((QByteArray *)&uStack_14);
  return param_1;
}
