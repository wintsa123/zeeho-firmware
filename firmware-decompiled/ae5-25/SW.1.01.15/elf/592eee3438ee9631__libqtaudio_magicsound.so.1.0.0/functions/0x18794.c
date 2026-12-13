// 功能：功能未能确认；可见对 updateLists、QList 的调用。
// 名称：supportedByteOrders
// 地址：0x18794
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::supportedByteOrders() */

void QMagicsoundAudioDeviceInfo::supportedByteOrders(void)

{
  QList<QAudioFormat::Endian> *in_r0;
  QMagicsoundAudioDeviceInfo *in_r1;

  updateLists(in_r1);
  QList<QAudioFormat::Endian>::QList(in_r0,(QList *)(in_r1 + 0x20));
  return;
}
