// 功能：功能未能确认；可见对 availableDevices、first 的调用。
// 名称：defaultOutputDevice
// 地址：0x18934
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::defaultOutputDevice() */

void QMagicsoundAudioDeviceInfo::defaultOutputDevice(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  RefCount *this;
  int in_r1;
  int local_14;

  local_14 = in_r1;
  availableDevices((QList<QByteArray> *)&local_14,1);
  if (*(int *)(local_14 + 0xc) == *(int *)(local_14 + 8)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    puVar1 = (undefined4 *)QList<QByteArray>::first();
    this = (RefCount *)*puVar1;
    *in_r0 = this;
    QtPrivate::RefCount::ref(this);
  }
  QList<QByteArray>::~QList((QList<QByteArray> *)&local_14);
  return;
}
