// 功能：实现 availablePlaybackRanges：处理相关业务逻辑；调用 QFunnyPlayerControl::availablePlaybackRanges、QFunnyPlayerSession::availablePlaybackRanges，返回处理结果。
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
