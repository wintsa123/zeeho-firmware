// 功能：实现 supportedCodecs：处理相关业务逻辑；调用 QMagicsoundAudioDeviceInfo::supportedCodecs、updateLists、QList，返回处理结果。
// 名称：supportedCodecs
// 地址：0x1872c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::supportedCodecs() */

void QMagicsoundAudioDeviceInfo::supportedCodecs(void)

{
  QList *in_r0;
  QMagicsoundAudioDeviceInfo *in_r1;

  updateLists(in_r1);
  QList<QString>::QList(in_r0);
  return;
}
