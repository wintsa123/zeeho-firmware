// 功能：实现 defaultOutputDevice：处理相关业务逻辑；调用 QMagicsoundAudioDeviceInfo::defaultOutputDevice、availableDevices、first、QtPrivate::RefCount::ref、QList，根据条件分支处理，读写参数对象字段，返回处理结果。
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
