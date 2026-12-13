// 功能：功能未能确认；可见对 QMediaTimeRange::QMediaTimeRange 的调用。
// 名称：availablePlaybackRanges
// 地址：0x1b744
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::availablePlaybackRanges() const */

void QFunnyPlayerSession::availablePlaybackRanges(void)

{
  QMediaTimeRange *in_r0;
  int in_r1;

  QMediaTimeRange::QMediaTimeRange(in_r0,(QMediaTimeRange *)(*(int *)(in_r1 + 8) + 0x68));
  return;
}
