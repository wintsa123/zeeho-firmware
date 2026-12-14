// 功能：实现 supportedSampleRates：处理相关业务逻辑；调用 QMagicsoundAudioDeviceInfo::supportedSampleRates、updateLists、QList，返回处理结果。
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
