// 功能：功能未能确认；可见对 updateLists、QList 的调用。
// 名称：supportedChannelCounts
// 地址：0x18760
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::supportedChannelCounts() */

void QMagicsoundAudioDeviceInfo::supportedChannelCounts(void)

{
  QList *in_r0;
  QMagicsoundAudioDeviceInfo *in_r1;

  updateLists(in_r1);
  QList<int>::QList(in_r0);
  return;
}
