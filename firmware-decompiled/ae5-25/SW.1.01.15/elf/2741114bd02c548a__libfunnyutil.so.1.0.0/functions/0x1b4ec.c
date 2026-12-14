// 功能：实现 playbackRate：处理相关业务逻辑；调用 QFunnyPlayerSession::playbackRate、QFunnyPlayerSessionPrivate::playbackRate，返回处理结果。
// 名称：playbackRate
// 地址：0x1b4ec
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::playbackRate() const */

void QFunnyPlayerSession::playbackRate(void)

{
  int in_r0;

  QFunnyPlayerSessionPrivate::playbackRate(*(QFunnyPlayerSessionPrivate **)(in_r0 + 8));
  return;
}
