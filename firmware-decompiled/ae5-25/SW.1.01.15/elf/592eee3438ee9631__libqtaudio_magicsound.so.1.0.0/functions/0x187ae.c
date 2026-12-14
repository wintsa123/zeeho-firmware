// 功能：实现 supportedSampleTypes：处理相关业务逻辑；调用 QMagicsoundAudioDeviceInfo::supportedSampleTypes、updateLists、QList，返回处理结果。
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
