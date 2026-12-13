// 功能：功能未能确认；可见对 updateLists、QList 的调用。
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
