// 功能：将调用转交给 CDDA_IF_DiscEject，不传入参数。
// 名称：CDDA_DiscEject
// 地址：0x37472
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_DiscEject() */

void spdiscplayer::DiscPlayer::CDDA_DiscEject(void)

{
  CDDA_IF_DiscEject();
  return;
}
