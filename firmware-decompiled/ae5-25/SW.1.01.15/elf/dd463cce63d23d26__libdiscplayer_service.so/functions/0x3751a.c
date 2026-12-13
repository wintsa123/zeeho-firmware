// 功能：将调用转交给 CDDA_IF_MarkPlay，不传入参数。
// 名称：CDDA_MarkPlay
// 地址：0x3751a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_MarkPlay() */

void spdiscplayer::DiscPlayer::CDDA_MarkPlay(void)

{
  CDDA_IF_MarkPlay();
  return;
}
