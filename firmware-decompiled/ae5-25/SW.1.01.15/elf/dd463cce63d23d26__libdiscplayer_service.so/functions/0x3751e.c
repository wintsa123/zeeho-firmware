// 功能：将调用转交给 CDDA_IF_IsMarkPlayState，不传入参数。
// 名称：CDDA_IsMarkPlayState
// 地址：0x3751e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_IsMarkPlayState() */

void spdiscplayer::DiscPlayer::CDDA_IsMarkPlayState(void)

{
  CDDA_IF_IsMarkPlayState();
  return;
}
