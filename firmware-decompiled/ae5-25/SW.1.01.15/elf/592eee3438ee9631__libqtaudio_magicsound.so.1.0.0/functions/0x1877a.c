// 功能：功能未能确认；可见对 updateLists、QList 的调用。
// 名称：supportedSampleSizes
// 地址：0x1877a
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::supportedSampleSizes() */

void QMagicsoundAudioDeviceInfo::supportedSampleSizes(void)

{
  QList *in_r0;
  QMagicsoundAudioDeviceInfo *in_r1;

  updateLists(in_r1);
  QList<int>::QList(in_r0);
  return;
}
