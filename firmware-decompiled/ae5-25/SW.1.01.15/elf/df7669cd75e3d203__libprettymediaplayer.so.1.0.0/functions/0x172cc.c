// 功能：功能未能确认；可见对 QFunnyPlayerSession::availablePlaybackRanges 的调用。
// 名称：availablePlaybackRanges
// 地址：0x172cc
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::availablePlaybackRanges() const */

QFunnyPlayerControl * __thiscall
QFunnyPlayerControl::availablePlaybackRanges(QFunnyPlayerControl *this)

{
  QFunnyPlayerSession::availablePlaybackRanges();
  return this;
}
