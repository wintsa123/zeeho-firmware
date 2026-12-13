// 功能：功能未能确认；可见对 updateLists、QList 的调用。
// 名称：supportedSampleRates
// 地址：0x18746
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::supportedSampleRates() */

void QMagicsoundAudioDeviceInfo::supportedSampleRates(void)

{
  QList *in_r0;
  QMagicsoundAudioDeviceInfo *in_r1;

  updateLists(in_r1);
  QList<int>::QList(in_r0);
  return;
}
