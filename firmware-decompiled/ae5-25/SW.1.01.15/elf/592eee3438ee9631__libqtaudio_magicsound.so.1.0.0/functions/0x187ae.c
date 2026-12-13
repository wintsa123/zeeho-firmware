// 功能：功能未能确认；可见对 updateLists、QList 的调用。
// 名称：supportedSampleTypes
// 地址：0x187ae
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::supportedSampleTypes() */

void QMagicsoundAudioDeviceInfo::supportedSampleTypes(void)

{
  QList<QAudioFormat::SampleType> *in_r0;
  QMagicsoundAudioDeviceInfo *in_r1;

  updateLists(in_r1);
  QList<QAudioFormat::SampleType>::QList(in_r0,(QList *)(in_r1 + 0x28));
  return;
}
